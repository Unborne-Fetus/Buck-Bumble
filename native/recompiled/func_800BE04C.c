#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BE04C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BE04C: addiu       $sp, $sp, -0xE0
    ctx->r29 = ADD32(ctx->r29, -0XE0);
    // 0x800BE050: sw          $s4, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r20;
    // 0x800BE054: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800BE058: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800BE05C: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x800BE060: sw          $ra, 0xC0($sp)
    MEM_W(0XC0, ctx->r29) = ctx->r31;
    // 0x800BE064: sw          $s5, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->r21;
    // 0x800BE068: sw          $s3, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r19;
    // 0x800BE06C: sw          $s2, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r18;
    // 0x800BE070: sw          $s1, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r17;
    // 0x800BE074: sw          $s0, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r16;
    // 0x800BE078: sdc1        $f24, 0xD8($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0XD8, ctx->r29);
    // 0x800BE07C: sdc1        $f22, 0xD0($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XD0, ctx->r29);
    // 0x800BE080: sdc1        $f20, 0xC8($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XC8, ctx->r29);
    // 0x800BE084: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x800BE088: swc1        $f20, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f20.u32l;
    // 0x800BE08C: swc1        $f20, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f20.u32l;
    // 0x800BE090: swc1        $f20, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f20.u32l;
    // 0x800BE094: lw          $v0, 0xA8($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA8);
    // 0x800BE098: beq         $v0, $zero, L_800BF184
    if (ctx->r2 == 0) {
        // 0x800BE09C: swc1        $f20, 0xA4($sp)
        MEM_W(0XA4, ctx->r29) = ctx->f20.u32l;
            goto L_800BF184;
    }
    // 0x800BE09C: swc1        $f20, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->f20.u32l;
    // 0x800BE0A0: lw          $v1, 0xB0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XB0);
    // 0x800BE0A4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800BE0A8: beq         $v1, $zero, L_800BE1F0
    if (ctx->r3 == 0) {
        // 0x800BE0AC: sw          $v0, 0xA8($s4)
        MEM_W(0XA8, ctx->r20) = ctx->r2;
            goto L_800BE1F0;
    }
    // 0x800BE0AC: sw          $v0, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->r2;
    // 0x800BE0B0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800BE0B4: beq         $v1, $zero, L_800BE0C8
    if (ctx->r3 == 0) {
        // 0x800BE0B8: sw          $v1, 0xB0($s4)
        MEM_W(0XB0, ctx->r20) = ctx->r3;
            goto L_800BE0C8;
    }
    // 0x800BE0B8: sw          $v1, 0xB0($s4)
    MEM_W(0XB0, ctx->r20) = ctx->r3;
    // 0x800BE0BC: addiu       $v0, $zero, 0x3C
    ctx->r2 = ADD32(0, 0X3C);
    // 0x800BE0C0: bne         $v1, $v0, L_800BE1F0
    if (ctx->r3 != ctx->r2) {
        // 0x800BE0C4: nop
    
            goto L_800BE1F0;
    }
    // 0x800BE0C4: nop

L_800BE0C8:
    // 0x800BE0C8: lh          $v0, 0x7C($s4)
    ctx->r2 = MEM_H(ctx->r20, 0X7C);
    // 0x800BE0CC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BE0D0: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800BE0D4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BE0D8: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800BE0DC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BE0E0: nop

    // 0x800BE0E4: bc1f        L_800BE1F0
    if (!c1cs) {
        // 0x800BE0E8: nop
    
            goto L_800BE1F0;
    }
    // 0x800BE0E8: nop

    // 0x800BE0EC: jal         0x800A1014
    // 0x800BE0F0: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800BE0F0: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_0:
    // 0x800BE0F4: lwc1        $f0, 0x20($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X20);
    // 0x800BE0F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE0FC: lwc1        $f2, -0x4DD4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4DD4);
    // 0x800BE100: mul.s       $f6, $f0, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800BE104: addiu       $v1, $s4, 0x20
    ctx->r3 = ADD32(ctx->r20, 0X20);
    // 0x800BE108: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x800BE10C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800BE110: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800BE114: swc1        $f0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f0.u32l;
    // 0x800BE118: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800BE11C: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800BE120: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800BE124: swc1        $f6, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f6.u32l;
    // 0x800BE128: swc1        $f4, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f4.u32l;
    // 0x800BE12C: swc1        $f2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f2.u32l;
    // 0x800BE130: lwc1        $f12, 0x40($s4)
    ctx->f12.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BE134: addiu       $v1, $s4, 0x40
    ctx->r3 = ADD32(ctx->r20, 0X40);
    // 0x800BE138: add.s       $f12, $f12, $f6
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f12.fl = ctx->f12.fl + ctx->f6.fl;
    // 0x800BE13C: lwc1        $f10, 0x4($v1)
    ctx->f10.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800BE140: add.s       $f10, $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f4.fl;
    // 0x800BE144: lwc1        $f8, 0x8($v1)
    ctx->f8.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800BE148: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE14C: lwc1        $f0, -0x4DD0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4DD0);
    // 0x800BE150: add.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f2.fl;
    // 0x800BE154: swc1        $f12, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f12.u32l;
    // 0x800BE158: swc1        $f10, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f10.u32l;
    // 0x800BE15C: swc1        $f8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f8.u32l;
    // 0x800BE160: lwc1        $f6, 0x30($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X30);
    // 0x800BE164: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800BE168: addiu       $v1, $s4, 0x30
    ctx->r3 = ADD32(ctx->r20, 0X30);
    // 0x800BE16C: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800BE170: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800BE174: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800BE178: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800BE17C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BE180: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BE184: add.s       $f12, $f12, $f6
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f12.fl = ctx->f12.fl + ctx->f6.fl;
    // 0x800BE188: swc1        $f20, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->f20.u32l;
    // 0x800BE18C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE190: lwc1        $f0, -0x4DCC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4DCC);
    // 0x800BE194: add.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f2.fl;
    // 0x800BE198: swc1        $f20, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->f20.u32l;
    // 0x800BE19C: swc1        $f0, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->f0.u32l;
    // 0x800BE1A0: add.s       $f8, $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800BE1A4: swc1        $f6, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f6.u32l;
    // 0x800BE1A8: swc1        $f2, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f2.u32l;
    // 0x800BE1AC: swc1        $f4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f4.u32l;
    // 0x800BE1B0: swc1        $f12, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f12.u32l;
    // 0x800BE1B4: swc1        $f10, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f10.u32l;
    // 0x800BE1B8: swc1        $f8, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f8.u32l;
    // 0x800BE1BC: lwc1        $f4, 0x50($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BE1C0: addiu       $v0, $s4, 0x50
    ctx->r2 = ADD32(ctx->r20, 0X50);
    // 0x800BE1C4: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800BE1C8: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BE1CC: addiu       $a2, $sp, 0x80
    ctx->r6 = ADD32(ctx->r29, 0X80);
    // 0x800BE1D0: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x800BE1D4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BE1D8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x800BE1DC: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x800BE1E0: swc1        $f4, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->f4.u32l;
    // 0x800BE1E4: swc1        $f2, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->f2.u32l;
    // 0x800BE1E8: jal         0x8009BB50
    // 0x800BE1EC: swc1        $f0, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->f0.u32l;
    func_8009BB50(rdram, ctx);
        goto after_1;
    // 0x800BE1EC: swc1        $f0, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->f0.u32l;
    after_1:
L_800BE1F0:
    // 0x800BE1F0: lw          $v1, 0x8C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8C);
    // 0x800BE1F4: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x800BE1F8: beq         $v0, $zero, L_800BF120
    if (ctx->r2 == 0) {
        // 0x800BE1FC: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800BF120;
    }
    // 0x800BE1FC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BE200: addiu       $v0, $v0, -0x4DC8
    ctx->r2 = ADD32(ctx->r2, -0X4DC8);
    // 0x800BE204: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BE208: addu        $v1, $v1, $v0
    gpr jr_addend_800BE210 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BE20C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800BE210: jr          $v0
    // 0x800BE214: nop

    switch (jr_addend_800BE210 >> 2) {
        case 0: goto L_800BE218; break;
        case 1: goto L_800BE278; break;
        case 2: goto L_800BE378; break;
        case 3: goto L_800BE508; break;
        case 4: goto L_800BEA10; break;
        case 5: goto L_800BECB8; break;
        case 6: goto L_800BF0E8; break;
        default: switch_error(__func__, 0x800BE210, 0x8004B238);
    }
    // 0x800BE214: nop

L_800BE218:
    // 0x800BE218: lwc1        $f20, 0x44($s4)
    ctx->f20.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BE21C: addiu       $a0, $s4, 0x40
    ctx->r4 = ADD32(ctx->r20, 0X40);
    // 0x800BE220: jal         0x80085DD0
    // 0x800BE224: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    func_80085DD0(rdram, ctx);
        goto after_2;
    // 0x800BE224: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    after_2:
    // 0x800BE228: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE22C: ldc1        $f2, -0x4DA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4DA8);
    // 0x800BE230: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE234: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BE238: c.lt.d      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.d < ctx->f0.d;
    // 0x800BE23C: nop

    // 0x800BE240: bc1f        L_800BE268
    if (!c1cs) {
        // 0x800BE244: addiu       $v0, $zero, 0x1E
        ctx->r2 = ADD32(0, 0X1E);
            goto L_800BE268;
    }
    // 0x800BE244: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x800BE248: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BE24C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE250: ldc1        $f2, -0x4DA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4DA0);
    // 0x800BE254: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE258: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BE25C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE260: j           L_800BF120
    // 0x800BE264: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
        goto L_800BF120;
    // 0x800BE264: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
L_800BE268:
    // 0x800BE268: sw          $v0, 0xB0($s4)
    MEM_W(0XB0, ctx->r20) = ctx->r2;
    // 0x800BE26C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BE270: j           L_800BF120
    // 0x800BE274: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BF120;
    // 0x800BE274: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BE278:
    // 0x800BE278: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BE27C: lw          $v1, 0x60($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X60);
    // 0x800BE280: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BE284: sw          $v0, 0x64($s4)
    MEM_W(0X64, ctx->r20) = ctx->r2;
    // 0x800BE288: lbu         $v0, 0xC8B($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0XC8B);
    // 0x800BE28C: addiu       $a1, $s4, 0x30
    ctx->r5 = ADD32(ctx->r20, 0X30);
    // 0x800BE290: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800BE294: lw          $a2, 0x90($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X90);
    // 0x800BE298: jal         0x80053F50
    // 0x800BE29C: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_3;
    // 0x800BE29C: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_3:
    // 0x800BE2A0: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
    // 0x800BE2A4: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800BE2A8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BE2AC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    // 0x800BE2B0: jal         0x80053D38
    // 0x800BE2B4: sw          $zero, 0x64($s4)
    MEM_W(0X64, ctx->r20) = 0;
    func_80053D38(rdram, ctx);
        goto after_4;
    // 0x800BE2B4: sw          $zero, 0x64($s4)
    MEM_W(0X64, ctx->r20) = 0;
    after_4:
    // 0x800BE2B8: sqrt.s      $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = sqrtf(ctx->f0.fl);
    // 0x800BE2BC: c.eq.s      $f12, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f12.fl == ctx->f12.fl;
    // 0x800BE2C0: nop

    // 0x800BE2C4: bc1tl       L_800BE2DC
    if (c1cs) {
        // 0x800BE2C8: cvt.d.s     $f4, $f12
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.d = CVT_D_S(ctx->f12.fl);
            goto L_800BE2DC;
    }
    goto skip_0;
    // 0x800BE2C8: cvt.d.s     $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.d = CVT_D_S(ctx->f12.fl);
    skip_0:
    // 0x800BE2CC: jal         0x800295A0
    // 0x800BE2D0: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_5;
    // 0x800BE2D0: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_5:
    // 0x800BE2D4: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    // 0x800BE2D8: cvt.d.s     $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.d = CVT_D_S(ctx->f12.fl);
L_800BE2DC:
    // 0x800BE2DC: addiu       $v1, $s4, 0x40
    ctx->r3 = ADD32(ctx->r20, 0X40);
    // 0x800BE2E0: lw          $v0, 0x90($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X90);
    // 0x800BE2E4: lwc1        $f2, 0x40($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BE2E8: lwc1        $f6, 0xC($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0XC);
    // 0x800BE2EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE2F0: ldc1        $f0, -0x4D98($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4D98);
    // 0x800BE2F4: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x800BE2F8: div.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f4.d);
    // 0x800BE2FC: cvt.s.d     $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f20.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE300: mul.s       $f10, $f6, $f20
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f20.fl);
    // 0x800BE304: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x800BE308: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BE30C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800BE310: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800BE314: mul.s       $f8, $f4, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f20.fl);
    // 0x800BE318: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BE31C: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800BE320: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800BE324: swc1        $f12, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->f12.u32l;
    // 0x800BE328: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800BE32C: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x800BE330: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE334: lwc1        $f6, -0x4D90($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4D90);
    // 0x800BE338: mul.s       $f2, $f0, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BE33C: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x800BE340: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x800BE344: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x800BE348: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x800BE34C: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800BE350: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x800BE354: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x800BE358: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x800BE35C: sw          $t1, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->r9;
    // 0x800BE360: sw          $t2, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r10;
    // 0x800BE364: sw          $t3, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r11;
    // 0x800BE368: sw          $zero, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = 0;
    // 0x800BE36C: swc1        $f6, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->f6.u32l;
    // 0x800BE370: j           L_800BF120
    // 0x800BE374: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BF120;
    // 0x800BE374: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BE378:
    // 0x800BE378: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BE37C: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800BE380: addiu       $a1, $a1, -0x6C28
    ctx->r5 = ADD32(ctx->r5, -0X6C28);
    // 0x800BE384: addiu       $a3, $sp, 0xA0
    ctx->r7 = ADD32(ctx->r29, 0XA0);
    // 0x800BE388: lui         $a2, 0x3F00
    ctx->r6 = S32(0X3F00 << 16);
    // 0x800BE38C: addiu       $v0, $sp, 0xA4
    ctx->r2 = ADD32(ctx->r29, 0XA4);
    // 0x800BE390: jal         0x80053CA4
    // 0x800BE394: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_6;
    // 0x800BE394: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_6:
    // 0x800BE398: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE39C: lwc1        $f2, -0x4D8C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4D8C);
    // 0x800BE3A0: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BE3A4: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800BE3A8: addiu       $s1, $s4, 0x94
    ctx->r17 = ADD32(ctx->r20, 0X94);
    // 0x800BE3AC: lwc1        $f4, 0x4($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BE3B0: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800BE3B4: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BE3B8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800BE3BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE3C0: lwc1        $f8, -0x4D88($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X4D88);
    // 0x800BE3C4: mul.s       $f2, $f6, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800BE3C8: nop

    // 0x800BE3CC: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x800BE3D0: nop

    // 0x800BE3D4: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x800BE3D8: swc1        $f6, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f6.u32l;
    // 0x800BE3DC: swc1        $f4, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f4.u32l;
    // 0x800BE3E0: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    // 0x800BE3E4: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x800BE3E8: swc1        $f10, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f10.u32l;
    // 0x800BE3EC: swc1        $f8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f8.u32l;
    // 0x800BE3F0: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BE3F4: addiu       $s0, $s4, 0x40
    ctx->r16 = ADD32(ctx->r20, 0X40);
    // 0x800BE3F8: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800BE3FC: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BE400: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x800BE404: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BE408: add.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f10.fl;
    // 0x800BE40C: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x800BE410: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BE414: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BE418: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x800BE41C: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x800BE420: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x800BE424: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x800BE428: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x800BE42C: sw          $t3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r11;
    // 0x800BE430: jal         0x80086AF8
    // 0x800BE434: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    func_80086AF8(rdram, ctx);
        goto after_7;
    // 0x800BE434: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    after_7:
    // 0x800BE438: beq         $v0, $zero, L_800BE45C
    if (ctx->r2 == 0) {
        // 0x800BE43C: nop
    
            goto L_800BE45C;
    }
    // 0x800BE43C: nop

    // 0x800BE440: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BE444: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE448: ldc1        $f2, -0x4D80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D80);
    // 0x800BE44C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE450: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BE454: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE458: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_800BE45C:
    // 0x800BE45C: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BE460: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BE464: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800BE468: bgez        $v1, L_800BE478
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800BE46C: sw          $v0, 0xA0($s4)
        MEM_W(0XA0, ctx->r20) = ctx->r2;
            goto L_800BE478;
    }
    // 0x800BE46C: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BE470: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BE474: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BE478:
    // 0x800BE478: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800BE47C: jal         0x80052C28
    // 0x800BE480: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_8;
    // 0x800BE480: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_8:
    // 0x800BE484: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BE488: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE48C: ldc1        $f2, -0x4D78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D78);
    // 0x800BE490: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE494: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BE498: nop

    // 0x800BE49C: bc1f        L_800BE4B0
    if (!c1cs) {
        // 0x800BE4A0: nop
    
            goto L_800BE4B0;
    }
    // 0x800BE4A0: nop

    // 0x800BE4A4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800BE4A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE4AC: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_800BE4B0:
    // 0x800BE4B0: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BE4B4: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BE4B8: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BE4BC: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BE4C0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BE4C4: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BE4C8: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BE4CC: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BE4D0: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BE4D4: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BE4D8: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BE4DC: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BE4E0: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BE4E4: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BE4E8: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800BE4EC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BE4F0: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800BE4F4: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BE4F8: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800BE4FC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BE500: j           L_800BF120
    // 0x800BE504: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
        goto L_800BF120;
    // 0x800BE504: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
L_800BE508:
    // 0x800BE508: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800BE50C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE510: ldc1        $f4, -0x4D70($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4D70);
    // 0x800BE514: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE518: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800BE51C: nop

    // 0x800BE520: bc1f        L_800BE530
    if (!c1cs) {
        // 0x800BE524: nop
    
            goto L_800BE530;
    }
    // 0x800BE524: nop

    // 0x800BE528: j           L_800BE54C
    // 0x800BE52C: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
        goto L_800BE54C;
    // 0x800BE52C: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
L_800BE530:
    // 0x800BE530: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE534: ldc1        $f0, -0x4D68($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4D68);
    // 0x800BE538: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BE53C: nop

    // 0x800BE540: bc1f        L_800BE554
    if (!c1cs) {
        // 0x800BE544: nop
    
            goto L_800BE554;
    }
    // 0x800BE544: nop

    // 0x800BE548: add.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d + ctx->f4.d;
L_800BE54C:
    // 0x800BE54C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE550: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
L_800BE554:
    // 0x800BE554: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BE558: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BE55C: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BE560: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BE564: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BE568: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BE56C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BE570: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BE574: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BE578: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BE57C: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BE580: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BE584: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BE588: addiu       $s0, $s4, 0x40
    ctx->r16 = ADD32(ctx->r20, 0X40);
    // 0x800BE58C: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BE590: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BE594: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800BE598: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BE59C: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800BE5A0: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BE5A4: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800BE5A8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BE5AC: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800BE5B0: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BE5B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE5B8: ldc1        $f0, -0x4D60($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4D60);
    // 0x800BE5BC: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800BE5C0: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800BE5C4: lwc1        $f2, 0x50($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BE5C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE5CC: ldc1        $f0, -0x4D58($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4D58);
    // 0x800BE5D0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BE5D4: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800BE5D8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BE5DC: lwc1        $f0, 0x58($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X58);
    // 0x800BE5E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE5E4: ldc1        $f6, -0x4D50($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X4D50);
    // 0x800BE5E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE5EC: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800BE5F0: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BE5F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BE5F8: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800BE5FC: swc1        $f4, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f4.u32l;
    // 0x800BE600: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800BE604: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
    // 0x800BE608: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE60C: lwc1        $f2, -0x4D48($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4D48);
    // 0x800BE610: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE614: swc1        $f0, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->f0.u32l;
    // 0x800BE618: lwc1        $f4, -0x6C40($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x800BE61C: addiu       $s1, $v0, -0x6C40
    ctx->r17 = ADD32(ctx->r2, -0X6C40);
    // 0x800BE620: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800BE624: lwc1        $f6, 0x40($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800BE628: addiu       $a3, $sp, 0xA0
    ctx->r7 = ADD32(ctx->r29, 0XA0);
    // 0x800BE62C: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x800BE630: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BE634: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x800BE638: lwc1        $f0, 0x44($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X44);
    // 0x800BE63C: lui         $a2, 0x3ECC
    ctx->r6 = S32(0X3ECC << 16);
    // 0x800BE640: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800BE644: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800BE648: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BE64C: addiu       $v0, $sp, 0xA4
    ctx->r2 = ADD32(ctx->r29, 0XA4);
    // 0x800BE650: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x800BE654: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BE658: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x800BE65C: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BE660: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BE664: jal         0x80053BA8
    // 0x800BE668: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_9;
    // 0x800BE668: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_9:
    // 0x800BE66C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800BE670: jal         0x80052C28
    // 0x800BE674: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_10;
    // 0x800BE674: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_10:
    // 0x800BE678: lwc1        $f20, 0x44($s4)
    ctx->f20.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BE67C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BE680: jal         0x80085DD0
    // 0x800BE684: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    func_80085DD0(rdram, ctx);
        goto after_11;
    // 0x800BE684: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    after_11:
    // 0x800BE688: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE68C: ldc1        $f2, -0x4D40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D40);
    // 0x800BE690: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE694: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BE698: c.lt.d      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.d < ctx->f0.d;
    // 0x800BE69C: nop

    // 0x800BE6A0: bc1f        L_800BE6BC
    if (!c1cs) {
        // 0x800BE6A4: nop
    
            goto L_800BE6BC;
    }
    // 0x800BE6A4: nop

    // 0x800BE6A8: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BE6AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE6B0: ldc1        $f2, -0x4D38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D38);
    // 0x800BE6B4: j           L_800BE6DC
    // 0x800BE6B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
        goto L_800BE6DC;
    // 0x800BE6B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
L_800BE6BC:
    // 0x800BE6BC: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BE6C0: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BE6C4: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800BE6C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE6CC: ldc1        $f4, -0x4D30($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4D30);
    // 0x800BE6D0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BE6D4: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800BE6D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
L_800BE6DC:
    // 0x800BE6DC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BE6E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BE6E4: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
    // 0x800BE6E8: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x800BE6EC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BE6F0: jal         0x80053D38
    // 0x800BE6F4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053D38(rdram, ctx);
        goto after_12;
    // 0x800BE6F4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_12:
    // 0x800BE6F8: sqrt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = sqrtf(ctx->f0.fl);
    // 0x800BE6FC: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x800BE700: nop

    // 0x800BE704: bc1t        L_800BE718
    if (c1cs) {
        // 0x800BE708: nop
    
            goto L_800BE718;
    }
    // 0x800BE708: nop

    // 0x800BE70C: jal         0x800295A0
    // 0x800BE710: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_13;
    // 0x800BE710: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_13:
    // 0x800BE714: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_800BE718:
    // 0x800BE718: lwc1        $f0, 0xA4($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0XA4);
    // 0x800BE71C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BE720: nop

    // 0x800BE724: bc1f        L_800BE774
    if (!c1cs) {
        // 0x800BE728: swc1        $f2, 0xA0($sp)
        MEM_W(0XA0, ctx->r29) = ctx->f2.u32l;
            goto L_800BE774;
    }
    // 0x800BE728: swc1        $f2, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->f2.u32l;
    // 0x800BE72C: jal         0x80013C20
    // 0x800BE730: nop

    func_80013C20(rdram, ctx);
        goto after_14;
    // 0x800BE730: nop

    after_14:
    // 0x800BE734: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BE738: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800BE73C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800BE740: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BE744: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BE748: sw          $v1, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r3;
    // 0x800BE74C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BE750: srl         $a0, $t1, 4
    ctx->r4 = S32(U32(ctx->r9) >> 4);
    // 0x800BE754: sllv        $v1, $a0, $v1
    ctx->r3 = S32(ctx->r4 << (ctx->r3 & 31));
    // 0x800BE758: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BE75C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BE760: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BE764: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BE768: addiu       $v0, $v0, 0x50
    ctx->r2 = ADD32(ctx->r2, 0X50);
    // 0x800BE76C: j           L_800BE778
    // 0x800BE770: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
        goto L_800BE778;
    // 0x800BE770: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
L_800BE774:
    // 0x800BE774: swc1        $f2, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->f2.u32l;
L_800BE778:
    // 0x800BE778: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE77C: lwc1        $f4, -0x4D28($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4D28);
    // 0x800BE780: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BE784: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BE788: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BE78C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BE790: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BE794: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BE798: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BE79C: nop

    // 0x800BE7A0: mul.s       $f8, $f6, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BE7A4: nop

    // 0x800BE7A8: mul.s       $f10, $f2, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BE7AC: nop

    // 0x800BE7B0: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BE7B4: swc1        $f6, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f6.u32l;
    // 0x800BE7B8: swc1        $f2, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f2.u32l;
    // 0x800BE7BC: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    // 0x800BE7C0: swc1        $f8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f8.u32l;
    // 0x800BE7C4: swc1        $f10, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f10.u32l;
    // 0x800BE7C8: swc1        $f4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
    // 0x800BE7CC: lwc1        $f6, 0x40($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BE7D0: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x800BE7D4: add.s       $f6, $f6, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x800BE7D8: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BE7DC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BE7E0: add.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f10.fl;
    // 0x800BE7E4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BE7E8: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800BE7EC: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800BE7F0: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BE7F4: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BE7F8: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BE7FC: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800BE800: lw          $t3, 0x34($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X34);
    // 0x800BE804: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x800BE808: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800BE80C: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
    // 0x800BE810: sw          $t4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r12;
    // 0x800BE814: lw          $v1, 0xA0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XA0);
    // 0x800BE818: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800BE81C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800BE820: beq         $v1, $v0, L_800BE838
    if (ctx->r3 == ctx->r2) {
        // 0x800BE824: sw          $v1, 0xA0($s4)
        MEM_W(0XA0, ctx->r20) = ctx->r3;
            goto L_800BE838;
    }
    // 0x800BE824: sw          $v1, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r3;
    // 0x800BE828: jal         0x80086AF8
    // 0x800BE82C: nop

    func_80086AF8(rdram, ctx);
        goto after_15;
    // 0x800BE82C: nop

    after_15:
    // 0x800BE830: beq         $v0, $zero, L_800BE83C
    if (ctx->r2 == 0) {
        // 0x800BE834: nop
    
            goto L_800BE83C;
    }
    // 0x800BE834: nop

L_800BE838:
    // 0x800BE838: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_800BE83C:
    // 0x800BE83C: beq         $s0, $zero, L_800BE84C
    if (ctx->r16 == 0) {
        // 0x800BE840: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800BE84C;
    }
    // 0x800BE840: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BE844: j           L_800BF120
    // 0x800BE848: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BF120;
    // 0x800BE848: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BE84C:
    // 0x800BE84C: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BE850: andi        $v0, $v0, 0x4F
    ctx->r2 = ctx->r2 & 0X4F;
    // 0x800BE854: bne         $v0, $zero, L_800BF120
    if (ctx->r2 != 0) {
        // 0x800BE858: nop
    
            goto L_800BF120;
    }
    // 0x800BE858: nop

    // 0x800BE85C: jal         0x80013C20
    // 0x800BE860: nop

    func_80013C20(rdram, ctx);
        goto after_16;
    // 0x800BE860: nop

    after_16:
    // 0x800BE864: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800BE868: sltiu       $v0, $v0, 0x10
    ctx->r2 = ctx->r2 < 0X10 ? 1 : 0;
    // 0x800BE86C: bne         $v0, $zero, L_800BF120
    if (ctx->r2 != 0) {
        // 0x800BE870: nop
    
            goto L_800BF120;
    }
    // 0x800BE870: nop

    // 0x800BE874: lwc1        $f4, 0xA4($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0XA4);
    // 0x800BE878: mul.s       $f0, $f4, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800BE87C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE880: ldc1        $f2, -0x4D20($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D20);
    // 0x800BE884: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE888: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BE88C: nop

    // 0x800BE890: bc1f        L_800BE8A4
    if (!c1cs) {
        // 0x800BE894: nop
    
            goto L_800BE8A4;
    }
    // 0x800BE894: nop

    // 0x800BE898: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800BE89C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800BE8A0: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
L_800BE8A4:
    // 0x800BE8A4: jal         0x80013C20
    // 0x800BE8A8: nop

    func_80013C20(rdram, ctx);
        goto after_17;
    // 0x800BE8A8: nop

    after_17:
    // 0x800BE8AC: jal         0x80013C20
    // 0x800BE8B0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_18;
    // 0x800BE8B0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_18:
    // 0x800BE8B4: andi        $s0, $s0, 0x1
    ctx->r16 = ctx->r16 & 0X1;
    // 0x800BE8B8: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800BE8BC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x800BE8C0: mtc1        $s0, $f20
    ctx->f20.u32l = ctx->r16;
    // 0x800BE8C4: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800BE8C8: lwc1        $f0, 0xA4($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XA4);
    // 0x800BE8CC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BE8D0: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800BE8D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE8D8: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BE8DC: nop

    // 0x800BE8E0: bc1f        L_800BE978
    if (!c1cs) {
        // 0x800BE8E4: nop
    
            goto L_800BE978;
    }
    // 0x800BE8E4: nop

    // 0x800BE8E8: jal         0x800A1014
    // 0x800BE8EC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_19;
    // 0x800BE8EC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_19:
    // 0x800BE8F0: jal         0x80013C20
    // 0x800BE8F4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_20;
    // 0x800BE8F4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_20:
    // 0x800BE8F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BE8FC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BE900: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x800BE904: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800BE908: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BE90C: lui         $a2, 0x42F0
    ctx->r6 = S32(0X42F0 << 16);
    // 0x800BE910: lui         $a3, 0xC20C
    ctx->r7 = S32(0XC20C << 16);
    // 0x800BE914: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE918: lwc1        $f0, -0x4D18($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4D18);
    // 0x800BE91C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE920: lwc1        $f2, -0x4D14($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4D14);
    // 0x800BE924: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800BE928: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800BE92C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800BE930: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800BE934: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BE938: srl         $t0, $t1, 1
    ctx->r8 = S32(U32(ctx->r9) >> 1);
    // 0x800BE93C: sll         $v1, $t0, 1
    ctx->r3 = S32(ctx->r8 << 1);
    // 0x800BE940: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800BE944: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BE948: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BE94C: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x800BE950: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BE954: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800BE958: jal         0x800BF538
    // 0x800BE95C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800BF538(rdram, ctx);
        goto after_21;
    // 0x800BE95C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_21:
    // 0x800BE960: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800BE964: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE968: ldc1        $f2, -0x4D10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D10);
    // 0x800BE96C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BE970: j           L_800BEA04
    // 0x800BE974: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
        goto L_800BEA04;
    // 0x800BE974: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800BE978:
    // 0x800BE978: jal         0x800A1014
    // 0x800BE97C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_22;
    // 0x800BE97C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_22:
    // 0x800BE980: jal         0x80013C20
    // 0x800BE984: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_23;
    // 0x800BE984: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_23:
    // 0x800BE988: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BE98C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BE990: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x800BE994: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800BE998: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BE99C: lui         $a2, 0xC2F0
    ctx->r6 = S32(0XC2F0 << 16);
    // 0x800BE9A0: lui         $a3, 0xC20C
    ctx->r7 = S32(0XC20C << 16);
    // 0x800BE9A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE9A8: lwc1        $f0, -0x4D08($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4D08);
    // 0x800BE9AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE9B0: lwc1        $f2, -0x4D04($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4D04);
    // 0x800BE9B4: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800BE9B8: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800BE9BC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800BE9C0: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800BE9C4: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BE9C8: srl         $t0, $t1, 1
    ctx->r8 = S32(U32(ctx->r9) >> 1);
    // 0x800BE9CC: sll         $v1, $t0, 1
    ctx->r3 = S32(ctx->r8 << 1);
    // 0x800BE9D0: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800BE9D4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BE9D8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BE9DC: addiu       $v0, $v0, 0x5
    ctx->r2 = ADD32(ctx->r2, 0X5);
    // 0x800BE9E0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BE9E4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800BE9E8: jal         0x800BF538
    // 0x800BE9EC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800BF538(rdram, ctx);
        goto after_24;
    // 0x800BE9EC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_24:
    // 0x800BE9F0: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800BE9F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BE9F8: ldc1        $f2, -0x4D00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4D00);
    // 0x800BE9FC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEA00: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800BEA04:
    // 0x800BEA04: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BEA08: j           L_800BF120
    // 0x800BEA0C: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
        goto L_800BF120;
    // 0x800BEA0C: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
L_800BEA10:
    // 0x800BEA10: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BEA14: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BEA18: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BEA1C: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BEA20: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BEA24: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BEA28: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BEA2C: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BEA30: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BEA34: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BEA38: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BEA3C: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BEA40: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BEA44: addiu       $a0, $s4, 0x40
    ctx->r4 = ADD32(ctx->r20, 0X40);
    // 0x800BEA48: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BEA4C: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800BEA50: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800BEA54: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BEA58: swc1        $f0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f0.u32l;
    // 0x800BEA5C: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x800BEA60: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800BEA64: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BEA68: swc1        $f0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f0.u32l;
    // 0x800BEA6C: lwc1        $f20, 0x44($s4)
    ctx->f20.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BEA70: jal         0x80085DD0
    // 0x800BEA74: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    func_80085DD0(rdram, ctx);
        goto after_25;
    // 0x800BEA74: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    after_25:
    // 0x800BEA78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEA7C: ldc1        $f2, -0x4CF8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4CF8);
    // 0x800BEA80: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEA84: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BEA88: c.lt.d      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.d < ctx->f0.d;
    // 0x800BEA8C: nop

    // 0x800BEA90: bc1f        L_800BEAB4
    if (!c1cs) {
        // 0x800BEA94: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800BEAB4;
    }
    // 0x800BEA94: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BEA98: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BEA9C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEAA0: ldc1        $f2, -0x4CF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4CF0);
    // 0x800BEAA4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEAA8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BEAAC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BEAB0: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
L_800BEAB4:
    // 0x800BEAB4: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800BEAB8: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x800BEABC: addiu       $a3, $sp, 0xA0
    ctx->r7 = ADD32(ctx->r29, 0XA0);
    // 0x800BEAC0: lui         $a2, 0x3E99
    ctx->r6 = S32(0X3E99 << 16);
    // 0x800BEAC4: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x800BEAC8: addiu       $v0, $sp, 0xA4
    ctx->r2 = ADD32(ctx->r29, 0XA4);
    // 0x800BEACC: jal         0x80053CA4
    // 0x800BEAD0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_26;
    // 0x800BEAD0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_26:
    // 0x800BEAD4: lwc1        $f12, 0xA0($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0XA0);
    // 0x800BEAD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEADC: ldc1        $f2, -0x4CE8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4CE8);
    // 0x800BEAE0: cvt.d.s     $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.d = CVT_D_S(ctx->f12.fl);
    // 0x800BEAE4: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BEAE8: nop

    // 0x800BEAEC: bc1f        L_800BEB9C
    if (!c1cs) {
        // 0x800BEAF0: nop
    
            goto L_800BEB9C;
    }
    // 0x800BEAF0: nop

    // 0x800BEAF4: sqrt.s      $f8, $f12
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f8.fl = sqrtf(ctx->f12.fl);
    // 0x800BEAF8: c.eq.s      $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f8.fl == ctx->f8.fl;
    // 0x800BEAFC: lwc1        $f0, 0x58($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X58);
    // 0x800BEB00: lwc1        $f2, 0xA4($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XA4);
    // 0x800BEB04: cvt.d.s     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f22.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEB08: bc1t        L_800BEB1C
    if (c1cs) {
        // 0x800BEB0C: cvt.d.s     $f20, $f2
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f20.d = CVT_D_S(ctx->f2.fl);
            goto L_800BEB1C;
    }
    // 0x800BEB0C: cvt.d.s     $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f20.d = CVT_D_S(ctx->f2.fl);
    // 0x800BEB10: jal         0x800295A0
    // 0x800BEB14: nop

    func_800295A0(rdram, ctx);
        goto after_27;
    // 0x800BEB14: nop

    after_27:
    // 0x800BEB18: mov.s       $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.fl = ctx->f0.fl;
L_800BEB1C:
    // 0x800BEB1C: lwc1        $f6, 0x58($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X58);
    // 0x800BEB20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEB24: ldc1        $f0, -0x4CE0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4CE0);
    // 0x800BEB28: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x800BEB2C: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800BEB30: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BEB34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEB38: ldc1        $f0, -0x4CD8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4CD8);
    // 0x800BEB3C: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    // 0x800BEB40: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BEB44: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800BEB48: lwc1        $f0, 0x50($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BEB4C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEB50: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BEB54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEB58: ldc1        $f4, -0x4CD0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4CD0);
    // 0x800BEB5C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BEB60: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEB64: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800BEB68: cvt.d.s     $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f0.d = CVT_D_S(ctx->f8.fl);
    // 0x800BEB6C: div.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f20.d, ctx->f0.d);
    // 0x800BEB70: sub.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f0.d - ctx->f6.d;
    // 0x800BEB74: add.d       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f22.d + ctx->f0.d;
    // 0x800BEB78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEB7C: ldc1        $f4, -0x4CC8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4CC8);
    // 0x800BEB80: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BEB84: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEB88: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800BEB8C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800BEB90: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
    // 0x800BEB94: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BEB98: swc1        $f0, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->f0.u32l;
L_800BEB9C:
    // 0x800BEB9C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800BEBA0: jal         0x80052C28
    // 0x800BEBA4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_28;
    // 0x800BEBA4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_28:
    // 0x800BEBA8: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x800BEBAC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BEBB0: jal         0x80053D38
    // 0x800BEBB4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053D38(rdram, ctx);
        goto after_29;
    // 0x800BEBB4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_29:
    // 0x800BEBB8: sqrt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = sqrtf(ctx->f0.fl);
    // 0x800BEBBC: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x800BEBC0: nop

    // 0x800BEBC4: bc1t        L_800BEBD8
    if (c1cs) {
        // 0x800BEBC8: nop
    
            goto L_800BEBD8;
    }
    // 0x800BEBC8: nop

    // 0x800BEBCC: jal         0x800295A0
    // 0x800BEBD0: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_30;
    // 0x800BEBD0: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_30:
    // 0x800BEBD4: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_800BEBD8:
    // 0x800BEBD8: lwc1        $f0, 0xA4($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0XA4);
    // 0x800BEBDC: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BEBE0: nop

    // 0x800BEBE4: bc1f        L_800BEC34
    if (!c1cs) {
        // 0x800BEBE8: swc1        $f2, 0xA0($sp)
        MEM_W(0XA0, ctx->r29) = ctx->f2.u32l;
            goto L_800BEC34;
    }
    // 0x800BEBE8: swc1        $f2, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->f2.u32l;
    // 0x800BEBEC: jal         0x80013C20
    // 0x800BEBF0: nop

    func_80013C20(rdram, ctx);
        goto after_31;
    // 0x800BEBF0: nop

    after_31:
    // 0x800BEBF4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BEBF8: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800BEBFC: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800BEC00: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BEC04: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BEC08: sw          $v1, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r3;
    // 0x800BEC0C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BEC10: srl         $a0, $t1, 4
    ctx->r4 = S32(U32(ctx->r9) >> 4);
    // 0x800BEC14: sllv        $v1, $a0, $v1
    ctx->r3 = S32(ctx->r4 << (ctx->r3 & 31));
    // 0x800BEC18: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BEC1C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BEC20: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BEC24: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BEC28: addiu       $v0, $v0, 0x50
    ctx->r2 = ADD32(ctx->r2, 0X50);
    // 0x800BEC2C: j           L_800BEC38
    // 0x800BEC30: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
        goto L_800BEC38;
    // 0x800BEC30: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
L_800BEC34:
    // 0x800BEC34: swc1        $f2, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->f2.u32l;
L_800BEC38:
    // 0x800BEC38: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BEC3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEC40: ldc1        $f0, -0x4CC0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4CC0);
    // 0x800BEC44: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BEC48: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BEC4C: nop

    // 0x800BEC50: bc1f        L_800BEC70
    if (!c1cs) {
        // 0x800BEC54: nop
    
            goto L_800BEC70;
    }
    // 0x800BEC54: nop

    // 0x800BEC58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEC5C: ldc1        $f0, -0x4CB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4CB8);
    // 0x800BEC60: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800BEC64: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BEC68: j           L_800BF120
    // 0x800BEC6C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
        goto L_800BF120;
    // 0x800BEC6C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_800BEC70:
    // 0x800BEC70: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BEC74: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x800BEC78: bne         $v0, $zero, L_800BF120
    if (ctx->r2 != 0) {
        // 0x800BEC7C: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800BF120;
    }
    // 0x800BEC7C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BEC80: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800BEC84: jal         0x80053D38
    // 0x800BEC88: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    func_80053D38(rdram, ctx);
        goto after_32;
    // 0x800BEC88: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    after_32:
    // 0x800BEC8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEC90: ldc1        $f2, -0x4CB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4CB0);
    // 0x800BEC94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEC98: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BEC9C: nop

    // 0x800BECA0: bc1f        L_800BF120
    if (!c1cs) {
        // 0x800BECA4: addiu       $v0, $zero, 0xE6
        ctx->r2 = ADD32(0, 0XE6);
            goto L_800BF120;
    }
    // 0x800BECA4: addiu       $v0, $zero, 0xE6
    ctx->r2 = ADD32(0, 0XE6);
    // 0x800BECA8: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BECAC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800BECB0: j           L_800BF120
    // 0x800BECB4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BF120;
    // 0x800BECB4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BECB8:
    // 0x800BECB8: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BECBC: lwc1        $f2, 0x94($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BECC0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BECC4: addiu       $s5, $s4, 0x40
    ctx->r21 = ADD32(ctx->r20, 0X40);
    // 0x800BECC8: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BECCC: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BECD0: lwc1        $f0, 0x4($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X4);
    // 0x800BECD4: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BECD8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BECDC: swc1        $f0, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->f0.u32l;
    // 0x800BECE0: lwc1        $f0, 0x8($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X8);
    // 0x800BECE4: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BECE8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BECEC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BECF0: ldc1        $f2, -0x4CA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4CA8);
    // 0x800BECF4: swc1        $f0, 0x8($s5)
    MEM_W(0X8, ctx->r21) = ctx->f0.u32l;
    // 0x800BECF8: lwc1        $f0, 0x98($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X98);
    // 0x800BECFC: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BED00: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BED04: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800BED08: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800BED0C: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BED10: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800BED14: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BED18: bne         $v0, $zero, L_800BEF5C
    if (ctx->r2 != 0) {
        // 0x800BED1C: swc1        $f0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->f0.u32l;
            goto L_800BEF5C;
    }
    // 0x800BED1C: swc1        $f0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->f0.u32l;
    // 0x800BED20: jal         0x80013C20
    // 0x800BED24: nop

    func_80013C20(rdram, ctx);
        goto after_33;
    // 0x800BED24: nop

    after_33:
    // 0x800BED28: andi        $v0, $v0, 0x7F
    ctx->r2 = ctx->r2 & 0X7F;
    // 0x800BED2C: sltiu       $v0, $v0, 0x3D
    ctx->r2 = ctx->r2 < 0X3D ? 1 : 0;
    // 0x800BED30: bne         $v0, $zero, L_800BEF60
    if (ctx->r2 != 0) {
        // 0x800BED34: addiu       $s3, $s4, 0x40
        ctx->r19 = ADD32(ctx->r20, 0X40);
            goto L_800BEF60;
    }
    // 0x800BED34: addiu       $s3, $s4, 0x40
    ctx->r19 = ADD32(ctx->r20, 0X40);
    // 0x800BED38: jal         0x800A1014
    // 0x800BED3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_34;
    // 0x800BED3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_34:
    // 0x800BED40: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BED44: addu        $a2, $s5, $zero
    ctx->r6 = ADD32(ctx->r21, 0);
    // 0x800BED48: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x800BED4C: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x800BED50: addiu       $v0, $zero, 0x35
    ctx->r2 = ADD32(0, 0X35);
    // 0x800BED54: jal         0x8008810C
    // 0x800BED58: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_35;
    // 0x800BED58: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_35:
    // 0x800BED5C: jal         0x800A1014
    // 0x800BED60: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x800BED60: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_36:
    // 0x800BED64: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BED68: addu        $a2, $s5, $zero
    ctx->r6 = ADD32(ctx->r21, 0);
    // 0x800BED6C: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    // 0x800BED70: lui         $a1, 0x4026
    ctx->r5 = S32(0X4026 << 16);
    // 0x800BED74: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x800BED78: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800BED7C: jal         0x8008810C
    // 0x800BED80: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_37;
    // 0x800BED80: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_37:
    // 0x800BED84: jal         0x800A1014
    // 0x800BED88: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x800BED88: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_38:
    // 0x800BED8C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BED90: addu        $a2, $s5, $zero
    ctx->r6 = ADD32(ctx->r21, 0);
    // 0x800BED94: lui         $a1, 0x3FE6
    ctx->r5 = S32(0X3FE6 << 16);
    // 0x800BED98: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x800BED9C: jal         0x80089408
    // 0x800BEDA0: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
    func_80089408(rdram, ctx);
        goto after_39;
    // 0x800BEDA0: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
    after_39:
    // 0x800BEDA4: jal         0x800A1014
    // 0x800BEDA8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_40;
    // 0x800BEDA8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_40:
    // 0x800BEDAC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BEDB0: addu        $a2, $s5, $zero
    ctx->r6 = ADD32(ctx->r21, 0);
    // 0x800BEDB4: lui         $a1, 0x3FB3
    ctx->r5 = S32(0X3FB3 << 16);
    // 0x800BEDB8: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800BEDBC: jal         0x80089408
    // 0x800BEDC0: addiu       $a3, $zero, 0xBE
    ctx->r7 = ADD32(0, 0XBE);
    func_80089408(rdram, ctx);
        goto after_41;
    // 0x800BEDC0: addiu       $a3, $zero, 0xBE
    ctx->r7 = ADD32(0, 0XBE);
    after_41:
    // 0x800BEDC4: jal         0x800A1014
    // 0x800BEDC8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_42;
    // 0x800BEDC8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_42:
    // 0x800BEDCC: lwc1        $f0, 0x10($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X10);
    // 0x800BEDD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEDD4: lwc1        $f20, -0x4CA0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X4CA0);
    // 0x800BEDD8: mul.s       $f6, $f0, $f20
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BEDDC: addiu       $s1, $s4, 0x10
    ctx->r17 = ADD32(ctx->r20, 0X10);
    // 0x800BEDE0: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x800BEDE4: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BEDE8: mul.s       $f4, $f0, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BEDEC: swc1        $f0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f0.u32l;
    // 0x800BEDF0: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BEDF4: mul.s       $f2, $f0, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BEDF8: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800BEDFC: swc1        $f6, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f6.u32l;
    // 0x800BEE00: swc1        $f4, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f4.u32l;
    // 0x800BEE04: swc1        $f2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f2.u32l;
    // 0x800BEE08: lwc1        $f10, 0x40($s4)
    ctx->f10.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BEE0C: add.s       $f10, $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f6.fl;
    // 0x800BEE10: lwc1        $f8, 0x4($s5)
    ctx->f8.u32l = MEM_W(ctx->r21, 0X4);
    // 0x800BEE14: add.s       $f8, $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800BEE18: lwc1        $f6, 0x8($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X8);
    // 0x800BEE1C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEE20: lwc1        $f22, -0x4C9C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X4C9C);
    // 0x800BEE24: add.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x800BEE28: swc1        $f10, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f10.u32l;
    // 0x800BEE2C: swc1        $f8, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f8.u32l;
    // 0x800BEE30: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x800BEE34: lwc1        $f4, 0x30($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X30);
    // 0x800BEE38: mul.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f22.fl);
    // 0x800BEE3C: addiu       $s0, $s4, 0x30
    ctx->r16 = ADD32(ctx->r20, 0X30);
    // 0x800BEE40: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BEE44: mul.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f22.fl);
    // 0x800BEE48: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BEE4C: mul.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f22.fl);
    // 0x800BEE50: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BEE54: addiu       $s3, $sp, 0x30
    ctx->r19 = ADD32(ctx->r29, 0X30);
    // 0x800BEE58: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BEE5C: sub.s       $f10, $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f10.fl - ctx->f4.fl;
    // 0x800BEE60: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x800BEE64: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BEE68: lwc1        $f24, -0x4C98($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X4C98);
    // 0x800BEE6C: sub.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x800BEE70: addiu       $s2, $zero, 0x7
    ctx->r18 = ADD32(0, 0X7);
    // 0x800BEE74: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800BEE78: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x800BEE7C: swc1        $f4, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f4.u32l;
    // 0x800BEE80: swc1        $f0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f0.u32l;
    // 0x800BEE84: swc1        $f2, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f2.u32l;
    // 0x800BEE88: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x800BEE8C: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x800BEE90: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x800BEE94: jal         0x80088B88
    // 0x800BEE98: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    func_80088B88(rdram, ctx);
        goto after_43;
    // 0x800BEE98: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    after_43:
    // 0x800BEE9C: jal         0x800A1014
    // 0x800BEEA0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_44;
    // 0x800BEEA0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_44:
    // 0x800BEEA4: lwc1        $f0, 0x10($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X10);
    // 0x800BEEA8: mul.s       $f4, $f0, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BEEAC: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x800BEEB0: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BEEB4: mul.s       $f2, $f0, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BEEB8: swc1        $f0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f0.u32l;
    // 0x800BEEBC: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BEEC0: mul.s       $f20, $f0, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f20.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800BEEC4: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800BEEC8: swc1        $f4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f4.u32l;
    // 0x800BEECC: swc1        $f2, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f2.u32l;
    // 0x800BEED0: swc1        $f20, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f20.u32l;
    // 0x800BEED4: lwc1        $f10, 0x40($s4)
    ctx->f10.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BEED8: sub.s       $f10, $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f10.fl - ctx->f4.fl;
    // 0x800BEEDC: lwc1        $f8, 0x4($s5)
    ctx->f8.u32l = MEM_W(ctx->r21, 0X4);
    // 0x800BEEE0: sub.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f2.fl;
    // 0x800BEEE4: lwc1        $f6, 0x8($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X8);
    // 0x800BEEE8: sub.s       $f6, $f6, $f20
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f20.fl;
    // 0x800BEEEC: swc1        $f10, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f10.u32l;
    // 0x800BEEF0: swc1        $f8, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f8.u32l;
    // 0x800BEEF4: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x800BEEF8: lwc1        $f0, 0x30($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X30);
    // 0x800BEEFC: mul.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f22.fl);
    // 0x800BEF00: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BEF04: mul.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f22.fl);
    // 0x800BEF08: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BEF0C: mul.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f22.fl);
    // 0x800BEF10: sub.s       $f10, $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f10.fl - ctx->f0.fl;
    // 0x800BEF14: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BEF18: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BEF1C: sub.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f2.fl;
    // 0x800BEF20: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x800BEF24: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800BEF28: sub.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x800BEF2C: swc1        $f0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f0.u32l;
    // 0x800BEF30: swc1        $f2, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f2.u32l;
    // 0x800BEF34: swc1        $f4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f4.u32l;
    // 0x800BEF38: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x800BEF3C: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x800BEF40: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x800BEF44: jal         0x80088B88
    // 0x800BEF48: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    func_80088B88(rdram, ctx);
        goto after_45;
    // 0x800BEF48: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    after_45:
    // 0x800BEF4C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BEF50: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800BEF54: jal         0x8005326C
    // 0x800BEF58: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    func_8005326C(rdram, ctx);
        goto after_46;
    // 0x800BEF58: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    after_46:
L_800BEF5C:
    // 0x800BEF5C: addiu       $s3, $s4, 0x40
    ctx->r19 = ADD32(ctx->r20, 0X40);
L_800BEF60:
    // 0x800BEF60: jal         0x80086AF8
    // 0x800BEF64: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80086AF8(rdram, ctx);
        goto after_47;
    // 0x800BEF64: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_47:
    // 0x800BEF68: bne         $v0, $zero, L_800BEF90
    if (ctx->r2 != 0) {
        // 0x800BEF6C: nop
    
            goto L_800BEF90;
    }
    // 0x800BEF6C: nop

    // 0x800BEF70: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BEF74: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BEF78: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800BEF7C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BEF80: c.le.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d <= ctx->f2.d;
    // 0x800BEF84: nop

    // 0x800BEF88: bc1f        L_800BF120
    if (!c1cs) {
        // 0x800BEF8C: nop
    
            goto L_800BF120;
    }
    // 0x800BEF8C: nop

L_800BEF90:
    // 0x800BEF90: jal         0x800A1014
    // 0x800BEF94: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_48;
    // 0x800BEF94: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_48:
    // 0x800BEF98: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BEF9C: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BEFA0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BEFA4: lui         $a1, 0x4080
    ctx->r5 = S32(0X4080 << 16);
    // 0x800BEFA8: addiu       $s1, $zero, 0x10
    ctx->r17 = ADD32(0, 0X10);
    // 0x800BEFAC: jal         0x80088B88
    // 0x800BEFB0: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_80088B88(rdram, ctx);
        goto after_49;
    // 0x800BEFB0: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_49:
    // 0x800BEFB4: jal         0x800A1014
    // 0x800BEFB8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_50;
    // 0x800BEFB8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_50:
    // 0x800BEFBC: jal         0x80013C20
    // 0x800BEFC0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_51;
    // 0x800BEFC0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_51:
    // 0x800BEFC4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BEFC8: lui         $s2, 0x8888
    ctx->r18 = S32(0X8888 << 16);
    // 0x800BEFCC: ori         $s2, $s2, 0x8889
    ctx->r18 = ctx->r18 | 0X8889;
    // 0x800BEFD0: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BEFD4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BEFD8: lui         $a1, 0x404C
    ctx->r5 = S32(0X404C << 16);
    // 0x800BEFDC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800BEFE0: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BEFE4: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800BEFE8: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BEFEC: srl         $a3, $t1, 5
    ctx->r7 = S32(U32(ctx->r9) >> 5);
    // 0x800BEFF0: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800BEFF4: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800BEFF8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BEFFC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BF000: jal         0x80088B88
    // 0x800BF004: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_52;
    // 0x800BF004: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_52:
    // 0x800BF008: jal         0x800A1014
    // 0x800BF00C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_53;
    // 0x800BF00C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_53:
    // 0x800BF010: jal         0x80013C20
    // 0x800BF014: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_54;
    // 0x800BF014: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_54:
    // 0x800BF018: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BF01C: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x800BF020: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x800BF024: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x800BF028: multu       $a0, $v1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BF02C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BF030: lui         $a1, 0x4059
    ctx->r5 = S32(0X4059 << 16);
    // 0x800BF034: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BF038: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BF03C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800BF040: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BF044: srl         $v1, $t1, 5
    ctx->r3 = S32(U32(ctx->r9) >> 5);
    // 0x800BF048: sll         $a3, $v1, 1
    ctx->r7 = S32(ctx->r3 << 1);
    // 0x800BF04C: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x800BF050: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800BF054: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800BF058: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800BF05C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BF060: jal         0x80088B88
    // 0x800BF064: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_55;
    // 0x800BF064: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_55:
    // 0x800BF068: jal         0x800A1014
    // 0x800BF06C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_56;
    // 0x800BF06C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_56:
    // 0x800BF070: jal         0x80013C20
    // 0x800BF074: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_57;
    // 0x800BF074: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_57:
    // 0x800BF078: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BF07C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BF080: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BF084: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BF088: lui         $a1, 0x4093
    ctx->r5 = S32(0X4093 << 16);
    // 0x800BF08C: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800BF090: addiu       $v1, $zero, 0x11
    ctx->r3 = ADD32(0, 0X11);
    // 0x800BF094: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x800BF098: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BF09C: srl         $a3, $t1, 5
    ctx->r7 = S32(U32(ctx->r9) >> 5);
    // 0x800BF0A0: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800BF0A4: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800BF0A8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BF0AC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BF0B0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BF0B4: jal         0x80088B88
    // 0x800BF0B8: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    func_80088B88(rdram, ctx);
        goto after_58;
    // 0x800BF0B8: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    after_58:
    // 0x800BF0BC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BF0C0: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800BF0C4: jal         0x8005326C
    // 0x800BF0C8: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_59;
    // 0x800BF0C8: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_59:
    // 0x800BF0CC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BF0D0: lw          $a1, 0x70($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X70);
    // 0x800BF0D4: jal         0x80053B6C
    // 0x800BF0D8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_60;
    // 0x800BF0D8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_60:
    // 0x800BF0DC: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800BF0E0: j           L_800BF120
    // 0x800BF0E4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BF120;
    // 0x800BF0E4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BF0E8:
    // 0x800BF0E8: lw          $v1, 0xB4($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XB4);
    // 0x800BF0EC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BF0F0: bne         $v1, $v0, L_800BF0FC
    if (ctx->r3 != ctx->r2) {
        // 0x800BF0F4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800BF0FC;
    }
    // 0x800BF0F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BF0F8: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
L_800BF0FC:
    // 0x800BF0FC: beq         $s4, $zero, L_800BF184
    if (ctx->r20 == 0) {
        // 0x800BF100: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800BF184;
    }
    // 0x800BF100: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800BF104: lw          $v0, 0x88($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X88);
    // 0x800BF108: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800BF10C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800BF110: jalr        $v0
    // 0x800BF114: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_61;
    // 0x800BF114: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    after_61:
    // 0x800BF118: j           L_800BF184
    // 0x800BF11C: nop

        goto L_800BF184;
    // 0x800BF11C: nop

L_800BF120:
    // 0x800BF120: lw          $v1, 0xB4($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XB4);
    // 0x800BF124: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BF128: bne         $v1, $v0, L_800BF184
    if (ctx->r3 != ctx->r2) {
        // 0x800BF12C: nop
    
            goto L_800BF184;
    }
    // 0x800BF12C: nop

    // 0x800BF130: lw          $v0, 0xA8($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA8);
    // 0x800BF134: beq         $v0, $zero, L_800BF184
    if (ctx->r2 == 0) {
        // 0x800BF138: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_800BF184;
    }
    // 0x800BF138: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800BF13C: lh          $v0, 0x7C($s4)
    ctx->r2 = MEM_H(ctx->r20, 0X7C);
    // 0x800BF140: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF144: ldc1        $f2, -0x4C90($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4C90);
    // 0x800BF148: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BF14C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800BF150: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BF154: lw          $v0, 0x8C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8C);
    // 0x800BF158: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x800BF15C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800BF160: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800BF164: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x800BF168: bne         $v0, $zero, L_800BF180
    if (ctx->r2 != 0) {
        // 0x800BF16C: sw          $v1, 0x5964($a0)
        MEM_W(0X5964, ctx->r4) = ctx->r3;
            goto L_800BF180;
    }
    // 0x800BF16C: sw          $v1, 0x5964($a0)
    MEM_W(0X5964, ctx->r4) = ctx->r3;
    // 0x800BF170: bne         $v1, $zero, L_800BF184
    if (ctx->r3 != 0) {
        // 0x800BF174: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BF184;
    }
    // 0x800BF174: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BF178: j           L_800BF184
    // 0x800BF17C: sw          $v0, 0x5964($a0)
    MEM_W(0X5964, ctx->r4) = ctx->r2;
        goto L_800BF184;
    // 0x800BF17C: sw          $v0, 0x5964($a0)
    MEM_W(0X5964, ctx->r4) = ctx->r2;
L_800BF180:
    // 0x800BF180: sw          $zero, 0x5964($a0)
    MEM_W(0X5964, ctx->r4) = 0;
L_800BF184:
    // 0x800BF184: lw          $ra, 0xC0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XC0);
    // 0x800BF188: lw          $s5, 0xBC($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XBC);
    // 0x800BF18C: lw          $s4, 0xB8($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XB8);
    // 0x800BF190: lw          $s3, 0xB4($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XB4);
    // 0x800BF194: lw          $s2, 0xB0($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XB0);
    // 0x800BF198: lw          $s1, 0xAC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XAC);
    // 0x800BF19C: lw          $s0, 0xA8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XA8);
    // 0x800BF1A0: ldc1        $f24, 0xD8($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0XD8);
    // 0x800BF1A4: ldc1        $f22, 0xD0($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XD0);
    // 0x800BF1A8: ldc1        $f20, 0xC8($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XC8);
    // 0x800BF1AC: jr          $ra
    // 0x800BF1B0: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
    return;
    // 0x800BF1B0: addiu       $sp, $sp, 0xE0
    ctx->r29 = ADD32(ctx->r29, 0XE0);
;}
