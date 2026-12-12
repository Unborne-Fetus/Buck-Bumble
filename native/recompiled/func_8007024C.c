#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007024C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007024C: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x80070250: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x80070254: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80070258: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x8007025C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x80070260: sw          $ra, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r31;
    // 0x80070264: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80070268: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x8007026C: sdc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X58, ctx->r29);
    // 0x80070270: lw          $v0, 0x90($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X90);
    // 0x80070274: lw          $s0, 0x8C($s3)
    ctx->r16 = MEM_W(ctx->r19, 0X8C);
    // 0x80070278: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007027C: bne         $s0, $s1, L_800703E8
    if (ctx->r16 != ctx->r17) {
        // 0x80070280: sw          $v0, 0x90($s3)
        MEM_W(0X90, ctx->r19) = ctx->r2;
            goto L_800703E8;
    }
    // 0x80070280: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x80070284: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x80070288: bne         $v0, $zero, L_800702CC
    if (ctx->r2 != 0) {
        // 0x8007028C: addiu       $a0, $zero, 0xAC
        ctx->r4 = ADD32(0, 0XAC);
            goto L_800702CC;
    }
    // 0x8007028C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    // 0x80070290: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x80070294: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x80070298: jal         0x800A1014
    // 0x8007029C: sw          $s0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r16;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8007029C: sw          $s0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r16;
    after_0:
    // 0x800702A0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800702A4: addiu       $a1, $s3, 0x40
    ctx->r5 = ADD32(ctx->r19, 0X40);
    // 0x800702A8: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x800702AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800702B0: lwc1        $f0, 0x619C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X619C);
    // 0x800702B4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800702B8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800702BC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800702C0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800702C4: jal         0x8008A3B8
    // 0x800702C8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_1;
    // 0x800702C8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_1:
L_800702CC:
    // 0x800702CC: lw          $v0, 0x90($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X90);
    // 0x800702D0: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800702D4: bne         $v0, $zero, L_800703BC
    if (ctx->r2 != 0) {
        // 0x800702D8: nop
    
            goto L_800703BC;
    }
    // 0x800702D8: nop

    // 0x800702DC: jal         0x800A1014
    // 0x800702E0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x800702E0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_2:
    // 0x800702E4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800702E8: addiu       $s1, $s3, 0x40
    ctx->r17 = ADD32(ctx->r19, 0X40);
    // 0x800702EC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800702F0: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x800702F4: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800702F8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800702FC: jal         0x8008810C
    // 0x80070300: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_3;
    // 0x80070300: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_3:
    // 0x80070304: jal         0x800A1014
    // 0x80070308: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x80070308: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_4:
    // 0x8007030C: jal         0x80013C20
    // 0x80070310: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x80070310: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    after_5:
    // 0x80070314: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80070318: lui         $s0, 0x8888
    ctx->r16 = S32(0X8888 << 16);
    // 0x8007031C: ori         $s0, $s0, 0x8889
    ctx->r16 = ctx->r16 | 0X8889;
    // 0x80070320: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80070324: mfhi        $t0
    ctx->r8 = hi;
    // 0x80070328: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8007032C: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80070330: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80070334: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80070338: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007033C: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80070340: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x80070344: jal         0x80013C20
    // 0x80070348: nop

    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x80070348: nop

    after_6:
    // 0x8007034C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80070350: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80070354: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80070358: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    // 0x8007035C: swc1        $f20, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f20.u32l;
    // 0x80070360: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x80070364: mfhi        $t0
    ctx->r8 = hi;
    // 0x80070368: srl         $a1, $t0, 3
    ctx->r5 = S32(U32(ctx->r8) >> 3);
    // 0x8007036C: sll         $v1, $a1, 4
    ctx->r3 = S32(ctx->r5 << 4);
    // 0x80070370: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80070374: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80070378: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007037C: mtc1        $v0, $f8
    ctx->f8.u32l = ctx->r2;
    // 0x80070380: cvt.s.w     $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    ctx->f8.fl = CVT_S_W(ctx->f8.u32l);
    // 0x80070384: swc1        $f8, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f8.u32l;
    // 0x80070388: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007038C: lwc1        $f6, 0x34($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X34);
    // 0x80070390: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x80070394: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80070398: mfc1        $a3, $f6
    ctx->r7 = (int32_t)ctx->f6.u32l;
    // 0x8007039C: add.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f6.fl;
    // 0x800703A0: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800703A4: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x800703A8: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x800703AC: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x800703B0: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    // 0x800703B4: jal         0x8008BFAC
    // 0x800703B8: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    func_8008BFAC(rdram, ctx);
        goto after_7;
    // 0x800703B8: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    after_7:
L_800703BC:
    // 0x800703BC: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x800703C0: beq         $v0, $zero, L_800706EC
    if (ctx->r2 == 0) {
        // 0x800703C4: nop
    
            goto L_800706EC;
    }
    // 0x800703C4: nop

    // 0x800703C8: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800703CC: beq         $v0, $zero, L_800703DC
    if (ctx->r2 == 0) {
        // 0x800703D0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800703DC;
    }
    // 0x800703D0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800703D4: j           L_800706EC
    // 0x800703D8: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
        goto L_800706EC;
    // 0x800703D8: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
L_800703DC:
    // 0x800703DC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800703E0: j           L_800706EC
    // 0x800703E4: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800706EC;
    // 0x800703E4: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800703E8:
    // 0x800703E8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800703EC: bne         $s0, $v0, L_80070484
    if (ctx->r16 != ctx->r2) {
        // 0x800703F0: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80070484;
    }
    // 0x800703F0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800703F4: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800703F8: beq         $v0, $zero, L_80070408
    if (ctx->r2 == 0) {
        // 0x800703FC: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80070408;
    }
    // 0x800703FC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80070400: j           L_800706EC
    // 0x80070404: sw          $v0, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->r2;
        goto L_800706EC;
    // 0x80070404: sw          $v0, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->r2;
L_80070408:
    // 0x80070408: jal         0x800A1014
    // 0x8007040C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x8007040C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_8:
    // 0x80070410: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070414: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    // 0x80070418: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007041C: lwc1        $f20, 0x61A0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X61A0);
    // 0x80070420: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80070424: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80070428: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007042C: jal         0x8008810C
    // 0x80070430: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_9;
    // 0x80070430: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_9:
    // 0x80070434: jal         0x800A1014
    // 0x80070438: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x80070438: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_10:
    // 0x8007043C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070440: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80070444: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80070448: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007044C: lwc1        $f0, 0x61A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61A4);
    // 0x80070450: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80070454: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80070458: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x8007045C: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80070460: jal         0x8008A3B8
    // 0x80070464: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_11;
    // 0x80070464: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_11:
    // 0x80070468: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007046C: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80070470: jal         0x8005326C
    // 0x80070474: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_12;
    // 0x80070474: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_12:
    // 0x80070478: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8007047C: j           L_800706EC
    // 0x80070480: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800706EC;
    // 0x80070480: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_80070484:
    // 0x80070484: bne         $s0, $v0, L_800706EC
    if (ctx->r16 != ctx->r2) {
        // 0x80070488: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_800706EC;
    }
    // 0x80070488: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8007048C: addiu       $s2, $s3, 0x40
    ctx->r18 = ADD32(ctx->r19, 0X40);
    // 0x80070490: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80070494: addiu       $s0, $v0, -0x18C0
    ctx->r16 = ADD32(ctx->r2, -0X18C0);
L_80070498:
    // 0x80070498: slti        $v0, $s1, 0x14
    ctx->r2 = SIGNED(ctx->r17) < 0X14 ? 1 : 0;
    // 0x8007049C: beq         $v0, $zero, L_8007058C
    if (ctx->r2 == 0) {
        // 0x800704A0: nop
    
            goto L_8007058C;
    }
    // 0x800704A0: nop

    // 0x800704A4: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800704A8: beql        $v0, $zero, L_80070584
    if (ctx->r2 == 0) {
        // 0x800704AC: addiu       $s0, $s0, 0x4
        ctx->r16 = ADD32(ctx->r16, 0X4);
            goto L_80070584;
    }
    goto skip_0;
    // 0x800704AC: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    skip_0:
    // 0x800704B0: beql        $v0, $s3, L_80070584
    if (ctx->r2 == ctx->r19) {
        // 0x800704B4: addiu       $s0, $s0, 0x4
        ctx->r16 = ADD32(ctx->r16, 0X4);
            goto L_80070584;
    }
    goto skip_1;
    // 0x800704B4: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    skip_1:
    // 0x800704B8: lwc1        $f6, 0x40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X40);
    // 0x800704BC: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800704C0: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800704C4: mul.s       $f8, $f6, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x800704C8: addiu       $v0, $v0, 0x40
    ctx->r2 = ADD32(ctx->r2, 0X40);
    // 0x800704CC: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800704D0: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x800704D4: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800704D8: mul.s       $f10, $f4, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800704DC: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800704E0: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x800704E4: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800704E8: mul.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800704EC: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x800704F0: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
    // 0x800704F4: add.s       $f12, $f8, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x800704F8: swc1        $f4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f4.u32l;
    // 0x800704FC: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x80070500: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x80070504: nop

    // 0x80070508: bc1t        L_80070518
    if (c1cs) {
        // 0x8007050C: swc1        $f2, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
            goto L_80070518;
    }
    // 0x8007050C: swc1        $f2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
    // 0x80070510: jal         0x800295A0
    // 0x80070514: nop

    func_800295A0(rdram, ctx);
        goto after_13;
    // 0x80070514: nop

    after_13:
L_80070518:
    // 0x80070518: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007051C: ldc1        $f2, 0x61A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X61A8);
    // 0x80070520: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80070524: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80070528: nop

    // 0x8007052C: bc1fl       L_80070584
    if (!c1cs) {
        // 0x80070530: addiu       $s0, $s0, 0x4
        ctx->r16 = ADD32(ctx->r16, 0X4);
            goto L_80070584;
    }
    goto skip_2;
    // 0x80070530: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    skip_2:
    // 0x80070534: jal         0x80013C20
    // 0x80070538: nop

    func_80013C20(rdram, ctx);
        goto after_14;
    // 0x80070538: nop

    after_14:
    // 0x8007053C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80070540: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80070544: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80070548: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007054C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80070550: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80070554: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80070558: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8007055C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80070560: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80070564: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80070568: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x8007056C: addiu       $v0, $v0, 0x1E
    ctx->r2 = ADD32(ctx->r2, 0X1E);
    // 0x80070570: sw          $v0, 0xA8($v1)
    MEM_W(0XA8, ctx->r3) = ctx->r2;
    // 0x80070574: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x80070578: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007057C: sw          $v0, 0x8C($v1)
    MEM_W(0X8C, ctx->r3) = ctx->r2;
    // 0x80070580: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
L_80070584:
    // 0x80070584: j           L_80070498
    // 0x80070588: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_80070498;
    // 0x80070588: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_8007058C:
    // 0x8007058C: lwc1        $f2, 0x40($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80070590: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80070594: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80070598: nop

    // 0x8007059C: bc1f        L_800705C4
    if (!c1cs) {
        // 0x800705A0: nop
    
            goto L_800705C4;
    }
    // 0x800705A0: nop

    // 0x800705A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800705A8: lwc1        $f0, 0x61B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61B0);
    // 0x800705AC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800705B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800705B4: ldc1        $f2, 0x61B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X61B8);
    // 0x800705B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800705BC: j           L_800705E0
    // 0x800705C0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800705E0;
    // 0x800705C0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800705C4:
    // 0x800705C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800705C8: lwc1        $f0, 0x61C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61C0);
    // 0x800705CC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800705D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800705D4: ldc1        $f2, 0x61C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X61C8);
    // 0x800705D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800705DC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800705E0:
    // 0x800705E0: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800705E4: mfc1        $a0, $f14
    ctx->r4 = (int32_t)ctx->f14.u32l;
    // 0x800705E8: lwc1        $f2, 0x48($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800705EC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800705F0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800705F4: nop

    // 0x800705F8: bc1f        L_80070620
    if (!c1cs) {
        // 0x800705FC: nop
    
            goto L_80070620;
    }
    // 0x800705FC: nop

    // 0x80070600: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070604: lwc1        $f0, 0x61D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61D0);
    // 0x80070608: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007060C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070610: ldc1        $f2, 0x61D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X61D8);
    // 0x80070614: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80070618: j           L_8007063C
    // 0x8007061C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007063C;
    // 0x8007061C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80070620:
    // 0x80070620: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070624: lwc1        $f0, 0x61E0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X61E0);
    // 0x80070628: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007062C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070630: ldc1        $f2, 0x61E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X61E8);
    // 0x80070634: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80070638: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007063C:
    // 0x8007063C: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80070640: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x80070644: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80070648: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8007064C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80070650: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80070654: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80070658: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8007065C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80070660: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80070664: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80070668: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8007066C: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80070670: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80070674: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x80070678: bne         $v0, $zero, L_80070694
    if (ctx->r2 != 0) {
        // 0x8007067C: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_80070694;
    }
    // 0x8007067C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x80070680: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x80070684: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80070688: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8007068C: beq         $v0, $zero, L_80070698
    if (ctx->r2 == 0) {
        // 0x80070690: nop
    
            goto L_80070698;
    }
    // 0x80070690: nop

L_80070694:
    // 0x80070694: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_80070698:
    // 0x80070698: beq         $v1, $zero, L_800706B8
    if (ctx->r3 == 0) {
        // 0x8007069C: nop
    
            goto L_800706B8;
    }
    // 0x8007069C: nop

    // 0x800706A0: jal         0x800A1014
    // 0x800706A4: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x800706A4: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_15:
    // 0x800706A8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800706AC: addiu       $a1, $s3, 0x40
    ctx->r5 = ADD32(ctx->r19, 0X40);
    // 0x800706B0: jal         0x8006A4CC
    // 0x800706B4: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    func_8006A4CC(rdram, ctx);
        goto after_16;
    // 0x800706B4: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    after_16:
L_800706B8:
    // 0x800706B8: jal         0x800A0160
    // 0x800706BC: addiu       $a0, $zero, 0x32
    ctx->r4 = ADD32(0, 0X32);
    func_800A0160(rdram, ctx);
        goto after_17;
    // 0x800706BC: addiu       $a0, $zero, 0x32
    ctx->r4 = ADD32(0, 0X32);
    after_17:
    // 0x800706C0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800706C4: lw          $a1, 0x70($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X70);
    // 0x800706C8: jal         0x80053B6C
    // 0x800706CC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_18;
    // 0x800706CC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_18:
    // 0x800706D0: beq         $s3, $zero, L_800706EC
    if (ctx->r19 == 0) {
        // 0x800706D4: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800706EC;
    }
    // 0x800706D4: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800706D8: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x800706DC: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800706E0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800706E4: jalr        $v0
    // 0x800706E8: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_19;
    // 0x800706E8: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_19:
L_800706EC:
    // 0x800706EC: lw          $ra, 0x50($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X50);
    // 0x800706F0: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x800706F4: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x800706F8: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x800706FC: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80070700: ldc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X58);
    // 0x80070704: jr          $ra
    // 0x80070708: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x80070708: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
