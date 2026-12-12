#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C58B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C58B4: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x800C58B8: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x800C58BC: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800C58C0: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x800C58C4: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x800C58C8: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800C58CC: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800C58D0: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x800C58D4: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800C58D8: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C58DC: blez        $v0, L_800C58E8
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800C58E0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800C58E8;
    }
    // 0x800C58E0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C58E4: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
L_800C58E8:
    // 0x800C58E8: lw          $v0, 0xA4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA4);
    // 0x800C58EC: beq         $v0, $zero, L_800C5930
    if (ctx->r2 == 0) {
        // 0x800C58F0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800C5930;
    }
    // 0x800C58F0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C58F4: bne         $v0, $zero, L_800C5930
    if (ctx->r2 != 0) {
        // 0x800C58F8: sw          $v0, 0xA4($s2)
        MEM_W(0XA4, ctx->r18) = ctx->r2;
            goto L_800C5930;
    }
    // 0x800C58F8: sw          $v0, 0xA4($s2)
    MEM_W(0XA4, ctx->r18) = ctx->r2;
    // 0x800C58FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C5900: addiu       $a1, $zero, 0x14
    ctx->r5 = ADD32(0, 0X14);
    // 0x800C5904: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800C5908: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x800C590C: addiu       $a3, $a3, 0x2D10
    ctx->r7 = ADD32(ctx->r7, 0X2D10);
    // 0x800C5910: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5914: lwc1        $f0, -0x4324($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4324);
    // 0x800C5918: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C591C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800C5920: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800C5924: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800C5928: jal         0x8008C480
    // 0x800C592C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_0;
    // 0x800C592C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_0:
L_800C5930:
    // 0x800C5930: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x800C5934: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800C5938: beq         $v1, $s3, L_800C5D70
    if (ctx->r3 == ctx->r19) {
        // 0x800C593C: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_800C5D70;
    }
    // 0x800C593C: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800C5940: beql        $v0, $zero, L_800C5958
    if (ctx->r2 == 0) {
        // 0x800C5944: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800C5958;
    }
    goto skip_0;
    // 0x800C5944: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_0:
    // 0x800C5948: beq         $v1, $zero, L_800C5968
    if (ctx->r3 == 0) {
        // 0x800C594C: nop
    
            goto L_800C5968;
    }
    // 0x800C594C: nop

    // 0x800C5950: j           L_800C5D70
    // 0x800C5954: nop

        goto L_800C5D70;
    // 0x800C5954: nop

L_800C5958:
    // 0x800C5958: beq         $v1, $v0, L_800C5B40
    if (ctx->r3 == ctx->r2) {
        // 0x800C595C: nop
    
            goto L_800C5B40;
    }
    // 0x800C595C: nop

    // 0x800C5960: j           L_800C5D70
    // 0x800C5964: nop

        goto L_800C5D70;
    // 0x800C5964: nop

L_800C5968:
    // 0x800C5968: lbu         $v0, 0x90($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X90);
    // 0x800C596C: beq         $v0, $zero, L_800C5B18
    if (ctx->r2 == 0) {
        // 0x800C5970: nop
    
            goto L_800C5B18;
    }
    // 0x800C5970: nop

    // 0x800C5974: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C5978: beq         $v0, $zero, L_800C5D70
    if (ctx->r2 == 0) {
        // 0x800C597C: nop
    
            goto L_800C5D70;
    }
    // 0x800C597C: nop

    // 0x800C5980: lhu         $v0, 0x92($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X92);
    // 0x800C5984: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x800C5988: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800C598C: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800C5990: slti        $v0, $v0, 0x259
    ctx->r2 = SIGNED(ctx->r2) < 0X259 ? 1 : 0;
    // 0x800C5994: bne         $v0, $zero, L_800C5D70
    if (ctx->r2 != 0) {
        // 0x800C5998: sh          $v1, 0x92($s2)
        MEM_H(0X92, ctx->r18) = ctx->r3;
            goto L_800C5D70;
    }
    // 0x800C5998: sh          $v1, 0x92($s2)
    MEM_H(0X92, ctx->r18) = ctx->r3;
    // 0x800C599C: addiu       $v0, $zero, 0x226
    ctx->r2 = ADD32(0, 0X226);
    // 0x800C59A0: sh          $v0, 0x92($s2)
    MEM_H(0X92, ctx->r18) = ctx->r2;
    // 0x800C59A4: lw          $t0, 0x50($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X50);
    // 0x800C59A8: lw          $t1, 0x54($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X54);
    // 0x800C59AC: lw          $t2, 0x58($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X58);
    // 0x800C59B0: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x800C59B4: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x800C59B8: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x800C59BC: jal         0x800A1014
    // 0x800C59C0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x800C59C0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_1:
    // 0x800C59C4: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800C59C8: lw          $a1, 0x94($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X94);
    // 0x800C59CC: lw          $s0, 0x9C($s2)
    ctx->r16 = MEM_W(ctx->r18, 0X9C);
    // 0x800C59D0: jal         0x800527C8
    // 0x800C59D4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800527C8(rdram, ctx);
        goto after_2;
    // 0x800C59D4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800C59D8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C59DC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C59E0: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800C59E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C59E8: lwc1        $f0, -0x4320($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4320);
    // 0x800C59EC: addiu       $v0, $v0, -0x4228
    ctx->r2 = ADD32(ctx->r2, -0X4228);
    // 0x800C59F0: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800C59F4: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x800C59F8: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x800C59FC: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x800C5A00: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x800C5A04: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x800C5A08: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x800C5A0C: lw          $t0, 0x20($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X20);
    // 0x800C5A10: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x800C5A14: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x800C5A18: sw          $t0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r8;
    // 0x800C5A1C: sw          $t1, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r9;
    // 0x800C5A20: sw          $t2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r10;
    // 0x800C5A24: jal         0x80052C28
    // 0x800C5A28: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_3;
    // 0x800C5A28: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_3:
    // 0x800C5A2C: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800C5A30: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800C5A34: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x800C5A38: sw          $s0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r16;
    // 0x800C5A3C: sll         $s0, $s0, 1
    ctx->r16 = S32(ctx->r16 << 1);
    // 0x800C5A40: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800C5A44: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x800C5A48: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x800C5A4C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C5A50: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x800C5A54: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x800C5A58: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x800C5A5C: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x800C5A60: jal         0x80013C20
    // 0x800C5A64: sh          $s0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r16;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x800C5A64: sh          $s0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r16;
    after_4:
    // 0x800C5A68: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800C5A6C: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800C5A70: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C5A74: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C5A78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5A7C: ldc1        $f2, -0x4318($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4318);
    // 0x800C5A80: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C5A84: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C5A88: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C5A8C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C5A90: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C5A94: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C5A98: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C5A9C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C5AA0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C5AA4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C5AA8: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C5AAC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C5AB0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5AB4: ldc1        $f2, -0x4310($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4310);
    // 0x800C5AB8: lwc1        $f4, 0xA4($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0XA4);
    // 0x800C5ABC: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800C5AC0: mul.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f2.d);
    // 0x800C5AC4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C5AC8: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    // 0x800C5ACC: sb          $s3, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r19;
    // 0x800C5AD0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C5AD4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C5AD8: addiu       $v0, $zero, 0x78
    ctx->r2 = ADD32(0, 0X78);
    // 0x800C5ADC: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x800C5AE0: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800C5AE4: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x800C5AE8: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x800C5AEC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C5AF0: jal         0x8004F7FC
    // 0x800C5AF4: swc1        $f0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->f0.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_5;
    // 0x800C5AF4: swc1        $f0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->f0.u32l;
    after_5:
    // 0x800C5AF8: beq         $s1, $zero, L_800C5D70
    if (ctx->r17 == 0) {
        // 0x800C5AFC: nop
    
            goto L_800C5D70;
    }
    // 0x800C5AFC: nop

    // 0x800C5B00: lbu         $v0, 0x90($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X90);
    // 0x800C5B04: lhu         $v1, 0x7E($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X7E);
    // 0x800C5B08: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C5B0C: sb          $v0, 0x90($s2)
    MEM_B(0X90, ctx->r18) = ctx->r2;
    // 0x800C5B10: j           L_800C5D70
    // 0x800C5B14: sh          $v1, 0x80($s1)
    MEM_H(0X80, ctx->r17) = ctx->r3;
        goto L_800C5D70;
    // 0x800C5B14: sh          $v1, 0x80($s1)
    MEM_H(0X80, ctx->r17) = ctx->r3;
L_800C5B18:
    // 0x800C5B18: lw          $v0, 0x60($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X60);
    // 0x800C5B1C: lw          $v1, 0xC88($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC88);
    // 0x800C5B20: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800C5B24: sw          $v1, 0xC88($v0)
    MEM_W(0XC88, ctx->r2) = ctx->r3;
    // 0x800C5B28: lbu         $v0, 0x91($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X91);
    // 0x800C5B2C: sh          $zero, 0x92($s2)
    MEM_H(0X92, ctx->r18) = 0;
    // 0x800C5B30: sw          $s3, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r19;
    // 0x800C5B34: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C5B38: j           L_800C5D70
    // 0x800C5B3C: sb          $v0, 0x91($s2)
    MEM_B(0X91, ctx->r18) = ctx->r2;
        goto L_800C5D70;
    // 0x800C5B3C: sb          $v0, 0x91($s2)
    MEM_B(0X91, ctx->r18) = ctx->r2;
L_800C5B40:
    // 0x800C5B40: lw          $a1, 0x70($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X70);
    // 0x800C5B44: beq         $a1, $zero, L_800C5B5C
    if (ctx->r5 == 0) {
        // 0x800C5B48: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800C5B5C;
    }
    // 0x800C5B48: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C5B4C: jal         0x80053B6C
    // 0x800C5B50: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_6;
    // 0x800C5B50: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_6:
    // 0x800C5B54: j           L_800C5D70
    // 0x800C5B58: sw          $zero, 0x70($s2)
    MEM_W(0X70, ctx->r18) = 0;
        goto L_800C5D70;
    // 0x800C5B58: sw          $zero, 0x70($s2)
    MEM_W(0X70, ctx->r18) = 0;
L_800C5B5C:
    // 0x800C5B5C: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C5B60: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C5B64: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800C5B68: nop

    // 0x800C5B6C: bc1f        L_800C5B94
    if (!c1cs) {
        // 0x800C5B70: nop
    
            goto L_800C5B94;
    }
    // 0x800C5B70: nop

    // 0x800C5B74: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5B78: lwc1        $f0, -0x4308($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4308);
    // 0x800C5B7C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C5B80: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5B84: ldc1        $f2, -0x4300($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4300);
    // 0x800C5B88: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C5B8C: j           L_800C5BB0
    // 0x800C5B90: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800C5BB0;
    // 0x800C5B90: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800C5B94:
    // 0x800C5B94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5B98: lwc1        $f0, -0x42F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X42F8);
    // 0x800C5B9C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C5BA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5BA4: ldc1        $f2, -0x42F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X42F0);
    // 0x800C5BA8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C5BAC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800C5BB0:
    // 0x800C5BB0: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C5BB4: mfc1        $s3, $f6
    ctx->r19 = (int32_t)ctx->f6.u32l;
    // 0x800C5BB8: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x800C5BBC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C5BC0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800C5BC4: nop

    // 0x800C5BC8: bc1f        L_800C5BF0
    if (!c1cs) {
        // 0x800C5BCC: nop
    
            goto L_800C5BF0;
    }
    // 0x800C5BCC: nop

    // 0x800C5BD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5BD4: lwc1        $f0, -0x42E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X42E8);
    // 0x800C5BD8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C5BDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5BE0: ldc1        $f2, -0x42E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X42E0);
    // 0x800C5BE4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C5BE8: j           L_800C5C0C
    // 0x800C5BEC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800C5C0C;
    // 0x800C5BEC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800C5BF0:
    // 0x800C5BF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5BF4: lwc1        $f0, -0x42D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X42D8);
    // 0x800C5BF8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C5BFC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5C00: ldc1        $f2, -0x42D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X42D0);
    // 0x800C5C04: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C5C08: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800C5C0C:
    // 0x800C5C0C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C5C10: mfc1        $s1, $f6
    ctx->r17 = (int32_t)ctx->f6.u32l;
    // 0x800C5C14: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800C5C18: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800C5C1C: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800C5C20: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800C5C24: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C5C28: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800C5C2C: sll         $v0, $s1, 2
    ctx->r2 = S32(ctx->r17 << 2);
    // 0x800C5C30: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800C5C34: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800C5C38: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x800C5C3C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C5C40: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800C5C44: jal         0x800A1014
    // 0x800C5C48: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x800C5C48: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    after_7:
    // 0x800C5C4C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C5C50: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800C5C54: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C5C58: lui         $a1, 0x4033
    ctx->r5 = S32(0X4033 << 16);
    // 0x800C5C5C: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800C5C60: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C5C64: jal         0x80088B88
    // 0x800C5C68: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_8;
    // 0x800C5C68: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_8:
    // 0x800C5C6C: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C5C70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5C74: lwc1        $f20, -0x42C8($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X42C8);
    // 0x800C5C78: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x800C5C7C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800C5C80: jal         0x800A1014
    // 0x800C5C84: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x800C5C84: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_9:
    // 0x800C5C88: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C5C8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5C90: lwc1        $f22, -0x42C4($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X42C4);
    // 0x800C5C94: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C5C98: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x800C5C9C: addiu       $a3, $zero, 0xC
    ctx->r7 = ADD32(0, 0XC);
    // 0x800C5CA0: jal         0x80088B88
    // 0x800C5CA4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_10;
    // 0x800C5CA4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_10:
    // 0x800C5CA8: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C5CAC: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x800C5CB0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800C5CB4: jal         0x800A1014
    // 0x800C5CB8: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x800C5CB8: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_11:
    // 0x800C5CBC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C5CC0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C5CC4: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x800C5CC8: addiu       $a3, $zero, 0x18
    ctx->r7 = ADD32(0, 0X18);
    // 0x800C5CCC: jal         0x80088B88
    // 0x800C5CD0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_12;
    // 0x800C5CD0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_12:
    // 0x800C5CD4: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C5CD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5CDC: lwc1        $f2, -0x42C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X42C0);
    // 0x800C5CE0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C5CE4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800C5CE8: jal         0x800A1014
    // 0x800C5CEC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x800C5CEC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_13:
    // 0x800C5CF0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C5CF4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C5CF8: lui         $a1, 0x400C
    ctx->r5 = S32(0X400C << 16);
    // 0x800C5CFC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C5D00: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C5D04: jal         0x80088B88
    // 0x800C5D08: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_14;
    // 0x800C5D08: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_14:
    // 0x800C5D0C: jal         0x800A1014
    // 0x800C5D10: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x800C5D10: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_15:
    // 0x800C5D14: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C5D18: addiu       $a2, $zero, 0x12C
    ctx->r6 = ADD32(0, 0X12C);
    // 0x800C5D1C: lui         $a1, 0x3FC0
    ctx->r5 = S32(0X3FC0 << 16);
    // 0x800C5D20: jal         0x8008BDA8
    // 0x800C5D24: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    func_8008BDA8(rdram, ctx);
        goto after_16;
    // 0x800C5D24: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_16:
    // 0x800C5D28: addiu       $v0, $s3, 0x20
    ctx->r2 = ADD32(ctx->r19, 0X20);
    // 0x800C5D2C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800C5D30: addiu       $v1, $s1, 0x20
    ctx->r3 = ADD32(ctx->r17, 0X20);
    // 0x800C5D34: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x800C5D38: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x800C5D3C: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x800C5D40: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800C5D44: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x800C5D48: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C5D4C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800C5D50: beq         $s2, $zero, L_800C5D70
    if (ctx->r18 == 0) {
        // 0x800C5D54: sh          $zero, 0x2($v0)
        MEM_H(0X2, ctx->r2) = 0;
            goto L_800C5D70;
    }
    // 0x800C5D54: sh          $zero, 0x2($v0)
    MEM_H(0X2, ctx->r2) = 0;
    // 0x800C5D58: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x800C5D5C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C5D60: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C5D64: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C5D68: jalr        $v0
    // 0x800C5D6C: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_17;
    // 0x800C5D6C: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_17:
L_800C5D70:
    // 0x800C5D70: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x800C5D74: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x800C5D78: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x800C5D7C: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800C5D80: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800C5D84: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x800C5D88: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800C5D8C: jr          $ra
    // 0x800C5D90: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x800C5D90: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
