#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B52BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B52BC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B52C0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B52C4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800B52C8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B52CC: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B52D0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B52D4: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
    // 0x800B52D8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B52DC: jal         0x80019E80
    // 0x800B52E0: sw          $s1, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B52E0: sw          $s1, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r17;
    after_0:
    // 0x800B52E4: lw          $a0, 0x40($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X40);
    // 0x800B52E8: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800B52EC: beq         $a0, $zero, L_800B5454
    if (ctx->r4 == 0) {
        // 0x800B52F0: addu        $t1, $v1, $zero
        ctx->r9 = ADD32(ctx->r3, 0);
            goto L_800B5454;
    }
    // 0x800B52F0: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800B52F4: lw          $v0, 0x118($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X118);
    // 0x800B52F8: bne         $v0, $s1, L_800B5454
    if (ctx->r2 != ctx->r17) {
        // 0x800B52FC: nop
    
            goto L_800B5454;
    }
    // 0x800B52FC: nop

    // 0x800B5300: lw          $v0, 0x68($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X68);
    // 0x800B5304: lw          $v1, 0x6C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X6C);
    // 0x800B5308: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B530C: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B5310: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B5314: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B5318: sltu        $a0, $t1, $v1
    ctx->r4 = ctx->r9 < ctx->r3 ? 1 : 0;
    // 0x800B531C: subu        $v1, $t1, $v1
    ctx->r3 = SUB32(ctx->r9, ctx->r3);
    // 0x800B5320: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x800B5324: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B5328: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B532C: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B5330: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B5334: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B5338: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B533C: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B5340: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B5344: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B5348: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B534C: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B5350: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B5354: jal         0x8002D010
    // 0x800B5358: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800B5358: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800B535C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800B5360: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    // 0x800B5364: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B5368: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B536C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B5370: jal         0x8002DA80
    // 0x800B5374: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DA80(rdram, ctx);
        goto after_2;
    // 0x800B5374: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800B5378: blez        $v0, L_800B5390
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B537C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B5390;
    }
    // 0x800B537C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B5380: jal         0x8002DAD0
    // 0x800B5384: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DAD0(rdram, ctx);
        goto after_3;
    // 0x800B5384: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800B5388: j           L_800B53C4
    // 0x800B538C: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
        goto L_800B53C4;
    // 0x800B538C: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
L_800B5390:
    // 0x800B5390: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800B5394: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800B5398: and         $a0, $s0, $a0
    ctx->r4 = ctx->r16 & ctx->r4;
    // 0x800B539C: and         $a1, $s1, $a1
    ctx->r5 = ctx->r17 & ctx->r5;
    // 0x800B53A0: srl         $v1, $s1, 1
    ctx->r3 = S32(U32(ctx->r17) >> 1);
    // 0x800B53A4: sll         $a2, $s0, 31
    ctx->r6 = S32(ctx->r16 << 31);
    // 0x800B53A8: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800B53AC: srl         $v0, $s0, 1
    ctx->r2 = S32(U32(ctx->r16) >> 1);
    // 0x800B53B0: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B53B4: jal         0x8002DAD0
    // 0x800B53B8: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    func_8002DAD0(rdram, ctx);
        goto after_4;
    // 0x800B53B8: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    after_4:
    // 0x800B53BC: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
    // 0x800B53C0: add.s       $f6, $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f6.fl;
L_800B53C4:
    // 0x800B53C4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B53C8: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x800B53CC: addiu       $v1, $v1, -0x1A90
    ctx->r3 = ADD32(ctx->r3, -0X1A90);
    // 0x800B53D0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B53D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B53D8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800B53DC: lw          $v0, 0x28($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X28);
    // 0x800B53E0: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800B53E4: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800B53E8: bgez        $v0, L_800B53FC
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800B53EC: nop
    
            goto L_800B53FC;
    }
    // 0x800B53EC: nop

    // 0x800B53F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B53F4: ldc1        $f0, -0x5840($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5840);
    // 0x800B53F8: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_800B53FC:
    // 0x800B53FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5400: lwc1        $f2, -0x5838($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5838);
    // 0x800B5404: cvt.s.d     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f0.fl = CVT_S_D(ctx->f4.d);
    // 0x800B5408: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B540C: c.lt.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl < ctx->f6.fl;
    // 0x800B5410: nop

    // 0x800B5414: bc1f        L_800B5454
    if (!c1cs) {
        // 0x800B5418: addiu       $a0, $zero, -0x2
        ctx->r4 = ADD32(0, -0X2);
            goto L_800B5454;
    }
    // 0x800B5418: addiu       $a0, $zero, -0x2
    ctx->r4 = ADD32(0, -0X2);
    // 0x800B541C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5420: sw          $zero, 0x118($v0)
    MEM_W(0X118, ctx->r2) = 0;
    // 0x800B5424: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5428: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800B542C: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800B5430: sw          $v1, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r3;
    // 0x800B5434: jal         0x80092B0C
    // 0x800B5438: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    func_80092B0C(rdram, ctx);
        goto after_5;
    // 0x800B5438: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    after_5:
    // 0x800B543C: lw          $v0, 0x74($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X74);
    // 0x800B5440: bne         $v0, $zero, L_800B5454
    if (ctx->r2 != 0) {
        // 0x800B5444: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B5454;
    }
    // 0x800B5444: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B5448: sw          $v0, 0x74($s2)
    MEM_W(0X74, ctx->r18) = ctx->r2;
    // 0x800B544C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x800B5450: sw          $v0, 0x78($s2)
    MEM_W(0X78, ctx->r18) = ctx->r2;
L_800B5454:
    // 0x800B5454: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B5458: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B545C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B5460: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B5464: jr          $ra
    // 0x800B5468: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B5468: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
