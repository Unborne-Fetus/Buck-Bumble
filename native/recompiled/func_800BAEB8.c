#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BAEB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BAEB8: lui         $v0, 0xDEAD
    ctx->r2 = S32(0XDEAD << 16);
    // 0x800BAEBC: ori         $v0, $v0, 0xBEEF
    ctx->r2 = ctx->r2 | 0XBEEF;
    // 0x800BAEC0: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800BAEC4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800BAEC8: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800BAECC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800BAED0: sh          $zero, 0x8($a0)
    MEM_H(0X8, ctx->r4) = 0;
L_800BAED4:
    // 0x800BAED4: sh          $zero, 0xA($a1)
    MEM_H(0XA, ctx->r5) = 0;
    // 0x800BAED8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BAEDC: sltiu       $v0, $v1, 0xB
    ctx->r2 = ctx->r3 < 0XB ? 1 : 0;
    // 0x800BAEE0: bne         $v0, $zero, L_800BAED4
    if (ctx->r2 != 0) {
        // 0x800BAEE4: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_800BAED4;
    }
    // 0x800BAEE4: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
    // 0x800BAEE8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800BAEEC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BAEF0: sb          $zero, 0x20($a0)
    MEM_B(0X20, ctx->r4) = 0;
    // 0x800BAEF4: sb          $zero, 0x21($a0)
    MEM_B(0X21, ctx->r4) = 0;
    // 0x800BAEF8: sb          $zero, 0x22($a0)
    MEM_B(0X22, ctx->r4) = 0;
    // 0x800BAEFC: sb          $zero, 0x23($a0)
    MEM_B(0X23, ctx->r4) = 0;
    // 0x800BAF00: sb          $zero, 0x24($a0)
    MEM_B(0X24, ctx->r4) = 0;
    // 0x800BAF04: sb          $zero, 0x25($a0)
    MEM_B(0X25, ctx->r4) = 0;
    // 0x800BAF08: sh          $zero, 0x26($a0)
    MEM_H(0X26, ctx->r4) = 0;
    // 0x800BAF0C: sh          $zero, 0x28($a0)
    MEM_H(0X28, ctx->r4) = 0;
    // 0x800BAF10: sb          $v0, 0x2A($a0)
    MEM_B(0X2A, ctx->r4) = ctx->r2;
    // 0x800BAF14: sb          $zero, 0x2B($a0)
    MEM_B(0X2B, ctx->r4) = 0;
    // 0x800BAF18: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
L_800BAF1C:
    // 0x800BAF1C: sb          $zero, 0x2C($v0)
    MEM_B(0X2C, ctx->r2) = 0;
    // 0x800BAF20: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BAF24: sltiu       $v0, $v1, 0x13
    ctx->r2 = ctx->r3 < 0X13 ? 1 : 0;
    // 0x800BAF28: bne         $v0, $zero, L_800BAF1C
    if (ctx->r2 != 0) {
        // 0x800BAF2C: addu        $v0, $a0, $v1
        ctx->r2 = ADD32(ctx->r4, ctx->r3);
            goto L_800BAF1C;
    }
    // 0x800BAF2C: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
    // 0x800BAF30: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800BAF34: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BAF38: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_800BAF3C:
    // 0x800BAF3C: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800BAF40: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800BAF44: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BAF48: xor         $v1, $a3, $v0
    ctx->r3 = ctx->r7 ^ ctx->r2;
    // 0x800BAF4C: sltiu       $v0, $a1, 0x3F
    ctx->r2 = ctx->r5 < 0X3F ? 1 : 0;
    // 0x800BAF50: bne         $v0, $zero, L_800BAF3C
    if (ctx->r2 != 0) {
        // 0x800BAF54: addu        $a3, $v1, $zero
        ctx->r7 = ADD32(ctx->r3, 0);
            goto L_800BAF3C;
    }
    // 0x800BAF54: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800BAF58: jr          $ra
    // 0x800BAF5C: sb          $v1, 0x3F($a0)
    MEM_B(0X3F, ctx->r4) = ctx->r3;
    return;
    // 0x800BAF5C: sb          $v1, 0x3F($a0)
    MEM_B(0X3F, ctx->r4) = ctx->r3;
;}
