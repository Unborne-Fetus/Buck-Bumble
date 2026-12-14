// Browser SDK services. Game functions and audio DSP execute as compiled C/C++.
// Guest OS threads use cooperative WebAssembly fibers, with no CPU interpreter.
#include "runtime.hpp"
#include "recomp.h"
#include "funcs.h"
#include "asset_pack.hpp"
#include "pak_storage.hpp"
#include <emscripten.h>
#include <emscripten/fiber.h>
#include <algorithm>
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <map>
#include <memory>
#include <vector>
#include "recomp_overlays.inl"

namespace buck::web {
uint8_t* memory;
uint32_t vi[14]{};
bool headless=false;
}
using namespace buck::web;
namespace {
constexpr uint32_t ram_size=0x800000;
struct Event { uint32_t queue=0,message=0; };
enum class State { Ready,Running,Receive,Send,Parked,Done };
struct Thread {
    uint32_t address=0,entry=0,waiting=0;
    int id=0,priority=0;
    State state=State::Ready;
    uint64_t turn=0;
    recomp_context cpu{};
    emscripten_fiber_t fiber{};
    std::vector<uint8_t> c_stack=std::vector<uint8_t>(512*1024);
    std::vector<uint8_t> unwind_stack=std::vector<uint8_t>(512*1024);
};
std::vector<std::unique_ptr<Thread>> threads;
std::vector<uint8_t> assets;
std::map<int32_t,recomp_func_t*> functions;
std::array<Event,16> events;
Event vi_event;
std::array<uint8_t,1024*1024> root_unwind;
emscripten_fiber_t root_fiber;
Thread* current=nullptr;
uint64_t turns=0,vis=0;
unsigned lists=0,audio_tasks=0;
double began=0,slice_started=0,next_vi=0,audio_until=0,paused_at=0,paused_time=0;
uint32_t task_address=0,next_framebuffer=0,current_framebuffer=0;
unsigned audio_frequency=32000,vi_interval=1;
unsigned buttons=0,latched_buttons=0;int stick_x=0,stick_y=0;
bool black=false,paused=false;
uint32_t vi_origin_offset=0;

[[noreturn]] void fatal(const char* what,uint32_t value=0) {
    std::fprintf(stderr,"Browser runtime: %s (%08x), VI=%llu lists=%u audio=%u thread=%d\n",what,value,(unsigned long long)vis,lists,audio_tasks,current?current->id:-1);
    std::exit(2);
}
uint32_t read32(uint32_t address) {
    if((address&0x1fffffff)>ram_size-4) fatal("Invalid RAM read",address);
    uint8_t* rdram=memory;return uint32_t(MEM_W(0,int32_t(address)));
}
void write32(uint32_t address,uint32_t value) {
    if((address&0x1fffffff)>ram_size-4) fatal("Invalid RAM write",address);
    uint8_t* rdram=memory;MEM_W(0,int32_t(address))=value;
}
void write8(uint32_t address,uint8_t value) {
    uint8_t* rdram=memory;MEM_B(0,int32_t(address))=value;
}
void write16(uint32_t address,uint16_t value) {
    uint8_t* rdram=memory;MEM_H(0,int32_t(address))=value;
}
void suspend(State state,uint32_t queue=0) {
    if(!current) fatal("Yield outside a game thread");
    current->state=state;current->waiting=queue;current->turn=++turns;
    emscripten_fiber_swap(&current->fiber,&root_fiber);
}
void maybe_yield() {
    if(!current) return;
    bool higher=std::any_of(threads.begin(),threads.end(),[](const auto& t) { return t->state==State::Ready && t->priority>current->priority; });
    if(higher || emscripten_get_now()-slice_started>2.0) suspend(State::Ready);
}
void wake(uint32_t queue) {
    for(auto& t:threads) if(t->waiting==queue && (t->state==State::Receive || t->state==State::Send)) t->state=State::Ready;
}
bool send(uint32_t queue,uint32_t value) {
    if(!queue) return false;
    int count=int32_t(read32(queue+8)),capacity=int32_t(read32(queue+16));
    if(capacity<=0 || capacity>4096) fatal("Invalid message queue",queue);
    if(count>=capacity) return false;
    uint32_t index=(read32(queue+12)+count)%capacity;
    write32(read32(queue+20)+index*4,value);write32(queue+8,count+1);wake(queue);return true;
}
void event(unsigned index) { if(index<events.size() && events[index].queue) send(events[index].queue,events[index].message); }
void dma(uint32_t source,uint32_t dest,uint32_t length) {
    source&=0x0fffffff;dest&=0x1fffffff;
    if(source>assets.size() || length>assets.size()-source || dest>ram_size || length>ram_size-dest) fatal("Invalid asset read",source);
    for(uint32_t i=0;i<length;++i) memory[(dest+i)^3]=assets[source+i];
}
void thread_entry(void* arg) {
    Thread* t=static_cast<Thread*>(arg);
    t->cpu.f_odd=&t->cpu.f0.u32h;
    if(t->entry) get_function(int32_t(t->entry))(memory,&t->cpu);
    else {
        t->cpu.r29=int32_t(0x803ffff0);
        std::memset(memory+0x2f9b0,0,0x43970-0x2f9b0);
        func_80011070(memory,&t->cpu);
    }
    suspend(State::Done);fatal("Resumed completed thread");
}
void add_thread(uint32_t address,int id,uint32_t entry,uint32_t stack,uint32_t arg,int priority) {
    auto t=std::make_unique<Thread>();t->address=address;t->id=id;t->entry=entry;t->priority=priority;
    t->cpu.r29=int32_t(stack);t->cpu.r4=int32_t(arg);t->state=address?State::Parked:State::Ready;
    if(address) { write32(address+4,priority);write32(address+0x14,id); }
    emscripten_fiber_init(&t->fiber,thread_entry,t.get(),t->c_stack.data(),t->c_stack.size(),t->unwind_stack.data(),t->unwind_stack.size());
    std::fprintf(stderr,"Browser game thread %d priority=%d entry=%08x\n",id,priority,entry);
    threads.push_back(std::move(t));
}
Thread* thread(uint32_t address) {
    if(!address) return current;
    for(auto& t:threads) if(t->address==address) return t.get();
    fatal("Unknown thread",address);
}
void status(uint32_t data) {
    for(unsigned i=0;i<4;++i) { write16(data+i*4,i?0:5);write8(data+i*4+2,i?0:1);write8(data+i*4+3,i?8:0); }
}
EM_JS(void,queue_audio,(const float* samples,unsigned frames,unsigned frequency),{
    if(typeof window==='undefined')return;
    const context=Module.buckAudio;if(!context)return;
    const buffer=context.createBuffer(2,frames,frequency);
    const source=HEAPF32.subarray(samples>>>2,(samples>>>2)+frames*2);
    for(let channel=0;channel<2;channel++) { const out=buffer.getChannelData(channel);for(let i=0;i<frames;i++)out[i]=source[i*2+channel]; }
    const node=context.createBufferSource();node.buffer=buffer;node.connect(Module.buckAudioOutput||context.destination);
    let next=Module.buckAudioNext||0;if(next<context.currentTime || next>context.currentTime+.3)next=context.currentTime+.04;
    node.start(next);Module.buckAudioNext=next+frames/frequency;
});
}
extern "C" {
int32_t* section_addresses=nullptr;
recomp_func_t* get_function(int32_t address) { auto it=functions.find(address);if(it==functions.end())fatal("Unknown compiled function",uint32_t(address));return it->second; }
void cop0_status_write(recomp_context* ctx,gpr value) { ctx->status_reg=uint32_t(value);ctx->mips3_float_mode=(uint32_t(value)&0x04000000)!=0;ctx->f_odd=ctx->mips3_float_mode?&ctx->f1.u32l:&ctx->f0.u32h; }
gpr cop0_status_read(recomp_context* ctx) { return int32_t(ctx->status_reg); }
void switch_error(const char* name,uint32_t address,uint32_t) { std::fprintf(stderr,"%s\n",name);fatal("Invalid compiled branch",address); }
void do_break(uint32_t address) { fatal("Unexpected compiled trap",address); }
void pause_self(uint8_t*) { suspend(State::Parked); }
uint32_t buck_cartridge_u32(uint32_t address) {
    uint32_t offset=address-0xb0000000u;
    if(offset>assets.size()-4) fatal("Invalid asset table",address);
    return uint32_t(assets[offset])<<24|uint32_t(assets[offset+1])<<16|uint32_t(assets[offset+2])<<8|assets[offset+3];
}
EMSCRIPTEN_KEEPALIVE void buck_web_input(unsigned value,int x,int y) { latched_buttons|=value&~buttons;buttons=value;stick_x=std::clamp(x,-80,80);stick_y=std::clamp(y,-80,80); }
EMSCRIPTEN_KEEPALIVE void buck_web_clear_input() { buttons=latched_buttons=0;stick_x=stick_y=0; }
EMSCRIPTEN_KEEPALIVE void buck_web_pause(int value) {
    const bool next=value!=0;
    if(next && !paused)paused_at=emscripten_get_now();
    if(!next && paused)paused_time+=emscripten_get_now()-paused_at;
    paused=next;
}
EMSCRIPTEN_KEEPALIVE unsigned buck_web_lists() { return lists; }
EMSCRIPTEN_KEEPALIVE unsigned buck_web_audio_tasks() { return audio_tasks; }
}
#define SDK(name) extern "C" void name(uint8_t* rdram,recomp_context* ctx)
SDK(osInitialize_recomp) { write32(0x80000318,ram_size);write32(0x80000300,1);write32(0x80000308,0xb0000000); }
SDK(osCreateThread_recomp) { add_thread(uint32_t(ctx->r4),int(ctx->r5),uint32_t(ctx->r6),uint32_t(MEM_W(0x10,ctx->r29)),uint32_t(ctx->r7),int(MEM_W(0x14,ctx->r29))); }
SDK(osStartThread_recomp) { thread(uint32_t(ctx->r4))->state=State::Ready;maybe_yield(); }
SDK(osSetThreadPri_recomp) { auto* t=thread(uint32_t(ctx->r4));t->priority=int(ctx->r5);if(t->address)write32(t->address+4,t->priority);maybe_yield(); }
SDK(osGetThreadPri_recomp) { ctx->r2=thread(uint32_t(ctx->r4))->priority; }
SDK(osCreateMesgQueue_recomp) { uint32_t q=uint32_t(ctx->r4);for(unsigned i=0;i<16;i+=4)write32(q+i,0);write32(q+16,uint32_t(ctx->r6));write32(q+20,uint32_t(ctx->r5)); }
SDK(osSendMesg_recomp) { while(!send(uint32_t(ctx->r4),uint32_t(ctx->r5))) { if(!ctx->r6) { ctx->r2=int64_t(-1);return; } suspend(State::Send,uint32_t(ctx->r4)); }ctx->r2=0;maybe_yield(); }
SDK(osRecvMesg_recomp) {
    uint32_t q=uint32_t(ctx->r4);
    while(!read32(q+8)) { if(!ctx->r6) { ctx->r2=int64_t(-1);return; }suspend(State::Receive,q); }
    uint32_t first=read32(q+12),value=read32(read32(q+20)+first*4);
    if(ctx->r5)write32(uint32_t(ctx->r5),value);
    write32(q+12,(first+1)%read32(q+16));write32(q+8,read32(q+8)-1);wake(q);ctx->r2=0;maybe_yield();
}
SDK(osSetEventMesg_recomp) { if(uint32_t(ctx->r4)>=events.size())fatal("Unknown event",uint32_t(ctx->r4));events[ctx->r4]={uint32_t(ctx->r5),uint32_t(ctx->r6)}; }
SDK(osCreatePiManager_recomp) { uint32_t q=uint32_t(ctx->r5);for(unsigned i=0;i<16;i+=4)write32(q+i,0);write32(q+16,uint32_t(ctx->r7));write32(q+20,uint32_t(ctx->r6)); }
SDK(osPiStartDma_recomp) {
    if(ctx->r6)fatal("Unsupported asset write");
    dma(uint32_t(ctx->r7),uint32_t(MEM_W(0x10,ctx->r29)),uint32_t(MEM_W(0x14,ctx->r29)));
    send(uint32_t(MEM_W(0x18,ctx->r29)),0);ctx->r2=0;maybe_yield();
}
SDK(osVirtualToPhysical_recomp) { ctx->r2=uint32_t(ctx->r4)&0x1fffffff; }
SDK(osInvalDCache_recomp) {} SDK(osInvalICache_recomp) {} SDK(osWritebackDCache_recomp) {} SDK(osWritebackDCacheAll_recomp) {}
SDK(__osDisableInt_recomp) { ctx->r2=ctx->status_reg&1;ctx->status_reg&=~1u; }
SDK(__osRestoreInt_recomp) { ctx->status_reg|=uint32_t(ctx->r4)&1; }
SDK(osSetIntMask_recomp) { ctx->r2=0; }
SDK(osGetTime_recomp) { uint64_t ticks=uint64_t((emscripten_get_now()-began-paused_time)*46875.0);ctx->r2=int32_t(ticks>>32);ctx->r3=int32_t(ticks);maybe_yield(); }
SDK(osGetCount_recomp) { ctx->r2=uint32_t(uint64_t((emscripten_get_now()-began-paused_time)*46875.0));maybe_yield(); }
SDK(osContInit_recomp) { write8(uint32_t(ctx->r5),1);status(uint32_t(ctx->r6));ctx->r2=0; }
SDK(osContReset_recomp) { status(uint32_t(ctx->r5));ctx->r2=0; }
SDK(osContStartQuery_recomp) { event(5);ctx->r2=0;maybe_yield(); }
SDK(osContGetQuery_recomp) { status(uint32_t(ctx->r4)); }
SDK(osContStartReadData_recomp) { event(5);ctx->r2=0;maybe_yield(); }
SDK(osContGetReadData_recomp) { const unsigned sampled_buttons=buttons|latched_buttons;latched_buttons=0;uint32_t d=uint32_t(ctx->r4);for(unsigned i=0;i<4;++i) {write16(d+i*6,i?0:sampled_buttons);write8(d+i*6+2,i?0:uint8_t(stick_x));write8(d+i*6+3,i?0:uint8_t(stick_y));write8(d+i*6+4,i?8:0);} }
SDK(osMotorInit_recomp) { uint32_t p=uint32_t(ctx->r5);write32(p,0);write32(p+4,uint32_t(ctx->r4));write32(p+8,uint32_t(ctx->r6));write8(p+101,0xff);ctx->r2=ctx->r6==0?11:4; } SDK(osMotorStart_recomp) { ctx->r2=5; } SDK(osMotorStop_recomp) { ctx->r2=5; }
SDK(osCreateViManager_recomp) {}
SDK(osViSetEvent_recomp) { vi_event={uint32_t(ctx->r4),uint32_t(ctx->r5)};vi_interval=std::max(1u,uint32_t(ctx->r6)); }
SDK(osViBlack_recomp) { black=ctx->r4!=0; }
SDK(osViSetMode_recomp) {
    uint32_t p=uint32_t(ctx->r4);vi_origin_offset=read32(p+40);
    vi[0]=read32(p+4);vi[2]=read32(p+8);vi[5]=read32(p+12);vi[6]=read32(p+16);vi[7]=read32(p+20);vi[8]=read32(p+24);vi[9]=read32(p+28);vi[12]=read32(p+32);
    vi[13]=read32(p+44);vi[10]=read32(p+48);vi[11]=read32(p+52);vi[3]=read32(p+56);
}
SDK(osViSetSpecialFeatures_recomp) {
    const unsigned f=uint32_t(ctx->r4);
    // SDK feature flags are paired enable/disable requests, not VI register bits.
    for(const auto [enable,bit]:std::array<std::pair<unsigned,unsigned>,4>{{{1,8},{4,4},{16,16},{64,0x10000}}}) {
        if(f&enable)vi[0]|=bit;
        if(f&(enable<<1))vi[0]&=~bit;
    }
}
SDK(osViSwapBuffer_recomp) { next_framebuffer=uint32_t(ctx->r4); }
SDK(osViGetCurrentFramebuffer_recomp) { ctx->r2=int32_t(current_framebuffer); }
SDK(osViGetNextFramebuffer_recomp) { ctx->r2=int32_t(next_framebuffer); }
SDK(osAiSetFrequency_recomp) { audio_frequency=uint32_t(ctx->r4);ctx->r2=audio_frequency; }
SDK(osAiSetNextBuffer_recomp) {
    uint32_t bytes=uint32_t(ctx->r5),address=uint32_t(ctx->r4);std::vector<float> samples(bytes/2);
    for(unsigned i=0;i<samples.size();++i)samples[i]=float(MEM_H(i*2,int32_t(address)))/32768.0f;
    if(!headless)queue_audio(samples.data(),unsigned(samples.size()/2),audio_frequency);
    double now=emscripten_get_now();audio_until=std::max(now,audio_until)+1000.0*(bytes/4.0)/audio_frequency;
    ctx->r2=0;
}
SDK(osAiGetLength_recomp) { double left=std::max(0.0,audio_until-emscripten_get_now());ctx->r2=uint32_t(left*audio_frequency*4/1000)&~7u; }
SDK(osSpTaskLoad_recomp) { task_address=uint32_t(ctx->r4); }
SDK(osSpTaskStartGo_recomp) {
    if(!task_address)fatal("No signal processor task");
    if(read32(task_address)==2) { audio_task(task_address);++audio_tasks; }
    else if(read32(task_address)==1) { graphics_task(task_address);++lists; }
    else fatal("Unknown signal processor task",read32(task_address));
    event(4);if(read32(task_address)==1)event(9);maybe_yield();
}
SDK(osSpTaskYield_recomp) {} SDK(osSpTaskYielded_recomp) { ctx->r2=0; }
SDK(osDpSetNextBuffer_recomp) { fatal("Unsupported direct raw RDP submission"); }

int main(int argc,char** argv) {
    for(int i=1;i<argc;++i) if(std::strcmp(argv[i],"--probe")==0)headless=true;
    memory=static_cast<uint8_t*>(std::calloc(1,ram_size));if(!memory)fatal("Cannot allocate game memory");
    assets=buck::read_asset_pack("/assets/buck-usa.bba");
    std::filesystem::create_directories("/persist");buck::initialize_pak("/persist/controller1.mpk");
    static int32_t section_bases[]={int32_t(0x80010400),int32_t(0x80043970)};section_addresses=section_bases;
    for(const auto& section:section_table) for(size_t i=0;i<section.num_funcs;++i)functions[int32_t(section.ram_addr+section.funcs[i].offset)]=section.funcs[i].func;
    dma(0x1000,0x80010400,0x100000);
    rsp_init();graphics_init();
    emscripten_fiber_init_from_current_context(&root_fiber,root_unwind.data(),root_unwind.size());
    add_thread(0,0,0,0x803ffff0,0,1);
    began=emscripten_get_now();next_vi=began;double last_browser_yield=began;
    std::puts("Starting recovered Buck Bumble C in WebAssembly; no game CPU interpreter.");
    for(;;) {
        if(paused) { emscripten_sleep(16);next_vi=emscripten_get_now();audio_until=next_vi;continue; }
        double now=emscripten_get_now();
        if(now-next_vi>250)next_vi=now;
        // Finish ready game/audio/input work before posting another retrace. This
        // preserves priority order without starving lower-priority game logic
        // when a synchronous browser graphics submission takes longer than a VI.
        const bool cpu_work=std::any_of(threads.begin(),threads.end(),[](const auto& t) {
            return t->state==State::Ready && t->priority>0;
        });
        if(now>=next_vi && !cpu_work) {
            // Coalesce missed retraces instead of presenting a burst of stale frames.
            const uint64_t elapsed=1+uint64_t((now-next_vi)/(1000.0/60.0));
            const uint64_t previous_vis=vis;vis+=elapsed;next_vi+=elapsed*(1000.0/60.0);current_framebuffer=next_framebuffer;vi[1]=(current_framebuffer+vi_origin_offset)&0x7fffff;
            if(vi_event.queue && vis/vi_interval!=previous_vis/vi_interval)send(vi_event.queue,vi_event.message);event(7);event(6);
            if(lists && !black)graphics_present();
        }
        Thread* next=nullptr;
        for(auto& t:threads) if(t->state==State::Ready && t->priority>0 && (!next || t->priority>next->priority || (t->priority==next->priority && t->turn<next->turn)))next=t.get();
        if(next) {
            current=next;next->state=State::Running;slice_started=emscripten_get_now();
            emscripten_fiber_swap(&root_fiber,&next->fiber);current=nullptr;
        } else emscripten_sleep(1);
        if(headless && lists && audio_tasks) { std::printf("BROWSER CORE BOOT PASS: display_lists=%u compiled_audio_tasks=%u VI=%llu\n",lists,audio_tasks,(unsigned long long)vis);return 0; }
        if(headless && emscripten_get_now()-began>15000)fatal("Browser boot probe timed out");
        if(emscripten_get_now()-last_browser_yield>=8) { emscripten_sleep(0);last_browser_yield=emscripten_get_now(); }
    }
}
