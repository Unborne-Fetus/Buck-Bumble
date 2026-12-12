#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB75C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB75C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800BB760: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800BB764: andi        $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 & 0XFFFF;
    // 0x800BB768: jal         0x800BC078
    // 0x800BB76C: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_800BC078(rdram, ctx);
        goto after_0;
    // 0x800BB76C: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_0:
    // 0x800BB770: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BB774: lui         $v0, 0x8037
    ctx->r2 = S32(0X8037 << 16);
    // 0x800BB778: ori         $v0, $v0, 0xFB2C
    ctx->r2 = ctx->r2 | 0XFB2C;
    // 0x800BB77C: sw          $v0, 0x7EC4($v1)
    MEM_W(0X7EC4, ctx->r3) = ctx->r2;
    // 0x800BB780: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BB784: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800BB788: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800BB78C:
    // 0x800BB78C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800BB790: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800BB794: sll         $a1, $v0, 7
    ctx->r5 = S32(ctx->r2 << 7);
    // 0x800BB798: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
L_800BB79C:
    // 0x800BB79C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800BB7A0: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800BB7A4: sh          $zero, 0x0($v0)
    MEM_H(0X0, ctx->r2) = 0;
    // 0x800BB7A8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BB7AC: slti        $v0, $v1, 0x30
    ctx->r2 = SIGNED(ctx->r3) < 0X30 ? 1 : 0;
    // 0x800BB7B0: bne         $v0, $zero, L_800BB79C
    if (ctx->r2 != 0) {
        // 0x800BB7B4: addu        $v0, $a1, $v1
        ctx->r2 = ADD32(ctx->r5, ctx->r3);
            goto L_800BB79C;
    }
    // 0x800BB7B4: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
    // 0x800BB7B8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800BB7BC: slti        $v0, $a0, 0x10
    ctx->r2 = SIGNED(ctx->r4) < 0X10 ? 1 : 0;
    // 0x800BB7C0: bne         $v0, $zero, L_800BB78C
    if (ctx->r2 != 0) {
        // 0x800BB7C4: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800BB78C;
    }
    // 0x800BB7C4: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800BB7C8: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800BB7CC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800BB7D0: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BB7D4: jal         0x800BC1C8
    // 0x800BB7D8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BC1C8(rdram, ctx);
        goto after_1;
    // 0x800BB7D8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_1:
    // 0x800BB7DC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800BB7E0: jr          $ra
    // 0x800BB7E4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800BB7E4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
