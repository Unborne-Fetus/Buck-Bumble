#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0C7C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0C7C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800A0C80: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800A0C84: lw          $s5, 0x40($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X40);
    // 0x800A0C88: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A0C8C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800A0C90: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800A0C94: addu        $s4, $a2, $zero
    ctx->r20 = ADD32(ctx->r6, 0);
    // 0x800A0C98: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800A0C9C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800A0CA0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A0CA4: beq         $s1, $zero, L_800A0D98
    if (ctx->r17 == 0) {
        // 0x800A0CA8: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_800A0D98;
    }
    // 0x800A0CA8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A0CAC: mult        $a1, $s4
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0CB0: beq         $a3, $zero, L_800A0CEC
    if (ctx->r7 == 0) {
        // 0x800A0CB4: nop
    
            goto L_800A0CEC;
    }
    // 0x800A0CB4: nop

    // 0x800A0CB8: addu        $s3, $s1, $zero
    ctx->r19 = ADD32(ctx->r17, 0);
    // 0x800A0CBC: mflo        $t0
    ctx->r8 = lo;
    // 0x800A0CC0: addu        $s0, $s1, $t0
    ctx->r16 = ADD32(ctx->r17, ctx->r8);
    // 0x800A0CC4: sltu        $v0, $s1, $s0
    ctx->r2 = ctx->r17 < ctx->r16 ? 1 : 0;
    // 0x800A0CC8: beq         $v0, $zero, L_800A0CEC
    if (ctx->r2 == 0) {
        // 0x800A0CCC: addu        $s2, $a3, $zero
        ctx->r18 = ADD32(ctx->r7, 0);
            goto L_800A0CEC;
    }
    // 0x800A0CCC: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    // 0x800A0CD0: subu        $s0, $s0, $s4
    ctx->r16 = SUB32(ctx->r16, ctx->r20);
L_800A0CD4:
    // 0x800A0CD4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A0CD8: jalr        $s2
    // 0x800A0CDC: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    LOOKUP_FUNC(ctx->r18)(rdram, ctx);
        goto after_0;
    // 0x800A0CDC: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    after_0:
    // 0x800A0CE0: sltu        $v0, $s3, $s0
    ctx->r2 = ctx->r19 < ctx->r16 ? 1 : 0;
    // 0x800A0CE4: bnel        $v0, $zero, L_800A0CD4
    if (ctx->r2 != 0) {
        // 0x800A0CE8: subu        $s0, $s0, $s4
        ctx->r16 = SUB32(ctx->r16, ctx->r20);
            goto L_800A0CD4;
    }
    goto skip_0;
    // 0x800A0CE8: subu        $s0, $s0, $s4
    ctx->r16 = SUB32(ctx->r16, ctx->r20);
    skip_0:
L_800A0CEC:
    // 0x800A0CEC: beq         $s5, $zero, L_800A0D98
    if (ctx->r21 == 0) {
        // 0x800A0CF0: nop
    
            goto L_800A0D98;
    }
    // 0x800A0CF0: nop

    // 0x800A0CF4: beq         $s1, $zero, L_800A0D98
    if (ctx->r17 == 0) {
        // 0x800A0CF8: lui         $v0, 0x7373
        ctx->r2 = S32(0X7373 << 16);
            goto L_800A0D98;
    }
    // 0x800A0CF8: lui         $v0, 0x7373
    ctx->r2 = S32(0X7373 << 16);
    // 0x800A0CFC: lw          $v1, -0x10($s1)
    ctx->r3 = MEM_W(ctx->r17, -0X10);
    // 0x800A0D00: bne         $v1, $v0, L_800A0D98
    if (ctx->r3 != ctx->r2) {
        // 0x800A0D04: addiu       $a1, $s1, -0x10
        ctx->r5 = ADD32(ctx->r17, -0X10);
            goto L_800A0D98;
    }
    // 0x800A0D04: addiu       $a1, $s1, -0x10
    ctx->r5 = ADD32(ctx->r17, -0X10);
    // 0x800A0D08: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x800A0D0C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A0D10: beq         $v1, $zero, L_800A0D4C
    if (ctx->r3 == 0) {
        // 0x800A0D14: sh          $v0, 0x2($a1)
        MEM_H(0X2, ctx->r5) = ctx->r2;
            goto L_800A0D4C;
    }
    // 0x800A0D14: sh          $v0, 0x2($a1)
    MEM_H(0X2, ctx->r5) = ctx->r2;
    // 0x800A0D18: lh          $v0, 0x2($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X2);
    // 0x800A0D1C: beq         $v0, $zero, L_800A0D4C
    if (ctx->r2 == 0) {
        // 0x800A0D20: nop
    
            goto L_800A0D4C;
    }
    // 0x800A0D20: nop

    // 0x800A0D24: lw          $v0, 0x4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X4);
    // 0x800A0D28: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x800A0D2C: lw          $a0, 0x8($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X8);
    // 0x800A0D30: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800A0D34: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A0D38: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A0D3C: lw          $v0, 0x8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8);
    // 0x800A0D40: beq         $v0, $zero, L_800A0D4C
    if (ctx->r2 == 0) {
        // 0x800A0D44: sw          $v0, 0x8($a1)
        MEM_W(0X8, ctx->r5) = ctx->r2;
            goto L_800A0D4C;
    }
    // 0x800A0D44: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x800A0D48: sw          $a1, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r5;
L_800A0D4C:
    // 0x800A0D4C: lw          $a0, 0xC($a1)
    ctx->r4 = MEM_W(ctx->r5, 0XC);
    // 0x800A0D50: beq         $a0, $zero, L_800A0D98
    if (ctx->r4 == 0) {
        // 0x800A0D54: nop
    
            goto L_800A0D98;
    }
    // 0x800A0D54: nop

    // 0x800A0D58: lh          $v0, 0x2($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X2);
    // 0x800A0D5C: beq         $v0, $zero, L_800A0D98
    if (ctx->r2 == 0) {
        // 0x800A0D60: nop
    
            goto L_800A0D98;
    }
    // 0x800A0D60: nop

    // 0x800A0D64: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800A0D68: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800A0D6C: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800A0D70: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A0D74: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A0D78: lw          $v1, 0xC($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XC);
    // 0x800A0D7C: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x800A0D80: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800A0D84: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x800A0D88: beq         $v1, $zero, L_800A0D98
    if (ctx->r3 == 0) {
        // 0x800A0D8C: nop
    
            goto L_800A0D98;
    }
    // 0x800A0D8C: nop

    // 0x800A0D90: lw          $v0, 0xC($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XC);
    // 0x800A0D94: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
L_800A0D98:
    // 0x800A0D98: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800A0D9C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800A0DA0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800A0DA4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800A0DA8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A0DAC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A0DB0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A0DB4: jr          $ra
    // 0x800A0DB8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800A0DB8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
