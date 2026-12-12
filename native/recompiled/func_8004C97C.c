#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004C97C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004C97C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8004C980: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004C984: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8004C988: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8004C98C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8004C990: lbu         $v0, 0xDB($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XDB);
    // 0x8004C994: bne         $v0, $zero, L_8004CA00
    if (ctx->r2 != 0) {
        // 0x8004C998: addu        $s1, $a1, $zero
        ctx->r17 = ADD32(ctx->r5, 0);
            goto L_8004CA00;
    }
    // 0x8004C998: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8004C99C: lhu         $v1, 0xB2($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0XB2);
    // 0x8004C9A0: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x8004C9A4: beq         $v1, $v0, L_8004C9E0
    if (ctx->r3 == ctx->r2) {
        // 0x8004C9A8: lui         $v0, 0x7FFF
        ctx->r2 = S32(0X7FFF << 16);
            goto L_8004C9E0;
    }
    // 0x8004C9A8: lui         $v0, 0x7FFF
    ctx->r2 = S32(0X7FFF << 16);
    // 0x8004C9AC: lhu         $v0, 0xC6($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XC6);
    // 0x8004C9B0: beq         $v0, $zero, L_8004C9C8
    if (ctx->r2 == 0) {
        // 0x8004C9B4: sll         $v0, $v0, 8
        ctx->r2 = S32(ctx->r2 << 8);
            goto L_8004C9C8;
    }
    // 0x8004C9B4: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8004C9B8: lw          $v1, 0x88($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X88);
    // 0x8004C9BC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8004C9C0: j           L_8004C9E8
    // 0x8004C9C4: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
        goto L_8004C9E8;
    // 0x8004C9C4: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
L_8004C9C8:
    // 0x8004C9C8: lhu         $v0, 0xC4($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XC4);
    // 0x8004C9CC: lw          $v1, 0x84($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X84);
    // 0x8004C9D0: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8004C9D4: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8004C9D8: j           L_8004C9E8
    // 0x8004C9DC: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
        goto L_8004C9E8;
    // 0x8004C9DC: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
L_8004C9E0:
    // 0x8004C9E0: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8004C9E4: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_8004C9E8:
    // 0x8004C9E8: lbu         $v0, 0xDD($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XDD);
    // 0x8004C9EC: lbu         $a0, 0xDC($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0XDC);
    // 0x8004C9F0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8004C9F4: sb          $v1, 0xE0($s0)
    MEM_B(0XE0, ctx->r16) = ctx->r3;
    // 0x8004C9F8: sb          $v0, 0xE1($s0)
    MEM_B(0XE1, ctx->r16) = ctx->r2;
    // 0x8004C9FC: sb          $a0, 0xE2($s0)
    MEM_B(0XE2, ctx->r16) = ctx->r4;
L_8004CA00:
    // 0x8004CA00: lbu         $v0, 0xCF($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XCF);
    // 0x8004CA04: beq         $v0, $zero, L_8004CA28
    if (ctx->r2 == 0) {
        // 0x8004CA08: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004CA28;
    }
    // 0x8004CA08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CA0C: sll         $a0, $s1, 3
    ctx->r4 = S32(ctx->r17 << 3);
    // 0x8004CA10: subu        $a0, $a0, $s1
    ctx->r4 = SUB32(ctx->r4, ctx->r17);
    // 0x8004CA14: sb          $zero, 0xCF($s0)
    MEM_B(0XCF, ctx->r16) = 0;
    // 0x8004CA18: lw          $v0, 0x7D8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7D8);
    // 0x8004CA1C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004CA20: jal         0x80015F50
    // 0x8004CA24: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80015F50(rdram, ctx);
        goto after_0;
    // 0x8004CA24: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_0:
L_8004CA28:
    // 0x8004CA28: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CA2C: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8004CA30: beq         $v0, $zero, L_8004CA6C
    if (ctx->r2 == 0) {
        // 0x8004CA34: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004CA6C;
    }
    // 0x8004CA34: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004CA38: lhu         $v0, 0xA8($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XA8);
    // 0x8004CA3C: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8004CA40: bne         $v0, $zero, L_8004CA6C
    if (ctx->r2 != 0) {
        // 0x8004CA44: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004CA6C;
    }
    // 0x8004CA44: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004CA48: lbu         $v0, 0xCE($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XCE);
    // 0x8004CA4C: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x8004CA50: beql        $v0, $zero, L_8004CA94
    if (ctx->r2 == 0) {
        // 0x8004CA54: sw          $zero, 0x0($s0)
        MEM_W(0X0, ctx->r16) = 0;
            goto L_8004CA94;
    }
    goto skip_0;
    // 0x8004CA54: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
    skip_0:
    // 0x8004CA58: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8004CA5C: jal         0x800B8A70
    // 0x8004CA60: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    func_800B8A70(rdram, ctx);
        goto after_1;
    // 0x8004CA60: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    after_1:
    // 0x8004CA64: beq         $v0, $zero, L_8004CA90
    if (ctx->r2 == 0) {
        // 0x8004CA68: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004CA90;
    }
    // 0x8004CA68: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8004CA6C:
    // 0x8004CA6C: sb          $v0, 0xCF($s0)
    MEM_B(0XCF, ctx->r16) = ctx->r2;
    // 0x8004CA70: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CA74: sll         $a0, $s1, 3
    ctx->r4 = S32(ctx->r17 << 3);
    // 0x8004CA78: subu        $a0, $a0, $s1
    ctx->r4 = SUB32(ctx->r4, ctx->r17);
    // 0x8004CA7C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004CA80: lw          $v0, 0x7D8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7D8);
    // 0x8004CA84: lw          $a1, 0x0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X0);
    // 0x8004CA88: jal         0x80015EC0
    // 0x8004CA8C: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80015EC0(rdram, ctx);
        goto after_2;
    // 0x8004CA8C: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_2:
L_8004CA90:
    // 0x8004CA90: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
L_8004CA94:
    // 0x8004CA94: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8004CA98: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8004CA9C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004CAA0: jr          $ra
    // 0x8004CAA4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8004CAA4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
