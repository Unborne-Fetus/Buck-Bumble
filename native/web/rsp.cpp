#include "runtime.hpp"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <initializer_list>
#include <librecomp/rsp.hpp>

uint8_t dmem[0x1000];
uint16_t rspReciprocals[512],rspInverseSquareRoots[512];
RspExitReason buck_audio_rsp(uint8_t*,uint32_t);
namespace buck::web {
// libultra copies OSTask to DMEM and converts pointer fields for the processors.
// Keep the caller's task unchanged; it still belongs to the recovered game.
void copy_task(uint8_t* destination,uint32_t address) {
    std::memcpy(destination,memory+(address&0x7fffff),64);
    for(unsigned offset:{8u,16u,24u,32u,40u,44u,48u,56u}) {
        uint32_t value;std::memcpy(&value,destination+offset,4);value&=0x1fffffff;
        std::memcpy(destination+offset,&value,4);
    }
}
void rsp_init() {
    rspReciprocals[0]=0xffff;
    for(uint64_t i=1;i<512;++i) rspReciprocals[i]=uint16_t(((((uint64_t(1)<<34)/(i+512))+1)>>8));
    for(uint64_t i=0;i<512;++i) {
        uint64_t a=(i+512)>>((i&1)?1:0),b=1<<17;
        while(a*(b+1)*(b+1)<(uint64_t(1)<<44)) ++b;
        rspInverseSquareRoots[i]=uint16_t(b>>1);
    }
}
void audio_task(uint32_t address) {
    uint8_t* rdram=memory;
    copy_task(dmem+0xfc0,address);
    uint32_t code=MEM_W(0x10,int32_t(address)),data=MEM_W(0x18,int32_t(address));
    dma_rdram_to_dmem(memory,0,data,0xf7f);
    if(buck_audio_rsp(memory,code)!=RspExitReason::Broke) {
        std::fputs("Compiled browser audio task failed\n",stderr);std::exit(2);
    }
}
}
