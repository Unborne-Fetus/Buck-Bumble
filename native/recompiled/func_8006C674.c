#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006C674(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006C674: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006C678: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006C67C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8006C680: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006C684: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8006C688: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8006C68C: bne         $v1, $v0, L_8006C904
    if (ctx->r3 != ctx->r2) {
        // 0x8006C690: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_8006C904;
    }
    // 0x8006C690: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006C694: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x8006C698: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x8006C69C: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x8006C6A0: bne         $v0, $zero, L_8006C904
    if (ctx->r2 != 0) {
        // 0x8006C6A4: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_8006C904;
    }
    // 0x8006C6A4: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8006C6A8: lhu         $a1, 0xC($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0XC);
    // 0x8006C6AC: jal         0x8009F9EC
    // 0x8006C6B0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x8006C6B0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x8006C6B4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8006C6B8: beq         $s0, $zero, L_8006C904
    if (ctx->r16 == 0) {
        // 0x8006C6BC: nop
    
            goto L_8006C904;
    }
    // 0x8006C6BC: nop

    // 0x8006C6C0: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8006C6C4: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x8006C6C8: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8006C6CC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8006C6D0: bne         $v0, $zero, L_8006C904
    if (ctx->r2 != 0) {
        // 0x8006C6D4: sub.s       $f2, $f0, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_8006C904;
    }
    // 0x8006C6D4: sub.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8006C6D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C6DC: ldc1        $f0, 0x5C28($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5C28);
    // 0x8006C6E0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8006C6E4: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8006C6E8: nop

    // 0x8006C6EC: bc1f        L_8006C904
    if (!c1cs) {
        // 0x8006C6F0: nop
    
            goto L_8006C904;
    }
    // 0x8006C6F0: nop

    // 0x8006C6F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C6F8: ldc1        $f0, 0x5C30($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5C30);
    // 0x8006C6FC: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8006C700: nop

    // 0x8006C704: bc1f        L_8006C904
    if (!c1cs) {
        // 0x8006C708: nop
    
            goto L_8006C904;
    }
    // 0x8006C708: nop

    // 0x8006C70C: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006C710: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006C714: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006C718: nop

    // 0x8006C71C: bc1f        L_8006C744
    if (!c1cs) {
        // 0x8006C720: nop
    
            goto L_8006C744;
    }
    // 0x8006C720: nop

    // 0x8006C724: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C728: lwc1        $f0, 0x5C38($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C38);
    // 0x8006C72C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C730: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C734: ldc1        $f2, 0x5C40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C40);
    // 0x8006C738: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C73C: j           L_8006C760
    // 0x8006C740: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006C760;
    // 0x8006C740: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006C744:
    // 0x8006C744: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C748: lwc1        $f0, 0x5C48($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C48);
    // 0x8006C74C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C750: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C754: ldc1        $f2, 0x5C50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C50);
    // 0x8006C758: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C75C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006C760:
    // 0x8006C760: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006C764: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8006C768: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8006C76C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006C770: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006C774: nop

    // 0x8006C778: bc1f        L_8006C7A0
    if (!c1cs) {
        // 0x8006C77C: nop
    
            goto L_8006C7A0;
    }
    // 0x8006C77C: nop

    // 0x8006C780: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C784: lwc1        $f0, 0x5C58($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C58);
    // 0x8006C788: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C78C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C790: ldc1        $f2, 0x5C60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C60);
    // 0x8006C794: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C798: j           L_8006C7BC
    // 0x8006C79C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006C7BC;
    // 0x8006C79C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006C7A0:
    // 0x8006C7A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C7A4: lwc1        $f0, 0x5C68($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C68);
    // 0x8006C7A8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C7AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C7B0: ldc1        $f2, 0x5C70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C70);
    // 0x8006C7B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C7B8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006C7BC:
    // 0x8006C7BC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006C7C0: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8006C7C4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006C7C8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006C7CC: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006C7D0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006C7D4: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006C7D8: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8006C7DC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006C7E0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006C7E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006C7E8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006C7EC: lwc1        $f2, 0x40($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8006C7F0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006C7F4: lbu         $a1, 0x7($v0)
    ctx->r5 = MEM_BU(ctx->r2, 0X7);
    // 0x8006C7F8: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006C7FC: nop

    // 0x8006C800: bc1f        L_8006C828
    if (!c1cs) {
        // 0x8006C804: nop
    
            goto L_8006C828;
    }
    // 0x8006C804: nop

    // 0x8006C808: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C80C: lwc1        $f0, 0x5C78($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C78);
    // 0x8006C810: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C814: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C818: ldc1        $f2, 0x5C80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C80);
    // 0x8006C81C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C820: j           L_8006C844
    // 0x8006C824: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006C844;
    // 0x8006C824: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006C828:
    // 0x8006C828: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C82C: lwc1        $f0, 0x5C88($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C88);
    // 0x8006C830: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C834: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C838: ldc1        $f2, 0x5C90($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C90);
    // 0x8006C83C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C840: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006C844:
    // 0x8006C844: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006C848: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8006C84C: lwc1        $f2, 0x48($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X48);
    // 0x8006C850: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006C854: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006C858: nop

    // 0x8006C85C: bc1f        L_8006C884
    if (!c1cs) {
        // 0x8006C860: nop
    
            goto L_8006C884;
    }
    // 0x8006C860: nop

    // 0x8006C864: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C868: lwc1        $f0, 0x5C98($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5C98);
    // 0x8006C86C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C870: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C874: ldc1        $f2, 0x5CA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5CA0);
    // 0x8006C878: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C87C: j           L_8006C8A0
    // 0x8006C880: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006C8A0;
    // 0x8006C880: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006C884:
    // 0x8006C884: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C888: lwc1        $f0, 0x5CA8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5CA8);
    // 0x8006C88C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C890: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C894: ldc1        $f2, 0x5CB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5CB0);
    // 0x8006C898: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C89C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006C8A0:
    // 0x8006C8A0: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006C8A4: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8006C8A8: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006C8AC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006C8B0: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006C8B4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006C8B8: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006C8BC: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8006C8C0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006C8C4: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006C8C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006C8CC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006C8D0: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8006C8D4: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x8006C8D8: beq         $v0, $zero, L_8006C904
    if (ctx->r2 == 0) {
        // 0x8006C8DC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8006C904;
    }
    // 0x8006C8DC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006C8E0: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006C8E4: jal         0x8005326C
    // 0x8006C8E8: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    func_8005326C(rdram, ctx);
        goto after_1;
    // 0x8006C8E8: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    after_1:
    // 0x8006C8EC: jal         0x800A1014
    // 0x8006C8F0: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8006C8F0: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    after_2:
    // 0x8006C8F4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006C8F8: addiu       $a1, $s0, 0x40
    ctx->r5 = ADD32(ctx->r16, 0X40);
    // 0x8006C8FC: jal         0x8006C918
    // 0x8006C900: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    func_8006C918(rdram, ctx);
        goto after_3;
    // 0x8006C900: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    after_3:
L_8006C904:
    // 0x8006C904: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8006C908: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006C90C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006C910: jr          $ra
    // 0x8006C914: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8006C914: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
