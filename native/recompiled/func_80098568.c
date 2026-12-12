#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098568(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098568: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8009856C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80098570: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80098574: lw          $a1, 0x48($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X48);
    // 0x80098578: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009857C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80098580: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80098584: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x80098588: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8009858C: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x80098590: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098594: lwc1        $f20, -0x6918($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6918);
    // 0x80098598: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8009859C: sdc1        $f22, 0x30($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X30, ctx->r29);
    // 0x800985A0: jal         0x800527C8
    // 0x800985A4: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800985A4: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800985A8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800985AC: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800985B0: addiu       $v0, $v0, -0x69C0
    ctx->r2 = ADD32(ctx->r2, -0X69C0);
    // 0x800985B4: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x800985B8: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x800985BC: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x800985C0: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x800985C4: sw          $t0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r8;
    // 0x800985C8: sw          $t1, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r9;
    // 0x800985CC: sw          $t2, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r10;
    // 0x800985D0: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800985D4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800985D8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800985DC: swc1        $f2, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f2.u32l;
    // 0x800985E0: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    // 0x800985E4: jal         0x80052C28
    // 0x800985E8: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800985E8: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x800985EC: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800985F0: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800985F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800985F8: lwc1        $f0, -0x6914($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6914);
    // 0x800985FC: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x80098600: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x80098604: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80098608: sw          $v1, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r3;
    // 0x8009860C: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x80098610: sh          $v0, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r2;
    // 0x80098614: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
L_80098618:
    // 0x80098618: jal         0x80086AF8
    // 0x8009861C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_2;
    // 0x8009861C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_2:
    // 0x80098620: beq         $v0, $zero, L_80098638
    if (ctx->r2 == 0) {
        // 0x80098624: nop
    
            goto L_80098638;
    }
    // 0x80098624: nop

    // 0x80098628: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8009862C: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x80098630: j           L_80098618
    // 0x80098634: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
        goto L_80098618;
    // 0x80098634: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_80098638:
    // 0x80098638: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8009863C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80098640: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x80098644: nop

    // 0x80098648: bc1f        L_80098684
    if (!c1cs) {
        // 0x8009864C: mov.s       $f20, $f2
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    ctx->f20.fl = ctx->f2.fl;
            goto L_80098684;
    }
    // 0x8009864C: mov.s       $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    ctx->f20.fl = ctx->f2.fl;
    // 0x80098650: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098654: lwc1        $f22, -0x6910($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X6910);
L_80098658:
    // 0x80098658: jal         0x80086AF8
    // 0x8009865C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x8009865C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_3:
    // 0x80098660: bne         $v0, $zero, L_80098680
    if (ctx->r2 != 0) {
        // 0x80098664: nop
    
            goto L_80098680;
    }
    // 0x80098664: nop

    // 0x80098668: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8009866C: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x80098670: c.le.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl <= ctx->f0.fl;
    // 0x80098674: nop

    // 0x80098678: bc1t        L_80098658
    if (c1cs) {
        // 0x8009867C: swc1        $f0, 0x44($s2)
        MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
            goto L_80098658;
    }
    // 0x8009867C: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_80098680:
    // 0x80098680: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
L_80098684:
    // 0x80098684: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098688: lwc1        $f2, -0x690C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X690C);
    // 0x8009868C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098690: lwc1        $f4, -0x6908($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X6908);
    // 0x80098694: addiu       $a0, $zero, 0x518
    ctx->r4 = ADD32(0, 0X518);
    // 0x80098698: sw          $zero, 0x90($s2)
    MEM_W(0X90, ctx->r18) = 0;
    // 0x8009869C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800986A0: sw          $s3, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->r19;
    // 0x800986A4: swc1        $f4, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f4.u32l;
    // 0x800986A8: jal         0x80083780
    // 0x800986AC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x800986AC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_4:
    // 0x800986B0: jal         0x80083780
    // 0x800986B4: addiu       $a0, $zero, 0x519
    ctx->r4 = ADD32(0, 0X519);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x800986B4: addiu       $a0, $zero, 0x519
    ctx->r4 = ADD32(0, 0X519);
    after_5:
    // 0x800986B8: jal         0x80083780
    // 0x800986BC: addiu       $a0, $zero, 0x51A
    ctx->r4 = ADD32(0, 0X51A);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x800986BC: addiu       $a0, $zero, 0x51A
    ctx->r4 = ADD32(0, 0X51A);
    after_6:
    // 0x800986C0: jal         0x80083780
    // 0x800986C4: addiu       $a0, $zero, 0x51B
    ctx->r4 = ADD32(0, 0X51B);
    func_80083780(rdram, ctx);
        goto after_7;
    // 0x800986C4: addiu       $a0, $zero, 0x51B
    ctx->r4 = ADD32(0, 0X51B);
    after_7:
    // 0x800986C8: jal         0x80083780
    // 0x800986CC: addiu       $a0, $zero, 0x51C
    ctx->r4 = ADD32(0, 0X51C);
    func_80083780(rdram, ctx);
        goto after_8;
    // 0x800986CC: addiu       $a0, $zero, 0x51C
    ctx->r4 = ADD32(0, 0X51C);
    after_8:
    // 0x800986D0: jal         0x80083780
    // 0x800986D4: addiu       $a0, $zero, 0x51D
    ctx->r4 = ADD32(0, 0X51D);
    func_80083780(rdram, ctx);
        goto after_9;
    // 0x800986D4: addiu       $a0, $zero, 0x51D
    ctx->r4 = ADD32(0, 0X51D);
    after_9:
    // 0x800986D8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800986DC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800986E0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800986E4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800986E8: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    // 0x800986EC: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x800986F0: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x800986F4: sw          $zero, 0x94($s2)
    MEM_W(0X94, ctx->r18) = 0;
    // 0x800986F8: jal         0x8004F7FC
    // 0x800986FC: sh          $v0, 0x82($s2)
    MEM_H(0X82, ctx->r18) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_10;
    // 0x800986FC: sh          $v0, 0x82($s2)
    MEM_H(0X82, ctx->r18) = ctx->r2;
    after_10:
    // 0x80098700: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x80098704: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x80098708: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8009870C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80098710: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80098714: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80098718: ldc1        $f22, 0x30($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X30);
    // 0x8009871C: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x80098720: jr          $ra
    // 0x80098724: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80098724: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
