#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800240B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800240B4: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x800240B8: bne         $a1, $at, L_800240C4
    if (ctx->r5 != ctx->r1) {
        // 0x800240BC: nop
    
            goto L_800240C4;
    }
    // 0x800240BC: nop

    // 0x800240C0: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
L_800240C4:
    // 0x800240C4: jr          $ra
    // 0x800240C8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    return;
    // 0x800240C8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
;}
