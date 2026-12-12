#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009E13C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009E13C: addiu       $sp, $sp, -0x88
    ctx->r29 = ADD32(ctx->r29, -0X88);
    // 0x8009E140: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E144: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009E148: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009E14C: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E150: sw          $ra, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r31;
    // 0x8009E154: lw          $v0, 0x1D80($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D80);
    // 0x8009E158: beq         $v0, $zero, L_8009E630
    if (ctx->r2 == 0) {
        // 0x8009E15C: nop
    
            goto L_8009E630;
    }
    // 0x8009E15C: nop

    // 0x8009E160: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8009E164: beq         $v0, $zero, L_8009E630
    if (ctx->r2 == 0) {
        // 0x8009E168: nop
    
            goto L_8009E630;
    }
    // 0x8009E168: nop

    // 0x8009E16C: lwc1        $f2, 0x40($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8009E170: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009E174: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009E178: nop

    // 0x8009E17C: bc1f        L_8009E1A4
    if (!c1cs) {
        // 0x8009E180: nop
    
            goto L_8009E1A4;
    }
    // 0x8009E180: nop

    // 0x8009E184: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E188: lwc1        $f0, -0x6298($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6298);
    // 0x8009E18C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009E190: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E194: ldc1        $f2, -0x6290($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6290);
    // 0x8009E198: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E19C: j           L_8009E1C0
    // 0x8009E1A0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009E1C0;
    // 0x8009E1A0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009E1A4:
    // 0x8009E1A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E1A8: lwc1        $f0, -0x6288($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6288);
    // 0x8009E1AC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009E1B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E1B4: ldc1        $f2, -0x6280($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6280);
    // 0x8009E1B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E1BC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009E1C0:
    // 0x8009E1C0: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009E1C4: mfc1        $a0, $f10
    ctx->r4 = (int32_t)ctx->f10.u32l;
    // 0x8009E1C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E1CC: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009E1D0: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009E1D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E1D8: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8009E1DC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009E1E0: lwc1        $f2, 0x48($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X48);
    // 0x8009E1E4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009E1E8: nop

    // 0x8009E1EC: bc1f        L_8009E214
    if (!c1cs) {
        // 0x8009E1F0: nop
    
            goto L_8009E214;
    }
    // 0x8009E1F0: nop

    // 0x8009E1F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E1F8: lwc1        $f0, -0x6278($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6278);
    // 0x8009E1FC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009E200: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E204: ldc1        $f2, -0x6270($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6270);
    // 0x8009E208: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E20C: j           L_8009E230
    // 0x8009E210: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009E230;
    // 0x8009E210: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009E214:
    // 0x8009E214: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E218: lwc1        $f0, -0x6268($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6268);
    // 0x8009E21C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009E220: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E224: ldc1        $f2, -0x6260($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6260);
    // 0x8009E228: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E22C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009E230:
    // 0x8009E230: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009E234: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x8009E238: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x8009E23C: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8009E240: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x8009E244: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8009E248: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8009E24C: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8009E250: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8009E254: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8009E258: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8009E25C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E260: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009E264: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009E268: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E26C: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x8009E270: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8009E274: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E278: lwc1        $f8, -0x6258($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X6258);
    // 0x8009E27C: lwc1        $f0, 0x30($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X30);
    // 0x8009E280: lbu         $a1, 0x7($a0)
    ctx->r5 = MEM_BU(ctx->r4, 0X7);
    // 0x8009E284: mul.s       $f6, $f0, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x8009E288: addiu       $v1, $v0, 0x30
    ctx->r3 = ADD32(ctx->r2, 0X30);
    // 0x8009E28C: swc1        $f0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f0.u32l;
    // 0x8009E290: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8009E294: mul.s       $f4, $f0, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x8009E298: swc1        $f0, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f0.u32l;
    // 0x8009E29C: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8009E2A0: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x8009E2A4: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    // 0x8009E2A8: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8009E2AC: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x8009E2B0: swc1        $f8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f8.u32l;
    // 0x8009E2B4: lwc1        $f2, 0x40($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8009E2B8: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x8009E2BC: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x8009E2C0: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8009E2C4: sub.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x8009E2C8: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8009E2CC: sub.s       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f8.fl;
    // 0x8009E2D0: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x8009E2D4: swc1        $f6, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f6.u32l;
    // 0x8009E2D8: swc1        $f4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f4.u32l;
    // 0x8009E2DC: lwc1        $f0, 0x10($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8009E2E0: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x8009E2E4: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009E2E8: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x8009E2EC: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8009E2F0: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8009E2F4: swc1        $f0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f0.u32l;
    // 0x8009E2F8: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8009E2FC: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8009E300: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x8009E304: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x8009E308: swc1        $f6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f6.u32l;
    // 0x8009E30C: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8009E310: lwc1        $f0, 0x20($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X20);
    // 0x8009E314: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8009E318: add.s       $f8, $f2, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009E31C: swc1        $f0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f0.u32l;
    // 0x8009E320: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8009E324: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8009E328: swc1        $f0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f0.u32l;
    // 0x8009E32C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009E330: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8009E334: c.le.s      $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f0.fl <= ctx->f8.fl;
    // 0x8009E338: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8009E33C: swc1        $f2, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f2.u32l;
    // 0x8009E340: swc1        $f8, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f8.u32l;
    // 0x8009E344: swc1        $f6, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f6.u32l;
    // 0x8009E348: bc1f        L_8009E370
    if (!c1cs) {
        // 0x8009E34C: swc1        $f4, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
            goto L_8009E370;
    }
    // 0x8009E34C: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8009E350: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E354: lwc1        $f0, -0x6254($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6254);
    // 0x8009E358: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E35C: ldc1        $f2, -0x6250($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6250);
    // 0x8009E360: div.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8009E364: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E368: j           L_8009E38C
    // 0x8009E36C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009E38C;
    // 0x8009E36C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009E370:
    // 0x8009E370: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E374: lwc1        $f0, -0x6248($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6248);
    // 0x8009E378: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E37C: ldc1        $f2, -0x6240($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6240);
    // 0x8009E380: div.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8009E384: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E388: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009E38C:
    // 0x8009E38C: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009E390: mfc1        $a0, $f10
    ctx->r4 = (int32_t)ctx->f10.u32l;
    // 0x8009E394: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8009E398: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009E39C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009E3A0: nop

    // 0x8009E3A4: bc1f        L_8009E3CC
    if (!c1cs) {
        // 0x8009E3A8: nop
    
            goto L_8009E3CC;
    }
    // 0x8009E3A8: nop

    // 0x8009E3AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E3B0: lwc1        $f0, -0x6238($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6238);
    // 0x8009E3B4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009E3B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E3BC: ldc1        $f2, -0x6230($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6230);
    // 0x8009E3C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E3C4: j           L_8009E3E8
    // 0x8009E3C8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009E3E8;
    // 0x8009E3C8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009E3CC:
    // 0x8009E3CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E3D0: lwc1        $f0, -0x6228($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6228);
    // 0x8009E3D4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009E3D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E3DC: ldc1        $f2, -0x6220($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6220);
    // 0x8009E3E0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009E3E4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009E3E8:
    // 0x8009E3E8: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009E3EC: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x8009E3F0: addiu       $v0, $a0, 0x20
    ctx->r2 = ADD32(ctx->r4, 0X20);
    // 0x8009E3F4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8009E3F8: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8009E3FC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8009E400: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8009E404: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8009E408: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009E40C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8009E410: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E414: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009E418: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8009E41C: and         $v1, $a1, $v0
    ctx->r3 = ctx->r5 & ctx->r2;
    // 0x8009E420: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x8009E424: beq         $a0, $zero, L_8009E54C
    if (ctx->r4 == 0) {
        // 0x8009E428: andi        $v0, $a0, 0x1
        ctx->r2 = ctx->r4 & 0X1;
            goto L_8009E54C;
    }
    // 0x8009E428: andi        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 & 0X1;
    // 0x8009E42C: beq         $v0, $zero, L_8009E43C
    if (ctx->r2 == 0) {
        // 0x8009E430: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009E43C;
    }
    // 0x8009E430: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E434: bne         $a0, $v0, L_8009E550
    if (ctx->r4 != ctx->r2) {
        // 0x8009E438: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E550;
    }
    // 0x8009E438: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E43C:
    // 0x8009E43C: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x8009E440: beq         $v0, $zero, L_8009E450
    if (ctx->r2 == 0) {
        // 0x8009E444: andi        $v0, $v1, 0x2
        ctx->r2 = ctx->r3 & 0X2;
            goto L_8009E450;
    }
    // 0x8009E444: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x8009E448: j           L_8009E4B8
    // 0x8009E44C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
        goto L_8009E4B8;
    // 0x8009E44C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_8009E450:
    // 0x8009E450: beq         $v0, $zero, L_8009E460
    if (ctx->r2 == 0) {
        // 0x8009E454: andi        $v0, $v1, 0x4
        ctx->r2 = ctx->r3 & 0X4;
            goto L_8009E460;
    }
    // 0x8009E454: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x8009E458: j           L_8009E4B8
    // 0x8009E45C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
        goto L_8009E4B8;
    // 0x8009E45C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8009E460:
    // 0x8009E460: beq         $v0, $zero, L_8009E470
    if (ctx->r2 == 0) {
        // 0x8009E464: andi        $v0, $v1, 0x8
        ctx->r2 = ctx->r3 & 0X8;
            goto L_8009E470;
    }
    // 0x8009E464: andi        $v0, $v1, 0x8
    ctx->r2 = ctx->r3 & 0X8;
    // 0x8009E468: j           L_8009E4B8
    // 0x8009E46C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
        goto L_8009E4B8;
    // 0x8009E46C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
L_8009E470:
    // 0x8009E470: beq         $v0, $zero, L_8009E480
    if (ctx->r2 == 0) {
        // 0x8009E474: andi        $v0, $v1, 0x16
        ctx->r2 = ctx->r3 & 0X16;
            goto L_8009E480;
    }
    // 0x8009E474: andi        $v0, $v1, 0x16
    ctx->r2 = ctx->r3 & 0X16;
    // 0x8009E478: j           L_8009E4B8
    // 0x8009E47C: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
        goto L_8009E4B8;
    // 0x8009E47C: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
L_8009E480:
    // 0x8009E480: beq         $v0, $zero, L_8009E490
    if (ctx->r2 == 0) {
        // 0x8009E484: andi        $v0, $v1, 0x32
        ctx->r2 = ctx->r3 & 0X32;
            goto L_8009E490;
    }
    // 0x8009E484: andi        $v0, $v1, 0x32
    ctx->r2 = ctx->r3 & 0X32;
    // 0x8009E488: j           L_8009E4B8
    // 0x8009E48C: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
        goto L_8009E4B8;
    // 0x8009E48C: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
L_8009E490:
    // 0x8009E490: beq         $v0, $zero, L_8009E4A0
    if (ctx->r2 == 0) {
        // 0x8009E494: andi        $v0, $v1, 0x64
        ctx->r2 = ctx->r3 & 0X64;
            goto L_8009E4A0;
    }
    // 0x8009E494: andi        $v0, $v1, 0x64
    ctx->r2 = ctx->r3 & 0X64;
    // 0x8009E498: j           L_8009E4B8
    // 0x8009E49C: addiu       $a2, $zero, 0x5
    ctx->r6 = ADD32(0, 0X5);
        goto L_8009E4B8;
    // 0x8009E49C: addiu       $a2, $zero, 0x5
    ctx->r6 = ADD32(0, 0X5);
L_8009E4A0:
    // 0x8009E4A0: beq         $v0, $zero, L_8009E4B0
    if (ctx->r2 == 0) {
        // 0x8009E4A4: andi        $v0, $a0, 0x128
        ctx->r2 = ctx->r4 & 0X128;
            goto L_8009E4B0;
    }
    // 0x8009E4A4: andi        $v0, $a0, 0x128
    ctx->r2 = ctx->r4 & 0X128;
    // 0x8009E4A8: j           L_8009E4B8
    // 0x8009E4AC: addiu       $a2, $zero, 0x6
    ctx->r6 = ADD32(0, 0X6);
        goto L_8009E4B8;
    // 0x8009E4AC: addiu       $a2, $zero, 0x6
    ctx->r6 = ADD32(0, 0X6);
L_8009E4B0:
    // 0x8009E4B0: bnel        $v0, $zero, L_8009E4B8
    if (ctx->r2 != 0) {
        // 0x8009E4B4: addiu       $a2, $zero, 0x7
        ctx->r6 = ADD32(0, 0X7);
            goto L_8009E4B8;
    }
    goto skip_0;
    // 0x8009E4B4: addiu       $a2, $zero, 0x7
    ctx->r6 = ADD32(0, 0X7);
    skip_0:
L_8009E4B8:
    // 0x8009E4B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E4BC: lw          $v0, -0x6DEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6DEC);
    // 0x8009E4C0: bne         $v0, $zero, L_8009E55C
    if (ctx->r2 != 0) {
        // 0x8009E4C4: lui         $t0, 0x800F
        ctx->r8 = S32(0X800F << 16);
            goto L_8009E55C;
    }
    // 0x8009E4C4: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x8009E4C8: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E4CC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E4D0: addiu       $v1, $v1, -0x6ACC
    ctx->r3 = ADD32(ctx->r3, -0X6ACC);
    // 0x8009E4D4: andi        $a0, $a2, 0xFF
    ctx->r4 = ctx->r6 & 0XFF;
    // 0x8009E4D8: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x8009E4DC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009E4E0: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E4E4: lbu         $v1, -0x6AD4($a1)
    ctx->r3 = MEM_BU(ctx->r5, -0X6AD4);
    // 0x8009E4E8: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x8009E4EC: bne         $v1, $v0, L_8009E514
    if (ctx->r3 != ctx->r2) {
        // 0x8009E4F0: addiu       $a1, $a1, -0x6AD4
        ctx->r5 = ADD32(ctx->r5, -0X6AD4);
            goto L_8009E514;
    }
    // 0x8009E4F0: addiu       $a1, $a1, -0x6AD4
    ctx->r5 = ADD32(ctx->r5, -0X6AD4);
    // 0x8009E4F4: lbu         $v1, 0x1($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X1);
    // 0x8009E4F8: lbu         $v0, 0x1($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X1);
    // 0x8009E4FC: bne         $v1, $v0, L_8009E518
    if (ctx->r3 != ctx->r2) {
        // 0x8009E500: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8009E518;
    }
    // 0x8009E500: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E504: lbu         $v1, 0x2($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X2);
    // 0x8009E508: lbu         $v0, 0x2($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X2);
    // 0x8009E50C: beq         $v1, $v0, L_8009E550
    if (ctx->r3 == ctx->r2) {
        // 0x8009E510: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E550;
    }
    // 0x8009E510: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E514:
    // 0x8009E514: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
L_8009E518:
    // 0x8009E518: addiu       $v1, $v1, -0x6ACC
    ctx->r3 = ADD32(ctx->r3, -0X6ACC);
    // 0x8009E51C: andi        $a0, $a2, 0xFF
    ctx->r4 = ctx->r6 & 0XFF;
    // 0x8009E520: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x8009E524: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009E528: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E52C: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x8009E530: lbu         $a1, 0x1($v0)
    ctx->r5 = MEM_BU(ctx->r2, 0X1);
    // 0x8009E534: lbu         $a2, 0x2($v0)
    ctx->r6 = MEM_BU(ctx->r2, 0X2);
    // 0x8009E538: jal         0x8009DFF8
    // 0x8009E53C: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    func_8009DFF8(rdram, ctx);
        goto after_0;
    // 0x8009E53C: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    after_0:
    // 0x8009E540: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E544: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E548: sw          $v0, -0x6DEC($v1)
    MEM_W(-0X6DEC, ctx->r3) = ctx->r2;
L_8009E54C:
    // 0x8009E54C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E550:
    // 0x8009E550: lw          $v0, -0x6DEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6DEC);
    // 0x8009E554: beq         $v0, $zero, L_8009E630
    if (ctx->r2 == 0) {
        // 0x8009E558: lui         $t0, 0x800F
        ctx->r8 = S32(0X800F << 16);
            goto L_8009E630;
    }
    // 0x8009E558: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
L_8009E55C:
    // 0x8009E55C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E560: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x8009E564: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E568: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x8009E56C: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E570: lwc1        $f0, -0x6A10($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6A10);
    // 0x8009E574: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E578: lwc1        $f2, -0x6A1C($t0)
    ctx->f2.u32l = MEM_W(ctx->r8, -0X6A1C);
    // 0x8009E57C: lwc1        $f4, -0x6A18($a3)
    ctx->f4.u32l = MEM_W(ctx->r7, -0X6A18);
    // 0x8009E580: lw          $a0, -0x6DF0($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X6DF0);
    // 0x8009E584: lwc1        $f6, -0x6A14($a2)
    ctx->f6.u32l = MEM_W(ctx->r6, -0X6A14);
    // 0x8009E588: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8009E58C: sw          $a0, -0x6DF0($v0)
    MEM_W(-0X6DF0, ctx->r2) = ctx->r4;
    // 0x8009E590: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E594: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009E598: lwc1        $f0, -0x6A0C($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, -0X6A0C);
    // 0x8009E59C: lbu         $v0, -0x6A21($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6A21);
    // 0x8009E5A0: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8009E5A4: lwc1        $f0, -0x6A08($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, -0X6A08);
    // 0x8009E5A8: trunc.w.s   $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    ctx->f10.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x8009E5AC: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x8009E5B0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E5B4: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8009E5B8: swc1        $f2, -0x6A1C($t0)
    MEM_W(-0X6A1C, ctx->r8) = ctx->f2.u32l;
    // 0x8009E5BC: swc1        $f4, -0x6A18($a3)
    MEM_W(-0X6A18, ctx->r7) = ctx->f4.u32l;
    // 0x8009E5C0: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x8009E5C4: sb          $v0, -0x6AD4($a3)
    MEM_B(-0X6AD4, ctx->r7) = ctx->r2;
    // 0x8009E5C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E5CC: lbu         $v0, -0x6A20($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6A20);
    // 0x8009E5D0: trunc.w.s   $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    ctx->f10.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x8009E5D4: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x8009E5D8: swc1        $f6, -0x6A14($a2)
    MEM_W(-0X6A14, ctx->r6) = ctx->f6.u32l;
    // 0x8009E5DC: addiu       $a2, $a3, -0x6AD4
    ctx->r6 = ADD32(ctx->r7, -0X6AD4);
    // 0x8009E5E0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E5E4: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
    // 0x8009E5E8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E5EC: lbu         $v0, -0x6A1F($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6A1F);
    // 0x8009E5F0: trunc.w.s   $f10, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    ctx->f10.u32l = TRUNC_W_S(ctx->f6.fl);
    // 0x8009E5F4: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x8009E5F8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E5FC: bne         $a0, $zero, L_8009E630
    if (ctx->r4 != 0) {
        // 0x8009E600: sb          $v0, 0x2($a2)
        MEM_B(0X2, ctx->r6) = ctx->r2;
            goto L_8009E630;
    }
    // 0x8009E600: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
    // 0x8009E604: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E608: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E60C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009E610: lbu         $a1, -0x6A24($v0)
    ctx->r5 = MEM_BU(ctx->r2, -0X6A24);
    // 0x8009E614: lbu         $v1, -0x6A23($v1)
    ctx->r3 = MEM_BU(ctx->r3, -0X6A23);
    // 0x8009E618: lbu         $a0, -0x6A22($a0)
    ctx->r4 = MEM_BU(ctx->r4, -0X6A22);
    // 0x8009E61C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E620: sw          $zero, -0x6DEC($v0)
    MEM_W(-0X6DEC, ctx->r2) = 0;
    // 0x8009E624: sb          $a1, -0x6AD4($a3)
    MEM_B(-0X6AD4, ctx->r7) = ctx->r5;
    // 0x8009E628: sb          $v1, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r3;
    // 0x8009E62C: sb          $a0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r4;
L_8009E630:
    // 0x8009E630: lw          $ra, 0x80($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X80);
    // 0x8009E634: jr          $ra
    // 0x8009E638: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
    return;
    // 0x8009E638: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
;}
