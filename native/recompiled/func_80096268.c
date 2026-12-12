#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096268(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096268: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009626C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80096270: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80096274: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80096278: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009627C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80096280: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80096284: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80096288: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x8009628C: bne         $v0, $v1, L_800962AC
    if (ctx->r2 != ctx->r3) {
        // 0x80096290: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800962AC;
    }
    // 0x80096290: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096294: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80096298: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009629C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800962A0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800962A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800962A8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
L_800962AC:
    // 0x800962AC: jal         0x80092B0C
    // 0x800962B0: nop

    func_80092B0C(rdram, ctx);
        goto after_0;
    // 0x800962B0: nop

    after_0:
    // 0x800962B4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800962B8: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x800962BC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800962C0: sw          $zero, 0x731C($v0)
    MEM_W(0X731C, ctx->r2) = 0;
    // 0x800962C4: addiu       $v0, $v0, 0x731C
    ctx->r2 = ADD32(ctx->r2, 0X731C);
    // 0x800962C8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800962CC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800962D0: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x800962D4: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800962D8: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800962DC: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x800962E0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800962E4: jr          $ra
    // 0x800962E8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800962E8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
