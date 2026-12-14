#include "recomp.h"
#include "funcs.h"
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <setjmp.h>

// The translated boot code uses original word-swizzled N64 RAM and o32 slots.
_Alignas(8) static uint8_t ram[4u * 1024u * 1024u];
static struct pending_thread {
    uint32_t address, entry, stack, argument;
    int id, priority;
    bool ready;
} queue;
static unsigned phase;
static bool failed;

void osInitialize_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || phase != 0) failed = true;
    phase = 1;
}

void osCreateThread_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || queue.ready || (phase != 1 && phase != 4)) {
        failed = true;
        return;
    }
    queue.address = (uint32_t)ctx->r4;
    queue.id = (int)ctx->r5;
    queue.entry = (uint32_t)ctx->r6;
    queue.argument = (uint32_t)ctx->r7;
    queue.stack = (uint32_t)MEM_W(0x10, ctx->r29);
    queue.priority = (int)MEM_W(0x14, ctx->r29);
    const bool first = phase == 1;
    if (queue.address != (first ? 0x8002fd50u : 0x8002f9f0u) ||
        queue.id != (first ? 1 : 6) ||
        queue.entry != (first ? 0x800110dcu : 0x80011258u) ||
        queue.stack != (first ? 0x80033f00u : 0x80031f00u) ||
        queue.argument != 0 || queue.priority != 10) failed = true;
    phase = first ? 2 : 5;
}

void osStartThread_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || queue.ready ||
        (phase != 2 && phase != 5) || (uint32_t)ctx->r4 != queue.address) {
        failed = true;
        return;
    }
    queue.ready = true;
    phase = phase == 2 ? 3 : 6;
}

void osCreatePiManager_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || phase != 3 || ctx->r4 != 150 ||
        (uint32_t)ctx->r5 != 0x8003a358u ||
        (uint32_t)ctx->r6 != 0x8003a390u || ctx->r7 != 200) failed = true;
    phase = 4; // Validate the boundary; no DMA or OS worker is created in the probe.
}

void osSetThreadPri_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram != ram || !ctx || phase != 6 || ctx->r4 != 0 || ctx->r5 != 0)
        failed = true;
    phase = 7;
}

void pause_self(uint8_t *rdram) {
    if (rdram != ram || phase != 7) failed = true;
    phase = 8;
}


static jmp_buf heap_boundary;
static unsigned dma_phase;
static const uint32_t len=0xbce50u, src=0x205b0u, dst=0x80043970u;
static uint8_t incoming[0xbce50u];
static bool use_pack;
static uint8_t fixture(uint32_t i) { return (uint8_t)(i*13u+(i>>11)+79u); }
static uint8_t source_byte(uint32_t i) { return use_pack ? incoming[i] : fixture(src+i); }
static bool read_asset_window(const char *path) {
    FILE *stream=fopen(path,"rb");
    if (!stream) return false;
    const size_t count=fread(incoming,1,sizeof(incoming),stream);
    const int trailing=fgetc(stream);
    const bool exact=count==sizeof(incoming) && trailing==EOF && !ferror(stream);
    fclose(stream);
    use_pack=exact;
    return exact;
}
void osCreateMesgQueue_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram!=ram || dma_phase!=0 || (uint32_t)ctx->r4!=0x80035f10u || (uint32_t)ctx->r5!=0x80036308u || ctx->r6!=1) abort();
    dma_phase=1;
}
void osInvalDCache_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram!=ram || dma_phase!=1 || (uint32_t)ctx->r4!=dst || ctx->r5!=len) abort();
    dma_phase=2;
}
void osPiStartDma_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram!=ram || dma_phase!=2 || (uint32_t)ctx->r4!=0x8002f9b0u || ctx->r5 || ctx->r6 ||
        (uint32_t)ctx->r7!=0xb0000000u+src || (uint32_t)MEM_W(0x10,ctx->r29)!=dst ||
        (uint32_t)MEM_W(0x14,ctx->r29)!=len || (uint32_t)MEM_W(0x18,ctx->r29)!=0x80035f10u) abort();
    for (uint32_t i=0;i<len;++i) MEM_B((int64_t)i,(int64_t)(int32_t)dst)=source_byte(i);
    dma_phase=3; ctx->r2=0;
}
void osRecvMesg_recomp(uint8_t *rdram, recomp_context *ctx) {
    if (rdram!=ram || dma_phase!=3 || (uint32_t)ctx->r4!=0x80035f10u || ctx->r6!=1 ||
        (uint32_t)ctx->r5<0x80031000u || (uint32_t)ctx->r5>=0x80031f00u) abort();
    MEM_W(0,ctx->r5)=0; ctx->r2=0; dma_phase=4;
}
static void check_heap(uint8_t *rdram) {
    // At this boundary the translated allocator must already have built its
    // first free block. Later decompression/SDK work still does not run here.
    const int64_t heap = (int32_t)0x8022dad0u;
    const int64_t global = (int32_t)0x800e9774u;
    if (rdram!=ram || dma_phase!=4 || (uint32_t)MEM_W(0,global)!=(uint32_t)heap ||
        (uint16_t)MEM_H(0,heap)!=0x7373u || MEM_H(2,heap)!=1 ||
        MEM_W(4,heap)!=0x1d4b0 || MEM_W(8,heap)!=0 || MEM_W(12,heap)!=0) abort();
    for (uint32_t i=0;i<len;++i) {
        const uint32_t address=dst+i;
        if (address>=0x800e9774u && address<0x800e9778u) continue;
        if ((uint8_t)MEM_B((int64_t)i,(int64_t)(int32_t)dst)!=source_byte(i)) abort();
    }
    for (uint32_t i=0x1007c0;i<0x107e80;++i) if (ram[i]) abort();
    if (ram[0x4396f]!=0x2c || ram[0x107e80]!=0x2c) abort();
    dma_phase=5;
}
static unsigned constructor_index;
recomp_func_t *get_function(int32_t address) {
    static const uint32_t expected[] = {0x800501A0u,0x80052478u,0x80064E78u,0x80086FE8u,0x800950E4u,0x8009EBB8u,0x800A9FD0u,0x800C3D6Cu};
    static recomp_func_t *const dispatch[] = {func_800501A0,func_80052478,func_80064E78,func_80086FE8,func_800950E4,func_8009EBB8,func_800A9FD0,func_800C3D6C};
    if (dma_phase==4) check_heap(ram);
    // Arbitrary synthetic bytes are never dispatched as code.
    if (!use_pack && dma_phase==5 && constructor_index==0) longjmp(heap_boundary,1);
    if (dma_phase!=5 || constructor_index>=sizeof(expected)/sizeof(expected[0]) ||
        (uint32_t)address!=expected[constructor_index]) abort();
    return dispatch[constructor_index++];
}
void func_8001166C(uint8_t *rdram, recomp_context *ctx) {
    (void)ctx;
    if (rdram!=ram || !use_pack || dma_phase!=5 || constructor_index!=8) abort();
    dma_phase=6; longjmp(heap_boundary,1);
}
#define UNREACHED(n) void n(uint8_t *rdram,recomp_context *ctx) {(void)rdram; (void)ctx; abort();}
UNREACHED(func_800543F0)
UNREACHED(func_800A0AE4) UNREACHED(func_800B9A6C) UNREACHED(func_800B9AB8)
UNREACHED(func_800B9B04) UNREACHED(osContStartReadData_recomp) UNREACHED(osViBlack_recomp)
#undef UNREACHED
static bool game_entry_dma(void) {
    ram[0x4396f]=0x2c;
    memset(ram+0x1007c0,0x2c,0x107e81-0x1007c0);
    if (setjmp(heap_boundary)!=0) return dma_phase==(use_pack?6u:5u);
    recomp_context game={0}; game.r29=(int32_t)queue.stack; game.r4=(int32_t)queue.argument;
    func_80011258(ram,&game);
    return false;
}

int main(int argc,char **argv) {
    if (argc>2 || (argc==2 && !read_asset_window(argv[1]))) return 4;
    memset(ram + 0x2f9b0, 0, 0x43970 - 0x2f9b0);
    recomp_context initial = {0};
    initial.r29 = (int32_t)0x803ffff0u;
    func_80011070(ram, &initial);
    if (failed || phase != 3 || !queue.ready || (uint32_t)initial.r29 != 0x803ffff0u)
        return 1;
    // Run the actual boot worker, then the bounded game-thread DMA probe.
    recomp_context boot_thread = {0};
    boot_thread.r29 = (int32_t)queue.stack;
    boot_thread.r4 = (int32_t)queue.argument;
    queue.ready = false;
    func_800110DC(ram, &boot_thread);
    if (failed || phase != 8 || !queue.ready || queue.entry != 0x80011258u)
        return 2;
    if (!game_entry_dma()) return 3;
    puts(use_pack ? "Native Buck boot ran the original heap and eight constructors; hardware initialization and rendering not entered" :
                    "Native Buck synthetic DMA and translated heap probe passed without dispatching untrusted data");
    return 0;
}
