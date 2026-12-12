#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006A4CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006A4CC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006A4D0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8006A4D4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8006A4D8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006A4DC: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8006A4E0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006A4E4: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x8006A4E8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8006A4EC: jal         0x800527C8
    // 0x8006A4F0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006A4F0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8006A4F4: addiu       $a0, $zero, 0x528
    ctx->r4 = ADD32(0, 0X528);
    // 0x8006A4F8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006A4FC: addiu       $v0, $v0, 0x6A58
    ctx->r2 = ADD32(ctx->r2, 0X6A58);
    // 0x8006A500: jal         0x80083780
    // 0x8006A504: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_1;
    // 0x8006A504: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    after_1:
    // 0x8006A508: jal         0x80083780
    // 0x8006A50C: addiu       $a0, $zero, 0x529
    ctx->r4 = ADD32(0, 0X529);
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8006A50C: addiu       $a0, $zero, 0x529
    ctx->r4 = ADD32(0, 0X529);
    after_2:
    // 0x8006A510: jal         0x80083780
    // 0x8006A514: addiu       $a0, $zero, 0x52A
    ctx->r4 = ADD32(0, 0X52A);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x8006A514: addiu       $a0, $zero, 0x52A
    ctx->r4 = ADD32(0, 0X52A);
    after_3:
    // 0x8006A518: jal         0x80083780
    // 0x8006A51C: addiu       $a0, $zero, 0x52B
    ctx->r4 = ADD32(0, 0X52B);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x8006A51C: addiu       $a0, $zero, 0x52B
    ctx->r4 = ADD32(0, 0X52B);
    after_4:
    // 0x8006A520: jal         0x80083780
    // 0x8006A524: addiu       $a0, $zero, 0x52C
    ctx->r4 = ADD32(0, 0X52C);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x8006A524: addiu       $a0, $zero, 0x52C
    ctx->r4 = ADD32(0, 0X52C);
    after_5:
    // 0x8006A528: jal         0x80083780
    // 0x8006A52C: addiu       $a0, $zero, 0x52D
    ctx->r4 = ADD32(0, 0X52D);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x8006A52C: addiu       $a0, $zero, 0x52D
    ctx->r4 = ADD32(0, 0X52D);
    after_6:
    // 0x8006A530: jal         0x80083780
    // 0x8006A534: addiu       $a0, $zero, 0x52E
    ctx->r4 = ADD32(0, 0X52E);
    func_80083780(rdram, ctx);
        goto after_7;
    // 0x8006A534: addiu       $a0, $zero, 0x52E
    ctx->r4 = ADD32(0, 0X52E);
    after_7:
    // 0x8006A538: jal         0x80083780
    // 0x8006A53C: addiu       $a0, $zero, 0x52F
    ctx->r4 = ADD32(0, 0X52F);
    func_80083780(rdram, ctx);
        goto after_8;
    // 0x8006A53C: addiu       $a0, $zero, 0x52F
    ctx->r4 = ADD32(0, 0X52F);
    after_8:
    // 0x8006A540: jal         0x80083780
    // 0x8006A544: addiu       $a0, $zero, 0x530
    ctx->r4 = ADD32(0, 0X530);
    func_80083780(rdram, ctx);
        goto after_9;
    // 0x8006A544: addiu       $a0, $zero, 0x530
    ctx->r4 = ADD32(0, 0X530);
    after_9:
    // 0x8006A548: jal         0x80083780
    // 0x8006A54C: addiu       $a0, $zero, 0x531
    ctx->r4 = ADD32(0, 0X531);
    func_80083780(rdram, ctx);
        goto after_10;
    // 0x8006A54C: addiu       $a0, $zero, 0x531
    ctx->r4 = ADD32(0, 0X531);
    after_10:
    // 0x8006A550: jal         0x80083780
    // 0x8006A554: addiu       $a0, $zero, 0x532
    ctx->r4 = ADD32(0, 0X532);
    func_80083780(rdram, ctx);
        goto after_11;
    // 0x8006A554: addiu       $a0, $zero, 0x532
    ctx->r4 = ADD32(0, 0X532);
    after_11:
    // 0x8006A558: jal         0x80083780
    // 0x8006A55C: addiu       $a0, $zero, 0x533
    ctx->r4 = ADD32(0, 0X533);
    func_80083780(rdram, ctx);
        goto after_12;
    // 0x8006A55C: addiu       $a0, $zero, 0x533
    ctx->r4 = ADD32(0, 0X533);
    after_12:
    // 0x8006A560: jal         0x80083780
    // 0x8006A564: addiu       $a0, $zero, 0x534
    ctx->r4 = ADD32(0, 0X534);
    func_80083780(rdram, ctx);
        goto after_13;
    // 0x8006A564: addiu       $a0, $zero, 0x534
    ctx->r4 = ADD32(0, 0X534);
    after_13:
    // 0x8006A568: jal         0x80083780
    // 0x8006A56C: addiu       $a0, $zero, 0x535
    ctx->r4 = ADD32(0, 0X535);
    func_80083780(rdram, ctx);
        goto after_14;
    // 0x8006A56C: addiu       $a0, $zero, 0x535
    ctx->r4 = ADD32(0, 0X535);
    after_14:
    // 0x8006A570: sw          $s0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r16;
    // 0x8006A574: lw          $a3, 0x0($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X0);
    // 0x8006A578: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x8006A57C: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x8006A580: sw          $a3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r7;
    // 0x8006A584: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x8006A588: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x8006A58C: jal         0x80085DD0
    // 0x8006A590: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_15;
    // 0x8006A590: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_15:
    // 0x8006A594: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8006A598: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    // 0x8006A59C: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x8006A5A0: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x8006A5A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A5A8: lwc1        $f2, 0x5814($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5814);
    // 0x8006A5AC: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x8006A5B0: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
    // 0x8006A5B4: sh          $zero, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = 0;
    // 0x8006A5B8: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x8006A5BC: sw          $zero, 0x54($s2)
    MEM_W(0X54, ctx->r18) = 0;
    // 0x8006A5C0: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x8006A5C4: nop

    // 0x8006A5C8: bc1f        L_8006A5F0
    if (!c1cs) {
        // 0x8006A5CC: swc1        $f2, 0x6C($s2)
        MEM_W(0X6C, ctx->r18) = ctx->f2.u32l;
            goto L_8006A5F0;
    }
    // 0x8006A5CC: swc1        $f2, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f2.u32l;
    // 0x8006A5D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A5D4: lwc1        $f0, 0x5818($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5818);
    // 0x8006A5D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A5DC: ldc1        $f2, 0x5820($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5820);
    // 0x8006A5E0: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006A5E4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A5E8: j           L_8006A60C
    // 0x8006A5EC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006A60C;
    // 0x8006A5EC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006A5F0:
    // 0x8006A5F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A5F4: lwc1        $f0, 0x5828($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5828);
    // 0x8006A5F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A5FC: ldc1        $f2, 0x5830($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5830);
    // 0x8006A600: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006A604: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A608: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006A60C:
    // 0x8006A60C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006A610: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x8006A614: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8006A618: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006A61C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006A620: nop

    // 0x8006A624: bc1f        L_8006A64C
    if (!c1cs) {
        // 0x8006A628: nop
    
            goto L_8006A64C;
    }
    // 0x8006A628: nop

    // 0x8006A62C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A630: lwc1        $f0, 0x5838($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5838);
    // 0x8006A634: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006A638: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A63C: ldc1        $f2, 0x5840($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5840);
    // 0x8006A640: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A644: j           L_8006A668
    // 0x8006A648: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006A668;
    // 0x8006A648: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006A64C:
    // 0x8006A64C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A650: lwc1        $f0, 0x5848($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5848);
    // 0x8006A654: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006A658: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A65C: ldc1        $f2, 0x5850($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5850);
    // 0x8006A660: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A664: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006A668:
    // 0x8006A668: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006A66C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8006A670: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x8006A674: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006A678: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006A67C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006A680: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006A684: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006A688: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006A68C: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006A690: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006A694: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006A698: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006A69C: xori        $v0, $v0, 0x15
    ctx->r2 = ctx->r2 ^ 0X15;
    // 0x8006A6A0: beq         $v0, $zero, L_8006A6B8
    if (ctx->r2 == 0) {
        // 0x8006A6A4: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006A6B8;
    }
    // 0x8006A6A4: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006A6A8: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x8006A6AC: xori        $v0, $v0, 0x15
    ctx->r2 = ctx->r2 ^ 0X15;
    // 0x8006A6B0: bne         $v0, $zero, L_8006A6BC
    if (ctx->r2 != 0) {
        // 0x8006A6B4: nop
    
            goto L_8006A6BC;
    }
    // 0x8006A6B4: nop

L_8006A6B8:
    // 0x8006A6B8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_8006A6BC:
    // 0x8006A6BC: bne         $v1, $zero, L_8006A6FC
    if (ctx->r3 != 0) {
        // 0x8006A6C0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006A6FC;
    }
    // 0x8006A6C0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006A6C4: jal         0x80013C20
    // 0x8006A6C8: nop

    func_80013C20(rdram, ctx);
        goto after_16;
    // 0x8006A6C8: nop

    after_16:
    // 0x8006A6CC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006A6D0: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8006A6D4: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8006A6D8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006A6DC: mfhi        $a3
    ctx->r7 = hi;
    // 0x8006A6E0: srl         $a0, $a3, 5
    ctx->r4 = S32(U32(ctx->r7) >> 5);
    // 0x8006A6E4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006A6E8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006A6EC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006A6F0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006A6F4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006A6F8: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
L_8006A6FC:
    // 0x8006A6FC: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x8006A700: jal         0x80083780
    // 0x8006A704: addiu       $a0, $zero, 0x3C1
    ctx->r4 = ADD32(0, 0X3C1);
    func_80083780(rdram, ctx);
        goto after_17;
    // 0x8006A704: addiu       $a0, $zero, 0x3C1
    ctx->r4 = ADD32(0, 0X3C1);
    after_17:
    // 0x8006A708: jal         0x80083780
    // 0x8006A70C: addiu       $a0, $zero, 0x3C2
    ctx->r4 = ADD32(0, 0X3C2);
    func_80083780(rdram, ctx);
        goto after_18;
    // 0x8006A70C: addiu       $a0, $zero, 0x3C2
    ctx->r4 = ADD32(0, 0X3C2);
    after_18:
    // 0x8006A710: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8006A714: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8006A718: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8006A71C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006A720: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006A724: jr          $ra
    // 0x8006A728: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8006A728: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
