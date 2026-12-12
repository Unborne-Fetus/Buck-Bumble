#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80082188(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80082188: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008218C: lwc1        $f4, 0x7F14($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X7F14);
    // 0x80082190: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x80082194: sw          $s1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r17;
    // 0x80082198: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008219C: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x800821A0: sw          $s2, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r18;
    // 0x800821A4: sw          $s0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r16;
    // 0x800821A8: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x800821AC: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x800821B0: bne         $v0, $zero, L_800821C0
    if (ctx->r2 != 0) {
        // 0x800821B4: sw          $zero, 0x54($sp)
        MEM_W(0X54, ctx->r29) = 0;
            goto L_800821C0;
    }
    // 0x800821B4: sw          $zero, 0x54($sp)
    MEM_W(0X54, ctx->r29) = 0;
    // 0x800821B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800821BC: lwc1        $f4, 0x7F18($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X7F18);
L_800821C0:
    // 0x800821C0: lw          $a0, 0x8C($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8C);
    // 0x800821C4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800821C8: beq         $a0, $v0, L_80082258
    if (ctx->r4 == ctx->r2) {
        // 0x800821CC: nop
    
            goto L_80082258;
    }
    // 0x800821CC: nop

    // 0x800821D0: lw          $v1, 0xA8($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XA8);
    // 0x800821D4: beq         $v1, $zero, L_80082258
    if (ctx->r3 == 0) {
        // 0x800821D8: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_80082258;
    }
    // 0x800821D8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800821DC: beq         $a0, $v0, L_80082258
    if (ctx->r4 == ctx->r2) {
        // 0x800821E0: addiu       $v0, $v1, 0x20
        ctx->r2 = ADD32(ctx->r3, 0X20);
            goto L_80082258;
    }
    // 0x800821E0: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800821E4: lwc1        $f0, 0x20($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X20);
    // 0x800821E8: mul.s       $f2, $f0, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800821EC: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x800821F0: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800821F4: mul.s       $f8, $f0, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800821F8: swc1        $f0, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f0.u32l;
    // 0x800821FC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80082200: mul.s       $f6, $f0, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80082204: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x80082208: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x8008220C: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x80082210: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80082214: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082218: lwc1        $f4, 0x40($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8008221C: addiu       $v0, $v0, 0x40
    ctx->r2 = ADD32(ctx->r2, 0X40);
    // 0x80082220: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80082224: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80082228: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8008222C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80082230: add.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f8.fl;
    // 0x80082234: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x80082238: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x8008223C: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    // 0x80082240: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x80082244: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x80082248: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x8008224C: sw          $t1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r9;
    // 0x80082250: sw          $t2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r10;
    // 0x80082254: sw          $t3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r11;
L_80082258:
    // 0x80082258: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8008225C: beq         $v0, $zero, L_80082268
    if (ctx->r2 == 0) {
        // 0x80082260: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80082268;
    }
    // 0x80082260: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80082264: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_80082268:
    // 0x80082268: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8008226C: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x80082270: beq         $v0, $zero, L_80082BAC
    if (ctx->r2 == 0) {
        // 0x80082274: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_80082BAC;
    }
    // 0x80082274: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80082278: addiu       $v0, $v0, 0x7F20
    ctx->r2 = ADD32(ctx->r2, 0X7F20);
    // 0x8008227C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80082280: addu        $v1, $v1, $v0
    gpr jr_addend_80082288 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80082284: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80082288: jr          $v0
    // 0x8008228C: nop

    switch (jr_addend_80082288 >> 2) {
        case 0: goto L_80082574; break;
        case 1: goto L_80082290; break;
        case 2: goto L_80082BAC; break;
        case 3: goto L_800825CC; break;
        case 4: goto L_800823B8; break;
        case 5: goto L_80082888; break;
        case 6: goto L_80082A1C; break;
        default: switch_error(__func__, 0x80082288, 0x80047F20);
    }
    // 0x8008228C: nop

L_80082290:
    // 0x80082290: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082294: bne         $v0, $zero, L_8008236C
    if (ctx->r2 != 0) {
        // 0x80082298: nop
    
            goto L_8008236C;
    }
    // 0x80082298: nop

    // 0x8008229C: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x800822A0: beq         $v0, $zero, L_800822B8
    if (ctx->r2 == 0) {
        // 0x800822A4: addu        $v1, $s1, $zero
        ctx->r3 = ADD32(ctx->r17, 0);
            goto L_800822B8;
    }
    // 0x800822A4: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
L_800822A8:
    // 0x800822A8: lw          $v1, 0xA4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0XA4);
    // 0x800822AC: lw          $v0, 0xA4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XA4);
    // 0x800822B0: bne         $v0, $zero, L_800822A8
    if (ctx->r2 != 0) {
        // 0x800822B4: nop
    
            goto L_800822A8;
    }
    // 0x800822B4: nop

L_800822B8:
    // 0x800822B8: addiu       $a0, $v1, 0x40
    ctx->r4 = ADD32(ctx->r3, 0X40);
    // 0x800822BC: lwc1        $f20, 0x44($v1)
    ctx->f20.u32l = MEM_W(ctx->r3, 0X44);
    // 0x800822C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800822C4: ldc1        $f0, 0x7F40($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7F40);
    // 0x800822C8: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x800822CC: jal         0x80085DD0
    // 0x800822D0: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    func_80085DD0(rdram, ctx);
        goto after_0;
    // 0x800822D0: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    after_0:
    // 0x800822D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800822D8: c.lt.d      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.d < ctx->f20.d;
    // 0x800822DC: nop

    // 0x800822E0: bc1f        L_80082308
    if (!c1cs) {
        // 0x800822E4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80082308;
    }
    // 0x800822E4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800822E8: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800822EC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800822F0: ldc1        $f2, 0x7F48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7F48);
    // 0x800822F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800822F8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800822FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80082300: j           L_80082374
    // 0x80082304: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_80082374;
    // 0x80082304: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_80082308:
    // 0x80082308: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8008230C: beq         $v1, $v0, L_80082364
    if (ctx->r3 == ctx->r2) {
        // 0x80082310: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80082364;
    }
    // 0x80082310: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082314: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x80082318: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x8008231C: addiu       $a1, $s1, 0x30
    ctx->r5 = ADD32(ctx->r17, 0X30);
    // 0x80082320: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80082324: lw          $a2, 0xA0($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XA0);
    // 0x80082328: jal         0x80053F50
    // 0x8008232C: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_1;
    // 0x8008232C: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_1:
    // 0x80082330: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80082334: addiu       $a0, $zero, 0x32
    ctx->r4 = ADD32(0, 0X32);
    // 0x80082338: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
L_8008233C:
    // 0x8008233C: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x80082340: lwc1        $f0, 0xC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80082344: swc1        $f0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->f0.u32l;
    // 0x80082348: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x8008234C: lwc1        $f0, 0x14($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X14);
    // 0x80082350: sw          $a0, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->r4;
    // 0x80082354: swc1        $f0, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->f0.u32l;
    // 0x80082358: lw          $v1, 0xA4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0XA4);
    // 0x8008235C: bne         $v1, $zero, L_8008233C
    if (ctx->r3 != 0) {
        // 0x80082360: nop
    
            goto L_8008233C;
    }
    // 0x80082360: nop

L_80082364:
    // 0x80082364: j           L_80082370
    // 0x80082368: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_80082370;
    // 0x80082368: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8008236C:
    // 0x8008236C: lw          $v0, 0x8C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8C);
L_80082370:
    // 0x80082370: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80082374:
    // 0x80082374: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80082378: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008237C: ldc1        $f4, 0x7F50($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7F50);
    // 0x80082380: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80082384: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x80082388: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8008238C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80082390: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x80082394: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082398: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8008239C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800823A0: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800823A4: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x800823A8: jal         0x80052C28
    // 0x800823AC: swc1        $f2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f2.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800823AC: swc1        $f2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f2.u32l;
    after_2:
    // 0x800823B0: j           L_80082BAC
    // 0x800823B4: nop

        goto L_80082BAC;
    // 0x800823B4: nop

L_800823B8:
    // 0x800823B8: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x800823BC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800823C0: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x800823C4: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800823C8: bne         $v0, $zero, L_80082420
    if (ctx->r2 != 0) {
        // 0x800823CC: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_80082420;
    }
    // 0x800823CC: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800823D0: jal         0x80013C20
    // 0x800823D4: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800823D4: nop

    after_3:
    // 0x800823D8: lui         $v1, 0x4FEC
    ctx->r3 = S32(0X4FEC << 16);
    // 0x800823DC: ori         $v1, $v1, 0x4FF
    ctx->r3 = ctx->r3 | 0X4FF;
    // 0x800823E0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800823E4: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800823E8: mfhi        $t1
    ctx->r9 = hi;
    // 0x800823EC: srl         $a1, $t1, 7
    ctx->r5 = S32(U32(ctx->r9) >> 7);
    // 0x800823F0: sll         $v1, $a1, 1
    ctx->r3 = S32(ctx->r5 << 1);
    // 0x800823F4: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800823F8: sll         $a0, $v1, 4
    ctx->r4 = S32(ctx->r3 << 4);
    // 0x800823FC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80082400: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80082404: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x80082408: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8008240C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80082410: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x80082414: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80082418: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008241C: slti        $v1, $v0, 0x14
    ctx->r3 = SIGNED(ctx->r2) < 0X14 ? 1 : 0;
L_80082420:
    // 0x80082420: beq         $v1, $zero, L_80082534
    if (ctx->r3 == 0) {
        // 0x80082424: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80082534;
    }
    // 0x80082424: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80082428: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8008242C: beq         $v1, $v0, L_800824B8
    if (ctx->r3 == ctx->r2) {
        // 0x80082430: nop
    
            goto L_800824B8;
    }
    // 0x80082430: nop

    // 0x80082434: jal         0x800A1014
    // 0x80082438: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x80082438: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_4:
    // 0x8008243C: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x80082440: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082444: lwc1        $f2, 0x7F58($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7F58);
    // 0x80082448: andi        $v1, $v1, 0x10
    ctx->r3 = ctx->r3 & 0X10;
    // 0x8008244C: beq         $v1, $zero, L_8008245C
    if (ctx->r3 == 0) {
        // 0x80082450: addu        $a0, $v0, $zero
        ctx->r4 = ADD32(ctx->r2, 0);
            goto L_8008245C;
    }
    // 0x80082450: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80082454: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082458: lwc1        $f2, 0x7F5C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7F5C);
L_8008245C:
    // 0x8008245C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082460: lwc1        $f0, 0x7F60($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F60);
    // 0x80082464: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x80082468: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8008246C: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x80082470: beq         $v0, $zero, L_80082488
    if (ctx->r2 == 0) {
        // 0x80082474: nop
    
            goto L_80082488;
    }
    // 0x80082474: nop

    // 0x80082478: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008247C: lwc1        $f0, 0x7F64($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F64);
    // 0x80082480: j           L_80082494
    // 0x80082484: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
        goto L_80082494;
    // 0x80082484: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
L_80082488:
    // 0x80082488: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008248C: lwc1        $f0, 0x7F68($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F68);
    // 0x80082490: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
L_80082494:
    // 0x80082494: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x80082498: lui         $a3, 0x41F0
    ctx->r7 = S32(0X41F0 << 16);
    // 0x8008249C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800824A0: lwc1        $f0, 0x7F6C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F6C);
    // 0x800824A4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800824A8: jal         0x80082C28
    // 0x800824AC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80082C28(rdram, ctx);
        goto after_5;
    // 0x800824AC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x800824B0: j           L_80082534
    // 0x800824B4: nop

        goto L_80082534;
    // 0x800824B4: nop

L_800824B8:
    // 0x800824B8: jal         0x800A1014
    // 0x800824BC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x800824BC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_6:
    // 0x800824C0: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x800824C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800824C8: lwc1        $f2, 0x7F70($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7F70);
    // 0x800824CC: andi        $v1, $v1, 0x10
    ctx->r3 = ctx->r3 & 0X10;
    // 0x800824D0: beq         $v1, $zero, L_800824E0
    if (ctx->r3 == 0) {
        // 0x800824D4: addu        $a0, $v0, $zero
        ctx->r4 = ADD32(ctx->r2, 0);
            goto L_800824E0;
    }
    // 0x800824D4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800824D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800824DC: lwc1        $f2, 0x7F74($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7F74);
L_800824E0:
    // 0x800824E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800824E4: lwc1        $f0, 0x7F78($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F78);
    // 0x800824E8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800824EC: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x800824F0: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x800824F4: beq         $v0, $zero, L_8008250C
    if (ctx->r2 == 0) {
        // 0x800824F8: nop
    
            goto L_8008250C;
    }
    // 0x800824F8: nop

    // 0x800824FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082500: lwc1        $f0, 0x7F7C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F7C);
    // 0x80082504: j           L_80082518
    // 0x80082508: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
        goto L_80082518;
    // 0x80082508: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
L_8008250C:
    // 0x8008250C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082510: lwc1        $f0, 0x7F80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F80);
    // 0x80082514: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
L_80082518:
    // 0x80082518: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x8008251C: lui         $a3, 0x41F0
    ctx->r7 = S32(0X41F0 << 16);
    // 0x80082520: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082524: lwc1        $f0, 0x7F84($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F84);
    // 0x80082528: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008252C: jal         0x800831D0
    // 0x80082530: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800831D0(rdram, ctx);
        goto after_7;
    // 0x80082530: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_7:
L_80082534:
    // 0x80082534: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x80082538: bgez        $v0, L_80082574
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8008253C: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_80082574;
    }
    // 0x8008253C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80082540: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80082544: beq         $v0, $v1, L_80082570
    if (ctx->r2 == ctx->r3) {
        // 0x80082548: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80082570;
    }
    // 0x80082548: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008254C: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80082550: beq         $s1, $zero, L_80082BAC
    if (ctx->r17 == 0) {
        // 0x80082554: addu        $v0, $s1, $zero
        ctx->r2 = ADD32(ctx->r17, 0);
            goto L_80082BAC;
    }
    // 0x80082554: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80082558: sw          $v1, 0x8C($v0)
    MEM_W(0X8C, ctx->r2) = ctx->r3;
L_8008255C:
    // 0x8008255C: lw          $v0, 0xA8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XA8);
    // 0x80082560: bnel        $v0, $zero, L_8008255C
    if (ctx->r2 != 0) {
        // 0x80082564: sw          $v1, 0x8C($v0)
        MEM_W(0X8C, ctx->r2) = ctx->r3;
            goto L_8008255C;
    }
    goto skip_0;
    // 0x80082564: sw          $v1, 0x8C($v0)
    MEM_W(0X8C, ctx->r2) = ctx->r3;
    skip_0:
    // 0x80082568: j           L_80082BAC
    // 0x8008256C: nop

        goto L_80082BAC;
    // 0x8008256C: nop

L_80082570:
    // 0x80082570: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80082574:
    // 0x80082574: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x80082578: bne         $v0, $zero, L_800825F4
    if (ctx->r2 != 0) {
        // 0x8008257C: nop
    
            goto L_800825F4;
    }
    // 0x8008257C: nop

    // 0x80082580: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082584: bne         $v0, $zero, L_800825C4
    if (ctx->r2 != 0) {
        // 0x80082588: nop
    
            goto L_800825C4;
    }
    // 0x80082588: nop

    // 0x8008258C: jal         0x80085DD0
    // 0x80082590: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_8;
    // 0x80082590: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_8:
    // 0x80082594: lwc1        $f4, 0x44($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80082598: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x8008259C: nop

    // 0x800825A0: bc1f        L_800825C8
    if (!c1cs) {
        // 0x800825A4: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800825C8;
    }
    // 0x800825A4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800825A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800825AC: ldc1        $f2, 0x7F88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7F88);
    // 0x800825B0: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800825B4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800825B8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800825BC: j           L_800825CC
    // 0x800825C0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_800825CC;
    // 0x800825C0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_800825C4:
    // 0x800825C4: lw          $v0, 0x8C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8C);
L_800825C8:
    // 0x800825C8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800825CC:
    // 0x800825CC: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x800825D0: bne         $v0, $zero, L_800825F4
    if (ctx->r2 != 0) {
        // 0x800825D4: nop
    
            goto L_800825F4;
    }
    // 0x800825D4: nop

    // 0x800825D8: jal         0x80085DD0
    // 0x800825DC: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_9;
    // 0x800825DC: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_9:
    // 0x800825E0: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800825E4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800825E8: nop

    // 0x800825EC: bc1f        L_80082BAC
    if (!c1cs) {
        // 0x800825F0: nop
    
            goto L_80082BAC;
    }
    // 0x800825F0: nop

L_800825F4:
    // 0x800825F4: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x800825F8: bne         $v0, $zero, L_800826F8
    if (ctx->r2 != 0) {
        // 0x800825FC: nop
    
            goto L_800826F8;
    }
    // 0x800825FC: nop

    // 0x80082600: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80082604: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80082608: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008260C: bgtz        $v1, L_80082640
    if (SIGNED(ctx->r3) > 0) {
        // 0x80082610: sw          $v0, 0x94($s1)
        MEM_W(0X94, ctx->r17) = ctx->r2;
            goto L_80082640;
    }
    // 0x80082610: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x80082614: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80082618: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8008261C: beq         $s1, $zero, L_80082BAC
    if (ctx->r17 == 0) {
        // 0x80082620: addu        $v0, $s1, $zero
        ctx->r2 = ADD32(ctx->r17, 0);
            goto L_80082BAC;
    }
    // 0x80082620: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80082624: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80082628: sw          $v1, 0x8C($v0)
    MEM_W(0X8C, ctx->r2) = ctx->r3;
L_8008262C:
    // 0x8008262C: lw          $v0, 0xA8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XA8);
    // 0x80082630: bnel        $v0, $zero, L_8008262C
    if (ctx->r2 != 0) {
        // 0x80082634: sw          $v1, 0x8C($v0)
        MEM_W(0X8C, ctx->r2) = ctx->r3;
            goto L_8008262C;
    }
    goto skip_1;
    // 0x80082634: sw          $v1, 0x8C($v0)
    MEM_W(0X8C, ctx->r2) = ctx->r3;
    skip_1:
    // 0x80082638: j           L_80082BAC
    // 0x8008263C: nop

        goto L_80082BAC;
    // 0x8008263C: nop

L_80082640:
    // 0x80082640: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082644: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x80082648: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x8008264C: addiu       $a3, $sp, 0x50
    ctx->r7 = ADD32(ctx->r29, 0X50);
    // 0x80082650: lui         $a2, 0x3F99
    ctx->r6 = S32(0X3F99 << 16);
    // 0x80082654: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80082658: addiu       $v0, $sp, 0x54
    ctx->r2 = ADD32(ctx->r29, 0X54);
    // 0x8008265C: jal         0x80053BA8
    // 0x80082660: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_10;
    // 0x80082660: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_10:
    // 0x80082664: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80082668: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008266C: ldc1        $f2, 0x7F90($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7F90);
    // 0x80082670: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80082674: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80082678: nop

    // 0x8008267C: bc1f        L_80082690
    if (!c1cs) {
        // 0x80082680: nop
    
            goto L_80082690;
    }
    // 0x80082680: nop

    // 0x80082684: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082688: lwc1        $f0, 0x7F98($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F98);
    // 0x8008268C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_80082690:
    // 0x80082690: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80082694: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082698: ldc1        $f2, 0x7FA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7FA0);
    // 0x8008269C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800826A0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800826A4: nop

    // 0x800826A8: bc1f        L_800826BC
    if (!c1cs) {
        // 0x800826AC: nop
    
            goto L_800826BC;
    }
    // 0x800826AC: nop

    // 0x800826B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800826B4: lwc1        $f0, 0x7FA8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7FA8);
    // 0x800826B8: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_800826BC:
    // 0x800826BC: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800826C0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800826C4: bne         $v1, $v0, L_800827B0
    if (ctx->r3 != ctx->r2) {
        // 0x800826C8: nop
    
            goto L_800827B0;
    }
    // 0x800826C8: nop

    // 0x800826CC: lwc1        $f2, 0x50($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X50);
    // 0x800826D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800826D4: lwc1        $f0, 0x7FAC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7FAC);
    // 0x800826D8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800826DC: nop

    // 0x800826E0: bc1f        L_800827B0
    if (!c1cs) {
        // 0x800826E4: addiu       $v0, $zero, 0x190
        ctx->r2 = ADD32(0, 0X190);
            goto L_800827B0;
    }
    // 0x800826E4: addiu       $v0, $zero, 0x190
    ctx->r2 = ADD32(0, 0X190);
    // 0x800826E8: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x800826EC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800826F0: j           L_800827B0
    // 0x800826F4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800827B0;
    // 0x800826F4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800826F8:
    // 0x800826F8: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800826FC: lwc1        $f0, 0x54($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X54);
    // 0x80082700: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80082704: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082708: ldc1        $f4, 0x7FB0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7FB0);
    // 0x8008270C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80082710: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x80082714: cvt.s.d     $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f6.fl = CVT_S_D(ctx->f0.d);
    // 0x80082718: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x8008271C: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x80082720: swc1        $f2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
    // 0x80082724: lwc1        $f0, 0x50($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X50);
    // 0x80082728: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008272C: ldc1        $f2, 0x7FB8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7FB8);
    // 0x80082730: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80082734: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80082738: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8008273C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80082740: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x80082744: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x80082748: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x8008274C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082750: ldc1        $f4, 0x7FC0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7FC0);
    // 0x80082754: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80082758: cvt.d.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.d = CVT_D_S(ctx->f2.fl);
    // 0x8008275C: c.lt.d      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.d < ctx->f0.d;
    // 0x80082760: nop

    // 0x80082764: bc1f        L_80082778
    if (!c1cs) {
        // 0x80082768: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_80082778;
    }
    // 0x80082768: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8008276C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082770: lwc1        $f0, 0x7FC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7FC8);
    // 0x80082774: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_80082778:
    // 0x80082778: cvt.d.s     $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f0.d = CVT_D_S(ctx->f6.fl);
    // 0x8008277C: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x80082780: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80082784: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x80082788: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8008278C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082790: ldc1        $f0, 0x7FD0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7FD0);
    // 0x80082794: bc1f        L_800827A4
    if (!c1cs) {
        // 0x80082798: cvt.d.s     $f4, $f4
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
            goto L_800827A4;
    }
    // 0x80082798: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8008279C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800827A0: ldc1        $f0, 0x7FD8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7FD8);
L_800827A4:
    // 0x800827A4: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
    // 0x800827A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800827AC: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_800827B0:
    // 0x800827B0: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x800827B4: bne         $v0, $zero, L_80082844
    if (ctx->r2 != 0) {
        // 0x800827B8: nop
    
            goto L_80082844;
    }
    // 0x800827B8: nop

    // 0x800827BC: jal         0x80013C20
    // 0x800827C0: nop

    func_80013C20(rdram, ctx);
        goto after_11;
    // 0x800827C0: nop

    after_11:
    // 0x800827C4: jal         0x80013C20
    // 0x800827C8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_12;
    // 0x800827C8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_12:
    // 0x800827CC: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800827D0: lui         $v1, 0xF0F0
    ctx->r3 = S32(0XF0F0 << 16);
    // 0x800827D4: ori         $v1, $v1, 0xF0F1
    ctx->r3 = ctx->r3 | 0XF0F1;
    // 0x800827D8: multu       $s0, $v1
    result = U64(U32(ctx->r16)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800827DC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800827E0: mfhi        $t1
    ctx->r9 = hi;
    // 0x800827E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800827E8: ldc1        $f4, 0x7FE0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7FE0);
    // 0x800827EC: srl         $a0, $t1, 4
    ctx->r4 = S32(U32(ctx->r9) >> 4);
    // 0x800827F0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800827F4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800827F8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800827FC: subu        $s0, $s0, $v1
    ctx->r16 = SUB32(ctx->r16, ctx->r3);
    // 0x80082800: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x80082804: mfhi        $t1
    ctx->r9 = hi;
    // 0x80082808: srl         $a0, $t1, 4
    ctx->r4 = S32(U32(ctx->r9) >> 4);
    // 0x8008280C: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80082810: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80082814: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80082818: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008281C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x80082820: mtc1        $s0, $f2
    ctx->f2.u32l = ctx->r16;
    // 0x80082824: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80082828: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8008282C: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x80082830: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80082834: mul.d       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f4.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x80082838: sub.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d - ctx->f4.d;
    // 0x8008283C: j           L_8008287C
    // 0x80082840: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008287C;
    // 0x80082840: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80082844:
    // 0x80082844: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x80082848: lwc1        $f0, 0x58($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X58);
    // 0x8008284C: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80082850: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082854: ldc1        $f4, 0x7FE8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7FE8);
    // 0x80082858: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008285C: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x80082860: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80082864: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x80082868: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008286C: ldc1        $f4, 0x7FF0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7FF0);
    // 0x80082870: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80082874: cvt.d.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.d = CVT_D_S(ctx->f2.fl);
    // 0x80082878: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
L_8008287C:
    // 0x8008287C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80082880: j           L_80082A08
    // 0x80082884: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
        goto L_80082A08;
    // 0x80082884: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_80082888:
    // 0x80082888: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8008288C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80082890: ldc1        $f0, 0x7FF8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7FF8);
    // 0x80082894: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80082898: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8008289C: nop

    // 0x800828A0: bc1f        L_800828BC
    if (!c1cs) {
        // 0x800828A4: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800828BC;
    }
    // 0x800828A4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800828A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800828AC: ldc1        $f0, -0x8000($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X8000);
    // 0x800828B0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800828B4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800828B8: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_800828BC:
    // 0x800828BC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800828C0: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x800828C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800828C8: ldc1        $f2, -0x7FF8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7FF8);
    // 0x800828CC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800828D0: andi        $v1, $v0, 0xF
    ctx->r3 = ctx->r2 & 0XF;
    // 0x800828D4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800828D8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800828DC: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x800828E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800828E4: bne         $v1, $zero, L_80082900
    if (ctx->r3 != 0) {
        // 0x800828E8: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_80082900;
    }
    // 0x800828E8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800828EC: jal         0x80013C20
    // 0x800828F0: nop

    func_80013C20(rdram, ctx);
        goto after_13;
    // 0x800828F0: nop

    after_13:
    // 0x800828F4: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800828F8: sltiu       $v0, $v0, 0x9
    ctx->r2 = ctx->r2 < 0X9 ? 1 : 0;
    // 0x800828FC: xori        $a0, $v0, 0x1
    ctx->r4 = ctx->r2 ^ 0X1;
L_80082900:
    // 0x80082900: beq         $a0, $zero, L_80082928
    if (ctx->r4 == 0) {
        // 0x80082904: nop
    
            goto L_80082928;
    }
    // 0x80082904: nop

    // 0x80082908: jal         0x800A1014
    // 0x8008290C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x8008290C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_14:
    // 0x80082910: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80082914: lui         $a1, 0x3FA6
    ctx->r5 = S32(0X3FA6 << 16);
    // 0x80082918: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x8008291C: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x80082920: jal         0x80089408
    // 0x80082924: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    func_80089408(rdram, ctx);
        goto after_15;
    // 0x80082924: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    after_15:
L_80082928:
    // 0x80082928: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8008292C: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x80082930: bne         $v0, $zero, L_800829A4
    if (ctx->r2 != 0) {
        // 0x80082934: addiu       $s2, $s1, 0x40
        ctx->r18 = ADD32(ctx->r17, 0X40);
            goto L_800829A4;
    }
    // 0x80082934: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
    // 0x80082938: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x8008293C: bne         $v0, $zero, L_800829A4
    if (ctx->r2 != 0) {
        // 0x80082940: nop
    
            goto L_800829A4;
    }
    // 0x80082940: nop

    // 0x80082944: jal         0x800A1014
    // 0x80082948: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x80082948: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_16:
    // 0x8008294C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80082950: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x80082954: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80082958: lui         $a1, 0x3FD9
    ctx->r5 = S32(0X3FD9 << 16);
    // 0x8008295C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80082960: jal         0x80089408
    // 0x80082964: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80089408(rdram, ctx);
        goto after_17;
    // 0x80082964: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_17:
    // 0x80082968: jal         0x800A1014
    // 0x8008296C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x8008296C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_18:
    // 0x80082970: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80082974: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80082978: addiu       $a3, $zero, 0x6
    ctx->r7 = ADD32(0, 0X6);
    // 0x8008297C: lui         $a1, 0x3F8C
    ctx->r5 = S32(0X3F8C << 16);
    // 0x80082980: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80082984: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x80082988: jal         0x8008810C
    // 0x8008298C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_19;
    // 0x8008298C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_19:
    // 0x80082990: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082994: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80082998: jal         0x8005326C
    // 0x8008299C: addiu       $a2, $zero, 0xD00
    ctx->r6 = ADD32(0, 0XD00);
    func_8005326C(rdram, ctx);
        goto after_20;
    // 0x8008299C: addiu       $a2, $zero, 0xD00
    ctx->r6 = ADD32(0, 0XD00);
    after_20:
    // 0x800829A0: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
L_800829A4:
    // 0x800829A4: jal         0x80085DD0
    // 0x800829A8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80085DD0(rdram, ctx);
        goto after_21;
    // 0x800829A8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_21:
    // 0x800829AC: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800829B0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800829B4: nop

    // 0x800829B8: bc1t        L_800829D0
    if (c1cs) {
        // 0x800829BC: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_800829D0;
    }
    // 0x800829BC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800829C0: jal         0x80086AF8
    // 0x800829C4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80086AF8(rdram, ctx);
        goto after_22;
    // 0x800829C4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_22:
    // 0x800829C8: beq         $v0, $zero, L_800829D4
    if (ctx->r2 == 0) {
        // 0x800829CC: nop
    
            goto L_800829D4;
    }
    // 0x800829CC: nop

L_800829D0:
    // 0x800829D0: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_800829D4:
    // 0x800829D4: beq         $s0, $zero, L_80082A08
    if (ctx->r16 == 0) {
        // 0x800829D8: nop
    
            goto L_80082A08;
    }
    // 0x800829D8: nop

    // 0x800829DC: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x800829E0: bne         $v0, $zero, L_800829FC
    if (ctx->r2 != 0) {
        // 0x800829E4: addiu       $v0, $zero, 0x96
        ctx->r2 = ADD32(0, 0X96);
            goto L_800829FC;
    }
    // 0x800829E4: addiu       $v0, $zero, 0x96
    ctx->r2 = ADD32(0, 0X96);
    // 0x800829E8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800829EC: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x800829F0: jal         0x80053B6C
    // 0x800829F4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_23;
    // 0x800829F4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_23:
    // 0x800829F8: addiu       $v0, $zero, 0x96
    ctx->r2 = ADD32(0, 0X96);
L_800829FC:
    // 0x800829FC: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x80082A00: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80082A04: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80082A08:
    // 0x80082A08: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80082A0C: jal         0x80052C28
    // 0x80082A10: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_24;
    // 0x80082A10: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_24:
    // 0x80082A14: j           L_80082BAC
    // 0x80082A18: nop

        goto L_80082BAC;
    // 0x80082A18: nop

L_80082A1C:
    // 0x80082A1C: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x80082A20: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80082A24: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80082A28: ldc1        $f2, -0x7FF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7FF0);
    // 0x80082A2C: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x80082A30: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x80082A34: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80082A38: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80082A3C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80082A40: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80082A44: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x80082A48: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80082A4C: bgtz        $v1, L_80082BAC
    if (SIGNED(ctx->r3) > 0) {
        // 0x80082A50: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_80082BAC;
    }
    // 0x80082A50: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x80082A54: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x80082A58: bne         $v0, $zero, L_80082A78
    if (ctx->r2 != 0) {
        // 0x80082A5C: nop
    
            goto L_80082A78;
    }
    // 0x80082A5C: nop

    // 0x80082A60: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082A64: bne         $v0, $zero, L_80082A9C
    if (ctx->r2 != 0) {
        // 0x80082A68: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80082A9C;
    }
    // 0x80082A68: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082A6C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80082A70: jal         0x8005326C
    // 0x80082A74: addiu       $a2, $zero, 0xD00
    ctx->r6 = ADD32(0, 0XD00);
    func_8005326C(rdram, ctx);
        goto after_25;
    // 0x80082A74: addiu       $a2, $zero, 0xD00
    ctx->r6 = ADD32(0, 0XD00);
    after_25:
L_80082A78:
    // 0x80082A78: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082A7C: bne         $v0, $zero, L_80082A9C
    if (ctx->r2 != 0) {
        // 0x80082A80: nop
    
            goto L_80082A9C;
    }
    // 0x80082A80: nop

    // 0x80082A84: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x80082A88: beq         $v0, $zero, L_80082AA8
    if (ctx->r2 == 0) {
        // 0x80082A8C: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80082AA8;
    }
    // 0x80082A8C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082A90: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    // 0x80082A94: jal         0x8005326C
    // 0x80082A98: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_26;
    // 0x80082A98: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_26:
L_80082A9C:
    // 0x80082A9C: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x80082AA0: bnel        $v0, $zero, L_80082AA8
    if (ctx->r2 != 0) {
        // 0x80082AA4: sw          $zero, 0xA8($v0)
        MEM_W(0XA8, ctx->r2) = 0;
            goto L_80082AA8;
    }
    goto skip_2;
    // 0x80082AA4: sw          $zero, 0xA8($v0)
    MEM_W(0XA8, ctx->r2) = 0;
    skip_2:
L_80082AA8:
    // 0x80082AA8: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082AAC: beq         $v0, $zero, L_80082AC8
    if (ctx->r2 == 0) {
        // 0x80082AB0: addiu       $v1, $zero, 0x6
        ctx->r3 = ADD32(0, 0X6);
            goto L_80082AC8;
    }
    // 0x80082AB0: addiu       $v1, $zero, 0x6
    ctx->r3 = ADD32(0, 0X6);
    // 0x80082AB4: sw          $zero, 0xA4($v0)
    MEM_W(0XA4, ctx->r2) = 0;
    // 0x80082AB8: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082ABC: sw          $v1, 0x8C($v0)
    MEM_W(0X8C, ctx->r2) = ctx->r3;
    // 0x80082AC0: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x80082AC4: sh          $zero, 0x7C($v0)
    MEM_H(0X7C, ctx->r2) = 0;
L_80082AC8:
    // 0x80082AC8: jal         0x800A1014
    // 0x80082ACC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_27;
    // 0x80082ACC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_27:
    // 0x80082AD0: jal         0x80022F60
    // 0x80082AD4: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    func_80022F60(rdram, ctx);
        goto after_28;
    // 0x80082AD4: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    after_28:
    // 0x80082AD8: lui         $s0, 0x6666
    ctx->r16 = S32(0X6666 << 16);
    // 0x80082ADC: ori         $s0, $s0, 0x6667
    ctx->r16 = ctx->r16 | 0X6667;
    // 0x80082AE0: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80082AE4: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80082AE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80082AEC: ldc1        $f2, -0x7FE8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7FE8);
    // 0x80082AF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80082AF4: ldc1        $f4, -0x7FE0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X7FE0);
    // 0x80082AF8: mfhi        $t1
    ctx->r9 = hi;
    // 0x80082AFC: sra         $a0, $t1, 1
    ctx->r4 = S32(SIGNED(ctx->r9) >> 1);
    // 0x80082B00: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80082B04: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80082B08: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80082B0C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80082B10: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80082B14: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80082B18: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x80082B1C: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x80082B20: jal         0x80022F60
    // 0x80082B24: cvt.s.d     $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f20.fl = CVT_S_D(ctx->f0.d);
    func_80022F60(rdram, ctx);
        goto after_29;
    // 0x80082B24: cvt.s.d     $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f20.fl = CVT_S_D(ctx->f0.d);
    after_29:
    // 0x80082B28: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80082B2C: addiu       $t0, $zero, 0x3
    ctx->r8 = ADD32(0, 0X3);
    // 0x80082B30: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80082B34: mfhi        $t1
    ctx->r9 = hi;
    // 0x80082B38: srav        $a0, $t1, $t0
    ctx->r4 = S32(SIGNED(ctx->r9) >> (ctx->r8 & 31));
    // 0x80082B3C: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80082B40: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80082B44: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80082B48: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80082B4C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80082B50: slti        $v0, $v0, 0xB
    ctx->r2 = SIGNED(ctx->r2) < 0XB ? 1 : 0;
    // 0x80082B54: beql        $v0, $zero, L_80082B5C
    if (ctx->r2 == 0) {
        // 0x80082B58: addiu       $t0, $zero, 0x7
        ctx->r8 = ADD32(0, 0X7);
            goto L_80082B5C;
    }
    goto skip_3;
    // 0x80082B58: addiu       $t0, $zero, 0x7
    ctx->r8 = ADD32(0, 0X7);
    skip_3:
L_80082B5C:
    // 0x80082B5C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80082B60: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x80082B64: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80082B68: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80082B6C: jal         0x80088B88
    // 0x80082B70: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    func_80088B88(rdram, ctx);
        goto after_30;
    // 0x80082B70: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    after_30:
    // 0x80082B74: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x80082B78: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80082B7C: bne         $v1, $v0, L_80082B88
    if (ctx->r3 != ctx->r2) {
        // 0x80082B80: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80082B88;
    }
    // 0x80082B80: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80082B84: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
L_80082B88:
    // 0x80082B88: beq         $s1, $zero, L_80082C0C
    if (ctx->r17 == 0) {
        // 0x80082B8C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80082C0C;
    }
    // 0x80082B8C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80082B90: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80082B94: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80082B98: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80082B9C: jalr        $v0
    // 0x80082BA0: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_31;
    // 0x80082BA0: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_31:
    // 0x80082BA4: j           L_80082C0C
    // 0x80082BA8: nop

        goto L_80082C0C;
    // 0x80082BA8: nop

L_80082BAC:
    // 0x80082BAC: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x80082BB0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80082BB4: bne         $v1, $v0, L_80082C0C
    if (ctx->r3 != ctx->r2) {
        // 0x80082BB8: nop
    
            goto L_80082C0C;
    }
    // 0x80082BB8: nop

    // 0x80082BBC: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80082BC0: beq         $v0, $zero, L_80082C0C
    if (ctx->r2 == 0) {
        // 0x80082BC4: nop
    
            goto L_80082C0C;
    }
    // 0x80082BC4: nop

    // 0x80082BC8: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x80082BCC: bne         $v0, $zero, L_80082C0C
    if (ctx->r2 != 0) {
        // 0x80082BD0: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_80082C0C;
    }
    // 0x80082BD0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80082BD4: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x80082BD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80082BDC: ldc1        $f2, -0x7FD8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7FD8);
    // 0x80082BE0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80082BE4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80082BE8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80082BEC: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80082BF0: mfc1        $v0, $f10
    ctx->r2 = (int32_t)ctx->f10.u32l;
    // 0x80082BF4: bne         $v0, $zero, L_80082C0C
    if (ctx->r2 != 0) {
        // 0x80082BF8: sw          $v0, 0x5964($v1)
        MEM_W(0X5964, ctx->r3) = ctx->r2;
            goto L_80082C0C;
    }
    // 0x80082BF8: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
    // 0x80082BFC: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x80082C00: beq         $v0, $zero, L_80082C0C
    if (ctx->r2 == 0) {
        // 0x80082C04: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80082C0C;
    }
    // 0x80082C04: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80082C08: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
L_80082C0C:
    // 0x80082C0C: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x80082C10: lw          $s2, 0x60($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X60);
    // 0x80082C14: lw          $s1, 0x5C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X5C);
    // 0x80082C18: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x80082C1C: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x80082C20: jr          $ra
    // 0x80082C24: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    return;
    // 0x80082C24: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
;}
