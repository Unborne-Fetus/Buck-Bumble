#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004C5D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004C5D0: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C5D4: bne         $a2, $zero, L_8004C5E0
    if (ctx->r6 != 0) {
        // 0x8004C5D8: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004C5E0;
    }
    // 0x8004C5D8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C5DC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8004C5E0:
    // 0x8004C5E0: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x8004C5E4: div         $zero, $v0, $a2
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r6))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r6)));
    // 0x8004C5E8: bne         $a2, $zero, L_8004C5F4
    if (ctx->r6 != 0) {
        // 0x8004C5EC: nop
    
            goto L_8004C5F4;
    }
    // 0x8004C5EC: nop

    // 0x8004C5F0: break       7
    do_break(2147796464);
L_8004C5F4:
    // 0x8004C5F4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8004C5F8: bne         $a2, $at, L_8004C60C
    if (ctx->r6 != ctx->r1) {
        // 0x8004C5FC: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8004C60C;
    }
    // 0x8004C5FC: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8004C600: bne         $v0, $at, L_8004C60C
    if (ctx->r2 != ctx->r1) {
        // 0x8004C604: nop
    
            goto L_8004C60C;
    }
    // 0x8004C604: nop

    // 0x8004C608: break       6
    do_break(2147796488);
L_8004C60C:
    // 0x8004C60C: mflo        $v0
    ctx->r2 = lo;
    // 0x8004C610: sb          $a2, 0xDC($a0)
    MEM_B(0XDC, ctx->r4) = ctx->r6;
    // 0x8004C614: sw          $v0, 0xA4($a0)
    MEM_W(0XA4, ctx->r4) = ctx->r2;
    // 0x8004C618: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C61C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C620: sb          $v0, 0xDD($a0)
    MEM_B(0XDD, ctx->r4) = ctx->r2;
    // 0x8004C624: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C628: bne         $a2, $zero, L_8004C634
    if (ctx->r6 != 0) {
        // 0x8004C62C: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004C634;
    }
    // 0x8004C62C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C630: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8004C634:
    // 0x8004C634: mtc1        $a2, $f2
    ctx->f2.u32l = ctx->r6;
    // 0x8004C638: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004C63C: sb          $a2, 0xE3($a0)
    MEM_B(0XE3, ctx->r4) = ctx->r6;
    // 0x8004C640: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C644: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C648: ldc1        $f4, 0x3970($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X3970);
    // 0x8004C64C: lbu         $v1, 0xDD($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0XDD);
    // 0x8004C650: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8004C654: sb          $v0, 0xDE($a0)
    MEM_B(0XDE, ctx->r4) = ctx->r2;
    // 0x8004C658: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x8004C65C: div.d       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = DIV_D(ctx->f4.d, ctx->f2.d);
    // 0x8004C660: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004C664: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004C668: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004C66C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004C670: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8004C674: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C678: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8004C67C: swc1        $f2, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->f2.u32l;
    // 0x8004C680: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C684: bne         $a2, $zero, L_8004C690
    if (ctx->r6 != 0) {
        // 0x8004C688: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004C690;
    }
    // 0x8004C688: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C68C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8004C690:
    // 0x8004C690: mtc1        $a2, $f2
    ctx->f2.u32l = ctx->r6;
    // 0x8004C694: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004C698: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8004C69C: sb          $a2, 0xE4($a0)
    MEM_B(0XE4, ctx->r4) = ctx->r6;
    // 0x8004C6A0: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C6A4: lbu         $v1, 0xDE($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0XDE);
    // 0x8004C6A8: div.d       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = DIV_D(ctx->f4.d, ctx->f2.d);
    // 0x8004C6AC: sb          $v0, 0xDF($a0)
    MEM_B(0XDF, ctx->r4) = ctx->r2;
    // 0x8004C6B0: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x8004C6B4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004C6B8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004C6BC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004C6C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004C6C4: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8004C6C8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C6CC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8004C6D0: swc1        $f2, 0x6C($a0)
    MEM_W(0X6C, ctx->r4) = ctx->f2.u32l;
    // 0x8004C6D4: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x8004C6D8: bne         $a2, $zero, L_8004C6E4
    if (ctx->r6 != 0) {
        // 0x8004C6DC: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004C6E4;
    }
    // 0x8004C6DC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004C6E0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8004C6E4:
    // 0x8004C6E4: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x8004C6E8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004C6EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004C6F0: div.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f4.d, ctx->f0.d);
    // 0x8004C6F4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8004C6F8: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x8004C6FC: sb          $a2, 0xE5($a0)
    MEM_B(0XE5, ctx->r4) = ctx->r6;
    // 0x8004C700: jr          $ra
    // 0x8004C704: swc1        $f0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f0.u32l;
    return;
    // 0x8004C704: swc1        $f0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f0.u32l;
;}
