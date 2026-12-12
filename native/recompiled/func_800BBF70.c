#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BBF70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BBF70: lui         $t1, 0xB000
    ctx->r9 = S32(0XB000 << 16);
    // 0x800BBF74: ori         $t1, $t1, 0xB74
    ctx->r9 = ctx->r9 | 0XB74;
    // 0x800BBF78: lw          $t2, -0x4($t1)
    ctx->r10 = MEM_W(ctx->r9, -0X4);
    // 0x800BBF7C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800BBF80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBF84: sw          $a0, 0x7EC0($v0)
    MEM_W(0X7EC0, ctx->r2) = ctx->r4;
    // 0x800BBF88: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
L_800BBF8C:
    // 0x800BBF8C: sh          $zero, 0x0($a0)
    MEM_H(0X0, ctx->r4) = 0;
    // 0x800BBF90: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800BBF94: slti        $v0, $a3, 0x340
    ctx->r2 = SIGNED(ctx->r7) < 0X340 ? 1 : 0;
    // 0x800BBF98: bne         $v0, $zero, L_800BBF8C
    if (ctx->r2 != 0) {
        // 0x800BBF9C: addiu       $a0, $a0, 0x2
        ctx->r4 = ADD32(ctx->r4, 0X2);
            goto L_800BBF8C;
    }
    // 0x800BBF9C: addiu       $a0, $a0, 0x2
    ctx->r4 = ADD32(ctx->r4, 0X2);
    // 0x800BBFA0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BBFA4: lui         $t7, 0x8010
    ctx->r15 = S32(0X8010 << 16);
    // 0x800BBFA8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBFAC: addiu       $t6, $v0, 0x290
    ctx->r14 = ADD32(ctx->r2, 0X290);
    // 0x800BBFB0: addiu       $t5, $zero, -0x20
    ctx->r13 = ADD32(0, -0X20);
    // 0x800BBFB4: addiu       $t4, $zero, 0x20
    ctx->r12 = ADD32(0, 0X20);
    // 0x800BBFB8: sll         $a0, $a3, 1
    ctx->r4 = S32(ctx->r7 << 1);
L_800BBFBC:
    // 0x800BBFBC: addu        $a0, $a0, $t6
    ctx->r4 = ADD32(ctx->r4, ctx->r14);
    // 0x800BBFC0: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800BBFC4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800BBFC8: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800BBFCC: lw          $v1, 0x7EC0($t7)
    ctx->r3 = MEM_W(ctx->r15, 0X7EC0);
    // 0x800BBFD0: addu        $a2, $v0, $v1
    ctx->r6 = ADD32(ctx->r2, ctx->r3);
    // 0x800BBFD4: lbu         $v0, 0x1($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X1);
    // 0x800BBFD8: beq         $v0, $zero, L_800BC060
    if (ctx->r2 == 0) {
        // 0x800BBFDC: addu        $t0, $zero, $zero
        ctx->r8 = ADD32(0, 0);
            goto L_800BC060;
    }
    // 0x800BBFDC: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800BBFE0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBFE4: addiu       $v0, $v0, 0x290
    ctx->r2 = ADD32(ctx->r2, 0X290);
    // 0x800BBFE8: sll         $v1, $a3, 1
    ctx->r3 = S32(ctx->r7 << 1);
    // 0x800BBFEC: addu        $t3, $v1, $v0
    ctx->r11 = ADD32(ctx->r3, ctx->r2);
L_800BBFF0:
    // 0x800BBFF0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800BBFF4:
    // 0x800BBFF4: addiu       $a1, $a1, 0xD
    ctx->r5 = ADD32(ctx->r5, 0XD);
    // 0x800BBFF8: and         $v0, $a1, $t5
    ctx->r2 = ctx->r5 & ctx->r13;
    // 0x800BBFFC: beq         $v0, $zero, L_800BC024
    if (ctx->r2 == 0) {
        // 0x800BC000: subu        $v1, $t4, $a1
        ctx->r3 = SUB32(ctx->r12, ctx->r5);
            goto L_800BC024;
    }
    // 0x800BC000: subu        $v1, $t4, $a1
    ctx->r3 = SUB32(ctx->r12, ctx->r5);
    // 0x800BC004: andi        $a1, $a1, 0x1F
    ctx->r5 = ctx->r5 & 0X1F;
    // 0x800BC008: sllv        $v0, $t2, $a1
    ctx->r2 = S32(ctx->r10 << (ctx->r5 & 31));
    // 0x800BC00C: andi        $v0, $v0, 0x1FFF
    ctx->r2 = ctx->r2 & 0X1FFF;
    // 0x800BC010: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
    // 0x800BC014: lw          $t2, 0x0($t1)
    ctx->r10 = MEM_W(ctx->r9, 0X0);
    // 0x800BC018: beq         $a1, $zero, L_800BC038
    if (ctx->r5 == 0) {
        // 0x800BC01C: addiu       $t1, $t1, 0x4
        ctx->r9 = ADD32(ctx->r9, 0X4);
            goto L_800BC038;
    }
    // 0x800BC01C: addiu       $t1, $t1, 0x4
    ctx->r9 = ADD32(ctx->r9, 0X4);
    // 0x800BC020: subu        $v1, $t4, $a1
    ctx->r3 = SUB32(ctx->r12, ctx->r5);
L_800BC024:
    // 0x800BC024: srlv        $v1, $t2, $v1
    ctx->r3 = S32(U32(ctx->r10) >> (ctx->r3 & 31));
    // 0x800BC028: andi        $v1, $v1, 0x1FFF
    ctx->r3 = ctx->r3 & 0X1FFF;
    // 0x800BC02C: lhu         $v0, 0x0($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X0);
    // 0x800BC030: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800BC034: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
L_800BC038:
    // 0x800BC038: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800BC03C: slti        $v0, $a0, 0xE
    ctx->r2 = SIGNED(ctx->r4) < 0XE ? 1 : 0;
    // 0x800BC040: bne         $v0, $zero, L_800BBFF4
    if (ctx->r2 != 0) {
        // 0x800BC044: addiu       $a2, $a2, 0x2
        ctx->r6 = ADD32(ctx->r6, 0X2);
            goto L_800BBFF4;
    }
    // 0x800BC044: addiu       $a2, $a2, 0x2
    ctx->r6 = ADD32(ctx->r6, 0X2);
    // 0x800BC048: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    // 0x800BC04C: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800BC050: lbu         $v0, 0x1($t3)
    ctx->r2 = MEM_BU(ctx->r11, 0X1);
    // 0x800BC054: slt         $v0, $t0, $v0
    ctx->r2 = SIGNED(ctx->r8) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x800BC058: bne         $v0, $zero, L_800BBFF0
    if (ctx->r2 != 0) {
        // 0x800BC05C: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_800BBFF0;
    }
    // 0x800BC05C: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_800BC060:
    // 0x800BC060: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800BC064: sltiu       $v0, $a3, 0x3
    ctx->r2 = ctx->r7 < 0X3 ? 1 : 0;
    // 0x800BC068: bne         $v0, $zero, L_800BBFBC
    if (ctx->r2 != 0) {
        // 0x800BC06C: sll         $a0, $a3, 1
        ctx->r4 = S32(ctx->r7 << 1);
            goto L_800BBFBC;
    }
    // 0x800BC06C: sll         $a0, $a3, 1
    ctx->r4 = S32(ctx->r7 << 1);
    // 0x800BC070: jr          $ra
    // 0x800BC074: nop

    return;
    // 0x800BC074: nop

;}
