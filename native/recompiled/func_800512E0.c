#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800512E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800512E0: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800512E4: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800512E8: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x800512EC: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x800512F0: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x800512F4: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x800512F8: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800512FC: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80051300: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80051304: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80051308: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8005130C: addu        $s7, $a1, $zero
    ctx->r23 = ADD32(ctx->r5, 0);
    // 0x80051310: addu        $s4, $a2, $zero
    ctx->r20 = ADD32(ctx->r6, 0);
    // 0x80051314: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051318: sw          $zero, -0x38A0($v0)
    MEM_W(-0X38A0, ctx->r2) = 0;
    // 0x8005131C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051320: sb          $zero, 0x2950($v0)
    MEM_B(0X2950, ctx->r2) = 0;
    // 0x80051324: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80051328: addiu       $v0, $v0, 0x1C68
    ctx->r2 = ADD32(ctx->r2, 0X1C68);
    // 0x8005132C: sw          $v0, 0x10($s3)
    MEM_W(0X10, ctx->r19) = ctx->r2;
    // 0x80051330: lw          $v0, 0x0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X0);
    // 0x80051334: sw          $v0, 0x18($s3)
    MEM_W(0X18, ctx->r19) = ctx->r2;
    // 0x80051338: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x8005133C: addiu       $v0, $zero, 0x370
    ctx->r2 = ADD32(0, 0X370);
    // 0x80051340: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80051344: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80051348: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8005134C: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x80051350: jal         0x80019F20
    // 0x80051354: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_0;
    // 0x80051354: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_0:
    // 0x80051358: sw          $v0, 0x295C($s0)
    MEM_W(0X295C, ctx->r16) = ctx->r2;
    // 0x8005135C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x80051360: addiu       $v0, $zero, 0x840
    ctx->r2 = ADD32(0, 0X840);
    // 0x80051364: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80051368: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8005136C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80051370: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x80051374: jal         0x80019F20
    // 0x80051378: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_1;
    // 0x80051378: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_1:
    // 0x8005137C: sw          $v0, 0x2970($s0)
    MEM_W(0X2970, ctx->r16) = ctx->r2;
    // 0x80051380: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x80051384: addiu       $v0, $zero, 0x160
    ctx->r2 = ADD32(0, 0X160);
    // 0x80051388: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8005138C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80051390: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80051394: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x80051398: jal         0x80019F20
    // 0x8005139C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_2;
    // 0x8005139C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_2:
    // 0x800513A0: sw          $v0, 0x2974($s0)
    MEM_W(0X2974, ctx->r16) = ctx->r2;
    // 0x800513A4: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x800513A8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800513AC: lw          $v0, 0x4($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X4);
    // 0x800513B0: bgezl       $v0, L_800513C8
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800513B4: cvt.s.d     $f4, $f2
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f4.fl = CVT_S_D(ctx->f2.d);
            goto L_800513C8;
    }
    goto skip_0;
    // 0x800513B4: cvt.s.d     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f4.fl = CVT_S_D(ctx->f2.d);
    skip_0:
    // 0x800513B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800513BC: ldc1        $f0, 0x3B10($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3B10);
    // 0x800513C0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800513C4: cvt.s.d     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f4.fl = CVT_S_D(ctx->f2.d);
L_800513C8:
    // 0x800513C8: lwc1        $f0, 0x18($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X18);
    // 0x800513CC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800513D0: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800513D4: lwc1        $f2, 0xC($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0XC);
    // 0x800513D8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800513DC: lw          $v0, 0xC($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XC);
    // 0x800513E0: bgezl       $v0, L_800513F8
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800513E4: cvt.s.d     $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
            goto L_800513F8;
    }
    goto skip_1;
    // 0x800513E4: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    skip_1:
    // 0x800513E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800513EC: ldc1        $f0, 0x3B18($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3B18);
    // 0x800513F0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800513F4: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
L_800513F8:
    // 0x800513F8: div.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800513FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051400: trunc.w.s   $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x80051404: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80051408: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8005140C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80051410: bgez        $v1, L_80051424
    if (SIGNED(ctx->r3) >= 0) {
        // 0x80051414: sw          $v1, 0x2964($v0)
        MEM_W(0X2964, ctx->r2) = ctx->r3;
            goto L_80051424;
    }
    // 0x80051414: sw          $v1, 0x2964($v0)
    MEM_W(0X2964, ctx->r2) = ctx->r3;
    // 0x80051418: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005141C: ldc1        $f0, 0x3B20($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3B20);
    // 0x80051420: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_80051424:
    // 0x80051424: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x80051428: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8005142C: nop

    // 0x80051430: bc1f        L_80051444
    if (!c1cs) {
        // 0x80051434: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_80051444;
    }
    // 0x80051434: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80051438: lw          $v0, 0x2964($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X2964);
    // 0x8005143C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80051440: sw          $v0, 0x2964($v1)
    MEM_W(0X2964, ctx->r3) = ctx->r2;
L_80051444:
    // 0x80051444: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051448: lw          $v1, 0x2964($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X2964);
    // 0x8005144C: lui         $v0, 0xB216
    ctx->r2 = S32(0XB216 << 16);
    // 0x80051450: ori         $v0, $v0, 0x42C9
    ctx->r2 = ctx->r2 | 0X42C9;
    // 0x80051454: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80051458: mfhi        $t0
    ctx->r8 = hi;
    // 0x8005145C: srl         $v1, $t0, 7
    ctx->r3 = S32(U32(ctx->r8) >> 7);
    // 0x80051460: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80051464: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80051468: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005146C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80051470: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80051474: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80051478: sw          $v0, 0x2964($a0)
    MEM_W(0X2964, ctx->r4) = ctx->r2;
    // 0x8005147C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051480: addiu       $v1, $v0, -0xB8
    ctx->r3 = ADD32(ctx->r2, -0XB8);
    // 0x80051484: sw          $v1, 0x2960($a0)
    MEM_W(0X2960, ctx->r4) = ctx->r3;
    // 0x80051488: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8005148C: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80051490: sw          $v0, 0x2968($v1)
    MEM_W(0X2968, ctx->r3) = ctx->r2;
    // 0x80051494: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051498: addiu       $a0, $a0, 0x2BE0
    ctx->r4 = ADD32(ctx->r4, 0X2BE0);
    // 0x8005149C: jal         0x80013C50
    // 0x800514A0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_80013C50(rdram, ctx);
        goto after_3;
    // 0x800514A0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_3:
    // 0x800514A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800514A8: lw          $v0, 0x295C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X295C);
    // 0x800514AC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800514B0: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800514B4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800514B8: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800514BC: addiu       $s5, $zero, 0x1000
    ctx->r21 = ADD32(0, 0X1000);
    // 0x800514C0: sll         $s0, $s1, 2
    ctx->r16 = S32(ctx->r17 << 2);
L_800514C4:
    // 0x800514C4: addu        $s0, $s0, $s1
    ctx->r16 = ADD32(ctx->r16, ctx->r17);
    // 0x800514C8: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x800514CC: addiu       $a0, $s0, 0x14
    ctx->r4 = ADD32(ctx->r16, 0X14);
    // 0x800514D0: lw          $a1, 0x295C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X295C);
    // 0x800514D4: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x800514D8: jal         0x80028C30
    // 0x800514DC: addu        $a1, $s0, $a1
    ctx->r5 = ADD32(ctx->r16, ctx->r5);
    func_80028C30(rdram, ctx);
        goto after_4;
    // 0x800514DC: addu        $a1, $s0, $a1
    ctx->r5 = ADD32(ctx->r16, ctx->r5);
    after_4:
    // 0x800514E0: sw          $s5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r21;
    // 0x800514E4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800514E8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800514EC: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x800514F0: jal         0x80019F20
    // 0x800514F4: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_5;
    // 0x800514F4: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_5:
    // 0x800514F8: lw          $v1, 0x295C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X295C);
    // 0x800514FC: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x80051500: sw          $v0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r2;
    // 0x80051504: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x80051508: sltiu       $v0, $s1, 0x2B
    ctx->r2 = ctx->r17 < 0X2B ? 1 : 0;
    // 0x8005150C: bne         $v0, $zero, L_800514C4
    if (ctx->r2 != 0) {
        // 0x80051510: sll         $s0, $s1, 2
        ctx->r16 = S32(ctx->r17 << 2);
            goto L_800514C4;
    }
    // 0x80051510: sll         $s0, $s1, 2
    ctx->r16 = S32(ctx->r17 << 2);
    // 0x80051514: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x80051518: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8005151C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80051520: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80051524: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x80051528: jal         0x80019F20
    // 0x8005152C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_6;
    // 0x8005152C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_6:
    // 0x80051530: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80051534: lw          $a0, 0x295C($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X295C);
    // 0x80051538: sll         $v1, $s1, 2
    ctx->r3 = S32(ctx->r17 << 2);
    // 0x8005153C: addu        $v1, $v1, $s1
    ctx->r3 = ADD32(ctx->r3, ctx->r17);
    // 0x80051540: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80051544: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80051548: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x8005154C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80051550: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051554: addiu       $s0, $v0, 0x2998
    ctx->r16 = ADD32(ctx->r2, 0X2998);
L_80051558:
    // 0x80051558: lw          $v0, 0x8($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8);
    // 0x8005155C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80051560: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80051564: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80051568: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8005156C: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x80051570: jal         0x80019F20
    // 0x80051574: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_7;
    // 0x80051574: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_7:
    // 0x80051578: sll         $v1, $s1, 2
    ctx->r3 = S32(ctx->r17 << 2);
    // 0x8005157C: addu        $v1, $v1, $s0
    ctx->r3 = ADD32(ctx->r3, ctx->r16);
    // 0x80051580: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80051584: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x80051588: sltiu       $v0, $s1, 0x2
    ctx->r2 = ctx->r17 < 0X2 ? 1 : 0;
    // 0x8005158C: bne         $v0, $zero, L_80051558
    if (ctx->r2 != 0) {
        // 0x80051590: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80051558;
    }
    // 0x80051590: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051594: lw          $v1, 0x8($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8);
    // 0x80051598: sw          $v1, 0x296C($v0)
    MEM_W(0X296C, ctx->r2) = ctx->r3;
    // 0x8005159C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800515A0: addiu       $s6, $zero, 0x90
    ctx->r22 = ADD32(0, 0X90);
    // 0x800515A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800515A8: addiu       $s5, $v0, 0x2998
    ctx->r21 = ADD32(ctx->r2, 0X2998);
    // 0x800515AC: addiu       $s4, $zero, 0x2
    ctx->r20 = ADD32(0, 0X2);
    // 0x800515B0: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800515B4: sw          $s6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r22;
L_800515B8:
    // 0x800515B8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800515BC: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800515C0: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x800515C4: jal         0x80019F20
    // 0x800515C8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_8;
    // 0x800515C8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_8:
    // 0x800515CC: sll         $s0, $s1, 2
    ctx->r16 = S32(ctx->r17 << 2);
    // 0x800515D0: addu        $s0, $s0, $s5
    ctx->r16 = ADD32(ctx->r16, ctx->r21);
    // 0x800515D4: sw          $v0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r2;
    // 0x800515D8: sh          $s4, 0x70($v0)
    MEM_H(0X70, ctx->r2) = ctx->r20;
    // 0x800515DC: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800515E0: sw          $v0, 0x74($v0)
    MEM_W(0X74, ctx->r2) = ctx->r2;
    // 0x800515E4: lw          $v0, 0x2968($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X2968);
    // 0x800515E8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800515EC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800515F0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800515F4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800515F8: lw          $a2, 0x14($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X14);
    // 0x800515FC: jal         0x80019F20
    // 0x80051600: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_9;
    // 0x80051600: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_9:
    // 0x80051604: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80051608: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8005160C: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x80051610: sltiu       $v0, $s1, 0x3
    ctx->r2 = ctx->r17 < 0X3 ? 1 : 0;
    // 0x80051614: bnel        $v0, $zero, L_800515B8
    if (ctx->r2 != 0) {
        // 0x80051618: sw          $s6, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r22;
            goto L_800515B8;
    }
    goto skip_2;
    // 0x80051618: sw          $s6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r22;
    skip_2:
    // 0x8005161C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051620: addiu       $a0, $a0, 0x2BA0
    ctx->r4 = ADD32(ctx->r4, 0X2BA0);
    // 0x80051624: addiu       $a1, $a0, 0x18
    ctx->r5 = ADD32(ctx->r4, 0X18);
    // 0x80051628: jal         0x80017920
    // 0x8005162C: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_10;
    // 0x8005162C: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    after_10:
    // 0x80051630: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051634: addiu       $a0, $a0, 0x2B60
    ctx->r4 = ADD32(ctx->r4, 0X2B60);
    // 0x80051638: addiu       $a1, $a0, 0x18
    ctx->r5 = ADD32(ctx->r4, 0X18);
    // 0x8005163C: jal         0x80017920
    // 0x80051640: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_11;
    // 0x80051640: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    after_11:
    // 0x80051644: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051648: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005164C: addiu       $a0, $a0, 0x2980
    ctx->r4 = ADD32(ctx->r4, 0X2980);
    // 0x80051650: lw          $a1, 0x2974($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X2974);
    // 0x80051654: jal         0x80017920
    // 0x80051658: addiu       $a2, $zero, 0x58
    ctx->r6 = ADD32(0, 0X58);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_12;
    // 0x80051658: addiu       $a2, $zero, 0x58
    ctx->r6 = ADD32(0, 0X58);
    after_12:
    // 0x8005165C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051660: addiu       $v0, $v0, 0x2950
    ctx->r2 = ADD32(ctx->r2, 0X2950);
    // 0x80051664: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80051668: sw          $s7, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r23;
    // 0x8005166C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051670: addiu       $a0, $a0, 0x29B0
    ctx->r4 = ADD32(ctx->r4, 0X29B0);
    // 0x80051674: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80051678: lui         $a2, 0x8005
    ctx->r6 = S32(0X8005 << 16);
    // 0x8005167C: addiu       $a2, $a2, 0x1740
    ctx->r6 = ADD32(ctx->r6, 0X1740);
    // 0x80051680: jal         0x80017950
    // 0x80051684: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    osCreateThread_recomp(rdram, ctx);
        goto after_13;
    // 0x80051684: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_13:
    // 0x80051688: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005168C: sw          $zero, -0x38B0($v0)
    MEM_W(-0X38B0, ctx->r2) = 0;
    // 0x80051690: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051694: addiu       $v0, $v0, 0x2BE0
    ctx->r2 = ADD32(ctx->r2, 0X2BE0);
    // 0x80051698: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8005169C: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x800516A0: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x800516A4: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x800516A8: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x800516AC: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800516B0: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800516B4: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800516B8: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800516BC: jr          $ra
    // 0x800516C0: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800516C0: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
