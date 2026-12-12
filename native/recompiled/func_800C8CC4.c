#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C8CC4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C8CC4: addiu       $sp, $sp, -0xA0
    ctx->r29 = ADD32(ctx->r29, -0XA0);
    // 0x800C8CC8: sw          $s1, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r17;
    // 0x800C8CCC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C8CD0: sw          $ra, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r31;
    // 0x800C8CD4: sw          $s2, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r18;
    // 0x800C8CD8: sw          $s0, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r16;
    // 0x800C8CDC: sdc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X98, ctx->r29);
    // 0x800C8CE0: sdc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X90, ctx->r29);
    // 0x800C8CE4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800C8CE8: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x800C8CEC: beq         $v1, $s2, L_800C9124
    if (ctx->r3 == ctx->r18) {
        // 0x800C8CF0: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_800C9124;
    }
    // 0x800C8CF0: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800C8CF4: beq         $v0, $zero, L_800C8D0C
    if (ctx->r2 == 0) {
        // 0x800C8CF8: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800C8D0C;
    }
    // 0x800C8CF8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C8CFC: beq         $v1, $zero, L_800C8D1C
    if (ctx->r3 == 0) {
        // 0x800C8D00: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800C8D1C;
    }
    // 0x800C8D00: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C8D04: j           L_800C98A4
    // 0x800C8D08: nop

        goto L_800C98A4;
    // 0x800C8D08: nop

L_800C8D0C:
    // 0x800C8D0C: beq         $v1, $v0, L_800C9700
    if (ctx->r3 == ctx->r2) {
        // 0x800C8D10: lui         $v0, 0x38E3
        ctx->r2 = S32(0X38E3 << 16);
            goto L_800C9700;
    }
    // 0x800C8D10: lui         $v0, 0x38E3
    ctx->r2 = S32(0X38E3 << 16);
    // 0x800C8D14: j           L_800C98A4
    // 0x800C8D18: nop

        goto L_800C98A4;
    // 0x800C8D18: nop

L_800C8D1C:
    // 0x800C8D1C: lhu         $a1, 0x90($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X90);
    // 0x800C8D20: jal         0x8009F9EC
    // 0x800C8D24: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C8D24: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C8D28: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C8D2C: bne         $s0, $zero, L_800C8DAC
    if (ctx->r16 != 0) {
        // 0x800C8D30: addiu       $v0, $zero, 0xC
        ctx->r2 = ADD32(0, 0XC);
            goto L_800C8DAC;
    }
    // 0x800C8D30: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800C8D34: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C8D38: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800C8D3C: jal         0x8005326C
    // 0x800C8D40: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_1;
    // 0x800C8D40: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_1:
    // 0x800C8D44: jal         0x800A1014
    // 0x800C8D48: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x800C8D48: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_2:
    // 0x800C8D4C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C8D50: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x800C8D54: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C8D58: lui         $a1, 0x400C
    ctx->r5 = S32(0X400C << 16);
    // 0x800C8D5C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C8D60: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x800C8D64: jal         0x8008810C
    // 0x800C8D68: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_3;
    // 0x800C8D68: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_3:
    // 0x800C8D6C: jal         0x800A1014
    // 0x800C8D70: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x800C8D70: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_4:
    // 0x800C8D74: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C8D78: lui         $a2, 0x3F99
    ctx->r6 = S32(0X3F99 << 16);
    // 0x800C8D7C: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x800C8D80: lw          $a3, 0x94($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X94);
    // 0x800C8D84: jal         0x800C8808
    // 0x800C8D88: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_800C8808(rdram, ctx);
        goto after_5;
    // 0x800C8D88: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_5:
    // 0x800C8D8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8D90: lwc1        $f0, -0x3E6C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3E6C);
    // 0x800C8D94: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800C8D98: sw          $s2, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r18;
    // 0x800C8D9C: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x800C8DA0: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x800C8DA4: j           L_800C98B0
    // 0x800C8DA8: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
        goto L_800C98B0;
    // 0x800C8DA8: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_800C8DAC:
    // 0x800C8DAC: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x800C8DB0: bne         $v1, $v0, L_800C8EBC
    if (ctx->r3 != ctx->r2) {
        // 0x800C8DB4: addiu       $v0, $s0, 0x30
        ctx->r2 = ADD32(ctx->r16, 0X30);
            goto L_800C8EBC;
    }
    // 0x800C8DB4: addiu       $v0, $s0, 0x30
    ctx->r2 = ADD32(ctx->r16, 0X30);
    // 0x800C8DB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8DBC: lwc1        $f4, -0x3E68($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X3E68);
    // 0x800C8DC0: lwc1        $f6, 0x30($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X30);
    // 0x800C8DC4: lw          $v0, 0x70($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X70);
    // 0x800C8DC8: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800C8DCC: sw          $v0, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->r2;
    // 0x800C8DD0: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x800C8DD4: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C8DD8: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800C8DDC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C8DE0: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800C8DE4: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
    // 0x800C8DE8: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    // 0x800C8DEC: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800C8DF0: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800C8DF4: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800C8DF8: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800C8DFC: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x800C8E00: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x800C8E04: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C8E08: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C8E0C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C8E10: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800C8E14: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C8E18: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C8E1C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C8E20: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800C8E24: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C8E28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8E2C: ldc1        $f2, -0x3E60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X3E60);
    // 0x800C8E30: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C8E34: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C8E38: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C8E3C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C8E40: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C8E44: jal         0x80052C28
    // 0x800C8E48: swc1        $f0, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x800C8E48: swc1        $f0, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->f0.u32l;
    after_6:
    // 0x800C8E4C: jal         0x80013C20
    // 0x800C8E50: nop

    func_80013C20(rdram, ctx);
        goto after_7;
    // 0x800C8E50: nop

    after_7:
    // 0x800C8E54: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C8E58: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800C8E5C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800C8E60: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C8E64: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C8E68: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x800C8E6C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C8E70: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C8E74: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C8E78: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C8E7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C8E80: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800C8E84: bne         $v0, $v1, L_800C98B0
    if (ctx->r2 != ctx->r3) {
        // 0x800C8E88: nop
    
            goto L_800C98B0;
    }
    // 0x800C8E88: nop

    // 0x800C8E8C: jal         0x800A1014
    // 0x800C8E90: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x800C8E90: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_8:
    // 0x800C8E94: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C8E98: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C8E9C: addiu       $a3, $zero, 0x3
    ctx->r7 = ADD32(0, 0X3);
    // 0x800C8EA0: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800C8EA4: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800C8EA8: addiu       $v0, $zero, 0x17
    ctx->r2 = ADD32(0, 0X17);
    // 0x800C8EAC: jal         0x8008810C
    // 0x800C8EB0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_9;
    // 0x800C8EB0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_9:
    // 0x800C8EB4: j           L_800C98B0
    // 0x800C8EB8: nop

        goto L_800C98B0;
    // 0x800C8EB8: nop

L_800C8EBC:
    // 0x800C8EBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8EC0: lwc1        $f0, -0x3E58($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3E58);
    // 0x800C8EC4: lwc1        $f6, 0x30($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X30);
    // 0x800C8EC8: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C8ECC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C8ED0: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C8ED4: lwc1        $f4, 0x8($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C8ED8: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C8EDC: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x800C8EE0: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x800C8EE4: swc1        $f4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
    // 0x800C8EE8: lwc1        $f10, 0x40($s0)
    ctx->f10.u32l = MEM_W(ctx->r16, 0X40);
    // 0x800C8EEC: addiu       $v0, $s0, 0x40
    ctx->r2 = ADD32(ctx->r16, 0X40);
    // 0x800C8EF0: sub.s       $f10, $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = ctx->f10.fl - ctx->f6.fl;
    // 0x800C8EF4: lwc1        $f8, 0x4($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C8EF8: sub.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f2.fl;
    // 0x800C8EFC: lwc1        $f6, 0x8($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C8F00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8F04: lwc1        $f2, -0x3E54($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3E54);
    // 0x800C8F08: sub.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x800C8F0C: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x800C8F10: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x800C8F14: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x800C8F18: lwc1        $f0, 0x20($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X20);
    // 0x800C8F1C: mul.s       $f12, $f0, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C8F20: addiu       $v0, $s0, 0x20
    ctx->r2 = ADD32(ctx->r16, 0X20);
    // 0x800C8F24: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x800C8F28: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C8F2C: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C8F30: swc1        $f0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f0.u32l;
    // 0x800C8F34: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C8F38: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C8F3C: add.s       $f10, $f10, $f12
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f12.fl;
    // 0x800C8F40: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800C8F44: add.s       $f8, $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800C8F48: swc1        $f12, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f12.u32l;
    // 0x800C8F4C: swc1        $f4, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f4.u32l;
    // 0x800C8F50: add.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x800C8F54: swc1        $f2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f2.u32l;
    // 0x800C8F58: swc1        $f10, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f10.u32l;
    // 0x800C8F5C: swc1        $f8, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f8.u32l;
    // 0x800C8F60: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x800C8F64: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x800C8F68: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x800C8F6C: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x800C8F70: sw          $t1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r9;
    // 0x800C8F74: sw          $t2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r10;
    // 0x800C8F78: sw          $t3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r11;
    // 0x800C8F7C: lwc1        $f2, 0xA0($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0XA0);
    // 0x800C8F80: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8F84: ldc1        $f0, -0x3E50($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X3E50);
    // 0x800C8F88: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C8F8C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C8F90: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C8F94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C8F98: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C8F9C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C8FA0: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x800C8FA4: lwc1        $f2, 0x5C($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x800C8FA8: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C8FAC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C8FB0: add.d       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f2.d + ctx->f2.d;
    // 0x800C8FB4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C8FB8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C8FBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8FC0: lwc1        $f2, -0x3E48($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3E48);
    // 0x800C8FC4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C8FC8: mul.s       $f12, $f0, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C8FCC: addiu       $v0, $s1, 0x50
    ctx->r2 = ADD32(ctx->r17, 0X50);
    // 0x800C8FD0: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x800C8FD4: lwc1        $f10, 0x4($v0)
    ctx->f10.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C8FD8: mul.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x800C8FDC: lwc1        $f8, 0x8($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C8FE0: mul.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f2.fl);
    // 0x800C8FE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C8FE8: lwc1        $f6, -0x3E44($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X3E44);
    // 0x800C8FEC: swc1        $f12, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f12.u32l;
    // 0x800C8FF0: swc1        $f10, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f10.u32l;
    // 0x800C8FF4: swc1        $f8, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f8.u32l;
    // 0x800C8FF8: lwc1        $f4, 0x50($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X50);
    // 0x800C8FFC: mul.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x800C9000: addiu       $v0, $s0, 0x50
    ctx->r2 = ADD32(ctx->r16, 0X50);
    // 0x800C9004: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C9008: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C900C: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C9010: mul.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x800C9014: add.s       $f12, $f12, $f4
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f12.fl = ctx->f12.fl + ctx->f4.fl;
    // 0x800C9018: add.s       $f10, $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x800C901C: add.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f2.fl;
    // 0x800C9020: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x800C9024: swc1        $f0, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f0.u32l;
    // 0x800C9028: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x800C902C: swc1        $f12, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f12.u32l;
    // 0x800C9030: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    // 0x800C9034: swc1        $f8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f8.u32l;
    // 0x800C9038: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x800C903C: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x800C9040: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x800C9044: sw          $t1, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r9;
    // 0x800C9048: sw          $t2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r10;
    // 0x800C904C: sw          $t3, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r11;
    // 0x800C9050: lw          $v0, 0xA8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XA8);
    // 0x800C9054: beq         $v0, $zero, L_800C9080
    if (ctx->r2 == 0) {
        // 0x800C9058: addiu       $s2, $s1, 0x40
        ctx->r18 = ADD32(ctx->r17, 0X40);
            goto L_800C9080;
    }
    // 0x800C9058: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
    // 0x800C905C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C9060: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C9064: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x800C9068: addiu       $a3, $sp, 0x70
    ctx->r7 = ADD32(ctx->r29, 0X70);
    // 0x800C906C: lui         $a2, 0x40E0
    ctx->r6 = S32(0X40E0 << 16);
    // 0x800C9070: addiu       $v0, $sp, 0x74
    ctx->r2 = ADD32(ctx->r29, 0X74);
    // 0x800C9074: jal         0x80053BA8
    // 0x800C9078: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_10;
    // 0x800C9078: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_10:
    // 0x800C907C: lw          $v0, 0xA8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XA8);
L_800C9080:
    // 0x800C9080: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x800C9084: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800C9088: bne         $v0, $v1, L_800C90F8
    if (ctx->r2 != ctx->r3) {
        // 0x800C908C: nop
    
            goto L_800C90F8;
    }
    // 0x800C908C: nop

    // 0x800C9090: jal         0x800A1014
    // 0x800C9094: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x800C9094: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_11:
    // 0x800C9098: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C909C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C90A0: lwc1        $f20, -0x3E40($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X3E40);
    // 0x800C90A4: lui         $a2, 0xC220
    ctx->r6 = S32(0XC220 << 16);
    // 0x800C90A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C90AC: lwc1        $f22, -0x3E3C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X3E3C);
    // 0x800C90B0: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800C90B4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C90B8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800C90BC: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800C90C0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800C90C4: jal         0x800790F4
    // 0x800C90C8: swc1        $f22, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f22.u32l;
    func_800790F4(rdram, ctx);
        goto after_12;
    // 0x800C90C8: swc1        $f22, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f22.u32l;
    after_12:
    // 0x800C90CC: jal         0x800A1014
    // 0x800C90D0: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x800C90D0: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_13:
    // 0x800C90D4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C90D8: lui         $a2, 0x4220
    ctx->r6 = S32(0X4220 << 16);
    // 0x800C90DC: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800C90E0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C90E4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800C90E8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800C90EC: swc1        $f22, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f22.u32l;
    // 0x800C90F0: jal         0x800790F4
    // 0x800C90F4: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_800790F4(rdram, ctx);
        goto after_14;
    // 0x800C90F4: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_14:
L_800C90F8:
    // 0x800C90F8: jal         0x80085DD0
    // 0x800C90FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80085DD0(rdram, ctx);
        goto after_15;
    // 0x800C90FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_15:
    // 0x800C9100: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C9104: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C9108: nop

    // 0x800C910C: bc1f        L_800C98A4
    if (!c1cs) {
        // 0x800C9110: nop
    
            goto L_800C98A4;
    }
    // 0x800C9110: nop

    // 0x800C9114: jal         0x80085DD0
    // 0x800C9118: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80085DD0(rdram, ctx);
        goto after_16;
    // 0x800C9118: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_16:
    // 0x800C911C: j           L_800C98A4
    // 0x800C9120: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_800C98A4;
    // 0x800C9120: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_800C9124:
    // 0x800C9124: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x800C9128: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C912C: ldc1        $f2, -0x3E38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X3E38);
    // 0x800C9130: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C9134: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C9138: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C913C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800C9140: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C9144: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800C9148: bne         $v0, $zero, L_800C9154
    if (ctx->r2 != 0) {
        // 0x800C914C: sw          $v0, 0x5964($a0)
        MEM_W(0X5964, ctx->r4) = ctx->r2;
            goto L_800C9154;
    }
    // 0x800C914C: sw          $v0, 0x5964($a0)
    MEM_W(0X5964, ctx->r4) = ctx->r2;
    // 0x800C9150: sw          $v1, 0x5964($a0)
    MEM_W(0X5964, ctx->r4) = ctx->r3;
L_800C9154:
    // 0x800C9154: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x800C9158: blez        $v0, L_800C95E4
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800C915C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800C95E4;
    }
    // 0x800C915C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800C9160: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800C9164: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800C9168: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C916C: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800C9170: beq         $v0, $zero, L_800C9588
    if (ctx->r2 == 0) {
        // 0x800C9174: nop
    
            goto L_800C9588;
    }
    // 0x800C9174: nop

    // 0x800C9178: jal         0x80053DC8
    // 0x800C917C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80053DC8(rdram, ctx);
        goto after_17;
    // 0x800C917C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_17:
    // 0x800C9180: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9184: lwc1        $f2, -0x3E30($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3E30);
    // 0x800C9188: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x800C918C: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x800C9190: nop

    // 0x800C9194: bc1f        L_800C92CC
    if (!c1cs) {
        // 0x800C9198: swc1        $f0, 0x78($sp)
        MEM_W(0X78, ctx->r29) = ctx->f0.u32l;
            goto L_800C92CC;
    }
    // 0x800C9198: swc1        $f0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f0.u32l;
    // 0x800C919C: jal         0x80085DD0
    // 0x800C91A0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_18;
    // 0x800C91A0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_18:
    // 0x800C91A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C91A8: lwc1        $f2, -0x3E2C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3E2C);
    // 0x800C91AC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C91B0: lwc1        $f6, 0x44($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C91B4: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800C91B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C91BC: ldc1        $f2, -0x3E28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X3E28);
    // 0x800C91C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C91C4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C91C8: lwc1        $f8, 0x5C($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C91CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C91D0: lwc1        $f2, -0x3E20($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3E20);
    // 0x800C91D4: sub.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f8.fl;
    // 0x800C91D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C91DC: lwc1        $f4, -0x3E1C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X3E1C);
    // 0x800C91E0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800C91E4: add.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f2.fl;
    // 0x800C91E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C91EC: ldc1        $f4, -0x3E18($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X3E18);
    // 0x800C91F0: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
    // 0x800C91F4: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800C91F8: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C91FC: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800C9200: sub.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d - ctx->f4.d;
    // 0x800C9204: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9208: ldc1        $f20, -0x3E10($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X3E10);
    // 0x800C920C: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x800C9210: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C9214: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C9218: addiu       $a1, $a1, -0x6C34
    ctx->r5 = ADD32(ctx->r5, -0X6C34);
    // 0x800C921C: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800C9220: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x800C9224: add.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = ctx->f6.d + ctx->f0.d;
    // 0x800C9228: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800C922C: lui         $a2, 0x3F99
    ctx->r6 = S32(0X3F99 << 16);
    // 0x800C9230: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x800C9234: cvt.s.d     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.d); 
    ctx->f6.fl = CVT_S_D(ctx->f6.d);
    // 0x800C9238: add.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = ctx->f4.d + ctx->f2.d;
    // 0x800C923C: swc1        $f8, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f8.u32l;
    // 0x800C9240: swc1        $f6, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f6.u32l;
    // 0x800C9244: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800C9248: swc1        $f4, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
    // 0x800C924C: jal         0x80053CA4
    // 0x800C9250: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_19;
    // 0x800C9250: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_19:
    // 0x800C9254: jal         0x80013C20
    // 0x800C9258: nop

    func_80013C20(rdram, ctx);
        goto after_20;
    // 0x800C9258: nop

    after_20:
    // 0x800C925C: jal         0x80013C20
    // 0x800C9260: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_21;
    // 0x800C9260: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_21:
    // 0x800C9264: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800C9268: lui         $a1, 0xCCCC
    ctx->r5 = S32(0XCCCC << 16);
    // 0x800C926C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C9270: multu       $s0, $a1
    result = U64(U32(ctx->r16)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C9274: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C9278: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C927C: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C9280: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C9284: multu       $v0, $a1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C9288: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C928C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C9290: subu        $s0, $s0, $v1
    ctx->r16 = SUB32(ctx->r16, ctx->r3);
    // 0x800C9294: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800C9298: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C929C: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C92A0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C92A4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C92A8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C92AC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C92B0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C92B4: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x800C92B8: mtc1        $s0, $f2
    ctx->f2.u32l = ctx->r16;
    // 0x800C92BC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C92C0: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x800C92C4: j           L_800C93D8
    // 0x800C92C8: nop

        goto L_800C93D8;
    // 0x800C92C8: nop

L_800C92CC:
    // 0x800C92CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C92D0: lwc1        $f0, -0x3E08($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3E08);
    // 0x800C92D4: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800C92D8: nop

    // 0x800C92DC: bc1f        L_800C93F0
    if (!c1cs) {
        // 0x800C92E0: lui         $a1, 0x800F
        ctx->r5 = S32(0X800F << 16);
            goto L_800C93F0;
    }
    // 0x800C92E0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C92E4: addiu       $a1, $a1, -0x6D40
    ctx->r5 = ADD32(ctx->r5, -0X6D40);
    // 0x800C92E8: lwc1        $f0, 0x110($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X110);
    // 0x800C92EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C92F0: lwc1        $f2, -0x3E04($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3E04);
    // 0x800C92F4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C92F8: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C92FC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C9300: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9304: ldc1        $f4, -0x3E00($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X3E00);
    // 0x800C9308: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C930C: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800C9310: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C9314: addiu       $a1, $a1, 0x10C
    ctx->r5 = ADD32(ctx->r5, 0X10C);
    // 0x800C9318: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800C931C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C9320: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C9324: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800C9328: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x800C932C: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x800C9330: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C9334: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
    // 0x800C9338: jal         0x80053BA8
    // 0x800C933C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_22;
    // 0x800C933C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_22:
    // 0x800C9340: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C9344: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9348: lwc1        $f0, -0x3DF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3DF8);
    // 0x800C934C: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800C9350: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9354: lwc1        $f2, -0x3DF4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3DF4);
    // 0x800C9358: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C935C: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800C9360: jal         0x80013C20
    // 0x800C9364: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    func_80013C20(rdram, ctx);
        goto after_23;
    // 0x800C9364: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    after_23:
    // 0x800C9368: jal         0x80013C20
    // 0x800C936C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_24;
    // 0x800C936C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_24:
    // 0x800C9370: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800C9374: lui         $a1, 0xCCCC
    ctx->r5 = S32(0XCCCC << 16);
    // 0x800C9378: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C937C: multu       $s0, $a1
    result = U64(U32(ctx->r16)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C9380: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C9384: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9388: ldc1        $f0, -0x3DF0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X3DF0);
    // 0x800C938C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C9390: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C9394: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C9398: multu       $v0, $a1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C939C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C93A0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C93A4: subu        $s0, $s0, $v1
    ctx->r16 = SUB32(ctx->r16, ctx->r3);
    // 0x800C93A8: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800C93AC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C93B0: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C93B4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C93B8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C93BC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C93C0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C93C4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C93C8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x800C93CC: mtc1        $s0, $f2
    ctx->f2.u32l = ctx->r16;
    // 0x800C93D0: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C93D4: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
L_800C93D8:
    // 0x800C93D8: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C93DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C93E0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C93E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C93E8: j           L_800C9588
    // 0x800C93EC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
        goto L_800C9588;
    // 0x800C93EC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
L_800C93F0:
    // 0x800C93F0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800C93F4: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x800C93F8: lwc1        $f6, 0x110($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X110);
    // 0x800C93FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9400: lwc1        $f0, -0x3DE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3DE8);
    // 0x800C9404: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800C9408: lwc1        $f10, 0x44($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C940C: sub.s       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f10.fl;
    // 0x800C9410: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9414: ldc1        $f0, -0x3DE0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X3DE0);
    // 0x800C9418: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x800C941C: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800C9420: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C9424: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9428: lwc1        $f2, -0x3DD8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3DD8);
    // 0x800C942C: sub.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f4.fl;
    // 0x800C9430: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9434: ldc1        $f0, -0x3DD0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X3DD0);
    // 0x800C9438: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C943C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C9440: addiu       $v0, $v1, 0x10C
    ctx->r2 = ADD32(ctx->r3, 0X10C);
    // 0x800C9444: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9448: ldc1        $f8, -0x3DC8($at)
    CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r1, -0X3DC8);
    // 0x800C944C: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C9450: lwc1        $f12, 0x5C($s1)
    ctx->f12.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C9454: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C9458: add.d       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f8.d); 
    ctx->f0.d = ctx->f0.d + ctx->f8.d;
    // 0x800C945C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9460: lwc1        $f8, -0x3DC0($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X3DC0);
    // 0x800C9464: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
    // 0x800C9468: mul.s       $f12, $f12, $f8
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f12.fl = MUL_S(ctx->f12.fl, ctx->f8.fl);
    // 0x800C946C: cvt.d.s     $f10, $f10
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f10.fl); 
    ctx->f10.d = CVT_D_S(ctx->f10.fl);
    // 0x800C9470: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C9474: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x800C9478: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800C947C: add.d       $f10, $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.d); NAN_CHECK(ctx->f6.d); 
    ctx->f10.d = ctx->f10.d + ctx->f6.d;
    // 0x800C9480: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800C9484: swc1        $f12, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f12.u32l;
    // 0x800C9488: add.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = ctx->f4.d + ctx->f2.d;
    // 0x800C948C: cvt.s.d     $f10, $f10
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f10.d); 
    ctx->f10.fl = CVT_S_D(ctx->f10.d);
    // 0x800C9490: swc1        $f10, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f10.u32l;
    // 0x800C9494: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800C9498: swc1        $f4, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
    // 0x800C949C: lwc1        $f4, 0x10C($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X10C);
    // 0x800C94A0: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C94A4: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C94A8: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x800C94AC: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C94B0: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800C94B4: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x800C94B8: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C94BC: addiu       $s0, $sp, 0x20
    ctx->r16 = ADD32(ctx->r29, 0X20);
    // 0x800C94C0: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x800C94C4: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800C94C8: swc1        $f6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f6.u32l;
    // 0x800C94CC: swc1        $f2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
    // 0x800C94D0: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C94D4: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C94D8: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C94DC: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800C94E0: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800C94E4: add.s       $f12, $f4, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800C94E8: sqrt.s      $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = sqrtf(ctx->f12.fl);
    // 0x800C94EC: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x800C94F0: nop

    // 0x800C94F4: bc1t        L_800C9508
    if (c1cs) {
        // 0x800C94F8: nop
    
            goto L_800C9508;
    }
    // 0x800C94F8: nop

    // 0x800C94FC: jal         0x800295A0
    // 0x800C9500: nop

    func_800295A0(rdram, ctx);
        goto after_25;
    // 0x800C9500: nop

    after_25:
    // 0x800C9504: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_800C9508:
    // 0x800C9508: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C950C: lwc1        $f0, -0x3DBC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3DBC);
    // 0x800C9510: lwc1        $f6, 0x20($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800C9514: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C9518: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C951C: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C9520: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C9524: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C9528: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C952C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9530: lwc1        $f0, -0x3DB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3DB8);
    // 0x800C9534: mul.s       $f10, $f6, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C9538: nop

    // 0x800C953C: mul.s       $f8, $f4, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C9540: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x800C9544: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C9548: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x800C954C: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x800C9550: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x800C9554: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x800C9558: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800C955C: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800C9560: add.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f10.fl;
    // 0x800C9564: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x800C9568: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x800C956C: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800C9570: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C9574: swc1        $f0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f0.u32l;
    // 0x800C9578: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x800C957C: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800C9580: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C9584: swc1        $f0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f0.u32l;
L_800C9588:
    // 0x800C9588: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C958C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9590: lwc1        $f2, -0x3DB4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3DB4);
    // 0x800C9594: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C9598: nop

    // 0x800C959C: bc1tl       L_800C95A4
    if (c1cs) {
        // 0x800C95A0: swc1        $f2, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
            goto L_800C95A4;
    }
    goto skip_0;
    // 0x800C95A0: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
    skip_0:
L_800C95A4:
    // 0x800C95A4: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800C95A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C95AC: lwc1        $f20, -0x3DB0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X3DB0);
    // 0x800C95B0: jal         0x80085DD0
    // 0x800C95B4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_26;
    // 0x800C95B4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_26:
    // 0x800C95B8: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x800C95BC: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C95C0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C95C4: nop

    // 0x800C95C8: bc1fl       L_800C989C
    if (!c1cs) {
        // 0x800C95CC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800C989C;
    }
    goto skip_1;
    // 0x800C95CC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    skip_1:
    // 0x800C95D0: jal         0x80085DD0
    // 0x800C95D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_27;
    // 0x800C95D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_27:
    // 0x800C95D8: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x800C95DC: j           L_800C96F8
    // 0x800C95E0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_800C96F8;
    // 0x800C95E0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_800C95E4:
    // 0x800C95E4: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800C95E8: jal         0x80085DD0
    // 0x800C95EC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_28;
    // 0x800C95EC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_28:
    // 0x800C95F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C95F4: lwc1        $f2, -0x3DAC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3DAC);
    // 0x800C95F8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C95FC: lwc1        $f4, 0x44($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C9600: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800C9604: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9608: ldc1        $f2, -0x3DA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X3DA8);
    // 0x800C960C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C9610: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C9614: lwc1        $f8, 0x50($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C9618: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C961C: lwc1        $f2, -0x3DA0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3DA0);
    // 0x800C9620: sub.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f8.fl;
    // 0x800C9624: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9628: lwc1        $f6, -0x3D9C($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X3D9C);
    // 0x800C962C: mul.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x800C9630: add.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f2.fl;
    // 0x800C9634: lwc1        $f10, 0x5C($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C9638: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800C963C: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
    // 0x800C9640: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9644: lwc1        $f2, -0x3D98($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3D98);
    // 0x800C9648: sub.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f10.fl;
    // 0x800C964C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9650: lwc1        $f6, -0x3D94($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X3D94);
    // 0x800C9654: mul.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x800C9658: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800C965C: swc1        $f8, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f8.u32l;
    // 0x800C9660: swc1        $f4, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f4.u32l;
    // 0x800C9664: add.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f2.fl;
    // 0x800C9668: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C966C: lwc1        $f2, -0x3D90($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3D90);
    // 0x800C9670: mov.s       $f6, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    ctx->f6.fl = ctx->f8.fl;
    // 0x800C9674: c.lt.s      $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl < ctx->f2.fl;
    // 0x800C9678: nop

    // 0x800C967C: bc1f        L_800C968C
    if (!c1cs) {
        // 0x800C9680: swc1        $f10, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f10.u32l;
            goto L_800C968C;
    }
    // 0x800C9680: swc1        $f10, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f10.u32l;
    // 0x800C9684: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C9688: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800C968C:
    // 0x800C968C: jal         0x80085DD0
    // 0x800C9690: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_29;
    // 0x800C9690: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_29:
    // 0x800C9694: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C9698: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C969C: nop

    // 0x800C96A0: bc1f        L_800C96F8
    if (!c1cs) {
        // 0x800C96A4: addu        $a1, $s1, $zero
        ctx->r5 = ADD32(ctx->r17, 0);
            goto L_800C96F8;
    }
    // 0x800C96A4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C96A8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C96AC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C96B0: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x800C96B4: jal         0x800503E8
    // 0x800C96B8: addiu       $a3, $zero, 0x500
    ctx->r7 = ADD32(0, 0X500);
    func_800503E8(rdram, ctx);
        goto after_30;
    // 0x800C96B8: addiu       $a3, $zero, 0x500
    ctx->r7 = ADD32(0, 0X500);
    after_30:
    // 0x800C96BC: jal         0x800A1014
    // 0x800C96C0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_31;
    // 0x800C96C0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_31:
    // 0x800C96C4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C96C8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C96CC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C96D0: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x800C96D4: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800C96D8: jal         0x80088B88
    // 0x800C96DC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80088B88(rdram, ctx);
        goto after_32;
    // 0x800C96DC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_32:
    // 0x800C96E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C96E4: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x800C96E8: jal         0x80053B6C
    // 0x800C96EC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_33;
    // 0x800C96EC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_33:
    // 0x800C96F0: j           L_800C9830
    // 0x800C96F4: nop

        goto L_800C9830;
    // 0x800C96F4: nop

L_800C96F8:
    // 0x800C96F8: j           L_800C989C
    // 0x800C96FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
        goto L_800C989C;
    // 0x800C96FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
L_800C9700:
    // 0x800C9700: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C9704: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9708: ldc1        $f2, -0x3D88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X3D88);
    // 0x800C970C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C9710: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C9714: ori         $v0, $v0, 0x8E39
    ctx->r2 = ctx->r2 | 0X8E39;
    // 0x800C9718: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C971C: mfc1        $a0, $f14
    ctx->r4 = (int32_t)ctx->f14.u32l;
    // 0x800C9720: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C9724: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800C9728: sra         $v0, $a0, 31
    ctx->r2 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800C972C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9730: lwc1        $f0, -0x3D80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3D80);
    // 0x800C9734: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C9738: sra         $v1, $t0, 1
    ctx->r3 = S32(SIGNED(ctx->r8) >> 1);
    // 0x800C973C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800C9740: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800C9744: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C9748: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800C974C: mtc1        $a0, $f2
    ctx->f2.u32l = ctx->r4;
    // 0x800C9750: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800C9754: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C9758: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C975C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C9760: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C9764: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C9768: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
    // 0x800C976C: jal         0x80085DD0
    // 0x800C9770: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_34;
    // 0x800C9770: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    after_34:
    // 0x800C9774: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800C9778: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C977C: nop

    // 0x800C9780: bc1f        L_800C9854
    if (!c1cs) {
        // 0x800C9784: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800C9854;
    }
    // 0x800C9784: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C9788: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C978C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9790: ldc1        $f2, -0x3D78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X3D78);
    // 0x800C9794: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C9798: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C979C: lwc1        $f6, 0x5C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C97A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C97A4: lwc1        $f2, -0x3D70($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3D70);
    // 0x800C97A8: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x800C97AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C97B0: lwc1        $f4, -0x3D6C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X3D6C);
    // 0x800C97B4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800C97B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C97BC: lwc1        $f4, -0x3D68($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X3D68);
    // 0x800C97C0: add.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x800C97C4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C97C8: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x800C97CC: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800C97D0: nop

    // 0x800C97D4: bc1f        L_800C98A4
    if (!c1cs) {
        // 0x800C97D8: swc1        $f6, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f6.u32l;
            goto L_800C98A4;
    }
    // 0x800C97D8: swc1        $f6, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f6.u32l;
    // 0x800C97DC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C97E0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C97E4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C97E8: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x800C97EC: jal         0x800503E8
    // 0x800C97F0: addiu       $a3, $zero, 0x500
    ctx->r7 = ADD32(0, 0X500);
    func_800503E8(rdram, ctx);
        goto after_35;
    // 0x800C97F0: addiu       $a3, $zero, 0x500
    ctx->r7 = ADD32(0, 0X500);
    after_35:
    // 0x800C97F4: jal         0x800A1014
    // 0x800C97F8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x800C97F8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_36:
    // 0x800C97FC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C9800: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C9804: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C9808: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x800C980C: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800C9810: jal         0x80088B88
    // 0x800C9814: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80088B88(rdram, ctx);
        goto after_37;
    // 0x800C9814: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_37:
    // 0x800C9818: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C981C: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x800C9820: jal         0x80053B6C
    // 0x800C9824: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_38;
    // 0x800C9824: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_38:
    // 0x800C9828: jal         0x800A0160
    // 0x800C982C: addiu       $a0, $zero, 0x1388
    ctx->r4 = ADD32(0, 0X1388);
    func_800A0160(rdram, ctx);
        goto after_39;
    // 0x800C982C: addiu       $a0, $zero, 0x1388
    ctx->r4 = ADD32(0, 0X1388);
    after_39:
L_800C9830:
    // 0x800C9830: beq         $s1, $zero, L_800C98B0
    if (ctx->r17 == 0) {
        // 0x800C9834: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C98B0;
    }
    // 0x800C9834: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C9838: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x800C983C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C9840: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C9844: jalr        $v0
    // 0x800C9848: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_40;
    // 0x800C9848: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_40:
    // 0x800C984C: j           L_800C98B0
    // 0x800C9850: nop

        goto L_800C98B0;
    // 0x800C9850: nop

L_800C9854:
    // 0x800C9854: lwc1        $f8, 0x50($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800C9858: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C985C: lwc1        $f4, -0x3D64($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X3D64);
    // 0x800C9860: sub.s       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f8.fl;
    // 0x800C9864: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9868: lwc1        $f0, -0x3D60($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3D60);
    // 0x800C986C: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C9870: lwc1        $f6, 0x5C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C9874: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9878: lwc1        $f0, -0x3D5C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3D5C);
    // 0x800C987C: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800C9880: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C9884: lwc1        $f2, -0x3D58($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X3D58);
    // 0x800C9888: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C988C: add.s       $f8, $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800C9890: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800C9894: swc1        $f8, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f8.u32l;
    // 0x800C9898: swc1        $f6, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f6.u32l;
L_800C989C:
    // 0x800C989C: jal         0x800540F8
    // 0x800C98A0: nop

    func_800540F8(rdram, ctx);
        goto after_41;
    // 0x800C98A0: nop

    after_41:
L_800C98A4:
    // 0x800C98A4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C98A8: jal         0x80052C28
    // 0x800C98AC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_42;
    // 0x800C98AC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_42:
L_800C98B0:
    // 0x800C98B0: lw          $ra, 0x8C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X8C);
    // 0x800C98B4: lw          $s2, 0x88($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X88);
    // 0x800C98B8: lw          $s1, 0x84($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X84);
    // 0x800C98BC: lw          $s0, 0x80($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X80);
    // 0x800C98C0: ldc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X98);
    // 0x800C98C4: ldc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X90);
    // 0x800C98C8: jr          $ra
    // 0x800C98CC: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
    return;
    // 0x800C98CC: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
;}
