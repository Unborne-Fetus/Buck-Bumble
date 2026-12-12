#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065FB4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065FB4: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80065FB8: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80065FBC: bne         $v1, $v0, L_80065FE8
    if (ctx->r3 != ctx->r2) {
        // 0x80065FC0: lui         $v1, 0x800
        ctx->r3 = S32(0X800 << 16);
            goto L_80065FE8;
    }
    // 0x80065FC0: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x80065FC4: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x80065FC8: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80065FCC: bne         $v0, $zero, L_80065FE8
    if (ctx->r2 != 0) {
        // 0x80065FD0: nop
    
            goto L_80065FE8;
    }
    // 0x80065FD0: nop

    // 0x80065FD4: lw          $v0, 0x98($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X98);
    // 0x80065FD8: beq         $v0, $zero, L_80065FE4
    if (ctx->r2 == 0) {
        // 0x80065FDC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80065FE4;
    }
    // 0x80065FDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80065FE0: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
L_80065FE4:
    // 0x80065FE4: sw          $zero, 0x68($a0)
    MEM_W(0X68, ctx->r4) = 0;
L_80065FE8:
    // 0x80065FE8: jr          $ra
    // 0x80065FEC: nop

    return;
    // 0x80065FEC: nop

;}
