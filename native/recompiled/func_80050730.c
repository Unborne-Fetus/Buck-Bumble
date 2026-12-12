#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050730(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050730: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050734: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x80050738: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8005073C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80050740: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80050744: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80050748: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8005074C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80050750: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x80050754: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80050758: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x8005075C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80050760: bne         $v0, $zero, L_800507FC
    if (ctx->r2 != 0) {
        // 0x80050764: sw          $s3, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r19;
            goto L_800507FC;
    }
    // 0x80050764: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80050768: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005076C: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x80050770: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80050774: bne         $v1, $v0, L_800507FC
    if (ctx->r3 != ctx->r2) {
        // 0x80050778: nop
    
            goto L_800507FC;
    }
    // 0x80050778: nop

    // 0x8005077C: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80050780: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80050784: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x80050788: beq         $v0, $zero, L_800507FC
    if (ctx->r2 == 0) {
        // 0x8005078C: nop
    
            goto L_800507FC;
    }
    // 0x8005078C: nop

    // 0x80050790: jal         0x80019E60
    // 0x80050794: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    osGetThreadPri_recomp(rdram, ctx);
        goto after_0;
    // 0x80050794: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_0:
    // 0x80050798: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8005079C: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x800507A0: jal         0x80028640
    // 0x800507A4: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_1;
    // 0x800507A4: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    after_1:
    // 0x800507A8: lw          $v0, 0x5AC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5AC);
    // 0x800507AC: sb          $s1, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r17;
    // 0x800507B0: lw          $v0, 0x5AC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5AC);
    // 0x800507B4: sh          $s2, 0x2($v0)
    MEM_H(0X2, ctx->r2) = ctx->r18;
    // 0x800507B8: lw          $v0, 0x5AC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5AC);
    // 0x800507BC: sb          $s4, 0xC($v0)
    MEM_B(0XC, ctx->r2) = ctx->r20;
    // 0x800507C0: lw          $v0, 0x5AC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5AC);
    // 0x800507C4: lw          $a0, 0x5B8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5B8);
    // 0x800507C8: addiu       $v0, $v0, 0x18
    ctx->r2 = ADD32(ctx->r2, 0X18);
    // 0x800507CC: sw          $v0, 0x5AC($s0)
    MEM_W(0X5AC, ctx->r16) = ctx->r2;
    // 0x800507D0: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x800507D4: lw          $v1, 0x5AC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5AC);
    // 0x800507D8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800507DC: sltu        $v1, $v1, $a0
    ctx->r3 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x800507E0: bne         $v1, $zero, L_800507F0
    if (ctx->r3 != 0) {
        // 0x800507E4: sw          $v0, 0x4($s0)
        MEM_W(0X4, ctx->r16) = ctx->r2;
            goto L_800507F0;
    }
    // 0x800507E4: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800507E8: lw          $v0, 0x5B4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5B4);
    // 0x800507EC: sw          $v0, 0x5AC($s0)
    MEM_W(0X5AC, ctx->r16) = ctx->r2;
L_800507F0:
    // 0x800507F0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800507F4: jal         0x80028640
    // 0x800507F8: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_2;
    // 0x800507F8: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_2:
L_800507FC:
    // 0x800507FC: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80050800: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80050804: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80050808: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8005080C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80050810: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050814: jr          $ra
    // 0x80050818: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80050818: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
