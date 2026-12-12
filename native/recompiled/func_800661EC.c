#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800661EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800661EC: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800661F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800661F4: lwc1        $f0, 0x5078($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5078);
    // 0x800661F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800661FC: lwc1        $f2, 0x507C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X507C);
    // 0x80066200: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x80066204: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x80066208: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x8006620C: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x80066210: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x80066214: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80066218: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8006621C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066220: lwc1        $f0, 0x5080($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5080);
    // 0x80066224: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80066228: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x8006622C: addiu       $v0, $sp, 0x2C
    ctx->r2 = ADD32(ctx->r29, 0X2C);
    // 0x80066230: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x80066234: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x80066238: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8006623C: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x80066240: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80066244: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80066248: blez        $v1, L_80066900
    if (SIGNED(ctx->r3) <= 0) {
        // 0x8006624C: sw          $v0, 0xA0($s1)
        MEM_W(0XA0, ctx->r17) = ctx->r2;
            goto L_80066900;
    }
    // 0x8006624C: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80066250: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80066254: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066258: ldc1        $f0, 0x5088($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5088);
    // 0x8006625C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80066260: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80066264: lwc1        $f0, 0x9C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x80066268: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8006626C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066270: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80066274: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x80066278: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006627C: beq         $v0, $zero, L_800668EC
    if (ctx->r2 == 0) {
        // 0x80066280: swc1        $f0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
            goto L_800668EC;
    }
    // 0x80066280: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x80066284: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80066288: addiu       $v0, $v0, 0x5090
    ctx->r2 = ADD32(ctx->r2, 0X5090);
    // 0x8006628C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80066290: addu        $v1, $v1, $v0
    gpr jr_addend_80066298 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80066294: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80066298: jr          $v0
    // 0x8006629C: nop

    switch (jr_addend_80066298 >> 2) {
        case 0: goto L_800662A0; break;
        case 1: goto L_80066300; break;
        case 2: goto L_8006636C; break;
        case 3: goto L_80066388; break;
        case 4: goto L_8006641C; break;
        case 5: goto L_80066464; break;
        case 6: goto L_80066798; break;
        case 7: goto L_800665D8; break;
        case 8: goto L_800667F0; break;
        case 9: goto L_8006688C; break;
        default: switch_error(__func__, 0x80066298, 0x80045090);
    }
    // 0x8006629C: nop

L_800662A0:
    // 0x800662A0: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800662A4: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800662A8: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x800662AC: addiu       $v1, $zero, 0x200
    ctx->r3 = ADD32(0, 0X200);
    // 0x800662B0: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800662B4: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800662B8: sw          $v1, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r3;
    // 0x800662BC: jal         0x80086AF8
    // 0x800662C0: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x800662C0: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    after_0:
    // 0x800662C4: bne         $v0, $zero, L_800662EC
    if (ctx->r2 != 0) {
        // 0x800662C8: addiu       $v1, $zero, 0x4
        ctx->r3 = ADD32(0, 0X4);
            goto L_800662EC;
    }
    // 0x800662C8: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
    // 0x800662CC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800662D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800662D4: ldc1        $f2, 0x50B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X50B8);
    // 0x800662D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800662DC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800662E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800662E4: j           L_800668EC
    // 0x800662E8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_800668EC;
    // 0x800662E8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_800662EC:
    // 0x800662EC: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800662F0: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x800662F4: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x800662F8: j           L_8006678C
    // 0x800662FC: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
        goto L_8006678C;
    // 0x800662FC: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
L_80066300:
    // 0x80066300: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80066304: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80066308: bgtz        $v0, L_800668EC
    if (SIGNED(ctx->r2) > 0) {
        // 0x8006630C: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_800668EC;
    }
    // 0x8006630C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80066310: jal         0x80013C20
    // 0x80066314: nop

    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x80066314: nop

    after_1:
    // 0x80066318: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8006631C: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x80066320: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80066324: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80066328: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006632C: lwc1        $f0, 0x50C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X50C0);
    // 0x80066330: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80066334: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80066338: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8006633C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80066340: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80066344: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80066348: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006634C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80066350: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80066354: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80066358: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006635C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80066360: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x80066364: j           L_800668EC
    // 0x80066368: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
        goto L_800668EC;
    // 0x80066368: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
L_8006636C:
    // 0x8006636C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80066370: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80066374: bgtz        $v0, L_800668EC
    if (SIGNED(ctx->r2) > 0) {
        // 0x80066378: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_800668EC;
    }
    // 0x80066378: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8006637C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80066380: j           L_800668EC
    // 0x80066384: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800668EC;
    // 0x80066384: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80066388:
    // 0x80066388: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006638C: jal         0x80053D74
    // 0x80066390: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_2;
    // 0x80066390: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_2:
    // 0x80066394: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066398: lwc1        $f2, 0x50C4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X50C4);
    // 0x8006639C: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    // 0x800663A0: c.lt.s      $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f12.fl < ctx->f2.fl;
    // 0x800663A4: nop

    // 0x800663A8: bc1f        L_80066410
    if (!c1cs) {
        // 0x800663AC: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_80066410;
    }
    // 0x800663AC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800663B0: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x800663B4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800663B8: lwc1        $f0, 0x50C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X50C8);
    // 0x800663BC: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x800663C0: nop

    // 0x800663C4: bc1t        L_800663D8
    if (c1cs) {
        // 0x800663C8: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_800663D8;
    }
    // 0x800663C8: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x800663CC: jal         0x800295A0
    // 0x800663D0: nop

    func_800295A0(rdram, ctx);
        goto after_3;
    // 0x800663D0: nop

    after_3:
    // 0x800663D4: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800663D8:
    // 0x800663D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800663DC: ldc1        $f2, 0x50D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X50D0);
    // 0x800663E0: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800663E4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800663E8: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800663EC: addiu       $v1, $zero, 0x7
    ctx->r3 = ADD32(0, 0X7);
    // 0x800663F0: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x800663F4: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x800663F8: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x800663FC: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80066400: mfc1        $v0, $f10
    ctx->r2 = (int32_t)ctx->f10.u32l;
    // 0x80066404: addiu       $v0, $v0, 0x40
    ctx->r2 = ADD32(ctx->r2, 0X40);
    // 0x80066408: j           L_800668EC
    // 0x8006640C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
        goto L_800668EC;
    // 0x8006640C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
L_80066410:
    // 0x80066410: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x80066414: j           L_800668EC
    // 0x80066418: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800668EC;
    // 0x80066418: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8006641C:
    // 0x8006641C: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x80066420: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066424: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x80066428: addiu       $a1, $s1, 0x30
    ctx->r5 = ADD32(ctx->r17, 0X30);
    // 0x8006642C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80066430: lw          $a2, 0x90($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X90);
    // 0x80066434: jal         0x80053F50
    // 0x80066438: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    func_80053F50(rdram, ctx);
        goto after_4;
    // 0x80066438: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    after_4:
    // 0x8006643C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066440: lwc1        $f0, 0x50D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X50D8);
    // 0x80066444: lhu         $v1, 0x82($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X82);
    // 0x80066448: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x8006644C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80066450: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80066454: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x80066458: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
    // 0x8006645C: j           L_800668EC
    // 0x80066460: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
        goto L_800668EC;
    // 0x80066460: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
L_80066464:
    // 0x80066464: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066468: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8006646C: lui         $a2, 0x3FD9
    ctx->r6 = S32(0X3FD9 << 16);
    // 0x80066470: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80066474: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x80066478: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8006647C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80066480: jal         0x80053CA4
    // 0x80066484: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_5;
    // 0x80066484: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_5:
    // 0x80066488: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8006648C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066490: ldc1        $f2, 0x50E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X50E0);
    // 0x80066494: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066498: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8006649C: mtc1        $zero, $f8
    ctx->f8.u32l = 0;
    // 0x800664A0: mtc1        $zero, $f9
    ctx->f_odd[(9 - 1) * 2] = 0;
    // 0x800664A4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800664A8: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800664AC: c.lt.d      $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f2.d < ctx->f8.d;
    // 0x800664B0: nop

    // 0x800664B4: bc1f        L_800664C0
    if (!c1cs) {
        // 0x800664B8: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_800664C0;
    }
    // 0x800664B8: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x800664BC: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
L_800664C0:
    // 0x800664C0: lwc1        $f0, 0x4C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X4C);
    // 0x800664C4: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x800664C8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800664CC: nop

    // 0x800664D0: bc1fl       L_800664D8
    if (!c1cs) {
        // 0x800664D4: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_800664D8;
    }
    goto skip_0;
    // 0x800664D4: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_0:
L_800664D8:
    // 0x800664D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800664DC: ldc1        $f2, 0x50E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X50E8);
    // 0x800664E0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800664E4: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800664E8: nop

    // 0x800664EC: bc1f        L_800668EC
    if (!c1cs) {
        // 0x800664F0: addiu       $a0, $s1, 0x40
        ctx->r4 = ADD32(ctx->r17, 0X40);
            goto L_800668EC;
    }
    // 0x800664F0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x800664F4: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x800664F8: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800664FC: addiu       $v1, $v0, 0xC
    ctx->r3 = ADD32(ctx->r2, 0XC);
    // 0x80066500: lwc1        $f0, 0xC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80066504: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80066508: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8006650C: lwc1        $f2, 0x4($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X4);
    // 0x80066510: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80066514: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x80066518: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8006651C: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x80066520: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x80066524: swc1        $f6, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f6.u32l;
    // 0x80066528: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x8006652C: lwc1        $f2, 0x30($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X30);
    // 0x80066530: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80066534: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x80066538: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006653C: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80066540: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80066544: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80066548: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8006654C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x80066550: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066554: c.lt.d      $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f0.d < ctx->f8.d;
    // 0x80066558: nop

    // 0x8006655C: bc1f        L_800668EC
    if (!c1cs) {
        // 0x80066560: nop
    
            goto L_800668EC;
    }
    // 0x80066560: nop

    // 0x80066564: jal         0x80013C20
    // 0x80066568: nop

    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x80066568: nop

    after_6:
    // 0x8006656C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80066570: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80066574: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80066578: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006657C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066580: ldc1        $f2, 0x50F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X50F0);
    // 0x80066584: mfhi        $t0
    ctx->r8 = hi;
    // 0x80066588: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8006658C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80066590: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80066594: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80066598: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006659C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800665A0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800665A4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800665A8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800665AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800665B0: ldc1        $f2, 0x50F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X50F8);
    // 0x800665B4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800665B8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x800665BC: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800665C0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800665C4: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x800665C8: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x800665CC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800665D0: j           L_800668EC
    // 0x800665D4: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_800668EC;
    // 0x800665D4: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800665D8:
    // 0x800665D8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800665DC: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x800665E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800665E4: lwc1        $f0, 0x5100($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5100);
    // 0x800665E8: slti        $v0, $v0, 0x3D
    ctx->r2 = SIGNED(ctx->r2) < 0X3D ? 1 : 0;
    // 0x800665EC: bne         $v0, $zero, L_800665FC
    if (ctx->r2 != 0) {
        // 0x800665F0: addiu       $a1, $v1, -0x6C40
        ctx->r5 = ADD32(ctx->r3, -0X6C40);
            goto L_800665FC;
    }
    // 0x800665F0: addiu       $a1, $v1, -0x6C40
    ctx->r5 = ADD32(ctx->r3, -0X6C40);
    // 0x800665F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800665F8: lwc1        $f0, 0x5104($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5104);
L_800665FC:
    // 0x800665FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066600: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x80066604: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x80066608: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8006660C: jal         0x80053CA4
    // 0x80066610: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_7;
    // 0x80066610: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_7:
    // 0x80066614: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80066618: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006661C: ldc1        $f2, 0x5108($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5108);
    // 0x80066620: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066624: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80066628: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8006662C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066630: ldc1        $f2, 0x5110($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5110);
    // 0x80066634: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80066638: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006663C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80066640: andi        $v0, $v1, 0x7
    ctx->r2 = ctx->r3 & 0X7;
    // 0x80066644: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80066648: bne         $v0, $zero, L_800666EC
    if (ctx->r2 != 0) {
        // 0x8006664C: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_800666EC;
    }
    // 0x8006664C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x80066650: slti        $v0, $v1, 0x40
    ctx->r2 = SIGNED(ctx->r3) < 0X40 ? 1 : 0;
    // 0x80066654: beq         $v0, $zero, L_800666EC
    if (ctx->r2 == 0) {
        // 0x80066658: nop
    
            goto L_800666EC;
    }
    // 0x80066658: nop

    // 0x8006665C: jal         0x800A1014
    // 0x80066660: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x80066660: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_8:
    // 0x80066664: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066668: jal         0x80053DC8
    // 0x8006666C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80053DC8(rdram, ctx);
        goto after_9;
    // 0x8006666C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_9:
    // 0x80066670: sqrt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = sqrtf(ctx->f0.fl);
    // 0x80066674: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x80066678: nop

    // 0x8006667C: bc1t        L_80066690
    if (c1cs) {
        // 0x80066680: nop
    
            goto L_80066690;
    }
    // 0x80066680: nop

    // 0x80066684: jal         0x800295A0
    // 0x80066688: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_10;
    // 0x80066688: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_10:
    // 0x8006668C: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_80066690:
    // 0x80066690: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066694: ldc1        $f0, 0x5118($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5118);
    // 0x80066698: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8006669C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800666A0: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800666A4: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x800666A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800666AC: ldc1        $f4, 0x5120($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X5120);
    // 0x800666B0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800666B4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800666B8: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800666BC: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800666C0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800666C4: lui         $a2, 0x42A0
    ctx->r6 = S32(0X42A0 << 16);
    // 0x800666C8: lui         $a3, 0xC30C
    ctx->r7 = S32(0XC30C << 16);
    // 0x800666CC: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800666D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800666D4: lwc1        $f0, 0x5128($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5128);
    // 0x800666D8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800666DC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800666E0: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800666E4: jal         0x8006754C
    // 0x800666E8: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    func_8006754C(rdram, ctx);
        goto after_11;
    // 0x800666E8: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    after_11:
L_800666EC:
    // 0x800666EC: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x800666F0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800666F4: bgtz        $v0, L_8006674C
    if (SIGNED(ctx->r2) > 0) {
        // 0x800666F8: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_8006674C;
    }
    // 0x800666F8: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x800666FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066700: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x80066704: lui         $a2, 0x40A0
    ctx->r6 = S32(0X40A0 << 16);
    // 0x80066708: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x8006670C: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x80066710: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80066714: jal         0x80053CA4
    // 0x80066718: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_12;
    // 0x80066718: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_12:
    // 0x8006671C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066720: lwc1        $f0, 0x512C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X512C);
    // 0x80066724: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066728: lwc1        $f2, 0x5130($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5130);
    // 0x8006672C: lhu         $v1, 0x82($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X82);
    // 0x80066730: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80066734: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80066738: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x8006673C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x80066740: swc1        $f2, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f2.u32l;
    // 0x80066744: j           L_800668EC
    // 0x80066748: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
        goto L_800668EC;
    // 0x80066748: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
L_8006674C:
    // 0x8006674C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x80066750: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x80066754: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80066758: jal         0x800863F4
    // 0x8006675C: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    func_800863F4(rdram, ctx);
        goto after_13;
    // 0x8006675C: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    after_13:
    // 0x80066760: bnel        $v0, $zero, L_8006677C
    if (ctx->r2 != 0) {
        // 0x80066764: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_8006677C;
    }
    goto skip_1;
    // 0x80066764: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_1:
    // 0x80066768: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006676C: jal         0x800863F4
    // 0x80066770: addiu       $a1, $sp, 0x2C
    ctx->r5 = ADD32(ctx->r29, 0X2C);
    func_800863F4(rdram, ctx);
        goto after_14;
    // 0x80066770: addiu       $a1, $sp, 0x2C
    ctx->r5 = ADD32(ctx->r29, 0X2C);
    after_14:
    // 0x80066774: beql        $v0, $zero, L_8006677C
    if (ctx->r2 == 0) {
        // 0x80066778: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_8006677C;
    }
    goto skip_2;
    // 0x80066778: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_2:
L_8006677C:
    // 0x8006677C: beq         $s2, $zero, L_800668EC
    if (ctx->r18 == 0) {
        // 0x80066780: nop
    
            goto L_800668EC;
    }
    // 0x80066780: nop

    // 0x80066784: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x80066788: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
L_8006678C:
    // 0x8006678C: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80066790: j           L_800668EC
    // 0x80066794: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
        goto L_800668EC;
    // 0x80066794: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_80066798:
    // 0x80066798: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006679C: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x800667A0: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x800667A4: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800667A8: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x800667AC: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x800667B0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800667B4: jal         0x80053CA4
    // 0x800667B8: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_15;
    // 0x800667B8: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_15:
    // 0x800667BC: lwc1        $f2, 0x48($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X48);
    // 0x800667C0: lwc1        $f0, 0x94($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X94);
    // 0x800667C4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800667C8: nop

    // 0x800667CC: bc1f        L_800667E4
    if (!c1cs) {
        // 0x800667D0: addiu       $v1, $zero, 0x3
        ctx->r3 = ADD32(0, 0X3);
            goto L_800667E4;
    }
    // 0x800667D0: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x800667D4: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800667D8: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x800667DC: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x800667E0: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_800667E4:
    // 0x800667E4: lwc1        $f0, 0x48($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X48);
    // 0x800667E8: j           L_800668EC
    // 0x800667EC: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
        goto L_800668EC;
    // 0x800667EC: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
L_800667F0:
    // 0x800667F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800667F4: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x800667F8: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800667FC: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066800: addiu       $a3, $a3, -0x1D80
    ctx->r7 = ADD32(ctx->r7, -0X1D80);
    // 0x80066804: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x80066808: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8006680C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066810: lwc1        $f0, 0x5134($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5134);
    // 0x80066814: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80066818: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8006681C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x80066820: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80066824: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066828: jal         0x8008C480
    // 0x8006682C: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    func_8008C480(rdram, ctx);
        goto after_16;
    // 0x8006682C: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    after_16:
    // 0x80066830: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066834: addiu       $a1, $zero, 0x11
    ctx->r5 = ADD32(0, 0X11);
    // 0x80066838: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8006683C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066840: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066844: lwc1        $f0, 0x5138($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5138);
    // 0x80066848: addiu       $a3, $a3, -0x1D68
    ctx->r7 = ADD32(ctx->r7, -0X1D68);
    // 0x8006684C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80066850: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066854: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80066858: jal         0x8008C480
    // 0x8006685C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_17;
    // 0x8006685C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_17:
    // 0x80066860: jal         0x800A1014
    // 0x80066864: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x80066864: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_18:
    // 0x80066868: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006686C: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    // 0x80066870: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x80066874: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80066878: jal         0x8008BDA8
    // 0x8006687C: addiu       $a3, $s1, 0x40
    ctx->r7 = ADD32(ctx->r17, 0X40);
    func_8008BDA8(rdram, ctx);
        goto after_19;
    // 0x8006687C: addiu       $a3, $s1, 0x40
    ctx->r7 = ADD32(ctx->r17, 0X40);
    after_19:
    // 0x80066880: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80066884: j           L_800668EC
    // 0x80066888: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800668EC;
    // 0x80066888: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8006688C:
    // 0x8006688C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80066890: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80066894: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80066898: slti        $v0, $v0, 0x1C3
    ctx->r2 = SIGNED(ctx->r2) < 0X1C3 ? 1 : 0;
    // 0x8006689C: bne         $v0, $zero, L_80066900
    if (ctx->r2 != 0) {
        // 0x800668A0: nop
    
            goto L_80066900;
    }
    // 0x800668A0: nop

    // 0x800668A4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800668A8: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x800668AC: jal         0x80053B6C
    // 0x800668B0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_20;
    // 0x800668B0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_20:
    // 0x800668B4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800668B8: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x800668BC: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x800668C0: jal         0x80053AEC
    // 0x800668C4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_21;
    // 0x800668C4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_21:
    // 0x800668C8: beq         $s1, $zero, L_80066900
    if (ctx->r17 == 0) {
        // 0x800668CC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80066900;
    }
    // 0x800668CC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800668D0: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x800668D4: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800668D8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800668DC: jalr        $v0
    // 0x800668E0: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_22;
    // 0x800668E0: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_22:
    // 0x800668E4: j           L_80066900
    // 0x800668E8: nop

        goto L_80066900;
    // 0x800668E8: nop

L_800668EC:
    // 0x800668EC: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800668F0: jal         0x80052C28
    // 0x800668F4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_23;
    // 0x800668F4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_23:
    // 0x800668F8: jal         0x800540F8
    // 0x800668FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_24;
    // 0x800668FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_24:
L_80066900:
    // 0x80066900: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x80066904: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x80066908: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x8006690C: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x80066910: jr          $ra
    // 0x80066914: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x80066914: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
