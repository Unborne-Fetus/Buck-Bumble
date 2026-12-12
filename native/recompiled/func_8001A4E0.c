#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001A4E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001A4E0: mfc0        $v0, Status
    ctx->r2 = cop0_status_read(ctx);
    // 0x8001A4E4: jr          $ra
    // 0x8001A4E8: nop

    return;
    // 0x8001A4E8: nop

;}
