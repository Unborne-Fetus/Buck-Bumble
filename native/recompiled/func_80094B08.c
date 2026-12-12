#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80094B08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80094B08: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80094B0C: lw          $v0, 0x7350($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7350);
    // 0x80094B10: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80094B14: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80094B18: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80094B1C: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x80094B20: bnel        $v0, $zero, L_80094B48
    if (ctx->r2 != 0) {
        // 0x80094B24: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_80094B48;
    }
    goto skip_0;
    // 0x80094B24: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    skip_0:
    // 0x80094B28: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80094B2C: sw          $v0, 0x7350($v1)
    MEM_W(0X7350, ctx->r3) = ctx->r2;
    // 0x80094B30: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80094B34: sw          $zero, 0x5100($v0)
    MEM_W(0X5100, ctx->r2) = 0;
    // 0x80094B38: addiu       $v0, $v0, 0x5100
    ctx->r2 = ADD32(ctx->r2, 0X5100);
    // 0x80094B3C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80094B40: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80094B44: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
L_80094B48:
    // 0x80094B48: lw          $v0, 0x7354($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7354);
    // 0x80094B4C: bne         $v0, $zero, L_80094B74
    if (ctx->r2 != 0) {
        // 0x80094B50: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094B74;
    }
    // 0x80094B50: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094B54: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80094B58: sw          $v0, 0x7354($v1)
    MEM_W(0X7354, ctx->r3) = ctx->r2;
    // 0x80094B5C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80094B60: sw          $zero, 0x5110($v0)
    MEM_W(0X5110, ctx->r2) = 0;
    // 0x80094B64: addiu       $v0, $v0, 0x5110
    ctx->r2 = ADD32(ctx->r2, 0X5110);
    // 0x80094B68: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80094B6C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80094B70: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094B74:
    // 0x80094B74: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094B78: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094B7C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094B80: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80094B84: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094B88: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094B8C: bne         $v0, $v1, L_80094BC4
    if (ctx->r2 != ctx->r3) {
        // 0x80094B90: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094BC4;
    }
    // 0x80094B90: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094B94: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094B98: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094B9C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094BA0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094BA4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094BA8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094BAC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80094BB0: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80094BB4: bltz        $v0, L_80094BD4
    if (SIGNED(ctx->r2) < 0) {
        // 0x80094BB8: nop
    
            goto L_80094BD4;
    }
    // 0x80094BB8: nop

    // 0x80094BBC: j           L_80094BE0
    // 0x80094BC0: nop

        goto L_80094BE0;
    // 0x80094BC0: nop

L_80094BC4:
    // 0x80094BC4: mtc1        $a0, $f2
    ctx->f2.u32l = ctx->r4;
    // 0x80094BC8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80094BCC: bgez        $a0, L_80094BE0
    if (SIGNED(ctx->r4) >= 0) {
        // 0x80094BD0: nop
    
            goto L_80094BE0;
    }
    // 0x80094BD0: nop

L_80094BD4:
    // 0x80094BD4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80094BD8: ldc1        $f0, -0x6C68($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6C68);
    // 0x80094BDC: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_80094BE0:
    // 0x80094BE0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80094BE4: ldc1        $f0, -0x6C60($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6C60);
    // 0x80094BE8: mul.d       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f12.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80094BEC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094BF0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094BF4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094BF8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094BFC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094C00: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094C04: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094C08: bne         $v0, $v1, L_80094C34
    if (ctx->r2 != ctx->r3) {
        // 0x80094C0C: cvt.s.d     $f20, $f12
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.d); 
    ctx->f20.fl = CVT_S_D(ctx->f12.d);
            goto L_80094C34;
    }
    // 0x80094C0C: cvt.s.d     $f20, $f12
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.d); 
    ctx->f20.fl = CVT_S_D(ctx->f12.d);
    // 0x80094C10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094C14: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094C18: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094C1C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094C20: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094C24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094C28: lw          $s0, 0x0($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X0);
    // 0x80094C2C: j           L_80094C3C
    // 0x80094C30: addiu       $v0, $s0, -0x1
    ctx->r2 = ADD32(ctx->r16, -0X1);
        goto L_80094C3C;
    // 0x80094C30: addiu       $v0, $s0, -0x1
    ctx->r2 = ADD32(ctx->r16, -0X1);
L_80094C34:
    // 0x80094C34: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80094C38: addiu       $v0, $s0, -0x1
    ctx->r2 = ADD32(ctx->r16, -0X1);
L_80094C3C:
    // 0x80094C3C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80094C40: beq         $v0, $zero, L_80094E48
    if (ctx->r2 == 0) {
        // 0x80094C44: nop
    
            goto L_80094E48;
    }
    // 0x80094C44: nop

    // 0x80094C48: jal         0x800177B0
    // 0x80094C4C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_800177B0(rdram, ctx);
        goto after_0;
    // 0x80094C4C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_0:
    // 0x80094C50: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    // 0x80094C54: jal         0x800288C0
    // 0x80094C58: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    func_800288C0(rdram, ctx);
        goto after_1;
    // 0x80094C58: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    after_1:
    // 0x80094C5C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094C60: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80094C64: addiu       $a2, $a0, 0x7358
    ctx->r6 = ADD32(ctx->r4, 0X7358);
    // 0x80094C68: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094C6C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094C70: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094C74: lhu         $a0, 0x7358($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X7358);
    // 0x80094C78: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80094C7C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094C80: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094C84: bne         $v0, $v1, L_80094CB0
    if (ctx->r2 != ctx->r3) {
        // 0x80094C88: mov.s       $f6, $f0
        CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
            goto L_80094CB0;
    }
    // 0x80094C88: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
    // 0x80094C8C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094C90: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094C94: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094C98: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094C9C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094CA0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094CA4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094CA8: j           L_80094CB4
    // 0x80094CAC: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
        goto L_80094CB4;
    // 0x80094CAC: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
L_80094CB0:
    // 0x80094CB0: addu        $v0, $a0, $a1
    ctx->r2 = ADD32(ctx->r4, ctx->r5);
L_80094CB4:
    // 0x80094CB4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80094CB8: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
    // 0x80094CBC: lhu         $v0, 0x7358($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X7358);
    // 0x80094CC0: sltiu       $v0, $v0, 0x168
    ctx->r2 = ctx->r2 < 0X168 ? 1 : 0;
    // 0x80094CC4: bne         $v0, $zero, L_80094D00
    if (ctx->r2 != 0) {
        // 0x80094CC8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80094D00;
    }
    // 0x80094CC8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80094CCC: sh          $zero, 0x7358($v1)
    MEM_H(0X7358, ctx->r3) = 0;
    // 0x80094CD0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80094CD4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80094CD8: addiu       $t3, $v0, 0x5110
    ctx->r11 = ADD32(ctx->r2, 0X5110);
    // 0x80094CDC: addiu       $t2, $v1, 0x5100
    ctx->r10 = ADD32(ctx->r3, 0X5100);
    // 0x80094CE0: lw          $t0, 0x0($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X0);
    // 0x80094CE4: lw          $t1, 0x4($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X4);
    // 0x80094CE8: sw          $t0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r8;
    // 0x80094CEC: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x80094CF0: lw          $t0, 0x8($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X8);
    // 0x80094CF4: sw          $t0, 0x8($t2)
    MEM_W(0X8, ctx->r10) = ctx->r8;
    // 0x80094CF8: j           L_80094D38
    // 0x80094CFC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_80094D38;
    // 0x80094CFC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80094D00:
    // 0x80094D00: addiu       $v0, $v0, -0x69F0
    ctx->r2 = ADD32(ctx->r2, -0X69F0);
    // 0x80094D04: sll         $v1, $s0, 4
    ctx->r3 = S32(ctx->r16 << 4);
    // 0x80094D08: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80094D0C: lb          $a0, 0x10($v1)
    ctx->r4 = MEM_B(ctx->r3, 0X10);
    // 0x80094D10: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80094D14: mtc1        $a0, $f0
    ctx->f0.u32l = ctx->r4;
    // 0x80094D18: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80094D1C: swc1        $f0, 0x5100($v0)
    MEM_W(0X5100, ctx->r2) = ctx->f0.u32l;
    // 0x80094D20: lb          $v1, 0x12($v1)
    ctx->r3 = MEM_B(ctx->r3, 0X12);
    // 0x80094D24: addiu       $v0, $v0, 0x5100
    ctx->r2 = ADD32(ctx->r2, 0X5100);
    // 0x80094D28: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x80094D2C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80094D30: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x80094D34: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80094D38:
    // 0x80094D38: lbu         $v0, 0x734C($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X734C);
    // 0x80094D3C: beq         $v0, $zero, L_80094D6C
    if (ctx->r2 == 0) {
        // 0x80094D40: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_80094D6C;
    }
    // 0x80094D40: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80094D44: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80094D48: addiu       $t3, $v0, 0x5100
    ctx->r11 = ADD32(ctx->r2, 0X5100);
    // 0x80094D4C: addiu       $t2, $v1, 0x5110
    ctx->r10 = ADD32(ctx->r3, 0X5110);
    // 0x80094D50: lw          $t0, 0x0($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X0);
    // 0x80094D54: lw          $t1, 0x4($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X4);
    // 0x80094D58: sw          $t0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r8;
    // 0x80094D5C: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x80094D60: lw          $t0, 0x8($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X8);
    // 0x80094D64: sw          $t0, 0x8($t2)
    MEM_W(0X8, ctx->r10) = ctx->r8;
    // 0x80094D68: sb          $zero, 0x734C($a0)
    MEM_B(0X734C, ctx->r4) = 0;
L_80094D6C:
    // 0x80094D6C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80094D70: addiu       $v1, $v0, 0x5100
    ctx->r3 = ADD32(ctx->r2, 0X5100);
    // 0x80094D74: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80094D78: mul.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f20.fl);
    // 0x80094D7C: lwc1        $f0, 0x5100($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X5100);
    // 0x80094D80: mul.s       $f2, $f0, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80094D84: nop

    // 0x80094D88: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80094D8C: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x80094D90: mul.s       $f2, $f4, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x80094D94: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80094D98: swc1        $f4, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f4.u32l;
    // 0x80094D9C: sll         $v1, $s0, 4
    ctx->r3 = S32(ctx->r16 << 4);
    // 0x80094DA0: swc1        $f2, 0x5100($v0)
    MEM_W(0X5100, ctx->r2) = ctx->f2.u32l;
    // 0x80094DA4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80094DA8: addiu       $v0, $v0, -0x69F0
    ctx->r2 = ADD32(ctx->r2, -0X69F0);
    // 0x80094DAC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80094DB0: lbu         $v0, 0x10($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X10);
    // 0x80094DB4: trunc.w.s   $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    ctx->f8.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x80094DB8: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x80094DBC: sb          $v0, 0x10($v1)
    MEM_B(0X10, ctx->r3) = ctx->r2;
    // 0x80094DC0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80094DC4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80094DC8: addiu       $v0, $v0, -0x69F0
    ctx->r2 = ADD32(ctx->r2, -0X69F0);
    // 0x80094DCC: sll         $v1, $s0, 4
    ctx->r3 = S32(ctx->r16 << 4);
    // 0x80094DD0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80094DD4: lwc1        $f2, 0x5108($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X5108);
    // 0x80094DD8: lbu         $v0, 0x12($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X12);
    // 0x80094DDC: trunc.w.s   $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    ctx->f8.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x80094DE0: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x80094DE4: sb          $v0, 0x12($v1)
    MEM_B(0X12, ctx->r3) = ctx->r2;
    // 0x80094DE8: lui         $v1, 0xDC08
    ctx->r3 = S32(0XDC08 << 16);
    // 0x80094DEC: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x80094DF0: ori         $v1, $v1, 0xA
    ctx->r3 = ctx->r3 | 0XA;
    // 0x80094DF4: sll         $v0, $s0, 1
    ctx->r2 = S32(ctx->r16 << 1);
    // 0x80094DF8: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80094DFC: addiu       $v0, $v0, 0x3
    ctx->r2 = ADD32(ctx->r2, 0X3);
    // 0x80094E00: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80094E04: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x80094E08: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80094E0C: sll         $a0, $s0, 4
    ctx->r4 = S32(ctx->r16 << 4);
    // 0x80094E10: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80094E14: lw          $a1, 0x5F30($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X5F30);
    // 0x80094E18: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x80094E1C: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80094E20: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80094E24: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80094E28: addiu       $v0, $v0, -0x69E8
    ctx->r2 = ADD32(ctx->r2, -0X69E8);
    // 0x80094E2C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80094E30: sw          $a0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r4;
    // 0x80094E34: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094E38: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x80094E3C: sw          $a1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r5;
    // 0x80094E40: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80094E44: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_80094E48:
    // 0x80094E48: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80094E4C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80094E50: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x80094E54: jr          $ra
    // 0x80094E58: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80094E58: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
