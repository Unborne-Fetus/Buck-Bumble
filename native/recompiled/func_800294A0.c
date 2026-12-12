#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800294A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800294A0: lui         $t6, 0xA404
    ctx->r14 = S32(0XA404 << 16);
    // 0x800294A4: lw          $a1, 0x10($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X10);
    // 0x800294A8: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x800294AC: andi        $t7, $a1, 0x1
    ctx->r15 = ctx->r5 & 0X1;
    // 0x800294B0: bne         $t7, $zero, L_800294C0
    if (ctx->r15 != 0) {
        // 0x800294B4: nop
    
            goto L_800294C0;
    }
    // 0x800294B4: nop

    // 0x800294B8: b           L_800294CC
    // 0x800294BC: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_800294CC;
    // 0x800294BC: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_800294C0:
    // 0x800294C0: lui         $t8, 0xA408
    ctx->r24 = S32(0XA408 << 16);
    // 0x800294C4: sw          $a0, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r4;
    // 0x800294C8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800294CC:
    // 0x800294CC: jr          $ra
    // 0x800294D0: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x800294D0: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
