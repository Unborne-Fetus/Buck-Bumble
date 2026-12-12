#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B87D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B87D4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B87D8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B87DC: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800B87E0: addiu       $s0, $s0, -0x69C0
    ctx->r16 = ADD32(ctx->r16, -0X69C0);
    // 0x800B87E4: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B87E8: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x800B87EC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B87F0: lw          $v1, 0xC($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XC);
    // 0x800B87F4: lw          $a1, 0x8($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X8);
    // 0x800B87F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B87FC: sw          $zero, 0x7BF4($v0)
    MEM_W(0X7BF4, ctx->r2) = 0;
    // 0x800B8800: sw          $v1, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r3;
    // 0x800B8804: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800B8808: sw          $v1, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r3;
    // 0x800B880C: jal         0x80019E80
    // 0x800B8810: sw          $v1, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r3;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8810: sw          $v1, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r3;
    after_0:
    // 0x800B8814: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B8818: lw          $a0, -0x68A8($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X68A8);
    // 0x800B881C: lw          $a1, 0xC($s0)
    ctx->r5 = MEM_W(ctx->r16, 0XC);
    // 0x800B8820: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B8824: sw          $v0, 0x7BF8($at)
    MEM_W(0X7BF8, ctx->r1) = ctx->r2;
    // 0x800B8828: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B882C: sw          $v1, 0x7BFC($at)
    MEM_W(0X7BFC, ctx->r1) = ctx->r3;
    // 0x800B8830: sltu        $a0, $a0, $a1
    ctx->r4 = ctx->r4 < ctx->r5 ? 1 : 0;
    // 0x800B8834: beq         $a0, $zero, L_800B8844
    if (ctx->r4 == 0) {
        // 0x800B8838: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B8844;
    }
    // 0x800B8838: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B883C: j           L_800B8848
    // 0x800B8840: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
        goto L_800B8848;
    // 0x800B8840: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
L_800B8844:
    // 0x800B8844: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
L_800B8848:
    // 0x800B8848: sw          $v0, -0x237C($v1)
    MEM_W(-0X237C, ctx->r3) = ctx->r2;
    // 0x800B884C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B8850: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B8854: addiu       $v0, $zero, 0x22
    ctx->r2 = ADD32(0, 0X22);
    // 0x800B8858: jr          $ra
    // 0x800B885C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B885C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
