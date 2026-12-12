#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075944(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075944: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80075948: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8007594C: bne         $v1, $v0, L_8007596C
    if (ctx->r3 != ctx->r2) {
        // 0x80075950: nop
    
            goto L_8007596C;
    }
    // 0x80075950: nop

    // 0x80075954: lw          $v0, 0xA0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA0);
    // 0x80075958: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007595C: bne         $v0, $zero, L_8007596C
    if (ctx->r2 != 0) {
        // 0x80075960: sw          $v0, 0xA0($a0)
        MEM_W(0XA0, ctx->r4) = ctx->r2;
            goto L_8007596C;
    }
    // 0x80075960: sw          $v0, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r2;
    // 0x80075964: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80075968: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_8007596C:
    // 0x8007596C: jr          $ra
    // 0x80075970: nop

    return;
    // 0x80075970: nop

;}
