#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A216C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A216C: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800A2170: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A2174: bne         $v1, $v0, L_800A2180
    if (ctx->r3 != ctx->r2) {
        // 0x800A2178: addiu       $a1, $zero, 0x5
        ctx->r5 = ADD32(0, 0X5);
            goto L_800A2180;
    }
    // 0x800A2178: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800A217C: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
L_800A2180:
    // 0x800A2180: jr          $ra
    // 0x800A2184: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x800A2184: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
