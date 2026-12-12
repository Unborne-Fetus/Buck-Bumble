#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004DEFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004DEFC: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8004DF00: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x8004DF04: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8004DF08: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x8004DF0C: sw          $fp, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r30;
    // 0x8004DF10: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x8004DF14: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x8004DF18: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x8004DF1C: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x8004DF20: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x8004DF24: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8004DF28: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8004DF2C: sb          $a1, 0x10($sp)
    MEM_B(0X10, ctx->r29) = ctx->r5;
    // 0x8004DF30: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x8004DF34: lw          $s5, 0x0($s2)
    ctx->r21 = MEM_W(ctx->r18, 0X0);
    // 0x8004DF38: sltiu       $v0, $v0, 0x400
    ctx->r2 = ctx->r2 < 0X400 ? 1 : 0;
    // 0x8004DF3C: beq         $v0, $zero, L_8004E004
    if (ctx->r2 == 0) {
        // 0x8004DF40: addiu       $v1, $s2, 0x4
        ctx->r3 = ADD32(ctx->r18, 0X4);
            goto L_8004E004;
    }
    // 0x8004DF40: addiu       $v1, $s2, 0x4
    ctx->r3 = ADD32(ctx->r18, 0X4);
    // 0x8004DF44: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x8004DF48: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_8004DF4C:
    // 0x8004DF4C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8004DF50: beq         $v0, $zero, L_8004DF60
    if (ctx->r2 == 0) {
        // 0x8004DF54: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004DF60;
    }
    // 0x8004DF54: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004DF58: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x8004DF5C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8004DF60:
    // 0x8004DF60: slti        $v0, $a1, 0x5
    ctx->r2 = SIGNED(ctx->r5) < 0X5 ? 1 : 0;
    // 0x8004DF64: bne         $v0, $zero, L_8004DF4C
    if (ctx->r2 != 0) {
        // 0x8004DF68: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8004DF4C;
    }
    // 0x8004DF68: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8004DF6C: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x8004DF70: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004DF74: blez        $s5, L_8004DFA4
    if (SIGNED(ctx->r21) <= 0) {
        // 0x8004DF78: addu        $a3, $a0, $zero
        ctx->r7 = ADD32(ctx->r4, 0);
            goto L_8004DFA4;
    }
    // 0x8004DF78: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x8004DF7C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_8004DF80:
    // 0x8004DF80: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8004DF84: beq         $v0, $zero, L_8004DF94
    if (ctx->r2 == 0) {
        // 0x8004DF88: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004DF94;
    }
    // 0x8004DF88: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004DF8C: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x8004DF90: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8004DF94:
    // 0x8004DF94: slt         $v0, $a1, $s5
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r21) ? 1 : 0;
    // 0x8004DF98: bne         $v0, $zero, L_8004DF80
    if (ctx->r2 != 0) {
        // 0x8004DF9C: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8004DF80;
    }
    // 0x8004DF9C: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8004DFA0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_8004DFA4:
    // 0x8004DFA4: lw          $v0, 0x8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8);
    // 0x8004DFA8: blez        $s5, L_8004DFD4
    if (SIGNED(ctx->r21) <= 0) {
        // 0x8004DFAC: addu        $a3, $a0, $zero
        ctx->r7 = ADD32(ctx->r4, 0);
            goto L_8004DFD4;
    }
    // 0x8004DFAC: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x8004DFB0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_8004DFB4:
    // 0x8004DFB4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8004DFB8: beq         $v0, $zero, L_8004DFC8
    if (ctx->r2 == 0) {
        // 0x8004DFBC: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004DFC8;
    }
    // 0x8004DFBC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004DFC0: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x8004DFC4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8004DFC8:
    // 0x8004DFC8: slt         $v0, $a1, $s5
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r21) ? 1 : 0;
    // 0x8004DFCC: bne         $v0, $zero, L_8004DFB4
    if (ctx->r2 != 0) {
        // 0x8004DFD0: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8004DFB4;
    }
    // 0x8004DFD0: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
L_8004DFD4:
    // 0x8004DFD4: lw          $v0, 0xC($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XC);
    // 0x8004DFD8: blez        $s5, L_8004E004
    if (SIGNED(ctx->r21) <= 0) {
        // 0x8004DFDC: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8004E004;
    }
    // 0x8004DFDC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004DFE0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_8004DFE4:
    // 0x8004DFE4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8004DFE8: beq         $v0, $zero, L_8004DFF8
    if (ctx->r2 == 0) {
        // 0x8004DFEC: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004DFF8;
    }
    // 0x8004DFEC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004DFF0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8004DFF4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8004DFF8:
    // 0x8004DFF8: slt         $v0, $a1, $s5
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r21) ? 1 : 0;
    // 0x8004DFFC: bne         $v0, $zero, L_8004DFE4
    if (ctx->r2 != 0) {
        // 0x8004E000: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8004DFE4;
    }
    // 0x8004E000: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
L_8004E004:
    // 0x8004E004: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E008: lw          $s6, 0x7F8($v1)
    ctx->r22 = MEM_W(ctx->r3, 0X7F8);
    // 0x8004E00C: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    // 0x8004E010: addiu       $v0, $s6, 0x1
    ctx->r2 = ADD32(ctx->r22, 0X1);
    // 0x8004E014: blez        $s5, L_8004E0F4
    if (SIGNED(ctx->r21) <= 0) {
        // 0x8004E018: sw          $v0, 0x7F8($v1)
        MEM_W(0X7F8, ctx->r3) = ctx->r2;
            goto L_8004E0F4;
    }
    // 0x8004E018: sw          $v0, 0x7F8($v1)
    MEM_W(0X7F8, ctx->r3) = ctx->r2;
    // 0x8004E01C: addiu       $fp, $zero, -0x1
    ctx->r30 = ADD32(0, -0X1);
    // 0x8004E020: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E024: addiu       $v0, $v0, 0x860
    ctx->r2 = ADD32(ctx->r2, 0X860);
    // 0x8004E028: sll         $v1, $a2, 2
    ctx->r3 = S32(ctx->r6 << 2);
    // 0x8004E02C: addu        $s7, $v1, $v0
    ctx->r23 = ADD32(ctx->r3, ctx->r2);
    // 0x8004E030: addu        $s3, $s4, $zero
    ctx->r19 = ADD32(ctx->r20, 0);
L_8004E034:
    // 0x8004E034: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x8004E038: addu        $v0, $s3, $v0
    ctx->r2 = ADD32(ctx->r19, ctx->r2);
    // 0x8004E03C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004E040: beq         $v0, $zero, L_8004E0E0
    if (ctx->r2 == 0) {
        // 0x8004E044: lui         $t0, 0x8010
        ctx->r8 = S32(0X8010 << 16);
            goto L_8004E0E0;
    }
    // 0x8004E044: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x8004E048: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8004E04C: lw          $a0, 0x7E0($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X7E0);
    // 0x8004E050: addu        $s1, $s3, $zero
    ctx->r17 = ADD32(ctx->r19, 0);
    // 0x8004E054: addiu       $s0, $a0, 0x38
    ctx->r16 = ADD32(ctx->r4, 0X38);
L_8004E058:
    // 0x8004E058: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x8004E05C: beq         $v0, $zero, L_8004E070
    if (ctx->r2 == 0) {
        // 0x8004E060: nop
    
            goto L_8004E070;
    }
    // 0x8004E060: nop

    // 0x8004E064: lw          $v0, 0x64($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X64);
    // 0x8004E068: beq         $v0, $fp, L_8004E0D0
    if (ctx->r2 == ctx->r30) {
        // 0x8004E06C: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8004E0D0;
    }
    // 0x8004E06C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
L_8004E070:
    // 0x8004E070: jal         0x8004C708
    // 0x8004E074: addiu       $s3, $s3, 0x4
    ctx->r19 = ADD32(ctx->r19, 0X4);
    func_8004C708(rdram, ctx);
        goto after_0;
    // 0x8004E074: addiu       $s3, $s3, 0x4
    ctx->r19 = ADD32(ctx->r19, 0X4);
    after_0:
    // 0x8004E078: sw          $s2, -0x30($s0)
    MEM_W(-0X30, ctx->r16) = ctx->r18;
    // 0x8004E07C: lbu         $t0, 0x10($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X10);
    // 0x8004E080: lw          $v0, 0x0($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X0);
    // 0x8004E084: sb          $t0, 0x96($s0)
    MEM_B(0X96, ctx->r16) = ctx->r8;
    // 0x8004E088: sw          $v0, -0x34($s0)
    MEM_W(-0X34, ctx->r16) = ctx->r2;
    // 0x8004E08C: lw          $v0, 0x8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8);
    // 0x8004E090: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x8004E094: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004E098: sw          $v0, -0x14($s0)
    MEM_W(-0X14, ctx->r16) = ctx->r2;
    // 0x8004E09C: sw          $v0, -0x18($s0)
    MEM_W(-0X18, ctx->r16) = ctx->r2;
    // 0x8004E0A0: lw          $v0, 0xC($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XC);
    // 0x8004E0A4: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x8004E0A8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004E0AC: sw          $s6, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r22;
    // 0x8004E0B0: sw          $v0, -0xC($s0)
    MEM_W(-0XC, ctx->r16) = ctx->r2;
    // 0x8004E0B4: sw          $v0, -0x10($s0)
    MEM_W(-0X10, ctx->r16) = ctx->r2;
    // 0x8004E0B8: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x8004E0BC: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x8004E0C0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004E0C4: sw          $v0, -0x4($s0)
    MEM_W(-0X4, ctx->r16) = ctx->r2;
    // 0x8004E0C8: j           L_8004E0E4
    // 0x8004E0CC: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
        goto L_8004E0E4;
    // 0x8004E0CC: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
L_8004E0D0:
    // 0x8004E0D0: addiu       $s0, $s0, 0x100
    ctx->r16 = ADD32(ctx->r16, 0X100);
    // 0x8004E0D4: slti        $v0, $v1, 0x14
    ctx->r2 = SIGNED(ctx->r3) < 0X14 ? 1 : 0;
    // 0x8004E0D8: bne         $v0, $zero, L_8004E058
    if (ctx->r2 != 0) {
        // 0x8004E0DC: addiu       $a0, $a0, 0x100
        ctx->r4 = ADD32(ctx->r4, 0X100);
            goto L_8004E058;
    }
    // 0x8004E0DC: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
L_8004E0E0:
    // 0x8004E0E0: addiu       $s3, $s3, 0x4
    ctx->r19 = ADD32(ctx->r19, 0X4);
L_8004E0E4:
    // 0x8004E0E4: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x8004E0E8: slt         $v0, $s4, $s5
    ctx->r2 = SIGNED(ctx->r20) < SIGNED(ctx->r21) ? 1 : 0;
    // 0x8004E0EC: bne         $v0, $zero, L_8004E034
    if (ctx->r2 != 0) {
        // 0x8004E0F0: nop
    
            goto L_8004E034;
    }
    // 0x8004E0F0: nop

L_8004E0F4:
    // 0x8004E0F4: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x8004E0F8: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x8004E0FC: lw          $fp, 0x38($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X38);
    // 0x8004E100: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x8004E104: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x8004E108: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x8004E10C: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x8004E110: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x8004E114: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x8004E118: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8004E11C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8004E120: jr          $ra
    // 0x8004E124: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8004E124: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
