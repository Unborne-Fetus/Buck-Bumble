#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096AF4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096AF4: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80096AF8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80096AFC: lw          $v0, 0x7260($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7260);
    // 0x80096B00: bne         $v0, $zero, L_80096BDC
    if (ctx->r2 != 0) {
        // 0x80096B04: addiu       $v1, $a0, 0x7260
        ctx->r3 = ADD32(ctx->r4, 0X7260);
            goto L_80096BDC;
    }
    // 0x80096B04: addiu       $v1, $a0, 0x7260
    ctx->r3 = ADD32(ctx->r4, 0X7260);
    // 0x80096B08: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80096B0C: lw          $v1, 0x0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X0);
    // 0x80096B10: addiu       $v0, $a1, 0x4
    ctx->r2 = ADD32(ctx->r5, 0X4);
    // 0x80096B14: sw          $v0, 0x84($a1)
    MEM_W(0X84, ctx->r5) = ctx->r2;
    // 0x80096B18: sw          $v1, 0x7260($a0)
    MEM_W(0X7260, ctx->r4) = ctx->r3;
    // 0x80096B1C: lw          $v0, 0x84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X84);
    // 0x80096B20: addiu       $a0, $a2, 0x4
    ctx->r4 = ADD32(ctx->r6, 0X4);
    // 0x80096B24: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x80096B28: beq         $v0, $zero, L_80096B58
    if (ctx->r2 == 0) {
        // 0x80096B2C: nop
    
            goto L_80096B58;
    }
    // 0x80096B2C: nop

L_80096B30:
    // 0x80096B30: lw          $v0, 0x84($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X84);
    // 0x80096B34: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80096B38: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80096B3C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096B40: sw          $v0, 0x84($a1)
    MEM_W(0X84, ctx->r5) = ctx->r2;
    // 0x80096B44: lw          $v0, 0x84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X84);
    // 0x80096B48: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x80096B4C: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x80096B50: bne         $v0, $zero, L_80096B30
    if (ctx->r2 != 0) {
        // 0x80096B54: nop
    
            goto L_80096B30;
    }
    // 0x80096B54: nop

L_80096B58:
    // 0x80096B58: lw          $a3, 0x88($a2)
    ctx->r7 = MEM_W(ctx->r6, 0X88);
    // 0x80096B5C: lw          $t0, 0x8C($a2)
    ctx->r8 = MEM_W(ctx->r6, 0X8C);
    // 0x80096B60: lw          $t1, 0x90($a2)
    ctx->r9 = MEM_W(ctx->r6, 0X90);
    // 0x80096B64: sw          $a3, 0x88($a1)
    MEM_W(0X88, ctx->r5) = ctx->r7;
    // 0x80096B68: sw          $t0, 0x8C($a1)
    MEM_W(0X8C, ctx->r5) = ctx->r8;
    // 0x80096B6C: sw          $t1, 0x90($a1)
    MEM_W(0X90, ctx->r5) = ctx->r9;
    // 0x80096B70: lw          $a3, 0x94($a2)
    ctx->r7 = MEM_W(ctx->r6, 0X94);
    // 0x80096B74: lw          $t0, 0x98($a2)
    ctx->r8 = MEM_W(ctx->r6, 0X98);
    // 0x80096B78: lw          $t1, 0x9C($a2)
    ctx->r9 = MEM_W(ctx->r6, 0X9C);
    // 0x80096B7C: sw          $a3, 0x94($a1)
    MEM_W(0X94, ctx->r5) = ctx->r7;
    // 0x80096B80: sw          $t0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r8;
    // 0x80096B84: sw          $t1, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->r9;
    // 0x80096B88: lw          $v0, 0xA0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA0);
    // 0x80096B8C: sw          $v0, 0xA0($a1)
    MEM_W(0XA0, ctx->r5) = ctx->r2;
    // 0x80096B90: lw          $v0, 0xA4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA4);
    // 0x80096B94: sw          $v0, 0xA4($a1)
    MEM_W(0XA4, ctx->r5) = ctx->r2;
    // 0x80096B98: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80096B9C: sw          $v0, 0xA8($a1)
    MEM_W(0XA8, ctx->r5) = ctx->r2;
    // 0x80096BA0: lbu         $v0, 0xAC($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XAC);
    // 0x80096BA4: sb          $v0, 0xAC($a1)
    MEM_B(0XAC, ctx->r5) = ctx->r2;
    // 0x80096BA8: lbu         $v0, 0xAD($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XAD);
    // 0x80096BAC: sb          $v0, 0xAD($a1)
    MEM_B(0XAD, ctx->r5) = ctx->r2;
    // 0x80096BB0: lbu         $v0, 0xAE($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XAE);
    // 0x80096BB4: sb          $v0, 0xAE($a1)
    MEM_B(0XAE, ctx->r5) = ctx->r2;
    // 0x80096BB8: lw          $v0, 0xB4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XB4);
    // 0x80096BBC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80096BC0: sw          $v0, 0xB4($a1)
    MEM_W(0XB4, ctx->r5) = ctx->r2;
    // 0x80096BC4: lw          $v0, 0x7260($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7260);
    // 0x80096BC8: lw          $a0, 0xB0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0XB0);
    // 0x80096BCC: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x80096BD0: sw          $v0, 0x7260($v1)
    MEM_W(0X7260, ctx->r3) = ctx->r2;
    // 0x80096BD4: sw          $a0, 0xB0($a1)
    MEM_W(0XB0, ctx->r5) = ctx->r4;
    // 0x80096BD8: sw          $zero, 0x0($a2)
    MEM_W(0X0, ctx->r6) = 0;
L_80096BDC:
    // 0x80096BDC: jr          $ra
    // 0x80096BE0: nop

    return;
    // 0x80096BE0: nop

;}
