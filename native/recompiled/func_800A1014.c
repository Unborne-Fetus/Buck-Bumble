#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A1014(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A1014: beql        $a0, $zero, L_800A101C
    if (ctx->r4 == 0) {
        // 0x800A1018: addiu       $a0, $zero, 0x1
        ctx->r4 = ADD32(0, 0X1);
            goto L_800A101C;
    }
    goto skip_0;
    // 0x800A1018: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    skip_0:
L_800A101C:
    // 0x800A101C: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800A1020: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A1024: lw          $a1, -0x688C($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X688C);
    // 0x800A1028: addiu       $v1, $a0, 0xF
    ctx->r3 = ADD32(ctx->r4, 0XF);
    // 0x800A102C: addiu       $v0, $zero, -0x10
    ctx->r2 = ADD32(0, -0X10);
    // 0x800A1030: beq         $a1, $zero, L_800A10AC
    if (ctx->r5 == 0) {
        // 0x800A1034: and         $v1, $v1, $v0
        ctx->r3 = ctx->r3 & ctx->r2;
            goto L_800A10AC;
    }
    // 0x800A1034: and         $v1, $v1, $v0
    ctx->r3 = ctx->r3 & ctx->r2;
    // 0x800A1038: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800A103C: addiu       $a3, $v1, 0x10
    ctx->r7 = ADD32(ctx->r3, 0X10);
    // 0x800A1040: addiu       $t1, $zero, 0x7373
    ctx->r9 = ADD32(0, 0X7373);
L_800A1044:
    // 0x800A1044: lh          $a2, 0x2($a1)
    ctx->r6 = MEM_H(ctx->r5, 0X2);
    // 0x800A1048: bne         $a2, $a0, L_800A10A0
    if (ctx->r6 != ctx->r4) {
        // 0x800A104C: nop
    
            goto L_800A10A0;
    }
    // 0x800A104C: nop

    // 0x800A1050: lw          $v0, 0x4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X4);
    // 0x800A1054: sltu        $v0, $a3, $v0
    ctx->r2 = ctx->r7 < ctx->r2 ? 1 : 0;
    // 0x800A1058: beq         $v0, $zero, L_800A10A0
    if (ctx->r2 == 0) {
        // 0x800A105C: nop
    
            goto L_800A10A0;
    }
    // 0x800A105C: nop

    // 0x800A1060: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x800A1064: addu        $a0, $a1, $a3
    ctx->r4 = ADD32(ctx->r5, ctx->r7);
    // 0x800A1068: beq         $v0, $zero, L_800A1074
    if (ctx->r2 == 0) {
        // 0x800A106C: sw          $v0, 0x8($a0)
        MEM_W(0X8, ctx->r4) = ctx->r2;
            goto L_800A1074;
    }
    // 0x800A106C: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x800A1070: sw          $a0, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r4;
L_800A1074:
    // 0x800A1074: sw          $a1, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r5;
    // 0x800A1078: lw          $v0, 0x4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X4);
    // 0x800A107C: addiu       $t0, $a1, 0x10
    ctx->r8 = ADD32(ctx->r5, 0X10);
    // 0x800A1080: sh          $a2, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r6;
    // 0x800A1084: sh          $t1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r9;
    // 0x800A1088: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x800A108C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A1090: sw          $a0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r4;
    // 0x800A1094: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A1098: j           L_800A10AC
    // 0x800A109C: sh          $zero, 0x2($a1)
    MEM_H(0X2, ctx->r5) = 0;
        goto L_800A10AC;
    // 0x800A109C: sh          $zero, 0x2($a1)
    MEM_H(0X2, ctx->r5) = 0;
L_800A10A0:
    // 0x800A10A0: lw          $a1, 0x8($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X8);
    // 0x800A10A4: bne         $a1, $zero, L_800A1044
    if (ctx->r5 != 0) {
        // 0x800A10A8: nop
    
            goto L_800A1044;
    }
    // 0x800A10A8: nop

L_800A10AC:
    // 0x800A10AC: jr          $ra
    // 0x800A10B0: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    return;
    // 0x800A10B0: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
;}
