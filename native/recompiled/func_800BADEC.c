#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BADEC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BADEC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800BADF0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800BADF4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800BADF8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BADFC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BAE00: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800BAE04: addiu       $s0, $s0, 0x7C20
    ctx->r16 = ADD32(ctx->r16, 0X7C20);
    // 0x800BAE08: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BAE0C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800BAE10: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x800BAE14: addiu       $s1, $s1, -0x3774
    ctx->r17 = ADD32(ctx->r17, -0X3774);
    // 0x800BAE18: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800BAE1C: jal         0x800284C0
    // 0x800BAE20: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800BAE20: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_0:
    // 0x800BAE24: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BAE28: sll         $a1, $s2, 1
    ctx->r5 = S32(ctx->r18 << 1);
    // 0x800BAE2C: addu        $a1, $a1, $s2
    ctx->r5 = ADD32(ctx->r5, ctx->r18);
    // 0x800BAE30: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800BAE34: addu        $a1, $a1, $s2
    ctx->r5 = ADD32(ctx->r5, ctx->r18);
    // 0x800BAE38: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x800BAE3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAE40: addiu       $v0, $v0, 0x170
    ctx->r2 = ADD32(ctx->r2, 0X170);
    // 0x800BAE44: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800BAE48: jal         0x8001CD6C
    // 0x800BAE4C: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    osMotorInit_recomp(rdram, ctx);
        goto after_1;
    // 0x800BAE4C: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_1:
    // 0x800BAE50: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BAE54: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800BAE58: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BAE5C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800BAE60: jal         0x800284C0
    // 0x800BAE64: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x800BAE64: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_2:
    // 0x800BAE68: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800BAE6C: lw          $v0, -0x2460($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X2460);
    // 0x800BAE70: bne         $v0, $zero, L_800BAEA0
    if (ctx->r2 != 0) {
        // 0x800BAE74: sltiu       $v0, $s0, 0x1
        ctx->r2 = ctx->r16 < 0X1 ? 1 : 0;
            goto L_800BAEA0;
    }
    // 0x800BAE74: sltiu       $v0, $s0, 0x1
    ctx->r2 = ctx->r16 < 0X1 ? 1 : 0;
    // 0x800BAE78: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAE7C: addiu       $v0, $v0, 0x7C58
    ctx->r2 = ADD32(ctx->r2, 0X7C58);
    // 0x800BAE80: sll         $v1, $s2, 2
    ctx->r3 = S32(ctx->r18 << 2);
    // 0x800BAE84: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BAE88: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BAE8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAE90: addiu       $v0, $v0, 0x7C70
    ctx->r2 = ADD32(ctx->r2, 0X7C70);
    // 0x800BAE94: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BAE98: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x800BAE9C: sltiu       $v0, $s0, 0x1
    ctx->r2 = ctx->r16 < 0X1 ? 1 : 0;
L_800BAEA0:
    // 0x800BAEA0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800BAEA4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800BAEA8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800BAEAC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800BAEB0: jr          $ra
    // 0x800BAEB4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800BAEB4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
