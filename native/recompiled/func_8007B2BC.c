#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007B2BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007B2BC: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x8007B2C0: sw          $s1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r17;
    // 0x8007B2C4: sw          $ra, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r31;
    // 0x8007B2C8: sw          $s0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r16;
    // 0x8007B2CC: sdc1        $f22, 0x78($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X78, ctx->r29);
    // 0x8007B2D0: sdc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X70, ctx->r29);
    // 0x8007B2D4: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8007B2D8: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8007B2DC: bne         $v1, $v0, L_8007B658
    if (ctx->r3 != ctx->r2) {
        // 0x8007B2E0: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_8007B658;
    }
    // 0x8007B2E0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007B2E4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8007B2E8: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x8007B2EC: beq         $v1, $v0, L_8007B658
    if (ctx->r3 == ctx->r2) {
        // 0x8007B2F0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007B658;
    }
    // 0x8007B2F0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007B2F4: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x8007B2F8: beq         $v1, $v0, L_8007B310
    if (ctx->r3 == ctx->r2) {
        // 0x8007B2FC: addiu       $v0, $zero, 0x4000
        ctx->r2 = ADD32(0, 0X4000);
            goto L_8007B310;
    }
    // 0x8007B2FC: addiu       $v0, $zero, 0x4000
    ctx->r2 = ADD32(0, 0X4000);
    // 0x8007B300: beq         $v1, $v0, L_8007B51C
    if (ctx->r3 == ctx->r2) {
        // 0x8007B304: nop
    
            goto L_8007B51C;
    }
    // 0x8007B304: nop

    // 0x8007B308: j           L_8007B50C
    // 0x8007B30C: nop

        goto L_8007B50C;
    // 0x8007B30C: nop

L_8007B310:
    // 0x8007B310: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x8007B314: blez        $v0, L_8007B4E4
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8007B318: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8007B4E4;
    }
    // 0x8007B318: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8007B31C: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8007B320: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8007B324: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x8007B328: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8007B32C: beq         $v0, $zero, L_8007B4E4
    if (ctx->r2 == 0) {
        // 0x8007B330: lui         $v0, 0x4000
        ctx->r2 = S32(0X4000 << 16);
            goto L_8007B4E4;
    }
    // 0x8007B330: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x8007B334: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x8007B338: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8007B33C: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8007B340: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8007B344: addiu       $v1, $s1, 0x40
    ctx->r3 = ADD32(ctx->r17, 0X40);
    // 0x8007B348: lwc1        $f14, 0x40($s1)
    ctx->f14.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007B34C: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007B350: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8007B354: addiu       $a0, $v0, 0x40
    ctx->r4 = ADD32(ctx->r2, 0X40);
    // 0x8007B358: sub.s       $f14, $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f14.fl - ctx->f0.fl;
    // 0x8007B35C: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x8007B360: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007B364: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8007B368: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8007B36C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007B370: swc1        $f14, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f14.u32l;
    // 0x8007B374: mul.s       $f8, $f14, $f14
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f8.fl = MUL_S(ctx->f14.fl, ctx->f14.fl);
    // 0x8007B378: swc1        $f4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f4.u32l;
    // 0x8007B37C: swc1        $f2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
    // 0x8007B380: lwc1        $f18, 0x30($s1)
    ctx->f18.u32l = MEM_W(ctx->r17, 0X30);
    // 0x8007B384: addiu       $v1, $sp, 0x20
    ctx->r3 = ADD32(ctx->r29, 0X20);
    // 0x8007B388: mul.s       $f4, $f14, $f18
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f4.fl = MUL_S(ctx->f14.fl, ctx->f18.fl);
    // 0x8007B38C: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x8007B390: lwc1        $f10, 0x4($v1)
    ctx->f10.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007B394: lwc1        $f16, 0x4($v0)
    ctx->f16.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007B398: mul.s       $f2, $f10, $f16
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f2.fl = MUL_S(ctx->f10.fl, ctx->f16.fl);
    // 0x8007B39C: lwc1        $f6, 0x8($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007B3A0: lwc1        $f12, 0x8($v0)
    ctx->f12.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007B3A4: mul.s       $f0, $f6, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x8007B3A8: nop

    // 0x8007B3AC: mul.s       $f20, $f10, $f10
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f20.fl = MUL_S(ctx->f10.fl, ctx->f10.fl);
    // 0x8007B3B0: nop

    // 0x8007B3B4: mul.s       $f22, $f6, $f6
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f22.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x8007B3B8: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8007B3BC: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8007B3C0: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007B3C4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007B3C8: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8007B3CC: mul.s       $f18, $f18, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = MUL_S(ctx->f18.fl, ctx->f0.fl);
    // 0x8007B3D0: nop

    // 0x8007B3D4: mul.s       $f16, $f16, $f0
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f16.fl = MUL_S(ctx->f16.fl, ctx->f0.fl);
    // 0x8007B3D8: nop

    // 0x8007B3DC: mul.s       $f12, $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = MUL_S(ctx->f12.fl, ctx->f0.fl);
    // 0x8007B3E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B3E4: lwc1        $f2, 0x74D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X74D0);
    // 0x8007B3E8: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8007B3EC: add.s       $f8, $f8, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f20.fl;
    // 0x8007B3F0: add.s       $f8, $f8, $f22
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f22.fl;
    // 0x8007B3F4: div.s       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = DIV_S(ctx->f4.fl, ctx->f8.fl);
    // 0x8007B3F8: mul.s       $f14, $f14, $f4
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f14.fl = MUL_S(ctx->f14.fl, ctx->f4.fl);
    // 0x8007B3FC: nop

    // 0x8007B400: mul.s       $f10, $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f4.fl);
    // 0x8007B404: nop

    // 0x8007B408: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8007B40C: swc1        $f18, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f18.u32l;
    // 0x8007B410: swc1        $f16, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f16.u32l;
    // 0x8007B414: add.s       $f18, $f18, $f14
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f18.fl = ctx->f18.fl + ctx->f14.fl;
    // 0x8007B418: swc1        $f12, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f12.u32l;
    // 0x8007B41C: swc1        $f14, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f14.u32l;
    // 0x8007B420: add.s       $f16, $f16, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f16.fl = ctx->f16.fl + ctx->f10.fl;
    // 0x8007B424: swc1        $f10, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f10.u32l;
    // 0x8007B428: swc1        $f6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f6.u32l;
    // 0x8007B42C: add.s       $f12, $f12, $f6
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f12.fl = ctx->f12.fl + ctx->f6.fl;
    // 0x8007B430: swc1        $f18, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f18.u32l;
    // 0x8007B434: swc1        $f16, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f16.u32l;
    // 0x8007B438: swc1        $f12, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f12.u32l;
    // 0x8007B43C: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8007B440: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x8007B444: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x8007B448: sw          $t1, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r9;
    // 0x8007B44C: sw          $t2, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r10;
    // 0x8007B450: sw          $t3, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r11;
    // 0x8007B454: jal         0x80013C20
    // 0x8007B458: nop

    func_80013C20(rdram, ctx);
        goto after_0;
    // 0x8007B458: nop

    after_0:
    // 0x8007B45C: jal         0x80013C20
    // 0x8007B460: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8007B460: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_1:
    // 0x8007B464: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x8007B468: lui         $a1, 0xAAAA
    ctx->r5 = S32(0XAAAA << 16);
    // 0x8007B46C: ori         $a1, $a1, 0xAAAB
    ctx->r5 = ctx->r5 | 0XAAAB;
    // 0x8007B470: multu       $s0, $a1
    result = U64(U32(ctx->r16)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007B474: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007B478: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B47C: lwc1        $f0, 0x74D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X74D4);
    // 0x8007B480: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007B484: addiu       $v1, $zero, 0xB
    ctx->r3 = ADD32(0, 0XB);
    // 0x8007B488: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007B48C: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x8007B490: mfhi        $t1
    ctx->r9 = hi;
    // 0x8007B494: srl         $a0, $t1, 3
    ctx->r4 = S32(U32(ctx->r9) >> 3);
    // 0x8007B498: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8007B49C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007B4A0: multu       $v0, $a1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007B4A4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007B4A8: subu        $s0, $s0, $v1
    ctx->r16 = SUB32(ctx->r16, ctx->r3);
    // 0x8007B4AC: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x8007B4B0: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x8007B4B4: mfhi        $t1
    ctx->r9 = hi;
    // 0x8007B4B8: srl         $a0, $t1, 3
    ctx->r4 = S32(U32(ctx->r9) >> 3);
    // 0x8007B4BC: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8007B4C0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007B4C4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007B4C8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007B4CC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007B4D0: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x8007B4D4: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x8007B4D8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007B4DC: j           L_8007B51C
    // 0x8007B4E0: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
        goto L_8007B51C;
    // 0x8007B4E0: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
L_8007B4E4:
    // 0x8007B4E4: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x8007B4E8: addiu       $s0, $zero, 0xE
    ctx->r16 = ADD32(0, 0XE);
    // 0x8007B4EC: beq         $v0, $s0, L_8007B51C
    if (ctx->r2 == ctx->r16) {
        // 0x8007B4F0: addu        $a1, $s1, $zero
        ctx->r5 = ADD32(ctx->r17, 0);
            goto L_8007B51C;
    }
    // 0x8007B4F0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8007B4F4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007B4F8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007B4FC: jal         0x80050420
    // 0x8007B500: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80050420(rdram, ctx);
        goto after_2;
    // 0x8007B500: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_2:
    // 0x8007B504: j           L_8007B658
    // 0x8007B508: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
        goto L_8007B658;
    // 0x8007B508: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
L_8007B50C:
    // 0x8007B50C: jal         0x80053404
    // 0x8007B510: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80053404(rdram, ctx);
        goto after_3;
    // 0x8007B510: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_3:
    // 0x8007B514: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8007B518: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007B51C:
    // 0x8007B51C: lh          $t0, 0x7C($s1)
    ctx->r8 = MEM_H(ctx->r17, 0X7C);
    // 0x8007B520: bgtz        $t0, L_8007B614
    if (SIGNED(ctx->r8) > 0) {
        // 0x8007B524: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8007B614;
    }
    // 0x8007B524: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007B528: jal         0x800A1014
    // 0x8007B52C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x8007B52C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_4:
    // 0x8007B530: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007B534: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x8007B538: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8007B53C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007B540: jal         0x8008810C
    // 0x8007B544: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_5;
    // 0x8007B544: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_5:
    // 0x8007B548: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x8007B54C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007B550: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8007B554: addiu       $v1, $v1, 0x2B28
    ctx->r3 = ADD32(ctx->r3, 0X2B28);
    // 0x8007B558: lw          $v0, -0x69C0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69C0);
    // 0x8007B55C: lw          $a0, 0x2BDC($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X2BDC);
    // 0x8007B560: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007B564: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007B568: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8007B56C: div         $zero, $a0, $v0
    lo = S32(S64(S32(ctx->r4)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r4)) % S64(S32(ctx->r2)));
    // 0x8007B570: bne         $v0, $zero, L_8007B57C
    if (ctx->r2 != 0) {
        // 0x8007B574: nop
    
            goto L_8007B57C;
    }
    // 0x8007B574: nop

    // 0x8007B578: break       7
    do_break(2147988856);
L_8007B57C:
    // 0x8007B57C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8007B580: bne         $v0, $at, L_8007B594
    if (ctx->r2 != ctx->r1) {
        // 0x8007B584: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8007B594;
    }
    // 0x8007B584: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8007B588: bne         $a0, $at, L_8007B594
    if (ctx->r4 != ctx->r1) {
        // 0x8007B58C: nop
    
            goto L_8007B594;
    }
    // 0x8007B58C: nop

    // 0x8007B590: break       6
    do_break(2147988880);
L_8007B594:
    // 0x8007B594: mfhi        $v1
    ctx->r3 = hi;
    // 0x8007B598: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8007B59C: bne         $v1, $zero, L_8007B5BC
    if (ctx->r3 != 0) {
        // 0x8007B5A0: sw          $a0, 0x2BDC($a1)
        MEM_W(0X2BDC, ctx->r5) = ctx->r4;
            goto L_8007B5BC;
    }
    // 0x8007B5A0: sw          $a0, 0x2BDC($a1)
    MEM_W(0X2BDC, ctx->r5) = ctx->r4;
    // 0x8007B5A4: jal         0x800A1014
    // 0x8007B5A8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x8007B5A8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_6:
    // 0x8007B5AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007B5B0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8007B5B4: jal         0x8008DAC4
    // 0x8007B5B8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_8008DAC4(rdram, ctx);
        goto after_7;
    // 0x8007B5B8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_7:
L_8007B5BC:
    // 0x8007B5BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007B5C0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8007B5C4: jal         0x8005326C
    // 0x8007B5C8: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    func_8005326C(rdram, ctx);
        goto after_8;
    // 0x8007B5C8: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    after_8:
    // 0x8007B5CC: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x8007B5D0: beq         $a1, $zero, L_8007B5E8
    if (ctx->r5 == 0) {
        // 0x8007B5D4: sw          $zero, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = 0;
            goto L_8007B5E8;
    }
    // 0x8007B5D4: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x8007B5D8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007B5DC: jal         0x80053B6C
    // 0x8007B5E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_9;
    // 0x8007B5E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_9:
    // 0x8007B5E4: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
L_8007B5E8:
    // 0x8007B5E8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x8007B5EC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8007B5F0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007B5F4: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8007B5F8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8007B5FC: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x8007B600: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x8007B604: jal         0x800A0160
    // 0x8007B608: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    func_800A0160(rdram, ctx);
        goto after_10;
    // 0x8007B608: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    after_10:
    // 0x8007B60C: j           L_8007B658
    // 0x8007B610: nop

        goto L_8007B658;
    // 0x8007B610: nop

L_8007B614:
    // 0x8007B614: lw          $v1, 0xB0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XB0);
    // 0x8007B618: bne         $v1, $v0, L_8007B658
    if (ctx->r3 != ctx->r2) {
        // 0x8007B61C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007B658;
    }
    // 0x8007B61C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007B620: bne         $t0, $v0, L_8007B658
    if (ctx->r8 != ctx->r2) {
        // 0x8007B624: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8007B658;
    }
    // 0x8007B624: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007B628: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    // 0x8007B62C: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8007B630: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8007B634: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B638: lwc1        $f0, 0x74D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X74D8);
    // 0x8007B63C: addiu       $a3, $a3, 0x2C0C
    ctx->r7 = ADD32(ctx->r7, 0X2C0C);
    // 0x8007B640: sw          $t0, 0xB0($a0)
    MEM_W(0XB0, ctx->r4) = ctx->r8;
    // 0x8007B644: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8007B648: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8007B64C: sw          $t0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r8;
    // 0x8007B650: jal         0x8008C480
    // 0x8007B654: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_11;
    // 0x8007B654: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_11:
L_8007B658:
    // 0x8007B658: lw          $ra, 0x68($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X68);
    // 0x8007B65C: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    // 0x8007B660: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x8007B664: ldc1        $f22, 0x78($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X78);
    // 0x8007B668: ldc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X70);
    // 0x8007B66C: jr          $ra
    // 0x8007B670: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x8007B670: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
