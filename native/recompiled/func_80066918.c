#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80066918(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80066918: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006691C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80066920: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80066924: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80066928: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8006692C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80066930: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x80066934: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80066938: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x8006693C: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x80066940: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80066944: beq         $v1, $s2, L_800669B8
    if (ctx->r3 == ctx->r18) {
        // 0x80066948: sw          $v0, 0x90($s0)
        MEM_W(0X90, ctx->r16) = ctx->r2;
            goto L_800669B8;
    }
    // 0x80066948: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8006694C: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x80066950: beql        $v0, $zero, L_80066968
    if (ctx->r2 == 0) {
        // 0x80066954: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80066968;
    }
    goto skip_0;
    // 0x80066954: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_0:
    // 0x80066958: beq         $v1, $zero, L_80066A9C
    if (ctx->r3 == 0) {
        // 0x8006695C: nop
    
            goto L_80066A9C;
    }
    // 0x8006695C: nop

    // 0x80066960: j           L_80066B98
    // 0x80066964: nop

        goto L_80066B98;
    // 0x80066964: nop

L_80066968:
    // 0x80066968: bne         $v1, $v0, L_80066B98
    if (ctx->r3 != ctx->r2) {
        // 0x8006696C: nop
    
            goto L_80066B98;
    }
    // 0x8006696C: nop

    // 0x80066970: lw          $v0, 0x94($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X94);
    // 0x80066974: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80066978: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
    // 0x8006697C: slti        $v0, $v0, 0x15
    ctx->r2 = SIGNED(ctx->r2) < 0X15 ? 1 : 0;
    // 0x80066980: bne         $v0, $zero, L_800669A0
    if (ctx->r2 != 0) {
        // 0x80066984: nop
    
            goto L_800669A0;
    }
    // 0x80066984: nop

    // 0x80066988: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x8006698C: jal         0x80086AF8
    // 0x80066990: addiu       $a0, $s0, 0x98
    ctx->r4 = ADD32(ctx->r16, 0X98);
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x80066990: addiu       $a0, $s0, 0x98
    ctx->r4 = ADD32(ctx->r16, 0X98);
    after_0:
    // 0x80066994: bne         $v0, $zero, L_800669A0
    if (ctx->r2 != 0) {
        // 0x80066998: addiu       $v0, $zero, 0xF1
        ctx->r2 = ADD32(0, 0XF1);
            goto L_800669A0;
    }
    // 0x80066998: addiu       $v0, $zero, 0xF1
    ctx->r2 = ADD32(0, 0XF1);
    // 0x8006699C: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
L_800669A0:
    // 0x800669A0: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x800669A4: slti        $v0, $v0, 0xF1
    ctx->r2 = SIGNED(ctx->r2) < 0XF1 ? 1 : 0;
    // 0x800669A8: beq         $v0, $zero, L_80066A78
    if (ctx->r2 == 0) {
        // 0x800669AC: nop
    
            goto L_80066A78;
    }
    // 0x800669AC: nop

    // 0x800669B0: j           L_80066B98
    // 0x800669B4: nop

        goto L_80066B98;
    // 0x800669B4: nop

L_800669B8:
    // 0x800669B8: lwc1        $f0, 0x50($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X50);
    // 0x800669BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800669C0: ldc1        $f4, 0x5148($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X5148);
    // 0x800669C4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800669C8: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800669CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800669D0: ldc1        $f2, 0x5150($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5150);
    // 0x800669D4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800669D8: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800669DC: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800669E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800669E4: jal         0x80086AF8
    // 0x800669E8: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_1;
    // 0x800669E8: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    after_1:
    // 0x800669EC: beq         $v0, $zero, L_80066A68
    if (ctx->r2 == 0) {
        // 0x800669F0: nop
    
            goto L_80066A68;
    }
    // 0x800669F0: nop

    // 0x800669F4: lw          $t0, 0x40($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X40);
    // 0x800669F8: lw          $t1, 0x44($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X44);
    // 0x800669FC: lw          $t2, 0x48($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X48);
    // 0x80066A00: sw          $t0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r8;
    // 0x80066A04: sw          $t1, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r9;
    // 0x80066A08: sw          $t2, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r10;
    // 0x80066A0C: lwc1        $f0, 0x5C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x80066A10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066A14: ldc1        $f2, 0x5158($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5158);
    // 0x80066A18: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066A1C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80066A20: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80066A24: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
L_80066A28:
    // 0x80066A28: jal         0x80086AF8
    // 0x80066A2C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_2;
    // 0x80066A2C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x80066A30: beq         $v0, $zero, L_80066B18
    if (ctx->r2 == 0) {
        // 0x80066A34: nop
    
            goto L_80066B18;
    }
    // 0x80066A34: nop

    // 0x80066A38: jal         0x800540F8
    // 0x80066A3C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800540F8(rdram, ctx);
        goto after_3;
    // 0x80066A3C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
    // 0x80066A40: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80066A44: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80066A48: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80066A4C: jal         0x80052C28
    // 0x80066A50: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    func_80052C28(rdram, ctx);
        goto after_4;
    // 0x80066A50: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    after_4:
    // 0x80066A54: slti        $v0, $s1, 0xA
    ctx->r2 = SIGNED(ctx->r17) < 0XA ? 1 : 0;
    // 0x80066A58: beq         $v0, $zero, L_80066B18
    if (ctx->r2 == 0) {
        // 0x80066A5C: nop
    
            goto L_80066B18;
    }
    // 0x80066A5C: nop

    // 0x80066A60: j           L_80066A28
    // 0x80066A64: nop

        goto L_80066A28;
    // 0x80066A64: nop

L_80066A68:
    // 0x80066A68: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80066A6C: slti        $v0, $v0, 0x51
    ctx->r2 = SIGNED(ctx->r2) < 0X51 ? 1 : 0;
    // 0x80066A70: bne         $v0, $zero, L_80066B84
    if (ctx->r2 != 0) {
        // 0x80066A74: nop
    
            goto L_80066B84;
    }
    // 0x80066A74: nop

L_80066A78:
    // 0x80066A78: beq         $s0, $zero, L_80066B98
    if (ctx->r16 == 0) {
        // 0x80066A7C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80066B98;
    }
    // 0x80066A7C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80066A80: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80066A84: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80066A88: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80066A8C: jalr        $v0
    // 0x80066A90: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_5;
    // 0x80066A90: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_5:
    // 0x80066A94: j           L_80066B98
    // 0x80066A98: nop

        goto L_80066B98;
    // 0x80066A98: nop

L_80066A9C:
    // 0x80066A9C: jal         0x80086AF8
    // 0x80066AA0: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_6;
    // 0x80066AA0: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_6:
    // 0x80066AA4: beq         $v0, $zero, L_80066B6C
    if (ctx->r2 == 0) {
        // 0x80066AA8: nop
    
            goto L_80066B6C;
    }
    // 0x80066AA8: nop

    // 0x80066AAC: lw          $t1, 0x40($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X40);
    // 0x80066AB0: lw          $t2, 0x44($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X44);
    // 0x80066AB4: lw          $t3, 0x48($s0)
    ctx->r11 = MEM_W(ctx->r16, 0X48);
    // 0x80066AB8: sw          $t1, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r9;
    // 0x80066ABC: sw          $t2, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r10;
    // 0x80066AC0: sw          $t3, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r11;
    // 0x80066AC4: lwc1        $f0, 0x5C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x80066AC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066ACC: ldc1        $f2, 0x5160($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5160);
    // 0x80066AD0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066AD4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80066AD8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80066ADC: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
L_80066AE0:
    // 0x80066AE0: jal         0x80086AF8
    // 0x80066AE4: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_7;
    // 0x80066AE4: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_7:
    // 0x80066AE8: beq         $v0, $zero, L_80066B18
    if (ctx->r2 == 0) {
        // 0x80066AEC: nop
    
            goto L_80066B18;
    }
    // 0x80066AEC: nop

    // 0x80066AF0: jal         0x800540F8
    // 0x80066AF4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800540F8(rdram, ctx);
        goto after_8;
    // 0x80066AF4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_8:
    // 0x80066AF8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80066AFC: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80066B00: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80066B04: jal         0x80052C28
    // 0x80066B08: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    func_80052C28(rdram, ctx);
        goto after_9;
    // 0x80066B08: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    after_9:
    // 0x80066B0C: slti        $v0, $s1, 0xA
    ctx->r2 = SIGNED(ctx->r17) < 0XA ? 1 : 0;
    // 0x80066B10: bne         $v0, $zero, L_80066AE0
    if (ctx->r2 != 0) {
        // 0x80066B14: nop
    
            goto L_80066AE0;
    }
    // 0x80066B14: nop

L_80066B18:
    // 0x80066B18: jal         0x80013C20
    // 0x80066B1C: nop

    func_80013C20(rdram, ctx);
        goto after_10;
    // 0x80066B1C: nop

    after_10:
    // 0x80066B20: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80066B24: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80066B28: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80066B2C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80066B30: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80066B34: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80066B38: addiu       $a2, $zero, 0x101
    ctx->r6 = ADD32(0, 0X101);
    // 0x80066B3C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80066B40: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x80066B44: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x80066B48: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x80066B4C: sllv        $v1, $v1, $a1
    ctx->r3 = S32(ctx->r3 << (ctx->r5 & 31));
    // 0x80066B50: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80066B54: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80066B58: jal         0x8005326C
    // 0x80066B5C: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    func_8005326C(rdram, ctx);
        goto after_11;
    // 0x80066B5C: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    after_11:
    // 0x80066B60: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80066B64: j           L_80066B98
    // 0x80066B68: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_80066B98;
    // 0x80066B68: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80066B6C:
    // 0x80066B6C: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80066B70: slti        $v0, $v0, 0x10
    ctx->r2 = SIGNED(ctx->r2) < 0X10 ? 1 : 0;
    // 0x80066B74: bne         $v0, $zero, L_80066B84
    if (ctx->r2 != 0) {
        // 0x80066B78: nop
    
            goto L_80066B84;
    }
    // 0x80066B78: nop

    // 0x80066B7C: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80066B80: sw          $s2, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r18;
L_80066B84:
    // 0x80066B84: jal         0x800540F8
    // 0x80066B88: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800540F8(rdram, ctx);
        goto after_12;
    // 0x80066B88: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_12:
    // 0x80066B8C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80066B90: jal         0x80052C28
    // 0x80066B94: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_13;
    // 0x80066B94: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_13:
L_80066B98:
    // 0x80066B98: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80066B9C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80066BA0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80066BA4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80066BA8: jr          $ra
    // 0x80066BAC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80066BAC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
