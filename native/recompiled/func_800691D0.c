#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800691D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800691D0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800691D4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800691D8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800691DC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800691E0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800691E4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800691E8: jal         0x800527C8
    // 0x800691EC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800691EC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x800691F0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x800691F4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800691F8: addiu       $v0, $v0, 0x6B38
    ctx->r2 = ADD32(ctx->r2, 0X6B38);
    // 0x800691FC: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x80069200: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80069204: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x80069208: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8006920C: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x80069210: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x80069214: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x80069218: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x8006921C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80069220: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x80069224: jal         0x8006A72C
    // 0x80069228: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    func_8006A72C(rdram, ctx);
        goto after_1;
    // 0x80069228: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    after_1:
    // 0x8006922C: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80069230: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x80069234: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x80069238: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006923C: lwc1        $f2, 0x56B8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X56B8);
    // 0x80069240: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x80069244: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x80069248: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x8006924C: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x80069250: nop

    // 0x80069254: bc1f        L_8006927C
    if (!c1cs) {
        // 0x80069258: swc1        $f2, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
            goto L_8006927C;
    }
    // 0x80069258: swc1        $f2, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
    // 0x8006925C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069260: lwc1        $f0, 0x56BC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X56BC);
    // 0x80069264: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069268: ldc1        $f2, 0x56C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X56C0);
    // 0x8006926C: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80069270: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80069274: j           L_80069298
    // 0x80069278: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80069298;
    // 0x80069278: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006927C:
    // 0x8006927C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069280: lwc1        $f0, 0x56C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X56C8);
    // 0x80069284: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069288: ldc1        $f2, 0x56D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X56D0);
    // 0x8006928C: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80069290: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80069294: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80069298:
    // 0x80069298: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006929C: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x800692A0: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x800692A4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800692A8: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800692AC: nop

    // 0x800692B0: bc1f        L_800692D8
    if (!c1cs) {
        // 0x800692B4: nop
    
            goto L_800692D8;
    }
    // 0x800692B4: nop

    // 0x800692B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800692BC: lwc1        $f0, 0x56D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X56D8);
    // 0x800692C0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800692C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800692C8: ldc1        $f2, 0x56E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X56E0);
    // 0x800692CC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800692D0: j           L_800692F4
    // 0x800692D4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800692F4;
    // 0x800692D4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800692D8:
    // 0x800692D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800692DC: lwc1        $f0, 0x56E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X56E8);
    // 0x800692E0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800692E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800692E8: ldc1        $f2, 0x56F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X56F0);
    // 0x800692EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800692F0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800692F4:
    // 0x800692F4: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800692F8: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800692FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80069300: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x80069304: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80069308: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006930C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80069310: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80069314: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80069318: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006931C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80069320: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80069324: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x80069328: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8006932C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069330: ldc1        $f2, 0x56F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X56F8);
    // 0x80069334: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80069338: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006933C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80069340: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80069344: swc1        $f2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f2.u32l;
    // 0x80069348: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006934C: jal         0x80052C28
    // 0x80069350: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80069350: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x80069354: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80069358: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8006935C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80069360: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80069364: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x80069368: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8006936C: jal         0x8004F7FC
    // 0x80069370: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x80069370: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_3:
    // 0x80069374: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80069378: addiu       $v1, $zero, 0x419
    ctx->r3 = ADD32(0, 0X419);
    // 0x8006937C: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x80069380: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80069384: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80069388: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006938C: jr          $ra
    // 0x80069390: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80069390: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
