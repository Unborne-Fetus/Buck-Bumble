#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80053F50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80053F50: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80053F54: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80053F58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80053F5C: lwc1        $f20, 0x3C58($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X3C58);
    // 0x80053F60: lbu         $v1, 0x53($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X53);
    // 0x80053F64: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80053F68: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80053F6C: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x80053F70: addu        $s7, $a1, $zero
    ctx->r23 = ADD32(ctx->r5, 0);
    // 0x80053F74: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80053F78: addu        $s5, $a2, $zero
    ctx->r21 = ADD32(ctx->r6, 0);
    // 0x80053F7C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80053F80: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x80053F84: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x80053F88: addu        $fp, $a3, $zero
    ctx->r30 = ADD32(ctx->r7, 0);
    // 0x80053F8C: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80053F90: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80053F94: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80053F98: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80053F9C: beq         $s5, $zero, L_80054044
    if (ctx->r21 == 0) {
        // 0x80053FA0: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_80054044;
    }
    // 0x80053FA0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80053FA4: lbu         $a0, 0x5($s5)
    ctx->r4 = MEM_BU(ctx->r21, 0X5);
    // 0x80053FA8: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x80053FAC: bnel        $v0, $zero, L_80053FB4
    if (ctx->r2 != 0) {
        // 0x80053FB0: addu        $v1, $a0, $zero
        ctx->r3 = ADD32(ctx->r4, 0);
            goto L_80053FB4;
    }
    goto skip_0;
    // 0x80053FB0: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    skip_0:
L_80053FB4:
    // 0x80053FB4: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x80053FB8: andi        $s6, $v1, 0xFF
    ctx->r22 = ctx->r3 & 0XFF;
    // 0x80053FBC: addiu       $s1, $zero, 0x4
    ctx->r17 = ADD32(0, 0X4);
L_80053FC0:
    // 0x80053FC0: lw          $a2, 0x60($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X60);
    // 0x80053FC4: lw          $v0, 0xC84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC84);
    // 0x80053FC8: slt         $v0, $s2, $v0
    ctx->r2 = SIGNED(ctx->r18) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80053FCC: beq         $v0, $zero, L_800540A4
    if (ctx->r2 == 0) {
        // 0x80053FD0: addu        $s0, $a2, $s1
        ctx->r16 = ADD32(ctx->r6, ctx->r17);
            goto L_800540A4;
    }
    // 0x80053FD0: addu        $s0, $a2, $s1
    ctx->r16 = ADD32(ctx->r6, ctx->r17);
    // 0x80053FD4: beql        $s0, $s5, L_8005403C
    if (ctx->r16 == ctx->r21) {
        // 0x80053FD8: addiu       $s1, $s1, 0x20
        ctx->r17 = ADD32(ctx->r17, 0X20);
            goto L_8005403C;
    }
    goto skip_1;
    // 0x80053FD8: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
    skip_1:
    // 0x80053FDC: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80053FE0: lw          $v1, 0x64($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X64);
    // 0x80053FE4: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80053FE8: beql        $v0, $zero, L_8005403C
    if (ctx->r2 == 0) {
        // 0x80053FEC: addiu       $s1, $s1, 0x20
        ctx->r17 = ADD32(ctx->r17, 0X20);
            goto L_8005403C;
    }
    goto skip_2;
    // 0x80053FEC: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
    skip_2:
    // 0x80053FF0: lw          $v0, 0x1C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1C);
    // 0x80053FF4: lw          $v1, 0x1C($s5)
    ctx->r3 = MEM_W(ctx->r21, 0X1C);
    // 0x80053FF8: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80053FFC: beql        $v0, $zero, L_8005403C
    if (ctx->r2 == 0) {
        // 0x80054000: addiu       $s1, $s1, 0x20
        ctx->r17 = ADD32(ctx->r17, 0X20);
            goto L_8005403C;
    }
    goto skip_3;
    // 0x80054000: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
    skip_3:
    // 0x80054004: lbu         $v0, 0x5($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X5);
    // 0x80054008: sltu        $v0, $s6, $v0
    ctx->r2 = ctx->r22 < ctx->r2 ? 1 : 0;
    // 0x8005400C: bnel        $v0, $zero, L_8005403C
    if (ctx->r2 != 0) {
        // 0x80054010: addiu       $s1, $s1, 0x20
        ctx->r17 = ADD32(ctx->r17, 0X20);
            goto L_8005403C;
    }
    goto skip_4;
    // 0x80054010: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
    skip_4:
    // 0x80054014: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80054018: addu        $a1, $s7, $zero
    ctx->r5 = ADD32(ctx->r23, 0);
    // 0x8005401C: jal         0x80053E30
    // 0x80054020: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_80053E30(rdram, ctx);
        goto after_0;
    // 0x80054020: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_0:
    // 0x80054024: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x80054028: nop

    // 0x8005402C: bc1f        L_8005403C
    if (!c1cs) {
        // 0x80054030: addiu       $s1, $s1, 0x20
        ctx->r17 = ADD32(ctx->r17, 0X20);
            goto L_8005403C;
    }
    // 0x80054030: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
    // 0x80054034: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x80054038: addu        $s3, $s0, $zero
    ctx->r19 = ADD32(ctx->r16, 0);
L_8005403C:
    // 0x8005403C: j           L_80053FC0
    // 0x80054040: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_80053FC0;
    // 0x80054040: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_80054044:
    // 0x80054044: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x80054048: addiu       $s1, $zero, 0x4
    ctx->r17 = ADD32(0, 0X4);
L_8005404C:
    // 0x8005404C: lw          $a2, 0x60($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X60);
    // 0x80054050: lw          $v0, 0xC84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC84);
    // 0x80054054: slt         $v0, $s2, $v0
    ctx->r2 = SIGNED(ctx->r18) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80054058: beq         $v0, $zero, L_800540A4
    if (ctx->r2 == 0) {
        // 0x8005405C: addu        $s0, $a2, $s1
        ctx->r16 = ADD32(ctx->r6, ctx->r17);
            goto L_800540A4;
    }
    // 0x8005405C: addu        $s0, $a2, $s1
    ctx->r16 = ADD32(ctx->r6, ctx->r17);
    // 0x80054060: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80054064: lw          $v1, 0x64($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X64);
    // 0x80054068: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x8005406C: beq         $v0, $zero, L_80054098
    if (ctx->r2 == 0) {
        // 0x80054070: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_80054098;
    }
    // 0x80054070: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80054074: addu        $a1, $s7, $zero
    ctx->r5 = ADD32(ctx->r23, 0);
    // 0x80054078: jal         0x80053E30
    // 0x8005407C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_80053E30(rdram, ctx);
        goto after_1;
    // 0x8005407C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_1:
    // 0x80054080: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x80054084: nop

    // 0x80054088: bc1fl       L_8005409C
    if (!c1cs) {
        // 0x8005408C: addiu       $s1, $s1, 0x20
        ctx->r17 = ADD32(ctx->r17, 0X20);
            goto L_8005409C;
    }
    goto skip_5;
    // 0x8005408C: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
    skip_5:
    // 0x80054090: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x80054094: addu        $s3, $s0, $zero
    ctx->r19 = ADD32(ctx->r16, 0);
L_80054098:
    // 0x80054098: addiu       $s1, $s1, 0x20
    ctx->r17 = ADD32(ctx->r17, 0X20);
L_8005409C:
    // 0x8005409C: j           L_8005404C
    // 0x800540A0: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_8005404C;
    // 0x800540A0: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_800540A4:
    // 0x800540A4: beq         $s3, $zero, L_800540BC
    if (ctx->r19 == 0) {
        // 0x800540A8: addu        $v0, $s3, $zero
        ctx->r2 = ADD32(ctx->r19, 0);
            goto L_800540BC;
    }
    // 0x800540A8: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800540AC: lbu         $v0, 0x6($s3)
    ctx->r2 = MEM_BU(ctx->r19, 0X6);
    // 0x800540B0: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800540B4: sb          $v0, 0x6($s3)
    MEM_B(0X6, ctx->r19) = ctx->r2;
    // 0x800540B8: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
L_800540BC:
    // 0x800540BC: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x800540C0: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x800540C4: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x800540C8: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x800540CC: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800540D0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800540D4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800540D8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800540DC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800540E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800540E4: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x800540E8: jr          $ra
    // 0x800540EC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800540EC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
