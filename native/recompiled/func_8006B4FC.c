#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006B4FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006B4FC: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8006B500: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8006B504: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006B508: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8006B50C: addiu       $s2, $sp, 0x10
    ctx->r18 = ADD32(ctx->r29, 0X10);
    // 0x8006B510: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x8006B514: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x8006B518: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8006B51C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8006B520: sw          $zero, 0x4($s2)
    MEM_W(0X4, ctx->r18) = 0;
    // 0x8006B524: sw          $zero, 0x8($s2)
    MEM_W(0X8, ctx->r18) = 0;
    // 0x8006B528: lw          $s3, 0xA0($s1)
    ctx->r19 = MEM_W(ctx->r17, 0XA0);
    // 0x8006B52C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006B530: bne         $s3, $v0, L_8006B674
    if (ctx->r19 != ctx->r2) {
        // 0x8006B534: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_8006B674;
    }
    // 0x8006B534: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8006B538: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x8006B53C: bne         $v1, $v0, L_8006B69C
    if (ctx->r3 != ctx->r2) {
        // 0x8006B540: nop
    
            goto L_8006B69C;
    }
    // 0x8006B540: nop

    // 0x8006B544: lw          $t0, 0x8C($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8C);
    // 0x8006B548: lw          $t1, 0x90($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X90);
    // 0x8006B54C: lw          $t2, 0x94($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X94);
    // 0x8006B550: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x8006B554: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x8006B558: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x8006B55C: jal         0x8006A72C
    // 0x8006B560: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x8006B560: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_0:
    // 0x8006B564: lw          $t0, 0x8C($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8C);
    // 0x8006B568: lw          $t1, 0x90($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X90);
    // 0x8006B56C: lw          $t2, 0x94($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X94);
    // 0x8006B570: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x8006B574: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x8006B578: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x8006B57C: lw          $a0, 0x98($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X98);
    // 0x8006B580: lwc1        $f2, 0x10($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X10);
    // 0x8006B584: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B588: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B58C: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B590: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006B594: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006B598: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006B59C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8006B5A0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8006B5A4: jal         0x8006A72C
    // 0x8006B5A8: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    func_8006A72C(rdram, ctx);
        goto after_1;
    // 0x8006B5A8: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    after_1:
    // 0x8006B5AC: lw          $t0, 0x8C($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8C);
    // 0x8006B5B0: lw          $t1, 0x90($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X90);
    // 0x8006B5B4: lw          $t2, 0x94($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X94);
    // 0x8006B5B8: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x8006B5BC: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x8006B5C0: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x8006B5C4: lw          $a0, 0x9C($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X9C);
    // 0x8006B5C8: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8006B5CC: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B5D0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B5D4: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B5D8: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006B5DC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006B5E0: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006B5E4: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8006B5E8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8006B5EC: jal         0x8006A72C
    // 0x8006B5F0: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    func_8006A72C(rdram, ctx);
        goto after_2;
    // 0x8006B5F0: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    after_2:
    // 0x8006B5F4: lw          $t0, 0x8C($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8C);
    // 0x8006B5F8: lw          $t1, 0x90($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X90);
    // 0x8006B5FC: lw          $t2, 0x94($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X94);
    // 0x8006B600: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x8006B604: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x8006B608: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x8006B60C: lw          $a0, 0x98($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X98);
    // 0x8006B610: lwc1        $f0, 0x10($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X10);
    // 0x8006B614: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B618: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B61C: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B620: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8006B624: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8006B628: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006B62C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x8006B630: lw          $a0, 0x9C($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X9C);
    // 0x8006B634: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8006B638: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B63C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B640: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B644: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006B648: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006B64C: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006B650: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8006B654: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8006B658: jal         0x8006A72C
    // 0x8006B65C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    func_8006A72C(rdram, ctx);
        goto after_3;
    // 0x8006B65C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    after_3:
    // 0x8006B660: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8006B664: blezl       $s0, L_8006B69C
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8006B668: sw          $zero, 0xA0($s1)
        MEM_W(0XA0, ctx->r17) = 0;
            goto L_8006B69C;
    }
    goto skip_0;
    // 0x8006B668: sw          $zero, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = 0;
    skip_0:
    // 0x8006B66C: j           L_8006B69C
    // 0x8006B670: sw          $s3, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r19;
        goto L_8006B69C;
    // 0x8006B670: sw          $s3, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r19;
L_8006B674:
    // 0x8006B674: jal         0x80053404
    // 0x8006B678: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80053404(rdram, ctx);
        goto after_4;
    // 0x8006B678: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_4:
    // 0x8006B67C: jal         0x800A1014
    // 0x8006B680: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8006B680: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_5:
    // 0x8006B684: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006B688: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x8006B68C: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8006B690: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x8006B694: jal         0x8008BFAC
    // 0x8006B698: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_6;
    // 0x8006B698: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    after_6:
L_8006B69C:
    // 0x8006B69C: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x8006B6A0: bgtz        $v0, L_8006B6C8
    if (SIGNED(ctx->r2) > 0) {
        // 0x8006B6A4: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_8006B6C8;
    }
    // 0x8006B6A4: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x8006B6A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006B6AC: lwc1        $f0, 0x599C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X599C);
    // 0x8006B6B0: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x8006B6B4: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8006B6B8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006B6BC: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8006B6C0: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x8006B6C4: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
L_8006B6C8:
    // 0x8006B6C8: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8006B6CC: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x8006B6D0: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8006B6D4: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8006B6D8: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8006B6DC: jr          $ra
    // 0x8006B6E0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x8006B6E0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
