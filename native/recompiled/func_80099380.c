#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80099380(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80099380: addiu       $sp, $sp, -0xA0
    ctx->r29 = ADD32(ctx->r29, -0XA0);
    // 0x80099384: sw          $s4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r20;
    // 0x80099388: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x8009938C: sw          $ra, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r31;
    // 0x80099390: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
    // 0x80099394: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x80099398: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x8009939C: sw          $s2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r18;
    // 0x800993A0: sw          $s1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r17;
    // 0x800993A4: sw          $s0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r16;
    // 0x800993A8: sdc1        $f24, 0x98($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X98, ctx->r29);
    // 0x800993AC: sdc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X90, ctx->r29);
    // 0x800993B0: sdc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X88, ctx->r29);
    // 0x800993B4: lw          $v0, 0xB4($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XB4);
    // 0x800993B8: beq         $v0, $zero, L_80099F44
    if (ctx->r2 == 0) {
        // 0x800993BC: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80099F44;
    }
    // 0x800993BC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800993C0: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800993C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800993C8: ldc1        $f0, -0x6868($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6868);
    // 0x800993CC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800993D0: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800993D4: lwc1        $f0, 0x9C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X9C);
    // 0x800993D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800993DC: ldc1        $f4, -0x6860($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6860);
    // 0x800993E0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800993E4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800993E8: sw          $v0, 0xB4($s4)
    MEM_W(0XB4, ctx->r20) = ctx->r2;
    // 0x800993EC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800993F0: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800993F4: c.le.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d <= ctx->f4.d;
    // 0x800993F8: nop

    // 0x800993FC: bc1f        L_80099410
    if (!c1cs) {
        // 0x80099400: swc1        $f0, 0x9C($s4)
        MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
            goto L_80099410;
    }
    // 0x80099400: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
    // 0x80099404: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099408: lwc1        $f0, -0x6858($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6858);
    // 0x8009940C: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
L_80099410:
    // 0x80099410: lwc1        $f4, 0x54($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X54);
    // 0x80099414: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099418: ldc1        $f0, -0x6850($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6850);
    // 0x8009941C: cvt.d.s     $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.d = CVT_D_S(ctx->f4.fl);
    // 0x80099420: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80099424: nop

    // 0x80099428: bc1f        L_80099444
    if (!c1cs) {
        // 0x8009942C: nop
    
            goto L_80099444;
    }
    // 0x8009942C: nop

    // 0x80099430: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099434: ldc1        $f0, -0x6848($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6848);
    // 0x80099438: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x8009943C: j           L_80099468
    // 0x80099440: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80099468;
    // 0x80099440: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80099444:
    // 0x80099444: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099448: ldc1        $f0, -0x6840($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6840);
    // 0x8009944C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80099450: nop

    // 0x80099454: bc1f        L_8009946C
    if (!c1cs) {
        // 0x80099458: nop
    
            goto L_8009946C;
    }
    // 0x80099458: nop

    // 0x8009945C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099460: lwc1        $f0, -0x6838($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6838);
    // 0x80099464: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
L_80099468:
    // 0x80099468: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
L_8009946C:
    // 0x8009946C: lw          $v1, 0xA4($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XA4);
    // 0x80099470: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80099474: bne         $v1, $v0, L_800997AC
    if (ctx->r3 != ctx->r2) {
        // 0x80099478: nop
    
            goto L_800997AC;
    }
    // 0x80099478: nop

    // 0x8009947C: lw          $v0, 0x8C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8C);
    // 0x80099480: addiu       $v0, $v0, -0x2
    ctx->r2 = ADD32(ctx->r2, -0X2);
    // 0x80099484: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80099488: beq         $v0, $zero, L_800997AC
    if (ctx->r2 == 0) {
        // 0x8009948C: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800997AC;
    }
    // 0x8009948C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80099490: addiu       $v1, $v0, -0x6C40
    ctx->r3 = ADD32(ctx->r2, -0X6C40);
    // 0x80099494: lwc1        $f2, -0x6C40($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x80099498: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x8009949C: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x800994A0: sub.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800994A4: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800994A8: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800994AC: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800994B0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800994B4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800994B8: sub.s       $f14, $f4, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800994BC: swc1        $f12, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f12.u32l;
    // 0x800994C0: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    // 0x800994C4: swc1        $f14, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f14.u32l;
    // 0x800994C8: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x800994CC: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800994D0: slti        $v0, $v0, 0x47
    ctx->r2 = SIGNED(ctx->r2) < 0X47 ? 1 : 0;
    // 0x800994D4: bne         $v0, $zero, L_80099778
    if (ctx->r2 != 0) {
        // 0x800994D8: nop
    
            goto L_80099778;
    }
    // 0x800994D8: nop

    // 0x800994DC: jal         0x80013AA4
    // 0x800994E0: nop

    func_80013AA4(rdram, ctx);
        goto after_0;
    // 0x800994E0: nop

    after_0:
    // 0x800994E4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800994E8: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800994EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800994F0: ldc1        $f4, -0x6830($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6830);
    // 0x800994F4: lwc1        $f2, 0x54($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800994F8: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800994FC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80099500: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80099504: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099508: ldc1        $f2, -0x6828($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6828);
    // 0x8009950C: cvt.s.d     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f22.fl = CVT_S_D(ctx->f0.d);
    // 0x80099510: cvt.d.s     $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.d = CVT_D_S(ctx->f22.fl);
    // 0x80099514: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80099518: nop

    // 0x8009951C: bc1f        L_80099548
    if (!c1cs) {
        // 0x80099520: nop
    
            goto L_80099548;
    }
    // 0x80099520: nop

    // 0x80099524: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099528: ldc1        $f4, -0x6820($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6820);
    // 0x8009952C: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
L_80099530:
    // 0x80099530: cvt.s.d     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f22.fl = CVT_S_D(ctx->f0.d);
    // 0x80099534: cvt.d.s     $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.d = CVT_D_S(ctx->f22.fl);
    // 0x80099538: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8009953C: nop

    // 0x80099540: bc1tl       L_80099530
    if (c1cs) {
        // 0x80099544: sub.d       $f0, $f0, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
            goto L_80099530;
    }
    goto skip_0;
    // 0x80099544: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    skip_0:
L_80099548:
    // 0x80099548: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009954C: ldc1        $f2, -0x6818($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6818);
    // 0x80099550: cvt.d.s     $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.d = CVT_D_S(ctx->f22.fl);
    // 0x80099554: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80099558: nop

    // 0x8009955C: bc1f        L_80099588
    if (!c1cs) {
        // 0x80099560: nop
    
            goto L_80099588;
    }
    // 0x80099560: nop

    // 0x80099564: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099568: ldc1        $f4, -0x6810($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6810);
    // 0x8009956C: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
L_80099570:
    // 0x80099570: cvt.s.d     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f22.fl = CVT_S_D(ctx->f0.d);
    // 0x80099574: cvt.d.s     $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.d = CVT_D_S(ctx->f22.fl);
    // 0x80099578: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009957C: nop

    // 0x80099580: bc1tl       L_80099570
    if (c1cs) {
        // 0x80099584: add.d       $f0, $f0, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
            goto L_80099570;
    }
    goto skip_1;
    // 0x80099584: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    skip_1:
L_80099588:
    // 0x80099588: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009958C: ldc1        $f0, -0x6808($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6808);
    // 0x80099590: cvt.d.s     $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f2.d = CVT_D_S(ctx->f22.fl);
    // 0x80099594: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80099598: nop

    // 0x8009959C: bc1f        L_800995B4
    if (!c1cs) {
        // 0x800995A0: nop
    
            goto L_800995B4;
    }
    // 0x800995A0: nop

    // 0x800995A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800995A8: lwc1        $f22, -0x6800($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X6800);
    // 0x800995AC: j           L_800995D4
    // 0x800995B0: nop

        goto L_800995D4;
    // 0x800995B0: nop

L_800995B4:
    // 0x800995B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800995B8: ldc1        $f0, -0x67F8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X67F8);
    // 0x800995BC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800995C0: nop

    // 0x800995C4: bc1f        L_800995D4
    if (!c1cs) {
        // 0x800995C8: nop
    
            goto L_800995D4;
    }
    // 0x800995C8: nop

    // 0x800995CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800995D0: lwc1        $f22, -0x67F0($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X67F0);
L_800995D4:
    // 0x800995D4: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800995D8: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800995DC: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800995E0: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800995E4: add.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800995E8: sqrt.s      $f20, $f12
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f20.fl = sqrtf(ctx->f12.fl);
    // 0x800995EC: c.eq.s      $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f20.fl == ctx->f20.fl;
    // 0x800995F0: nop

    // 0x800995F4: bc1t        L_80099608
    if (c1cs) {
        // 0x800995F8: nop
    
            goto L_80099608;
    }
    // 0x800995F8: nop

    // 0x800995FC: jal         0x800295A0
    // 0x80099600: nop

    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x80099600: nop

    after_1:
    // 0x80099604: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
L_80099608:
    // 0x80099608: lwc1        $f14, 0x24($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X24);
    // 0x8009960C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099610: ldc1        $f0, -0x67E8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X67E8);
    // 0x80099614: cvt.d.s     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f14.d = CVT_D_S(ctx->f14.fl);
    // 0x80099618: sub.d       $f14, $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.d); NAN_CHECK(ctx->f0.d); 
    ctx->f14.d = ctx->f14.d - ctx->f0.d;
    // 0x8009961C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    // 0x80099620: jal         0x80013AA4
    // 0x80099624: cvt.s.d     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.d); 
    ctx->f14.fl = CVT_S_D(ctx->f14.d);
    func_80013AA4(rdram, ctx);
        goto after_2;
    // 0x80099624: cvt.s.d     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.d); 
    ctx->f14.fl = CVT_S_D(ctx->f14.d);
    after_2:
    // 0x80099628: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009962C: ldc1        $f2, -0x67E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X67E0);
    // 0x80099630: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80099634: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80099638: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009963C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099640: ldc1        $f4, -0x67D8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X67D8);
    // 0x80099644: cvt.d.s     $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.d = CVT_D_S(ctx->f20.fl);
    // 0x80099648: c.lt.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d < ctx->f4.d;
    // 0x8009964C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099650: bc1f        L_8009977C
    if (!c1cs) {
        // 0x80099654: swc1        $f0, 0xA8($s4)
        MEM_W(0XA8, ctx->r20) = ctx->f0.u32l;
            goto L_8009977C;
    }
    // 0x80099654: swc1        $f0, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->f0.u32l;
    // 0x80099658: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009965C: andi        $v0, $v0, 0x58
    ctx->r2 = ctx->r2 & 0X58;
    // 0x80099660: bne         $v0, $zero, L_8009977C
    if (ctx->r2 != 0) {
        // 0x80099664: nop
    
            goto L_8009977C;
    }
    // 0x80099664: nop

    // 0x80099668: lwc1        $f20, 0x54($s4)
    ctx->f20.u32l = MEM_W(ctx->r20, 0X54);
    // 0x8009966C: jal         0x80013C20
    // 0x80099670: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x80099670: nop

    after_3:
    // 0x80099674: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099678: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8009967C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80099680: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099684: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099688: ldc1        $f0, -0x67D0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X67D0);
    // 0x8009968C: mfhi        $v1
    ctx->r3 = hi;
    // 0x80099690: srl         $a0, $v1, 4
    ctx->r4 = S32(U32(ctx->r3) >> 4);
    // 0x80099694: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80099698: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8009969C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800996A0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800996A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800996A8: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800996AC: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800996B0: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800996B4: lwc1        $f2, 0xAC($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0XAC);
    // 0x800996B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800996BC: ldc1        $f0, -0x67C8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X67C8);
    // 0x800996C0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800996C4: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800996C8: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800996CC: sub.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d - ctx->f4.d;
    // 0x800996D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800996D4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800996D8: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800996DC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800996E0: jal         0x800A1014
    // 0x800996E4: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x800996E4: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    after_4:
    // 0x800996E8: jal         0x80013C20
    // 0x800996EC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x800996EC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_5:
    // 0x800996F0: lui         $a1, 0x2492
    ctx->r5 = S32(0X2492 << 16);
    // 0x800996F4: ori         $a1, $a1, 0x4925
    ctx->r5 = ctx->r5 | 0X4925;
    // 0x800996F8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800996FC: multu       $v0, $a1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099700: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099704: lwc1        $f0, 0xA8($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0XA8);
    // 0x80099708: lui         $a2, 0x438C
    ctx->r6 = S32(0X438C << 16);
    // 0x8009970C: lui         $a3, 0x41A0
    ctx->r7 = S32(0X41A0 << 16);
    // 0x80099710: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80099714: mfhi        $a1
    ctx->r5 = hi;
    // 0x80099718: subu        $v1, $v0, $a1
    ctx->r3 = SUB32(ctx->r2, ctx->r5);
    // 0x8009971C: srl         $v1, $v1, 1
    ctx->r3 = S32(U32(ctx->r3) >> 1);
    // 0x80099720: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    // 0x80099724: srl         $a1, $a1, 2
    ctx->r5 = S32(U32(ctx->r5) >> 2);
    // 0x80099728: sll         $v1, $a1, 3
    ctx->r3 = S32(ctx->r5 << 3);
    // 0x8009972C: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80099730: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099734: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099738: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8009973C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80099740: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80099744: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099748: lwc1        $f4, -0x67C0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X67C0);
    // 0x8009974C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099750: ldc1        $f2, -0x67B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X67B8);
    // 0x80099754: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80099758: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8009975C: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x80099760: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x80099764: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099768: jal         0x8006754C
    // 0x8009976C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8006754C(rdram, ctx);
        goto after_6;
    // 0x8009976C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_6:
    // 0x80099770: j           L_8009977C
    // 0x80099774: swc1        $f20, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f20.u32l;
        goto L_8009977C;
    // 0x80099774: swc1        $f20, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f20.u32l;
L_80099778:
    // 0x80099778: mtc1        $zero, $f22
    ctx->f22.u32l = 0;
L_8009977C:
    // 0x8009977C: lwc1        $f2, 0xAC($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0XAC);
    // 0x80099780: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099784: ldc1        $f0, -0x67B0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X67B0);
    // 0x80099788: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8009978C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80099790: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099794: ldc1        $f4, -0x67A8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X67A8);
    // 0x80099798: cvt.d.s     $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.d = CVT_D_S(ctx->f22.fl);
    // 0x8009979C: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800997A0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800997A4: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800997A8: swc1        $f2, 0xAC($s4)
    MEM_W(0XAC, ctx->r20) = ctx->f2.u32l;
L_800997AC:
    // 0x800997AC: lw          $v1, 0x8C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8C);
    // 0x800997B0: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x800997B4: beq         $v0, $zero, L_80099F30
    if (ctx->r2 == 0) {
        // 0x800997B8: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_80099F30;
    }
    // 0x800997B8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800997BC: addiu       $v0, $v0, -0x67A0
    ctx->r2 = ADD32(ctx->r2, -0X67A0);
    // 0x800997C0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800997C4: addu        $v1, $v1, $v0
    gpr jr_addend_800997CC = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800997C8: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800997CC: jr          $v0
    // 0x800997D0: nop

    switch (jr_addend_800997CC >> 2) {
        case 0: goto L_800997D4; break;
        case 1: goto L_800997E0; break;
        case 2: goto L_80099844; break;
        case 3: goto L_80099960; break;
        case 4: goto L_80099AB8; break;
        case 5: goto L_80099C74; break;
        case 6: goto L_800999B8; break;
        default: switch_error(__func__, 0x800997CC, 0x80049860);
    }
    // 0x800997D0: nop

L_800997D4:
    // 0x800997D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800997D8: j           L_80099F30
    // 0x800997DC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_80099F30;
    // 0x800997DC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800997E0:
    // 0x800997E0: lw          $v0, 0x60($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X60);
    // 0x800997E4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800997E8: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800997EC: addiu       $a1, $s4, 0x30
    ctx->r5 = ADD32(ctx->r20, 0X30);
    // 0x800997F0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800997F4: lw          $a2, 0x90($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X90);
    // 0x800997F8: jal         0x80053F50
    // 0x800997FC: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_7;
    // 0x800997FC: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_7:
    // 0x80099800: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80099804: beq         $v1, $zero, L_80099F44
    if (ctx->r3 == 0) {
        // 0x80099808: sw          $v1, 0x90($s4)
        MEM_W(0X90, ctx->r20) = ctx->r3;
            goto L_80099F44;
    }
    // 0x80099808: sw          $v1, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r3;
    // 0x8009980C: lbu         $v0, 0x6($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X6);
    // 0x80099810: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099814: lwc1        $f0, -0x6784($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6784);
    // 0x80099818: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009981C: lwc1        $f2, -0x6780($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6780);
    // 0x80099820: ori         $v0, $v0, 0x80
    ctx->r2 = ctx->r2 | 0X80;
    // 0x80099824: sb          $v0, 0x6($v1)
    MEM_B(0X6, ctx->r3) = ctx->r2;
    // 0x80099828: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8009982C: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x80099830: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80099834: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
    // 0x80099838: swc1        $f2, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f2.u32l;
    // 0x8009983C: j           L_80099F30
    // 0x80099840: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_80099F30;
    // 0x80099840: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_80099844:
    // 0x80099844: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80099848: addiu       $a3, $sp, 0x60
    ctx->r7 = ADD32(ctx->r29, 0X60);
    // 0x8009984C: lui         $a2, 0x3ECC
    ctx->r6 = S32(0X3ECC << 16);
    // 0x80099850: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x80099854: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x80099858: addiu       $v0, $sp, 0x64
    ctx->r2 = ADD32(ctx->r29, 0X64);
    // 0x8009985C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80099860: jal         0x80053CA4
    // 0x80099864: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_8;
    // 0x80099864: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_8:
    // 0x80099868: lwc1        $f0, 0x9C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X9C);
    // 0x8009986C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099870: ldc1        $f2, -0x6778($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6778);
    // 0x80099874: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80099878: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009987C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099880: ldc1        $f4, -0x6770($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6770);
    // 0x80099884: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099888: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x8009988C: c.le.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d <= ctx->f4.d;
    // 0x80099890: nop

    // 0x80099894: bc1f        L_800998A8
    if (!c1cs) {
        // 0x80099898: swc1        $f0, 0x9C($s4)
        MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
            goto L_800998A8;
    }
    // 0x80099898: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
    // 0x8009989C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800998A0: lwc1        $f0, -0x6768($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6768);
    // 0x800998A4: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
L_800998A8:
    // 0x800998A8: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x800998AC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800998B0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800998B4: bgez        $v1, L_80099F30
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800998B8: sw          $v0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->r2;
            goto L_80099F30;
    }
    // 0x800998B8: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x800998BC: lwc1        $f0, 0x64($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X64);
    // 0x800998C0: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x800998C4: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800998C8: nop

    // 0x800998CC: bc1fl       L_800998D4
    if (!c1cs) {
        // 0x800998D0: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_800998D4;
    }
    goto skip_2;
    // 0x800998D0: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_2:
L_800998D4:
    // 0x800998D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800998D8: ldc1        $f2, -0x6760($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6760);
    // 0x800998DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800998E0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800998E4: nop

    // 0x800998E8: bc1f        L_80099F30
    if (!c1cs) {
        // 0x800998EC: nop
    
            goto L_80099F30;
    }
    // 0x800998EC: nop

    // 0x800998F0: jal         0x80013C20
    // 0x800998F4: nop

    func_80013C20(rdram, ctx);
        goto after_9;
    // 0x800998F4: nop

    after_9:
    // 0x800998F8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800998FC: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80099900: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80099904: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099908: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009990C: ldc1        $f2, -0x6758($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6758);
    // 0x80099910: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099914: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x80099918: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8009991C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80099920: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80099924: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099928: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009992C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80099930: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80099934: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80099938: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009993C: ldc1        $f2, -0x6750($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6750);
    // 0x80099940: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80099944: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x80099948: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009994C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80099950: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
    // 0x80099954: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099958: j           L_80099F30
    // 0x8009995C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
        goto L_80099F30;
    // 0x8009995C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_80099960:
    // 0x80099960: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80099964: addiu       $a3, $sp, 0x60
    ctx->r7 = ADD32(ctx->r29, 0X60);
    // 0x80099968: lui         $a2, 0x3E4C
    ctx->r6 = S32(0X3E4C << 16);
    // 0x8009996C: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x80099970: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x80099974: addiu       $v0, $sp, 0x64
    ctx->r2 = ADD32(ctx->r29, 0X64);
    // 0x80099978: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009997C: jal         0x80053CA4
    // 0x80099980: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_10;
    // 0x80099980: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_10:
    // 0x80099984: lwc1        $f2, 0x60($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X60);
    // 0x80099988: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009998C: lwc1        $f0, 0x94($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X94);
    // 0x80099990: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80099994: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80099998: nop

    // 0x8009999C: bc1f        L_800999AC
    if (!c1cs) {
        // 0x800999A0: sw          $v0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->r2;
            goto L_800999AC;
    }
    // 0x800999A0: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x800999A4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800999A8: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800999AC:
    // 0x800999AC: lwc1        $f0, 0x60($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X60);
    // 0x800999B0: j           L_80099F30
    // 0x800999B4: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
        goto L_80099F30;
    // 0x800999B4: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
L_800999B8:
    // 0x800999B8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800999BC: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800999C0: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800999C4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800999C8: lw          $v1, 0x1D74($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X1D74);
    // 0x800999CC: beq         $v1, $zero, L_80099A3C
    if (ctx->r3 == 0) {
        // 0x800999D0: addiu       $v0, $s4, 0x40
        ctx->r2 = ADD32(ctx->r20, 0X40);
            goto L_80099A3C;
    }
    // 0x800999D0: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x800999D4: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800999D8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800999DC: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x800999E0: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800999E4: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x800999E8: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x800999EC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800999F0: addiu       $v0, $v1, 0x40
    ctx->r2 = ADD32(ctx->r3, 0X40);
    // 0x800999F4: add.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x800999F8: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x800999FC: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x80099A00: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x80099A04: lwc1        $f6, 0x40($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X40);
    // 0x80099A08: addiu       $a3, $sp, 0x60
    ctx->r7 = ADD32(ctx->r29, 0X60);
    // 0x80099A0C: sub.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f6.fl;
    // 0x80099A10: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80099A14: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x80099A18: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x80099A1C: lwc1        $f6, 0x8($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80099A20: addiu       $v0, $sp, 0x64
    ctx->r2 = ADD32(ctx->r29, 0X64);
    // 0x80099A24: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x80099A28: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x80099A2C: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    // 0x80099A30: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x80099A34: jal         0x80053CA4
    // 0x80099A38: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_11;
    // 0x80099A38: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_11:
L_80099A3C:
    // 0x80099A3C: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x80099A40: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099A44: ldc1        $f0, -0x6748($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6748);
    // 0x80099A48: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80099A4C: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x80099A50: lwc1        $f0, 0x9C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X9C);
    // 0x80099A54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099A58: ldc1        $f2, -0x6740($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6740);
    // 0x80099A5C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80099A60: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80099A64: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099A68: ldc1        $f6, -0x6738($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X6738);
    // 0x80099A6C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099A70: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x80099A74: c.le.d      $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f2.d <= ctx->f6.d;
    // 0x80099A78: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
    // 0x80099A7C: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x80099A80: bc1f        L_80099A94
    if (!c1cs) {
        // 0x80099A84: swc1        $f4, 0x5C($s4)
        MEM_W(0X5C, ctx->r20) = ctx->f4.u32l;
            goto L_80099A94;
    }
    // 0x80099A84: swc1        $f4, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f4.u32l;
    // 0x80099A88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099A8C: lwc1        $f0, -0x6730($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6730);
    // 0x80099A90: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
L_80099A94:
    // 0x80099A94: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x80099A98: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80099A9C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80099AA0: bgtz        $v1, L_80099F30
    if (SIGNED(ctx->r3) > 0) {
        // 0x80099AA4: sw          $v0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->r2;
            goto L_80099F30;
    }
    // 0x80099AA4: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x80099AA8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80099AAC: sw          $zero, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = 0;
    // 0x80099AB0: j           L_80099F30
    // 0x80099AB4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_80099F30;
    // 0x80099AB4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_80099AB8:
    // 0x80099AB8: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x80099ABC: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x80099AC0: bne         $v0, $zero, L_80099AE8
    if (ctx->r2 != 0) {
        // 0x80099AC4: sw          $zero, 0x5C($s4)
        MEM_W(0X5C, ctx->r20) = 0;
            goto L_80099AE8;
    }
    // 0x80099AC4: sw          $zero, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = 0;
    // 0x80099AC8: jal         0x800A1014
    // 0x80099ACC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_12;
    // 0x80099ACC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_12:
    // 0x80099AD0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80099AD4: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x80099AD8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80099ADC: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    // 0x80099AE0: jal         0x8008BDA8
    // 0x80099AE4: addiu       $a3, $s4, 0x40
    ctx->r7 = ADD32(ctx->r20, 0X40);
    func_8008BDA8(rdram, ctx);
        goto after_13;
    // 0x80099AE4: addiu       $a3, $s4, 0x40
    ctx->r7 = ADD32(ctx->r20, 0X40);
    after_13:
L_80099AE8:
    // 0x80099AE8: lw          $v1, 0x98($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X98);
    // 0x80099AEC: addiu       $v0, $zero, 0x5C
    ctx->r2 = ADD32(0, 0X5C);
    // 0x80099AF0: bne         $v1, $v0, L_80099C48
    if (ctx->r3 != ctx->r2) {
        // 0x80099AF4: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_80099C48;
    }
    // 0x80099AF4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80099AF8: addiu       $s1, $sp, 0x20
    ctx->r17 = ADD32(ctx->r29, 0X20);
    // 0x80099AFC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80099B00: addiu       $a2, $sp, 0x40
    ctx->r6 = ADD32(ctx->r29, 0X40);
    // 0x80099B04: addiu       $a3, $sp, 0x50
    ctx->r7 = ADD32(ctx->r29, 0X50);
    // 0x80099B08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80099B0C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099B10: lwc1        $f0, -0x672C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X672C);
    // 0x80099B14: addiu       $v0, $v0, 0x5150
    ctx->r2 = ADD32(ctx->r2, 0X5150);
    // 0x80099B18: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80099B1C: sw          $zero, 0x4($s1)
    MEM_W(0X4, ctx->r17) = 0;
    // 0x80099B20: sw          $zero, 0x8($s1)
    MEM_W(0X8, ctx->r17) = 0;
    // 0x80099B24: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x80099B28: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x80099B2C: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x80099B30: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x80099B34: sw          $zero, 0x54($sp)
    MEM_W(0X54, ctx->r29) = 0;
    // 0x80099B38: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x80099B3C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80099B40: addiu       $v0, $zero, 0x2E
    ctx->r2 = ADD32(0, 0X2E);
    // 0x80099B44: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80099B48: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80099B4C: jal         0x800534B0
    // 0x80099B50: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_800534B0(rdram, ctx);
        goto after_14;
    // 0x80099B50: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_14:
    // 0x80099B54: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80099B58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099B5C: ldc1        $f2, -0x6728($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6728);
    // 0x80099B60: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80099B64: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80099B68: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x80099B6C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099B70: jal         0x800A1014
    // 0x80099B74: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x80099B74: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    after_15:
    // 0x80099B78: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80099B7C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099B80: lui         $a1, 0x3FCC
    ctx->r5 = S32(0X3FCC << 16);
    // 0x80099B84: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80099B88: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80099B8C: jal         0x80088B88
    // 0x80099B90: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_16;
    // 0x80099B90: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_16:
    // 0x80099B94: jal         0x800A1014
    // 0x80099B98: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_17;
    // 0x80099B98: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_17:
    // 0x80099B9C: jal         0x80013C20
    // 0x80099BA0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_18;
    // 0x80099BA0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_18:
    // 0x80099BA4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099BA8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099BAC: lui         $s2, 0xCCCC
    ctx->r18 = S32(0XCCCC << 16);
    // 0x80099BB0: ori         $s2, $s2, 0xCCCD
    ctx->r18 = ctx->r18 | 0XCCCD;
    // 0x80099BB4: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099BB8: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099BBC: lui         $a1, 0x3FA6
    ctx->r5 = S32(0X3FA6 << 16);
    // 0x80099BC0: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x80099BC4: addiu       $s3, $zero, 0x7
    ctx->r19 = ADD32(0, 0X7);
    // 0x80099BC8: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80099BCC: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099BD0: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x80099BD4: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x80099BD8: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80099BDC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80099BE0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099BE4: jal         0x80088B88
    // 0x80099BE8: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_19;
    // 0x80099BE8: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_19:
    // 0x80099BEC: jal         0x800A1014
    // 0x80099BF0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_20;
    // 0x80099BF0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_20:
    // 0x80099BF4: jal         0x80013C20
    // 0x80099BF8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_21;
    // 0x80099BF8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_21:
    // 0x80099BFC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099C00: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099C04: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099C08: lui         $a1, 0x3FD9
    ctx->r5 = S32(0X3FD9 << 16);
    // 0x80099C0C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80099C10: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099C14: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80099C18: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099C1C: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x80099C20: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x80099C24: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80099C28: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80099C2C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099C30: jal         0x80088B88
    // 0x80099C34: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_22;
    // 0x80099C34: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_22:
    // 0x80099C38: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80099C3C: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80099C40: jal         0x8005326C
    // 0x80099C44: addiu       $a2, $zero, 0x401
    ctx->r6 = ADD32(0, 0X401);
    func_8005326C(rdram, ctx);
        goto after_23;
    // 0x80099C44: addiu       $a2, $zero, 0x401
    ctx->r6 = ADD32(0, 0X401);
    after_23:
L_80099C48:
    // 0x80099C48: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x80099C4C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80099C50: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80099C54: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x80099C58: lw          $v1, 0x5158($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X5158);
    // 0x80099C5C: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80099C60: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80099C64: bne         $v0, $zero, L_80099F30
    if (ctx->r2 != 0) {
        // 0x80099C68: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_80099F30;
    }
    // 0x80099C68: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80099C6C: j           L_80099F30
    // 0x80099C70: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_80099F30;
    // 0x80099C70: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_80099C74:
    // 0x80099C74: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80099C78: addiu       $s1, $sp, 0x20
    ctx->r17 = ADD32(ctx->r29, 0X20);
    // 0x80099C7C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80099C80: addiu       $a2, $sp, 0x30
    ctx->r6 = ADD32(ctx->r29, 0X30);
    // 0x80099C84: addiu       $a3, $sp, 0x40
    ctx->r7 = ADD32(ctx->r29, 0X40);
    // 0x80099C88: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x80099C8C: lui         $s6, 0x8888
    ctx->r22 = S32(0X8888 << 16);
    // 0x80099C90: ori         $s6, $s6, 0x8889
    ctx->r22 = ctx->r22 | 0X8889;
    // 0x80099C94: lui         $v0, 0xCCCC
    ctx->r2 = S32(0XCCCC << 16);
    // 0x80099C98: ori         $v0, $v0, 0xCCCD
    ctx->r2 = ctx->r2 | 0XCCCD;
    // 0x80099C9C: addu        $s5, $v0, $zero
    ctx->r21 = ADD32(ctx->r2, 0);
    // 0x80099CA0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80099CA4: addiu       $v0, $v0, 0x5150
    ctx->r2 = ADD32(ctx->r2, 0X5150);
    // 0x80099CA8: addiu       $v1, $zero, 0x7
    ctx->r3 = ADD32(0, 0X7);
    // 0x80099CAC: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80099CB0: sw          $zero, 0x4($s1)
    MEM_W(0X4, ctx->r17) = 0;
    // 0x80099CB4: sw          $zero, 0x8($s1)
    MEM_W(0X8, ctx->r17) = 0;
    // 0x80099CB8: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x80099CBC: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x80099CC0: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x80099CC4: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x80099CC8: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x80099CCC: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x80099CD0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80099CD4: sw          $v1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r3;
    // 0x80099CD8: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80099CDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099CE0: lwc1        $f0, -0x6720($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6720);
    // 0x80099CE4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80099CE8: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80099CEC: jal         0x800534B0
    // 0x80099CF0: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_800534B0(rdram, ctx);
        goto after_24;
    // 0x80099CF0: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_24:
    // 0x80099CF4: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80099CF8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099CFC: lwc1        $f2, -0x671C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X671C);
    // 0x80099D00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80099D04: ldc1        $f24, -0x6718($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, -0X6718);
    // 0x80099D08: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80099D0C: mtc1        $zero, $f22
    ctx->f22.u32l = 0;
    // 0x80099D10: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x80099D14: jal         0x800A1014
    // 0x80099D18: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_25;
    // 0x80099D18: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    after_25:
    // 0x80099D1C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80099D20: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099D24: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80099D28: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x80099D2C: addiu       $s2, $zero, 0x17
    ctx->r18 = ADD32(0, 0X17);
    // 0x80099D30: jal         0x80088B88
    // 0x80099D34: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    func_80088B88(rdram, ctx);
        goto after_26;
    // 0x80099D34: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    after_26:
    // 0x80099D38: jal         0x800A1014
    // 0x80099D3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_27;
    // 0x80099D3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_27:
    // 0x80099D40: jal         0x80013C20
    // 0x80099D44: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_28;
    // 0x80099D44: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_28:
    // 0x80099D48: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099D4C: multu       $v0, $s5
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099D50: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099D54: lui         $a1, 0x4020
    ctx->r5 = S32(0X4020 << 16);
    // 0x80099D58: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099D5C: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80099D60: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099D64: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x80099D68: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x80099D6C: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80099D70: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80099D74: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099D78: jal         0x80088B88
    // 0x80099D7C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_29;
    // 0x80099D7C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_29:
    // 0x80099D80: jal         0x800A1014
    // 0x80099D84: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_30;
    // 0x80099D84: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_30:
    // 0x80099D88: jal         0x80013C20
    // 0x80099D8C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_31;
    // 0x80099D8C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_31:
    // 0x80099D90: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099D94: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099D98: multu       $v0, $s5
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099D9C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099DA0: lui         $a1, 0x4026
    ctx->r5 = S32(0X4026 << 16);
    // 0x80099DA4: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x80099DA8: addiu       $v1, $zero, 0x12
    ctx->r3 = ADD32(0, 0X12);
    // 0x80099DAC: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x80099DB0: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099DB4: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x80099DB8: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x80099DBC: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80099DC0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80099DC4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099DC8: jal         0x80088B88
    // 0x80099DCC: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_32;
    // 0x80099DCC: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_32:
    // 0x80099DD0: jal         0x800A1014
    // 0x80099DD4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_33;
    // 0x80099DD4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_33:
    // 0x80099DD8: jal         0x80013C20
    // 0x80099DDC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_34;
    // 0x80099DDC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_34:
    // 0x80099DE0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099DE4: multu       $v0, $s5
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099DE8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099DEC: lui         $a1, 0x400C
    ctx->r5 = S32(0X400C << 16);
    // 0x80099DF0: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80099DF4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80099DF8: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80099DFC: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099E00: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x80099E04: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x80099E08: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80099E0C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80099E10: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099E14: jal         0x80088B88
    // 0x80099E18: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_35;
    // 0x80099E18: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_35:
    // 0x80099E1C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80099E20: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80099E24: jal         0x8005326C
    // 0x80099E28: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_36;
    // 0x80099E28: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_36:
L_80099E2C:
    // 0x80099E2C: jal         0x80013C20
    // 0x80099E30: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    func_80013C20(rdram, ctx);
        goto after_37;
    // 0x80099E30: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    after_37:
    // 0x80099E34: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099E38: multu       $v0, $s6
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099E3C: lwc1        $f2, 0x54($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X54);
    // 0x80099E40: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099E44: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80099E48: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80099E4C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80099E50: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80099E54: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099E58: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099E5C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80099E60: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80099E64: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80099E68: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x80099E6C: jal         0x800A1014
    // 0x80099E70: swc1        $f2, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f2.u32l;
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x80099E70: swc1        $f2, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f2.u32l;
    after_38:
    // 0x80099E74: jal         0x80013C20
    // 0x80099E78: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_39;
    // 0x80099E78: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_39:
    // 0x80099E7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099E80: multu       $v0, $s5
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099E84: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099E88: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x80099E8C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80099E90: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80099E94: sll         $v1, $v1, 4
    ctx->r3 = S32(ctx->r3 << 4);
    // 0x80099E98: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099E9C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099EA0: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x80099EA4: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80099EA8: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x80099EAC: jal         0x80013C20
    // 0x80099EB0: nop

    func_80013C20(rdram, ctx);
        goto after_40;
    // 0x80099EB0: nop

    after_40:
    // 0x80099EB4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099EB8: multu       $v0, $s5
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80099EBC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80099EC0: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x80099EC4: mfc1        $a3, $f22
    ctx->r7 = (int32_t)ctx->f22.u32l;
    // 0x80099EC8: mfhi        $t0
    ctx->r8 = hi;
    // 0x80099ECC: srl         $a1, $t0, 2
    ctx->r5 = S32(U32(ctx->r8) >> 2);
    // 0x80099ED0: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x80099ED4: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x80099ED8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80099EDC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80099EE0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80099EE4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80099EE8: add.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = ctx->f0.d + ctx->f24.d;
    // 0x80099EEC: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80099EF0: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x80099EF4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80099EF8: jal         0x8006754C
    // 0x80099EFC: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    func_8006754C(rdram, ctx);
        goto after_41;
    // 0x80099EFC: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    after_41:
    // 0x80099F00: slti        $v0, $s3, 0x32
    ctx->r2 = SIGNED(ctx->r19) < 0X32 ? 1 : 0;
    // 0x80099F04: bne         $v0, $zero, L_80099E2C
    if (ctx->r2 != 0) {
        // 0x80099F08: nop
    
            goto L_80099E2C;
    }
    // 0x80099F08: nop

    // 0x80099F0C: beq         $s4, $zero, L_80099F44
    if (ctx->r20 == 0) {
        // 0x80099F10: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80099F44;
    }
    // 0x80099F10: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80099F14: lw          $v0, 0x88($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X88);
    // 0x80099F18: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80099F1C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80099F20: jalr        $v0
    // 0x80099F24: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_42;
    // 0x80099F24: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    after_42:
    // 0x80099F28: j           L_80099F44
    // 0x80099F2C: nop

        goto L_80099F44;
    // 0x80099F2C: nop

L_80099F30:
    // 0x80099F30: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x80099F34: jal         0x80052C28
    // 0x80099F38: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_43;
    // 0x80099F38: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_43:
    // 0x80099F3C: jal         0x800540F8
    // 0x80099F40: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_800540F8(rdram, ctx);
        goto after_44;
    // 0x80099F40: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_44:
L_80099F44:
    // 0x80099F44: lw          $ra, 0x84($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X84);
    // 0x80099F48: lw          $s6, 0x80($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X80);
    // 0x80099F4C: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x80099F50: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x80099F54: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x80099F58: lw          $s2, 0x70($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X70);
    // 0x80099F5C: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
    // 0x80099F60: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x80099F64: ldc1        $f24, 0x98($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X98);
    // 0x80099F68: ldc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X90);
    // 0x80099F6C: ldc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X88);
    // 0x80099F70: jr          $ra
    // 0x80099F74: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
    return;
    // 0x80099F74: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
;}
