#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008E458(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008E458: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8008E45C: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x8008E460: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8008E464: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x8008E468: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8008E46C: beq         $v0, $zero, L_8008E688
    if (ctx->r2 == 0) {
        // 0x8008E470: addiu       $v0, $zero, 0x20
        ctx->r2 = ADD32(0, 0X20);
            goto L_8008E688;
    }
    // 0x8008E470: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x8008E474: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x8008E478: beq         $v1, $v0, L_8008E5FC
    if (ctx->r3 == ctx->r2) {
        // 0x8008E47C: slti        $v0, $v1, 0x21
        ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
            goto L_8008E5FC;
    }
    // 0x8008E47C: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x8008E480: beq         $v0, $zero, L_8008E4C0
    if (ctx->r2 == 0) {
        // 0x8008E484: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_8008E4C0;
    }
    // 0x8008E484: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8008E488: beq         $v1, $v0, L_8008E548
    if (ctx->r3 == ctx->r2) {
        // 0x8008E48C: slti        $v0, $v1, 0x6
        ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
            goto L_8008E548;
    }
    // 0x8008E48C: slti        $v0, $v1, 0x6
    ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
    // 0x8008E490: beq         $v0, $zero, L_8008E4A8
    if (ctx->r2 == 0) {
        // 0x8008E494: addiu       $v0, $zero, 0xC
        ctx->r2 = ADD32(0, 0XC);
            goto L_8008E4A8;
    }
    // 0x8008E494: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x8008E498: beq         $v1, $zero, L_8008E508
    if (ctx->r3 == 0) {
        // 0x8008E49C: addiu       $v0, $zero, 0x26C
        ctx->r2 = ADD32(0, 0X26C);
            goto L_8008E508;
    }
    // 0x8008E49C: addiu       $v0, $zero, 0x26C
    ctx->r2 = ADD32(0, 0X26C);
    // 0x8008E4A0: j           L_8008E670
    // 0x8008E4A4: nop

        goto L_8008E670;
    // 0x8008E4A4: nop

L_8008E4A8:
    // 0x8008E4A8: beq         $v1, $v0, L_8008E584
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4AC: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_8008E584;
    }
    // 0x8008E4AC: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8008E4B0: beq         $v1, $v0, L_8008E5C4
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4B4: lui         $a0, 0x803D
        ctx->r4 = S32(0X803D << 16);
            goto L_8008E5C4;
    }
    // 0x8008E4B4: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8008E4B8: j           L_8008E670
    // 0x8008E4BC: nop

        goto L_8008E670;
    // 0x8008E4BC: nop

L_8008E4C0:
    // 0x8008E4C0: addiu       $v0, $zero, 0x3C
    ctx->r2 = ADD32(0, 0X3C);
    // 0x8008E4C4: beq         $v1, $v0, L_8008E548
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4C8: slti        $v0, $v1, 0x3D
        ctx->r2 = SIGNED(ctx->r3) < 0X3D ? 1 : 0;
            goto L_8008E548;
    }
    // 0x8008E4C8: slti        $v0, $v1, 0x3D
    ctx->r2 = SIGNED(ctx->r3) < 0X3D ? 1 : 0;
    // 0x8008E4CC: beq         $v0, $zero, L_8008E4EC
    if (ctx->r2 == 0) {
        // 0x8008E4D0: addiu       $v0, $zero, 0x2C
        ctx->r2 = ADD32(0, 0X2C);
            goto L_8008E4EC;
    }
    // 0x8008E4D0: addiu       $v0, $zero, 0x2C
    ctx->r2 = ADD32(0, 0X2C);
    // 0x8008E4D4: beq         $v1, $v0, L_8008E5C0
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4D8: addiu       $v0, $zero, 0x36
        ctx->r2 = ADD32(0, 0X36);
            goto L_8008E5C0;
    }
    // 0x8008E4D8: addiu       $v0, $zero, 0x36
    ctx->r2 = ADD32(0, 0X36);
    // 0x8008E4DC: beq         $v1, $v0, L_8008E588
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4E0: lui         $a0, 0x803D
        ctx->r4 = S32(0X803D << 16);
            goto L_8008E588;
    }
    // 0x8008E4E0: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8008E4E4: j           L_8008E670
    // 0x8008E4E8: nop

        goto L_8008E670;
    // 0x8008E4E8: nop

L_8008E4EC:
    // 0x8008E4EC: addiu       $v0, $zero, 0x1A4
    ctx->r2 = ADD32(0, 0X1A4);
    // 0x8008E4F0: beq         $v1, $v0, L_8008E50C
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4F4: addiu       $v0, $zero, 0x26C
        ctx->r2 = ADD32(0, 0X26C);
            goto L_8008E50C;
    }
    // 0x8008E4F4: addiu       $v0, $zero, 0x26C
    ctx->r2 = ADD32(0, 0X26C);
    // 0x8008E4F8: beq         $v1, $v0, L_8008E510
    if (ctx->r3 == ctx->r2) {
        // 0x8008E4FC: lui         $a0, 0x803D
        ctx->r4 = S32(0X803D << 16);
            goto L_8008E510;
    }
    // 0x8008E4FC: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8008E500: j           L_8008E670
    // 0x8008E504: nop

        goto L_8008E670;
    // 0x8008E504: nop

L_8008E508:
    // 0x8008E508: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
L_8008E50C:
    // 0x8008E50C: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
L_8008E510:
    // 0x8008E510: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8008E514: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x8008E518: lw          $v0, 0x98($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X98);
    // 0x8008E51C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E520: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E524: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E528: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E52C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008E530: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008E534: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008E538: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008E53C: addiu       $v0, $zero, 0x14F
    ctx->r2 = ADD32(0, 0X14F);
    // 0x8008E540: j           L_8008E670
    // 0x8008E544: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
        goto L_8008E670;
    // 0x8008E544: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
L_8008E548:
    // 0x8008E548: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8008E54C: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8008E550: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x8008E554: lw          $v0, 0x98($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X98);
    // 0x8008E558: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E55C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E560: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E564: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E568: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008E56C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008E570: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008E574: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008E578: addiu       $v0, $zero, 0x14E
    ctx->r2 = ADD32(0, 0X14E);
    // 0x8008E57C: j           L_8008E670
    // 0x8008E580: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
        goto L_8008E670;
    // 0x8008E580: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
L_8008E584:
    // 0x8008E584: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
L_8008E588:
    // 0x8008E588: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8008E58C: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x8008E590: lw          $v0, 0x98($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X98);
    // 0x8008E594: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E598: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E59C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E5A0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E5A4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008E5A8: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008E5AC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008E5B0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008E5B4: addiu       $v0, $zero, 0x14D
    ctx->r2 = ADD32(0, 0X14D);
    // 0x8008E5B8: j           L_8008E670
    // 0x8008E5BC: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
        goto L_8008E670;
    // 0x8008E5BC: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
L_8008E5C0:
    // 0x8008E5C0: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
L_8008E5C4:
    // 0x8008E5C4: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8008E5C8: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x8008E5CC: lw          $v0, 0x98($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X98);
    // 0x8008E5D0: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E5D4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E5D8: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E5DC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E5E0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008E5E4: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008E5E8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008E5EC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008E5F0: addiu       $v0, $zero, 0x14C
    ctx->r2 = ADD32(0, 0X14C);
    // 0x8008E5F4: j           L_8008E670
    // 0x8008E5F8: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
        goto L_8008E670;
    // 0x8008E5F8: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
L_8008E5FC:
    // 0x8008E5FC: jal         0x800A1014
    // 0x8008E600: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8008E600: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_0:
    // 0x8008E604: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E608: lwc1        $f0, -0x7260($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7260);
    // 0x8008E60C: lwc1        $f2, 0x30($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X30);
    // 0x8008E610: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E614: addiu       $v1, $s0, 0x30
    ctx->r3 = ADD32(ctx->r16, 0X30);
    // 0x8008E618: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8008E61C: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8008E620: lwc1        $f8, 0x8($v1)
    ctx->f8.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8008E624: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8008E628: addiu       $v1, $s0, 0x40
    ctx->r3 = ADD32(ctx->r16, 0X40);
    // 0x8008E62C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008E630: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x8008E634: swc1        $f6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f6.u32l;
    // 0x8008E638: swc1        $f8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f8.u32l;
    // 0x8008E63C: lwc1        $f4, 0x40($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8008E640: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x8008E644: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x8008E648: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8008E64C: addiu       $a2, $s0, 0x50
    ctx->r6 = ADD32(ctx->r16, 0X50);
    // 0x8008E650: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x8008E654: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8008E658: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8008E65C: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x8008E660: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x8008E664: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8008E668: jal         0x8009BB50
    // 0x8008E66C: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    func_8009BB50(rdram, ctx);
        goto after_1;
    // 0x8008E66C: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    after_1:
L_8008E670:
    // 0x8008E670: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x8008E674: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x8008E678: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008E67C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8008E680: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8008E684: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
L_8008E688:
    // 0x8008E688: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x8008E68C: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8008E690: jr          $ra
    // 0x8008E694: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x8008E694: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
