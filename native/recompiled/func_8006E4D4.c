#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006E4D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006E4D4: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8006E4D8: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x8006E4DC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006E4E0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006E4E4: lw          $v1, 0x7364($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7364);
    // 0x8006E4E8: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x8006E4EC: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x8006E4F0: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x8006E4F4: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x8006E4F8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006E4FC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006E500: beq         $v1, $zero, L_8006E548
    if (ctx->r3 == 0) {
        // 0x8006E504: sw          $zero, 0x8($v0)
        MEM_W(0X8, ctx->r2) = 0;
            goto L_8006E548;
    }
    // 0x8006E504: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006E508: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006E50C: lw          $a0, 0x7334($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X7334);
    // 0x8006E510: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E514: bne         $a0, $v0, L_8006E548
    if (ctx->r4 != ctx->r2) {
        // 0x8006E518: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8006E548;
    }
    // 0x8006E518: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8006E51C: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x8006E520: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E524: ldc1        $f2, 0x5F10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F10);
    // 0x8006E528: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E52C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E530: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8006E534: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006E538: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8006E53C: bne         $v0, $zero, L_8006E548
    if (ctx->r2 != 0) {
        // 0x8006E540: sw          $v0, 0x5964($v1)
        MEM_W(0X5964, ctx->r3) = ctx->r2;
            goto L_8006E548;
    }
    // 0x8006E540: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
    // 0x8006E544: sw          $a0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r4;
L_8006E548:
    // 0x8006E548: lw          $s0, 0x8C($s1)
    ctx->r16 = MEM_W(ctx->r17, 0X8C);
    // 0x8006E54C: bne         $s0, $zero, L_8006E7DC
    if (ctx->r16 != 0) {
        // 0x8006E550: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8006E7DC;
    }
    // 0x8006E550: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E554: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8006E558: slti        $v0, $v0, 0xF
    ctx->r2 = SIGNED(ctx->r2) < 0XF ? 1 : 0;
    // 0x8006E55C: bne         $v0, $zero, L_8006E5B0
    if (ctx->r2 != 0) {
        // 0x8006E560: nop
    
            goto L_8006E5B0;
    }
    // 0x8006E560: nop

    // 0x8006E564: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x8006E568: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8006E56C: beq         $v0, $zero, L_8006E580
    if (ctx->r2 == 0) {
        // 0x8006E570: sw          $zero, 0x98($s1)
        MEM_W(0X98, ctx->r17) = 0;
            goto L_8006E580;
    }
    // 0x8006E570: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    // 0x8006E574: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x8006E578: j           L_8006E584
    // 0x8006E57C: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
        goto L_8006E584;
    // 0x8006E57C: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
L_8006E580:
    // 0x8006E580: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
L_8006E584:
    // 0x8006E584: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x8006E588: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8006E58C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E590: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8006E594: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x8006E598: lw          $t1, 0xA0($v0)
    ctx->r9 = MEM_W(ctx->r2, 0XA0);
    // 0x8006E59C: lw          $t2, 0xA4($v0)
    ctx->r10 = MEM_W(ctx->r2, 0XA4);
    // 0x8006E5A0: lw          $t3, 0xA8($v0)
    ctx->r11 = MEM_W(ctx->r2, 0XA8);
    // 0x8006E5A4: sw          $t1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r9;
    // 0x8006E5A8: sw          $t2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r10;
    // 0x8006E5AC: sw          $t3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r11;
L_8006E5B0:
    // 0x8006E5B0: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8006E5B4: beq         $v0, $zero, L_8006E5C4
    if (ctx->r2 == 0) {
        // 0x8006E5B8: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8006E5C4;
    }
    // 0x8006E5B8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006E5BC: j           L_8006E824
    // 0x8006E5C0: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
        goto L_8006E824;
    // 0x8006E5C0: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
L_8006E5C4:
    // 0x8006E5C4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8006E5C8: lw          $v0, 0x4350($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4350);
    // 0x8006E5CC: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x8006E5D0: sw          $v1, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r3;
    // 0x8006E5D4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006E5D8: sw          $v0, 0x4350($a0)
    MEM_W(0X4350, ctx->r4) = ctx->r2;
    // 0x8006E5DC: slti        $v0, $v0, 0x3
    ctx->r2 = SIGNED(ctx->r2) < 0X3 ? 1 : 0;
    // 0x8006E5E0: beql        $v0, $zero, L_8006E5E8
    if (ctx->r2 == 0) {
        // 0x8006E5E4: sw          $zero, 0x4350($a0)
        MEM_W(0X4350, ctx->r4) = 0;
            goto L_8006E5E8;
    }
    goto skip_0;
    // 0x8006E5E4: sw          $zero, 0x4350($a0)
    MEM_W(0X4350, ctx->r4) = 0;
    skip_0:
L_8006E5E8:
    // 0x8006E5E8: lw          $v1, 0x4350($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X4350);
    // 0x8006E5EC: bne         $v1, $zero, L_8006E664
    if (ctx->r3 != 0) {
        // 0x8006E5F0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8006E664;
    }
    // 0x8006E5F0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E5F4: lw          $v1, 0x108($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X108);
    // 0x8006E5F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E5FC: ldc1        $f4, 0x5F18($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X5F18);
    // 0x8006E600: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E604: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E608: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E60C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8006E610: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8006E614: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8006E618: lw          $v1, 0xFC($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XFC);
    // 0x8006E61C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E620: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E624: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E628: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E62C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E630: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E634: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E638: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8006E63C: lw          $v1, 0x100($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X100);
    // 0x8006E640: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E644: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E648: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E64C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E650: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E654: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x8006E658: lw          $v1, 0x10C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X10C);
    // 0x8006E65C: j           L_8006E750
    // 0x8006E660: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
        goto L_8006E750;
    // 0x8006E660: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
L_8006E664:
    // 0x8006E664: bne         $v1, $v0, L_8006E6DC
    if (ctx->r3 != ctx->r2) {
        // 0x8006E668: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006E6DC;
    }
    // 0x8006E668: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006E66C: lw          $v1, 0x110($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X110);
    // 0x8006E670: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E674: ldc1        $f4, 0x5F20($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X5F20);
    // 0x8006E678: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E67C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E680: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E684: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8006E688: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8006E68C: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8006E690: lw          $v1, 0xFC($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XFC);
    // 0x8006E694: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E698: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E69C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E6A0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E6A4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E6A8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E6AC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E6B0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8006E6B4: lw          $v1, 0x100($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X100);
    // 0x8006E6B8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E6BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E6C0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E6C4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E6C8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E6CC: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x8006E6D0: lw          $v1, 0x114($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X114);
    // 0x8006E6D4: j           L_8006E750
    // 0x8006E6D8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
        goto L_8006E750;
    // 0x8006E6D8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
L_8006E6DC:
    // 0x8006E6DC: bne         $v1, $v0, L_8006E824
    if (ctx->r3 != ctx->r2) {
        // 0x8006E6E0: nop
    
            goto L_8006E824;
    }
    // 0x8006E6E0: nop

    // 0x8006E6E4: lw          $v1, 0x118($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X118);
    // 0x8006E6E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E6EC: ldc1        $f4, 0x5F28($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X5F28);
    // 0x8006E6F0: sllv        $v0, $v1, $v0
    ctx->r2 = S32(ctx->r3 << (ctx->r2 & 31));
    // 0x8006E6F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E6F8: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E6FC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8006E700: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8006E704: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8006E708: lw          $v1, 0xFC($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XFC);
    // 0x8006E70C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E710: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E714: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E718: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E71C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E720: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E724: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E728: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8006E72C: lw          $v1, 0x100($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X100);
    // 0x8006E730: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E734: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E738: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E73C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E740: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E744: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x8006E748: lw          $v1, 0x11C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X11C);
    // 0x8006E74C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
L_8006E750:
    // 0x8006E750: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E754: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E758: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8006E75C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8006E760: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8006E764: lw          $v1, 0x104($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X104);
    // 0x8006E768: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E76C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E770: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006E774: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E778: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E77C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E780: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8006E784: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E788: jal         0x800A1014
    // 0x8006E78C: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8006E78C: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x8006E790: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006E794: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    // 0x8006E798: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E79C: lwc1        $f20, 0x5F30($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X5F30);
    // 0x8006E7A0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006E7A4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8006E7A8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8006E7AC: jal         0x8008810C
    // 0x8006E7B0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_1;
    // 0x8006E7B0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_1:
    // 0x8006E7B4: jal         0x800A1014
    // 0x8006E7B8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8006E7B8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_2:
    // 0x8006E7BC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006E7C0: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    // 0x8006E7C4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8006E7C8: addiu       $a3, $zero, 0x5
    ctx->r7 = ADD32(0, 0X5);
    // 0x8006E7CC: jal         0x8008810C
    // 0x8006E7D0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_3;
    // 0x8006E7D0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_3:
    // 0x8006E7D4: j           L_8006E824
    // 0x8006E7D8: nop

        goto L_8006E824;
    // 0x8006E7D8: nop

L_8006E7DC:
    // 0x8006E7DC: bne         $s0, $v0, L_8006E7F8
    if (ctx->r16 != ctx->r2) {
        // 0x8006E7E0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006E7F8;
    }
    // 0x8006E7E0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006E7E4: jal         0x800A0160
    // 0x8006E7E8: addiu       $a0, $zero, 0x7D0
    ctx->r4 = ADD32(0, 0X7D0);
    func_800A0160(rdram, ctx);
        goto after_4;
    // 0x8006E7E8: addiu       $a0, $zero, 0x7D0
    ctx->r4 = ADD32(0, 0X7D0);
    after_4:
    // 0x8006E7EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006E7F0: j           L_8006E800
    // 0x8006E7F4: sw          $s0, -0x18C4($v0)
    MEM_W(-0X18C4, ctx->r2) = ctx->r16;
        goto L_8006E800;
    // 0x8006E7F4: sw          $s0, -0x18C4($v0)
    MEM_W(-0X18C4, ctx->r2) = ctx->r16;
L_8006E7F8:
    // 0x8006E7F8: bne         $s0, $v0, L_8006E824
    if (ctx->r16 != ctx->r2) {
        // 0x8006E7FC: nop
    
            goto L_8006E824;
    }
    // 0x8006E7FC: nop

L_8006E800:
    // 0x8006E800: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8006E804: beq         $s1, $zero, L_8006E824
    if (ctx->r17 == 0) {
        // 0x8006E808: sw          $zero, 0x5964($v0)
        MEM_W(0X5964, ctx->r2) = 0;
            goto L_8006E824;
    }
    // 0x8006E808: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
    // 0x8006E80C: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8006E810: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006E814: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006E818: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006E81C: jalr        $v0
    // 0x8006E820: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_5;
    // 0x8006E820: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_5:
L_8006E824:
    // 0x8006E824: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8006E828: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x8006E82C: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8006E830: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x8006E834: jr          $ra
    // 0x8006E838: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8006E838: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
