#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80057950(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80057950: addiu       $sp, $sp, -0xA0
    ctx->r29 = ADD32(ctx->r29, -0XA0);
    // 0x80057954: sw          $fp, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r30;
    // 0x80057958: addu        $fp, $a0, $zero
    ctx->r30 = ADD32(ctx->r4, 0);
    // 0x8005795C: sw          $s1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r17;
    // 0x80057960: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x80057964: lw          $a0, 0x124($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X124);
    // 0x80057968: sw          $ra, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r31;
    // 0x8005796C: sw          $s7, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r23;
    // 0x80057970: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
    // 0x80057974: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x80057978: sw          $s4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r20;
    // 0x8005797C: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x80057980: sw          $s2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r18;
    // 0x80057984: sw          $s0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r16;
    // 0x80057988: sdc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X98, ctx->r29);
    // 0x8005798C: sdc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X90, ctx->r29);
    // 0x80057990: bne         $a0, $zero, L_800579A8
    if (ctx->r4 != 0) {
        // 0x80057994: sw          $zero, 0x60($sp)
        MEM_W(0X60, ctx->r29) = 0;
            goto L_800579A8;
    }
    // 0x80057994: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    // 0x80057998: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8005799C: lw          $v0, 0x3AB0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X3AB0);
    // 0x800579A0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800579A4: sw          $v0, 0x3AB0($v1)
    MEM_W(0X3AB0, ctx->r3) = ctx->r2;
L_800579A8:
    // 0x800579A8: lw          $v1, 0xC4($fp)
    ctx->r3 = MEM_W(ctx->r30, 0XC4);
    // 0x800579AC: addiu       $v0, $zero, 0xDC
    ctx->r2 = ADD32(0, 0XDC);
    // 0x800579B0: bgtz        $v1, L_800579CC
    if (SIGNED(ctx->r3) > 0) {
        // 0x800579B4: sw          $v0, 0xD4($fp)
        MEM_W(0XD4, ctx->r30) = ctx->r2;
            goto L_800579CC;
    }
    // 0x800579B4: sw          $v0, 0xD4($fp)
    MEM_W(0XD4, ctx->r30) = ctx->r2;
    // 0x800579B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800579BC: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x800579C0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800579C4: bne         $v1, $v0, L_80057F30
    if (ctx->r3 != ctx->r2) {
        // 0x800579C8: nop
    
            goto L_80057F30;
    }
    // 0x800579C8: nop

L_800579CC:
    // 0x800579CC: lwc1        $f0, 0x5C($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, 0X5C);
    // 0x800579D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800579D4: lwc1        $f2, 0x3FD4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3FD4);
    // 0x800579D8: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800579DC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800579E0: lw          $v1, 0x118($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X118);
    // 0x800579E4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800579E8: sw          $zero, 0x50($fp)
    MEM_W(0X50, ctx->r30) = 0;
    // 0x800579EC: sw          $zero, 0x58($fp)
    MEM_W(0X58, ctx->r30) = 0;
    // 0x800579F0: bne         $v1, $v0, L_80057B18
    if (ctx->r3 != ctx->r2) {
        // 0x800579F4: swc1        $f0, 0x5C($fp)
        MEM_W(0X5C, ctx->r30) = ctx->f0.u32l;
            goto L_80057B18;
    }
    // 0x800579F4: swc1        $f0, 0x5C($fp)
    MEM_W(0X5C, ctx->r30) = ctx->f0.u32l;
    // 0x800579F8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800579FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80057A00: lw          $a0, -0x70($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X70);
    // 0x80057A04: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x80057A08: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x80057A0C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057A10: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057A14: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057A18: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x80057A1C: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x80057A20: beq         $v0, $zero, L_80057A88
    if (ctx->r2 == 0) {
        // 0x80057A24: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80057A88;
    }
    // 0x80057A24: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80057A28: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x80057A2C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80057A30: sw          $zero, 0x64($fp)
    MEM_W(0X64, ctx->r30) = 0;
    // 0x80057A34: jal         0x8009FAF4
    // 0x80057A38: sw          $zero, 0x68($fp)
    MEM_W(0X68, ctx->r30) = 0;
    func_8009FAF4(rdram, ctx);
        goto after_0;
    // 0x80057A38: sw          $zero, 0x68($fp)
    MEM_W(0X68, ctx->r30) = 0;
    after_0:
    // 0x80057A3C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80057A40: sw          $zero, 0x118($s0)
    MEM_W(0X118, ctx->r16) = 0;
    // 0x80057A44: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80057A48: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80057A4C: xori        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 ^ 0X1;
    // 0x80057A50: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80057A54: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057A58: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057A5C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057A60: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057A64: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057A68: lw          $v1, 0x64($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X64);
    // 0x80057A6C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80057A70: sw          $v1, 0x64($v0)
    MEM_W(0X64, ctx->r2) = ctx->r3;
    // 0x80057A74: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80057A78: sw          $zero, 0x70($fp)
    MEM_W(0X70, ctx->r30) = 0;
    // 0x80057A7C: sh          $zero, 0xA8($fp)
    MEM_H(0XA8, ctx->r30) = 0;
    // 0x80057A80: j           L_80057B5C
    // 0x80057A84: sw          $v0, 0x8C($fp)
    MEM_W(0X8C, ctx->r30) = ctx->r2;
        goto L_80057B5C;
    // 0x80057A84: sw          $v0, 0x8C($fp)
    MEM_W(0X8C, ctx->r30) = ctx->r2;
L_80057A88:
    // 0x80057A88: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x80057A8C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80057A90: sw          $zero, 0x64($fp)
    MEM_W(0X64, ctx->r30) = 0;
    // 0x80057A94: jal         0x8009FAF4
    // 0x80057A98: sw          $zero, 0x68($fp)
    MEM_W(0X68, ctx->r30) = 0;
    func_8009FAF4(rdram, ctx);
        goto after_1;
    // 0x80057A98: sw          $zero, 0x68($fp)
    MEM_W(0X68, ctx->r30) = 0;
    after_1:
    // 0x80057A9C: lw          $v0, 0x124($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X124);
    // 0x80057AA0: bne         $v0, $zero, L_80057AB4
    if (ctx->r2 != 0) {
        // 0x80057AA4: nop
    
            goto L_80057AB4;
    }
    // 0x80057AA4: nop

    // 0x80057AA8: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057AAC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80057AB0: sw          $v0, 0xC4($fp)
    MEM_W(0XC4, ctx->r30) = ctx->r2;
L_80057AB4:
    // 0x80057AB4: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057AB8: slti        $v0, $v0, 0x79
    ctx->r2 = SIGNED(ctx->r2) < 0X79 ? 1 : 0;
    // 0x80057ABC: bnel        $v0, $zero, L_80057B60
    if (ctx->r2 != 0) {
        // 0x80057AC0: lui         $s0, 0x8003
        ctx->r16 = S32(0X8003 << 16);
            goto L_80057B60;
    }
    goto skip_0;
    // 0x80057AC0: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    skip_0:
    // 0x80057AC4: lw          $v0, 0x8C($fp)
    ctx->r2 = MEM_W(ctx->r30, 0X8C);
    // 0x80057AC8: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x80057ACC: beq         $v0, $a1, L_80057B5C
    if (ctx->r2 == ctx->r5) {
        // 0x80057AD0: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80057B5C;
    }
    // 0x80057AD0: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80057AD4: sw          $zero, 0x118($s0)
    MEM_W(0X118, ctx->r16) = 0;
    // 0x80057AD8: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80057ADC: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80057AE0: xori        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 ^ 0X1;
    // 0x80057AE4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80057AE8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057AEC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057AF0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057AF4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057AF8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057AFC: lw          $v1, 0x64($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X64);
    // 0x80057B00: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80057B04: sw          $v1, 0x64($v0)
    MEM_W(0X64, ctx->r2) = ctx->r3;
    // 0x80057B08: sw          $zero, 0x70($fp)
    MEM_W(0X70, ctx->r30) = 0;
    // 0x80057B0C: sh          $zero, 0xA8($fp)
    MEM_H(0XA8, ctx->r30) = 0;
    // 0x80057B10: j           L_800584C8
    // 0x80057B14: sw          $a1, 0x8C($fp)
    MEM_W(0X8C, ctx->r30) = ctx->r5;
        goto L_800584C8;
    // 0x80057B14: sw          $a1, 0x8C($fp)
    MEM_W(0X8C, ctx->r30) = ctx->r5;
L_80057B18:
    // 0x80057B18: bne         $a0, $zero, L_80057B34
    if (ctx->r4 != 0) {
        // 0x80057B1C: nop
    
            goto L_80057B34;
    }
    // 0x80057B1C: nop

    // 0x80057B20: beq         $v1, $zero, L_80057B34
    if (ctx->r3 == 0) {
        // 0x80057B24: nop
    
            goto L_80057B34;
    }
    // 0x80057B24: nop

    // 0x80057B28: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057B2C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80057B30: sw          $v0, 0xC4($fp)
    MEM_W(0XC4, ctx->r30) = ctx->r2;
L_80057B34:
    // 0x80057B34: lw          $v1, 0xC4($fp)
    ctx->r3 = MEM_W(ctx->r30, 0XC4);
    // 0x80057B38: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80057B3C: bne         $v1, $v0, L_80057B60
    if (ctx->r3 != ctx->r2) {
        // 0x80057B40: lui         $s0, 0x8003
        ctx->r16 = S32(0X8003 << 16);
            goto L_80057B60;
    }
    // 0x80057B40: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80057B44: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80057B48: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80057B4C: addu        $a1, $fp, $zero
    ctx->r5 = ADD32(ctx->r30, 0);
    // 0x80057B50: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80057B54: jal         0x800503E8
    // 0x80057B58: addiu       $a3, $zero, 0x822
    ctx->r7 = ADD32(0, 0X822);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x80057B58: addiu       $a3, $zero, 0x822
    ctx->r7 = ADD32(0, 0X822);
    after_2:
L_80057B5C:
    // 0x80057B5C: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
L_80057B60:
    // 0x80057B60: lui         $s6, 0xDE00
    ctx->r22 = S32(0XDE00 << 16);
    // 0x80057B64: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80057B68: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x80057B6C: addiu       $v0, $v0, -0x2C68
    ctx->r2 = ADD32(ctx->r2, -0X2C68);
    // 0x80057B70: addu        $v1, $t0, $zero
    ctx->r3 = ADD32(ctx->r8, 0);
    // 0x80057B74: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80057B78: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80057B7C: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80057B80: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80057B84: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x80057B88: lw          $a1, 0xC4($fp)
    ctx->r5 = MEM_W(ctx->r30, 0XC4);
    // 0x80057B8C: andi        $v0, $a1, 0x7
    ctx->r2 = ctx->r5 & 0X7;
    // 0x80057B90: mult        $v0, $v0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80057B94: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057B98: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80057B9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057BA0: lwc1        $f22, 0x3FD8($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X3FD8);
    // 0x80057BA4: mflo        $v0
    ctx->r2 = lo;
    // 0x80057BA8: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80057BAC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80057BB0: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x80057BB4: addiu       $v0, $a1, 0xC8
    ctx->r2 = ADD32(ctx->r5, 0XC8);
    // 0x80057BB8: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80057BBC: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80057BC0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80057BC4: addiu       $a1, $a1, 0xBE
    ctx->r5 = ADD32(ctx->r5, 0XBE);
    // 0x80057BC8: andi        $a1, $a1, 0xFF
    ctx->r5 = ctx->r5 & 0XFF;
    // 0x80057BCC: ori         $a1, $a1, 0xFF00
    ctx->r5 = ctx->r5 | 0XFF00;
    // 0x80057BD0: or          $v1, $v1, $a1
    ctx->r3 = ctx->r3 | ctx->r5;
    // 0x80057BD4: sw          $v1, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r3;
    // 0x80057BD8: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80057BDC: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80057BE0: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057BE4: lui         $s7, 0xD838
    ctx->r23 = S32(0XD838 << 16);
    // 0x80057BE8: mult        $v0, $v0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80057BEC: ori         $s7, $s7, 0x2
    ctx->r23 = ctx->r23 | 0X2;
    // 0x80057BF0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057BF4: lwc1        $f2, 0x3FDC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3FDC);
    // 0x80057BF8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057BFC: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80057C00: mflo        $v1
    ctx->r3 = lo;
    // 0x80057C04: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057C08: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x80057C0C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80057C10: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80057C14: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80057C18: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80057C1C: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057C20: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x80057C24: jal         0x80096D20
    // 0x80057C28: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80096D20(rdram, ctx);
        goto after_3;
    // 0x80057C28: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_3:
    // 0x80057C2C: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057C30: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x80057C34: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x80057C38: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80057C3C: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80057C40: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80057C44: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80057C48: jal         0x8002CEF0
    // 0x80057C4C: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_4;
    // 0x80057C4C: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_4:
    // 0x80057C50: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057C54: lui         $s4, 0xDA38
    ctx->r20 = S32(0XDA38 << 16);
    // 0x80057C58: lui         $s3, 0x401
    ctx->r19 = S32(0X401 << 16);
    // 0x80057C5C: addiu       $s3, $s3, -0x61D0
    ctx->r19 = ADD32(ctx->r19, -0X61D0);
    // 0x80057C60: addiu       $s5, $zero, 0x40
    ctx->r21 = ADD32(0, 0X40);
    // 0x80057C64: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x80057C68: lw          $t1, 0x5228($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X5228);
    // 0x80057C6C: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80057C70: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057C74: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80057C78: lw          $v1, 0x5224($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5224);
    // 0x80057C7C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057C80: lwc1        $f2, 0x3FE0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3FE0);
    // 0x80057C84: addu        $t2, $t0, $zero
    ctx->r10 = ADD32(ctx->r8, 0);
    // 0x80057C88: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80057C8C: sll         $v0, $t1, 6
    ctx->r2 = S32(ctx->r9 << 6);
    // 0x80057C90: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80057C94: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80057C98: sw          $v1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r3;
    // 0x80057C9C: addiu       $v1, $t0, 0x8
    ctx->r3 = ADD32(ctx->r8, 0X8);
    // 0x80057CA0: sw          $s4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r20;
    // 0x80057CA4: sw          $s6, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r22;
    // 0x80057CA8: sw          $s3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r19;
    // 0x80057CAC: sw          $s7, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r23;
    // 0x80057CB0: sw          $s5, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r21;
    // 0x80057CB4: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80057CB8: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80057CBC: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057CC0: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x80057CC4: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057CC8: addiu       $t0, $t0, 0x10
    ctx->r8 = ADD32(ctx->r8, 0X10);
    // 0x80057CCC: mult        $v0, $v0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80057CD0: sw          $t1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r9;
    // 0x80057CD4: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80057CD8: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057CDC: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x80057CE0: mflo        $v1
    ctx->r3 = lo;
    // 0x80057CE4: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x80057CE8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80057CEC: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80057CF0: jal         0x80096D20
    // 0x80057CF4: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80096D20(rdram, ctx);
        goto after_5;
    // 0x80057CF4: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x80057CF8: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057CFC: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80057D00: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80057D04: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80057D08: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80057D0C: jal         0x8002CEF0
    // 0x80057D10: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_6;
    // 0x80057D10: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_6:
    // 0x80057D14: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057D18: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x80057D1C: lw          $t1, 0x5228($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X5228);
    // 0x80057D20: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80057D24: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057D28: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80057D2C: lw          $v1, 0x5224($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5224);
    // 0x80057D30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057D34: lwc1        $f2, 0x3FE4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3FE4);
    // 0x80057D38: addu        $t2, $t0, $zero
    ctx->r10 = ADD32(ctx->r8, 0);
    // 0x80057D3C: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80057D40: sll         $v0, $t1, 6
    ctx->r2 = S32(ctx->r9 << 6);
    // 0x80057D44: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80057D48: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80057D4C: sw          $v1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r3;
    // 0x80057D50: addiu       $v1, $t0, 0x8
    ctx->r3 = ADD32(ctx->r8, 0X8);
    // 0x80057D54: sw          $s4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r20;
    // 0x80057D58: sw          $s6, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r22;
    // 0x80057D5C: sw          $s3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r19;
    // 0x80057D60: sw          $s7, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r23;
    // 0x80057D64: sw          $s5, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r21;
    // 0x80057D68: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80057D6C: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80057D70: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057D74: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x80057D78: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057D7C: addiu       $t0, $t0, 0x10
    ctx->r8 = ADD32(ctx->r8, 0X10);
    // 0x80057D80: mult        $v0, $v0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80057D84: sw          $t1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r9;
    // 0x80057D88: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80057D8C: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057D90: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x80057D94: mflo        $v1
    ctx->r3 = lo;
    // 0x80057D98: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x80057D9C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80057DA0: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80057DA4: jal         0x80096D20
    // 0x80057DA8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80096D20(rdram, ctx);
        goto after_7;
    // 0x80057DA8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_7:
    // 0x80057DAC: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057DB0: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80057DB4: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80057DB8: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80057DBC: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80057DC0: jal         0x8002CEF0
    // 0x80057DC4: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_8;
    // 0x80057DC4: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_8:
    // 0x80057DC8: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057DCC: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x80057DD0: lw          $t1, 0x5228($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X5228);
    // 0x80057DD4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80057DD8: lw          $v1, 0x5224($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5224);
    // 0x80057DDC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057DE0: lwc1        $f2, 0x3FE8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3FE8);
    // 0x80057DE4: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80057DE8: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x80057DEC: addu        $t2, $t0, $zero
    ctx->r10 = ADD32(ctx->r8, 0);
    // 0x80057DF0: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80057DF4: sll         $v0, $t1, 6
    ctx->r2 = S32(ctx->r9 << 6);
    // 0x80057DF8: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80057DFC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80057E00: sw          $v1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r3;
    // 0x80057E04: addiu       $v1, $t0, 0x8
    ctx->r3 = ADD32(ctx->r8, 0X8);
    // 0x80057E08: sw          $s4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r20;
    // 0x80057E0C: sw          $s6, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r22;
    // 0x80057E10: sw          $s3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r19;
    // 0x80057E14: sw          $s7, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r23;
    // 0x80057E18: sw          $s5, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r21;
    // 0x80057E1C: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80057E20: sw          $a1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r5;
    // 0x80057E24: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057E28: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x80057E2C: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057E30: addiu       $t0, $t0, 0x10
    ctx->r8 = ADD32(ctx->r8, 0X10);
    // 0x80057E34: mult        $v0, $v0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80057E38: sw          $t1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r9;
    // 0x80057E3C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80057E40: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80057E44: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x80057E48: mflo        $v1
    ctx->r3 = lo;
    // 0x80057E4C: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x80057E50: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80057E54: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80057E58: jal         0x80096D20
    // 0x80057E5C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80096D20(rdram, ctx);
        goto after_9;
    // 0x80057E5C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_9:
    // 0x80057E60: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80057E64: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80057E68: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80057E6C: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80057E70: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80057E74: jal         0x8002CEF0
    // 0x80057E78: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_10;
    // 0x80057E78: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_10:
    // 0x80057E7C: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x80057E80: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x80057E84: lui         $t1, 0xC811
    ctx->r9 = S32(0XC811 << 16);
    // 0x80057E88: ori         $t1, $t1, 0x2078
    ctx->r9 = ctx->r9 | 0X2078;
    // 0x80057E8C: lui         $t0, 0xFC12
    ctx->r8 = S32(0XFC12 << 16);
    // 0x80057E90: ori         $t0, $t0, 0x1804
    ctx->r8 = ctx->r8 | 0X1804;
    // 0x80057E94: lui         $a3, 0xFF13
    ctx->r7 = S32(0XFF13 << 16);
    // 0x80057E98: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
    // 0x80057E9C: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80057EA0: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80057EA4: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80057EA8: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x80057EAC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80057EB0: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x80057EB4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80057EB8: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80057EBC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057EC0: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80057EC4: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80057EC8: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x80057ECC: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x80057ED0: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x80057ED4: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80057ED8: sw          $s4, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r20;
    // 0x80057EDC: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80057EE0: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80057EE4: sw          $s3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r19;
    // 0x80057EE8: sw          $s7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r23;
    // 0x80057EEC: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x80057EF0: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x80057EF4: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x80057EF8: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80057EFC: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x80057F00: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x80057F04: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80057F08: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80057F0C: sw          $t2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r10;
    // 0x80057F10: sw          $t1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r9;
    // 0x80057F14: sw          $t0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r8;
    // 0x80057F18: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x80057F1C: lw          $v0, 0xC4($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC4);
    // 0x80057F20: addiu       $v1, $v1, 0x28
    ctx->r3 = ADD32(ctx->r3, 0X28);
    // 0x80057F24: slti        $v0, $v0, 0x3
    ctx->r2 = SIGNED(ctx->r2) < 0X3 ? 1 : 0;
    // 0x80057F28: beq         $v0, $zero, L_800584C8
    if (ctx->r2 == 0) {
        // 0x80057F2C: sw          $v1, 0x5F30($s0)
        MEM_W(0X5F30, ctx->r16) = ctx->r3;
            goto L_800584C8;
    }
    // 0x80057F2C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
L_80057F30:
    // 0x80057F30: lw          $v0, 0xC8($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC8);
    // 0x80057F34: slti        $v0, $v0, 0x190
    ctx->r2 = SIGNED(ctx->r2) < 0X190 ? 1 : 0;
    // 0x80057F38: bne         $v0, $zero, L_80057FB8
    if (ctx->r2 != 0) {
        // 0x80057F3C: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80057FB8;
    }
    // 0x80057F3C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80057F40: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80057F44: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80057F48: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80057F4C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057F50: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057F54: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057F58: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057F5C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057F60: lw          $a0, 0x5C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5C);
    // 0x80057F64: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x80057F68: beq         $a0, $v0, L_80057FB8
    if (ctx->r4 == ctx->r2) {
        // 0x80057F6C: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_80057FB8;
    }
    // 0x80057F6C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80057F70: addiu       $v1, $v1, -0x2DBC
    ctx->r3 = ADD32(ctx->r3, -0X2DBC);
    // 0x80057F74: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x80057F78: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057F7C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80057F80: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057F84: lw          $v1, 0x4($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X4);
    // 0x80057F88: beq         $v1, $zero, L_80057FB8
    if (ctx->r3 == 0) {
        // 0x80057F8C: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_80057FB8;
    }
    // 0x80057F8C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80057F90: lw          $v0, 0x3D50($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X3D50);
    // 0x80057F94: addiu       $a0, $a0, 0x3D50
    ctx->r4 = ADD32(ctx->r4, 0X3D50);
    // 0x80057F98: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x80057F9C: lw          $a1, 0xC8($fp)
    ctx->r5 = MEM_W(ctx->r30, 0XC8);
    // 0x80057FA0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80057FA4: addiu       $a1, $a1, -0x190
    ctx->r5 = ADD32(ctx->r5, -0X190);
    // 0x80057FA8: jal         0x80052560
    // 0x80057FAC: sra         $a1, $a1, 3
    ctx->r5 = S32(SIGNED(ctx->r5) >> 3);
    func_80052560(rdram, ctx);
        goto after_11;
    // 0x80057FAC: sra         $a1, $a1, 3
    ctx->r5 = S32(SIGNED(ctx->r5) >> 3);
    after_11:
    // 0x80057FB0: j           L_800584C8
    // 0x80057FB4: nop

        goto L_800584C8;
    // 0x80057FB4: nop

L_80057FB8:
    // 0x80057FB8: lwc1        $f0, 0x5C($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, 0X5C);
    // 0x80057FBC: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80057FC0: mfc1        $s0, $f6
    ctx->r16 = (int32_t)ctx->f6.u32l;
    // 0x80057FC4: slti        $v0, $s0, 0xB
    ctx->r2 = SIGNED(ctx->r16) < 0XB ? 1 : 0;
    // 0x80057FC8: bne         $v0, $zero, L_80057FD8
    if (ctx->r2 != 0) {
        // 0x80057FCC: nop
    
            goto L_80057FD8;
    }
    // 0x80057FCC: nop

    // 0x80057FD0: j           L_80057FE0
    // 0x80057FD4: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
        goto L_80057FE0;
    // 0x80057FD4: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
L_80057FD8:
    // 0x80057FD8: bltzl       $s0, L_80057FE0
    if (SIGNED(ctx->r16) < 0) {
        // 0x80057FDC: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_80057FE0;
    }
    goto skip_1;
    // 0x80057FDC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    skip_1:
L_80057FE0:
    // 0x80057FE0: lw          $v0, 0x8C($fp)
    ctx->r2 = MEM_W(ctx->r30, 0X8C);
    // 0x80057FE4: addiu       $v1, $v0, -0x2
    ctx->r3 = ADD32(ctx->r2, -0X2);
    // 0x80057FE8: sltiu       $v0, $v1, 0x9
    ctx->r2 = ctx->r3 < 0X9 ? 1 : 0;
    // 0x80057FEC: beq         $v0, $zero, L_80058204
    if (ctx->r2 == 0) {
        // 0x80057FF0: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_80058204;
    }
    // 0x80057FF0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80057FF4: addiu       $v0, $v0, 0x3FF0
    ctx->r2 = ADD32(ctx->r2, 0X3FF0);
    // 0x80057FF8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80057FFC: addu        $v1, $v1, $v0
    gpr jr_addend_80058004 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80058000: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80058004: jr          $v0
    // 0x80058008: nop

    switch (jr_addend_80058004 >> 2) {
        case 0: goto L_8005800C; break;
        case 1: goto L_8005809C; break;
        case 2: goto L_800580D8; break;
        case 3: goto L_8005810C; break;
        case 4: goto L_80058130; break;
        case 5: goto L_80058154; break;
        case 6: goto L_800581BC; break;
        case 7: goto L_800581D0; break;
        case 8: goto L_800581E4; break;
        default: switch_error(__func__, 0x80058004, 0x80043FF0);
    }
    // 0x80058008: nop

L_8005800C:
    // 0x8005800C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80058010: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80058014: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80058018: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x8005801C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058020: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058024: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058028: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005802C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058030: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80058034: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058038: c.le.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl <= ctx->f20.fl;
    // 0x8005803C: nop

    // 0x80058040: bc1f        L_80058064
    if (!c1cs) {
        // 0x80058044: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_80058064;
    }
    // 0x80058044: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80058048: addiu       $a0, $a0, 0x3D10
    ctx->r4 = ADD32(ctx->r4, 0X3D10);
    // 0x8005804C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80058050: lw          $a1, 0x3AB0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X3AB0);
    // 0x80058054: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80058058: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x8005805C: j           L_800581FC
    // 0x80058060: sw          $t3, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r11;
        goto L_800581FC;
    // 0x80058060: sw          $t3, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r11;
L_80058064:
    // 0x80058064: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80058068: lwc1        $f0, 0xAC($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, 0XAC);
    // 0x8005806C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80058070: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80058074: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x80058078: jal         0x80052560
    // 0x8005807C: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    func_80052560(rdram, ctx);
        goto after_12;
    // 0x8005807C: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    after_12:
    // 0x80058080: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80058084: addiu       $a0, $a0, 0x3C50
    ctx->r4 = ADD32(ctx->r4, 0X3C50);
    // 0x80058088: lbu         $a1, 0xB1($fp)
    ctx->r5 = MEM_BU(ctx->r30, 0XB1);
    // 0x8005808C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80058090: addiu       $a1, $a1, 0xA
    ctx->r5 = ADD32(ctx->r5, 0XA);
    // 0x80058094: j           L_800581FC
    // 0x80058098: subu        $a1, $a1, $s0
    ctx->r5 = SUB32(ctx->r5, ctx->r16);
        goto L_800581FC;
    // 0x80058098: subu        $a1, $a1, $s0
    ctx->r5 = SUB32(ctx->r5, ctx->r16);
L_8005809C:
    // 0x8005809C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800580A0: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800580A4: lwc1        $f0, 0xAC($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, 0XAC);
    // 0x800580A8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800580AC: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800580B0: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800580B4: jal         0x80052560
    // 0x800580B8: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    func_80052560(rdram, ctx);
        goto after_13;
    // 0x800580B8: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    after_13:
    // 0x800580BC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800580C0: addiu       $a0, $a0, 0x3C50
    ctx->r4 = ADD32(ctx->r4, 0X3C50);
    // 0x800580C4: lbu         $a1, 0xB1($fp)
    ctx->r5 = MEM_BU(ctx->r30, 0XB1);
    // 0x800580C8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800580CC: addiu       $a1, $a1, 0xA
    ctx->r5 = ADD32(ctx->r5, 0XA);
    // 0x800580D0: j           L_800581FC
    // 0x800580D4: subu        $a1, $a1, $s0
    ctx->r5 = SUB32(ctx->r5, ctx->r16);
        goto L_800581FC;
    // 0x800580D4: subu        $a1, $a1, $s0
    ctx->r5 = SUB32(ctx->r5, ctx->r16);
L_800580D8:
    // 0x800580D8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800580DC: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800580E0: lwc1        $f0, 0xAC($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, 0XAC);
    // 0x800580E4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800580E8: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800580EC: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800580F0: jal         0x80052560
    // 0x800580F4: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    func_80052560(rdram, ctx);
        goto after_14;
    // 0x800580F4: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    after_14:
    // 0x800580F8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800580FC: lbu         $a1, 0xB1($fp)
    ctx->r5 = MEM_BU(ctx->r30, 0XB1);
    // 0x80058100: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80058104: j           L_800581FC
    // 0x80058108: addiu       $a0, $a0, 0x3C50
    ctx->r4 = ADD32(ctx->r4, 0X3C50);
        goto L_800581FC;
    // 0x80058108: addiu       $a0, $a0, 0x3C50
    ctx->r4 = ADD32(ctx->r4, 0X3C50);
L_8005810C:
    // 0x8005810C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80058110: addiu       $a0, $a0, 0x3BF0
    ctx->r4 = ADD32(ctx->r4, 0X3BF0);
    // 0x80058114: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80058118: jal         0x80052560
    // 0x8005811C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80052560(rdram, ctx);
        goto after_15;
    // 0x8005811C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_15:
    // 0x80058120: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058124: lwc1        $f0, 0x4014($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4014);
    // 0x80058128: j           L_80058204
    // 0x8005812C: swc1        $f0, 0xBC($fp)
    MEM_W(0XBC, ctx->r30) = ctx->f0.u32l;
        goto L_80058204;
    // 0x8005812C: swc1        $f0, 0xBC($fp)
    MEM_W(0XBC, ctx->r30) = ctx->f0.u32l;
L_80058130:
    // 0x80058130: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80058134: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80058138: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    // 0x8005813C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80058140: jal         0x80052560
    // 0x80058144: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    func_80052560(rdram, ctx);
        goto after_16;
    // 0x80058144: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    after_16:
    // 0x80058148: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005814C: j           L_800581EC
    // 0x80058150: addiu       $a0, $a0, 0x3BF0
    ctx->r4 = ADD32(ctx->r4, 0X3BF0);
        goto L_800581EC;
    // 0x80058150: addiu       $a0, $a0, 0x3BF0
    ctx->r4 = ADD32(ctx->r4, 0X3BF0);
L_80058154:
    // 0x80058154: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80058158: lwc1        $f2, 0x5C($fp)
    ctx->f2.u32l = MEM_W(ctx->r30, 0X5C);
    // 0x8005815C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80058160: nop

    // 0x80058164: bc1tl       L_8005816C
    if (c1cs) {
        // 0x80058168: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8005816C;
    }
    goto skip_2;
    // 0x80058168: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_2:
L_8005816C:
    // 0x8005816C: sqrt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = sqrtf(ctx->f0.fl);
    // 0x80058170: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x80058174: nop

    // 0x80058178: bc1t        L_8005818C
    if (c1cs) {
        // 0x8005817C: nop
    
            goto L_8005818C;
    }
    // 0x8005817C: nop

    // 0x80058180: jal         0x800295A0
    // 0x80058184: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_17;
    // 0x80058184: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_17:
    // 0x80058188: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8005818C:
    // 0x8005818C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058190: lwc1        $f0, 0x4018($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4018);
    // 0x80058194: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80058198: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005819C: lwc1        $f2, 0x401C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X401C);
    // 0x800581A0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800581A4: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800581A8: lui         $a2, 0xC000
    ctx->r6 = S32(0XC000 << 16);
    // 0x800581AC: trunc.w.s   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800581B0: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800581B4: j           L_800581FC
    // 0x800581B8: addiu       $a0, $a0, 0x3CD0
    ctx->r4 = ADD32(ctx->r4, 0X3CD0);
        goto L_800581FC;
    // 0x800581B8: addiu       $a0, $a0, 0x3CD0
    ctx->r4 = ADD32(ctx->r4, 0X3CD0);
L_800581BC:
    // 0x800581BC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800581C0: addiu       $a0, $a0, 0x3CD0
    ctx->r4 = ADD32(ctx->r4, 0X3CD0);
    // 0x800581C4: lui         $a2, 0xC000
    ctx->r6 = S32(0XC000 << 16);
    // 0x800581C8: j           L_800581FC
    // 0x800581CC: addiu       $a1, $zero, 0x20
    ctx->r5 = ADD32(0, 0X20);
        goto L_800581FC;
    // 0x800581CC: addiu       $a1, $zero, 0x20
    ctx->r5 = ADD32(0, 0X20);
L_800581D0:
    // 0x800581D0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800581D4: addiu       $a0, $a0, 0x3CD0
    ctx->r4 = ADD32(ctx->r4, 0X3CD0);
    // 0x800581D8: addiu       $a1, $zero, 0x20
    ctx->r5 = ADD32(0, 0X20);
    // 0x800581DC: j           L_800581FC
    // 0x800581E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
        goto L_800581FC;
    // 0x800581E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_800581E4:
    // 0x800581E4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800581E8: addiu       $a0, $a0, 0x3D30
    ctx->r4 = ADD32(ctx->r4, 0X3D30);
L_800581EC:
    // 0x800581EC: lwc1        $f0, 0xBC($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, 0XBC);
    // 0x800581F0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800581F4: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800581F8: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
L_800581FC:
    // 0x800581FC: jal         0x80052560
    // 0x80058200: nop

    func_80052560(rdram, ctx);
        goto after_18;
    // 0x80058200: nop

    after_18:
L_80058204:
    // 0x80058204: lw          $v1, 0x8C($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X8C);
    // 0x80058208: addiu       $v0, $v1, -0x7
    ctx->r2 = ADD32(ctx->r3, -0X7);
    // 0x8005820C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80058210: bne         $v0, $zero, L_80058440
    if (ctx->r2 != 0) {
        // 0x80058214: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80058440;
    }
    // 0x80058214: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80058218: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8005821C: beq         $v1, $v0, L_80058440
    if (ctx->r3 == ctx->r2) {
        // 0x80058220: addiu       $v0, $zero, 0x9
        ctx->r2 = ADD32(0, 0X9);
            goto L_80058440;
    }
    // 0x80058220: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80058224: beq         $v1, $v0, L_80058440
    if (ctx->r3 == ctx->r2) {
        // 0x80058228: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80058440;
    }
    // 0x80058228: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005822C: addiu       $s2, $v0, -0x6D40
    ctx->r18 = ADD32(ctx->r2, -0X6D40);
    // 0x80058230: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80058234: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80058238: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005823C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058240: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058244: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058248: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005824C: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x80058250: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058254: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x80058258: nop

    // 0x8005825C: bc1f        L_80058448
    if (!c1cs) {
        // 0x80058260: addiu       $a0, $a0, -0x6D40
        ctx->r4 = ADD32(ctx->r4, -0X6D40);
            goto L_80058448;
    }
    // 0x80058260: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80058264: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058268: lwc1        $f0, 0x4020($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4020);
    // 0x8005826C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058270: lwc1        $f2, 0x4024($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4024);
    // 0x80058274: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058278: lwc1        $f4, 0x4028($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4028);
    // 0x8005827C: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80058280: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x80058284: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x80058288: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    // 0x8005828C: lw          $a1, 0x9C($fp)
    ctx->r5 = MEM_W(ctx->r30, 0X9C);
    // 0x80058290: lw          $a2, 0xA0($fp)
    ctx->r6 = MEM_W(ctx->r30, 0XA0);
    // 0x80058294: lw          $a3, 0xA4($fp)
    ctx->r7 = MEM_W(ctx->r30, 0XA4);
    // 0x80058298: jal         0x80096D20
    // 0x8005829C: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    func_80096D20(rdram, ctx);
        goto after_19;
    // 0x8005829C: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    after_19:
    // 0x800582A0: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800582A4: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800582A8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800582AC: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x800582B0: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x800582B4: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x800582B8: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x800582BC: jal         0x8002CEF0
    // 0x800582C0: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_20;
    // 0x800582C0: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_20:
    // 0x800582C4: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800582C8: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800582CC: addu        $t3, $zero, $zero
    ctx->r11 = ADD32(0, 0);
    // 0x800582D0: lw          $a2, 0x5F30($a3)
    ctx->r6 = MEM_W(ctx->r7, 0X5F30);
    // 0x800582D4: lw          $a0, 0x5228($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5228);
    // 0x800582D8: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800582DC: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800582E0: sll         $v1, $a0, 6
    ctx->r3 = S32(ctx->r4 << 6);
    // 0x800582E4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800582E8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800582EC: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x800582F0: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x800582F4: sw          $a0, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r4;
    // 0x800582F8: lui         $a0, 0xDE00
    ctx->r4 = S32(0XDE00 << 16);
    // 0x800582FC: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x80058300: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058304: addiu       $v1, $a2, 0x8
    ctx->r3 = ADD32(ctx->r6, 0X8);
    // 0x80058308: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x8005830C: lui         $v0, 0x400
    ctx->r2 = S32(0X400 << 16);
    // 0x80058310: addiu       $v0, $v0, 0x4230
    ctx->r2 = ADD32(ctx->r2, 0X4230);
    // 0x80058314: sw          $v1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r3;
    // 0x80058318: sw          $a0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r4;
    // 0x8005831C: beq         $t3, $zero, L_80058334
    if (ctx->r11 == 0) {
        // 0x80058320: sw          $v0, 0x4($a2)
        MEM_W(0X4, ctx->r6) = ctx->r2;
            goto L_80058334;
    }
    // 0x80058320: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80058324: addiu       $v0, $a2, 0x10
    ctx->r2 = ADD32(ctx->r6, 0X10);
    // 0x80058328: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x8005832C: sw          $a0, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r4;
    // 0x80058330: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
L_80058334:
    // 0x80058334: lui         $a0, 0xD838
    ctx->r4 = S32(0XD838 << 16);
    // 0x80058338: lw          $v0, 0x5F30($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X5F30);
    // 0x8005833C: ori         $a0, $a0, 0x2
    ctx->r4 = ctx->r4 | 0X2;
    // 0x80058340: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80058344: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80058348: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x8005834C: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80058350: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80058354: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80058358: lw          $t3, 0x60($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X60);
    // 0x8005835C: bne         $t3, $zero, L_80058408
    if (ctx->r11 != 0) {
        // 0x80058360: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80058408;
    }
    // 0x80058360: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80058364: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80058368: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8005836C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058370: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058374: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058378: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005837C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058380: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x80058384: lw          $v1, 0x5C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5C);
    // 0x80058388: addiu       $a1, $a0, -0x2DBC
    ctx->r5 = ADD32(ctx->r4, -0X2DBC);
    // 0x8005838C: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80058390: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058394: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80058398: addu        $v1, $v0, $a1
    ctx->r3 = ADD32(ctx->r2, ctx->r5);
    // 0x8005839C: lw          $a0, 0x4($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X4);
    // 0x800583A0: beq         $a0, $zero, L_800583C0
    if (ctx->r4 == 0) {
        // 0x800583A4: nop
    
            goto L_800583C0;
    }
    // 0x800583A4: nop

    // 0x800583A8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800583AC: lw          $v1, 0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X8);
    // 0x800583B0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800583B4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800583B8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800583BC: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
L_800583C0:
    // 0x800583C0: lbu         $v0, 0xF4($fp)
    ctx->r2 = MEM_BU(ctx->r30, 0XF4);
    // 0x800583C4: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800583C8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800583CC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800583D0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800583D4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800583D8: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x800583DC: lw          $a0, 0x5C($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X5C);
    // 0x800583E0: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800583E4: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x800583E8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800583EC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800583F0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800583F4: lw          $a1, 0x54($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X54);
    // 0x800583F8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800583FC: jal         0x80052560
    // 0x80058400: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
    func_80052560(rdram, ctx);
        goto after_21;
    // 0x80058400: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
    after_21:
    // 0x80058404: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_80058408:
    // 0x80058408: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x8005840C: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80058410: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058414: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058418: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005841C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058420: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058424: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80058428: lw          $v1, 0x5C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5C);
    // 0x8005842C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x80058430: bne         $v1, $v0, L_800584C8
    if (ctx->r3 != ctx->r2) {
        // 0x80058434: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_800584C8;
    }
    // 0x80058434: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80058438: j           L_800584A4
    // 0x8005843C: nop

        goto L_800584A4;
    // 0x8005843C: nop

L_80058440:
    // 0x80058440: lbu         $v1, 0xF4($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0XF4);
    // 0x80058444: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
L_80058448:
    // 0x80058448: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005844C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058450: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058454: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058458: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005845C: addu        $a1, $v0, $a0
    ctx->r5 = ADD32(ctx->r2, ctx->r4);
    // 0x80058460: lw          $v1, 0x5C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5C);
    // 0x80058464: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x80058468: bne         $v1, $v0, L_800584C8
    if (ctx->r3 != ctx->r2) {
        // 0x8005846C: nop
    
            goto L_800584C8;
    }
    // 0x8005846C: nop

    // 0x80058470: lw          $a0, 0x8C($fp)
    ctx->r4 = MEM_W(ctx->r30, 0X8C);
    // 0x80058474: beq         $a0, $v1, L_800584C8
    if (ctx->r4 == ctx->r3) {
        // 0x80058478: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800584C8;
    }
    // 0x80058478: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8005847C: beq         $a0, $v0, L_800584C8
    if (ctx->r4 == ctx->r2) {
        // 0x80058480: addiu       $v0, $zero, 0x9
        ctx->r2 = ADD32(0, 0X9);
            goto L_800584C8;
    }
    // 0x80058480: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80058484: beq         $a0, $v0, L_800584C8
    if (ctx->r4 == ctx->r2) {
        // 0x80058488: nop
    
            goto L_800584C8;
    }
    // 0x80058488: nop

    // 0x8005848C: lwc1        $f2, 0x18($a1)
    ctx->f2.u32l = MEM_W(ctx->r5, 0X18);
    // 0x80058490: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80058494: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80058498: nop

    // 0x8005849C: bc1f        L_800584C8
    if (!c1cs) {
        // 0x800584A0: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_800584C8;
    }
    // 0x800584A0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_800584A4:
    // 0x800584A4: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800584A8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800584AC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800584B0: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800584B4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800584B8: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800584BC: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x800584C0: addiu       $v0, $v0, -0x7160
    ctx->r2 = ADD32(ctx->r2, -0X7160);
    // 0x800584C4: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800584C8:
    // 0x800584C8: lw          $ra, 0x8C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X8C);
    // 0x800584CC: lw          $fp, 0x88($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X88);
    // 0x800584D0: lw          $s7, 0x84($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X84);
    // 0x800584D4: lw          $s6, 0x80($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X80);
    // 0x800584D8: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x800584DC: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x800584E0: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x800584E4: lw          $s2, 0x70($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X70);
    // 0x800584E8: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
    // 0x800584EC: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x800584F0: ldc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X98);
    // 0x800584F4: ldc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X90);
    // 0x800584F8: jr          $ra
    // 0x800584FC: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
    return;
    // 0x800584FC: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
;}
