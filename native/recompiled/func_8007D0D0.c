#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007D0D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007D0D0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8007D0D4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007D0D8: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8007D0DC: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8007D0E0: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8007D0E4: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8007D0E8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007D0EC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007D0F0: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x8007D0F4: beq         $v1, $zero, L_8007D2CC
    if (ctx->r3 == 0) {
        // 0x8007D0F8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007D2CC;
    }
    // 0x8007D0F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007D0FC: bne         $v1, $v0, L_8007D2CC
    if (ctx->r3 != ctx->r2) {
        // 0x8007D100: nop
    
            goto L_8007D2CC;
    }
    // 0x8007D100: nop

    // 0x8007D104: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x8007D108: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x8007D10C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007D110: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8007D114: bgez        $v0, L_8007D128
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8007D118: cvt.d.s     $f4, $f0
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.d = CVT_D_S(ctx->f0.fl);
            goto L_8007D128;
    }
    // 0x8007D118: cvt.d.s     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.d = CVT_D_S(ctx->f0.fl);
    // 0x8007D11C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D120: ldc1        $f0, 0x76E0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X76E0);
    // 0x8007D124: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8007D128:
    // 0x8007D128: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D12C: ldc1        $f0, 0x76E8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X76E8);
    // 0x8007D130: mul.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8007D134: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x8007D138: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
    // 0x8007D13C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007D140: addiu       $s4, $v0, 0x78C8
    ctx->r20 = ADD32(ctx->r2, 0X78C8);
L_8007D144:
    // 0x8007D144: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007D148: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x8007D14C: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x8007D150: sltu        $v0, $s3, $v0
    ctx->r2 = ctx->r19 < ctx->r2 ? 1 : 0;
    // 0x8007D154: beq         $v0, $zero, L_8007D2B0
    if (ctx->r2 == 0) {
        // 0x8007D158: nop
    
            goto L_8007D2B0;
    }
    // 0x8007D158: nop

    // 0x8007D15C: jal         0x800A1014
    // 0x8007D160: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8007D160: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_0:
    // 0x8007D164: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8007D168: lw          $a1, 0x94($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X94);
    // 0x8007D16C: lw          $s1, 0x9C($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X9C);
    // 0x8007D170: jal         0x800527C8
    // 0x8007D174: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x8007D174: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x8007D178: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007D17C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007D180: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D184: lwc1        $f0, 0x76F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X76F0);
    // 0x8007D188: addiu       $v0, $s0, 0xA0
    ctx->r2 = ADD32(ctx->r16, 0XA0);
    // 0x8007D18C: sw          $s4, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r20;
    // 0x8007D190: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x8007D194: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8007D198: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8007D19C: lw          $a3, 0x40($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X40);
    // 0x8007D1A0: lw          $t0, 0x44($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X44);
    // 0x8007D1A4: lw          $t1, 0x48($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X48);
    // 0x8007D1A8: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x8007D1AC: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x8007D1B0: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x8007D1B4: lw          $a3, 0x50($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X50);
    // 0x8007D1B8: lw          $t0, 0x54($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X54);
    // 0x8007D1BC: lw          $t1, 0x58($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X58);
    // 0x8007D1C0: sw          $a3, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r7;
    // 0x8007D1C4: sw          $t0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r8;
    // 0x8007D1C8: sw          $t1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r9;
    // 0x8007D1CC: jal         0x80052C28
    // 0x8007D1D0: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x8007D1D0: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x8007D1D4: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x8007D1D8: ori         $v1, $v1, 0x4001
    ctx->r3 = ctx->r3 | 0X4001;
    // 0x8007D1DC: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007D1E0: sw          $s1, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = ctx->r17;
    // 0x8007D1E4: sll         $s1, $s1, 1
    ctx->r17 = S32(ctx->r17 << 1);
    // 0x8007D1E8: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x8007D1EC: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x8007D1F0: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x8007D1F4: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x8007D1F8: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x8007D1FC: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x8007D200: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x8007D204: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x8007D208: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8007D20C: jal         0x80013C20
    // 0x8007D210: sh          $s1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r17;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8007D210: sh          $s1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r17;
    after_3:
    // 0x8007D214: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8007D218: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x8007D21C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007D220: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007D224: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007D228: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007D22C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8007D230: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D234: lwc1        $f0, 0x76F4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X76F4);
    // 0x8007D238: addiu       $v1, $zero, 0x4B0
    ctx->r3 = ADD32(0, 0X4B0);
    // 0x8007D23C: sw          $v1, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r3;
    // 0x8007D240: mfhi        $a3
    ctx->r7 = hi;
    // 0x8007D244: srl         $a2, $a3, 6
    ctx->r6 = S32(U32(ctx->r7) >> 6);
    // 0x8007D248: sll         $v1, $a2, 1
    ctx->r3 = S32(ctx->r6 << 1);
    // 0x8007D24C: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x8007D250: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007D254: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x8007D258: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007D25C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007D260: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007D264: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007D268: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8007D26C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007D270: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007D274: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x8007D278: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x8007D27C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8007D280: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x8007D284: jal         0x8004F7FC
    // 0x8007D288: swc1        $f2, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = ctx->f2.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x8007D288: swc1        $f2, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = ctx->f2.u32l;
    after_4:
    // 0x8007D28C: lw          $v0, 0x70($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X70);
    // 0x8007D290: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
    // 0x8007D294: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x8007D298: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D29C: ldc1        $f2, 0x76F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X76F8);
    // 0x8007D2A0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007D2A4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8007D2A8: j           L_8007D144
    // 0x8007D2AC: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
        goto L_8007D144;
    // 0x8007D2AC: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
L_8007D2B0:
    // 0x8007D2B0: beq         $s2, $zero, L_8007D2CC
    if (ctx->r18 == 0) {
        // 0x8007D2B4: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8007D2CC;
    }
    // 0x8007D2B4: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007D2B8: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x8007D2BC: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007D2C0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007D2C4: jalr        $v0
    // 0x8007D2C8: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_5;
    // 0x8007D2C8: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_5:
L_8007D2CC:
    // 0x8007D2CC: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8007D2D0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8007D2D4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8007D2D8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8007D2DC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8007D2E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007D2E4: jr          $ra
    // 0x8007D2E8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8007D2E8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
