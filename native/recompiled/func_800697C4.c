#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800697C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800697C4: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x800697C8: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x800697CC: trunc.w.s   $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    ctx->f6.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x800697D0: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x800697D4: trunc.w.s   $f6, $f14
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 14);
    ctx->f6.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x800697D8: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800697DC: addiu       $a1, $a0, 0x1
    ctx->r5 = ADD32(ctx->r4, 0X1);
    // 0x800697E0: slti        $v0, $a1, 0x21
    ctx->r2 = SIGNED(ctx->r5) < 0X21 ? 1 : 0;
    // 0x800697E4: beq         $v0, $zero, L_80069860
    if (ctx->r2 == 0) {
        // 0x800697E8: slti        $v0, $v1, 0x21
        ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
            goto L_80069860;
    }
    // 0x800697E8: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x800697EC: beq         $v0, $zero, L_80069860
    if (ctx->r2 == 0) {
        // 0x800697F0: slti        $v0, $a1, -0x20
        ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
            goto L_80069860;
    }
    // 0x800697F0: slti        $v0, $a1, -0x20
    ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
    // 0x800697F4: bne         $v0, $zero, L_80069864
    if (ctx->r2 != 0) {
        // 0x800697F8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069864;
    }
    // 0x800697F8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800697FC: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x80069800: bne         $v0, $zero, L_80069864
    if (ctx->r2 != 0) {
        // 0x80069804: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069864;
    }
    // 0x80069804: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069808: addiu       $a0, $a0, 0x21
    ctx->r4 = ADD32(ctx->r4, 0X21);
    // 0x8006980C: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80069810: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069814: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80069818: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006981C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80069820: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069824: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069828: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006982C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80069830: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069834: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069838: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_8006983C:
    // 0x8006983C: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80069840: beq         $v1, $zero, L_80069854
    if (ctx->r3 == 0) {
        // 0x80069844: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_80069854;
    }
    // 0x80069844: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069848: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006984C: beq         $v0, $v1, L_80069864
    if (ctx->r2 == ctx->r3) {
        // 0x80069850: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069864;
    }
    // 0x80069850: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069854:
    // 0x80069854: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80069858: bne         $v0, $zero, L_8006983C
    if (ctx->r2 != 0) {
        // 0x8006985C: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_8006983C;
    }
    // 0x8006985C: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069860:
    // 0x80069860: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069864:
    // 0x80069864: beq         $v0, $zero, L_80069918
    if (ctx->r2 == 0) {
        // 0x80069868: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069918;
    }
    // 0x80069868: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006986C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80069870: trunc.w.s   $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    ctx->f6.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069874: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x80069878: trunc.w.s   $f6, $f14
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 14);
    ctx->f6.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x8006987C: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x80069880: addu        $v1, $a1, $v0
    ctx->r3 = ADD32(ctx->r5, ctx->r2);
    // 0x80069884: slti        $v0, $a0, 0x21
    ctx->r2 = SIGNED(ctx->r4) < 0X21 ? 1 : 0;
    // 0x80069888: beq         $v0, $zero, L_80069904
    if (ctx->r2 == 0) {
        // 0x8006988C: slti        $v0, $v1, 0x21
        ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
            goto L_80069904;
    }
    // 0x8006988C: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x80069890: beq         $v0, $zero, L_80069904
    if (ctx->r2 == 0) {
        // 0x80069894: slti        $v0, $a0, -0x20
        ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
            goto L_80069904;
    }
    // 0x80069894: slti        $v0, $a0, -0x20
    ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
    // 0x80069898: bne         $v0, $zero, L_80069908
    if (ctx->r2 != 0) {
        // 0x8006989C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069908;
    }
    // 0x8006989C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800698A0: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x800698A4: bne         $v0, $zero, L_80069908
    if (ctx->r2 != 0) {
        // 0x800698A8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069908;
    }
    // 0x800698A8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800698AC: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x800698B0: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x800698B4: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x800698B8: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x800698BC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800698C0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800698C4: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x800698C8: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x800698CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800698D0: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800698D4: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800698D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800698DC: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_800698E0:
    // 0x800698E0: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x800698E4: beq         $v1, $zero, L_800698F8
    if (ctx->r3 == 0) {
        // 0x800698E8: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_800698F8;
    }
    // 0x800698E8: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800698EC: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x800698F0: beq         $v0, $v1, L_80069908
    if (ctx->r2 == ctx->r3) {
        // 0x800698F4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069908;
    }
    // 0x800698F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800698F8:
    // 0x800698F8: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x800698FC: bne         $v0, $zero, L_800698E0
    if (ctx->r2 != 0) {
        // 0x80069900: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_800698E0;
    }
    // 0x80069900: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069904:
    // 0x80069904: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069908:
    // 0x80069908: beq         $v0, $zero, L_80069A5C
    if (ctx->r2 == 0) {
        // 0x8006990C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069A5C;
    }
    // 0x8006990C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80069910: j           L_80069A64
    // 0x80069914: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
        goto L_80069A64;
    // 0x80069914: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
L_80069918:
    // 0x80069918: trunc.w.s   $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    ctx->f6.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x8006991C: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x80069920: trunc.w.s   $f6, $f14
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 14);
    ctx->f6.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069924: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80069928: addiu       $a1, $a0, -0x1
    ctx->r5 = ADD32(ctx->r4, -0X1);
    // 0x8006992C: slti        $v0, $a1, 0x21
    ctx->r2 = SIGNED(ctx->r5) < 0X21 ? 1 : 0;
    // 0x80069930: beq         $v0, $zero, L_800699AC
    if (ctx->r2 == 0) {
        // 0x80069934: slti        $v0, $v1, 0x21
        ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
            goto L_800699AC;
    }
    // 0x80069934: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x80069938: beq         $v0, $zero, L_800699AC
    if (ctx->r2 == 0) {
        // 0x8006993C: slti        $v0, $a1, -0x20
        ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
            goto L_800699AC;
    }
    // 0x8006993C: slti        $v0, $a1, -0x20
    ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
    // 0x80069940: bne         $v0, $zero, L_800699B0
    if (ctx->r2 != 0) {
        // 0x80069944: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800699B0;
    }
    // 0x80069944: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069948: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x8006994C: bne         $v0, $zero, L_800699B0
    if (ctx->r2 != 0) {
        // 0x80069950: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800699B0;
    }
    // 0x80069950: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069954: addiu       $a0, $a0, 0x1F
    ctx->r4 = ADD32(ctx->r4, 0X1F);
    // 0x80069958: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006995C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069960: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80069964: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80069968: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006996C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069970: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069974: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069978: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006997C: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069980: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069984: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_80069988:
    // 0x80069988: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x8006998C: beq         $v1, $zero, L_800699A0
    if (ctx->r3 == 0) {
        // 0x80069990: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_800699A0;
    }
    // 0x80069990: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069994: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80069998: beq         $v0, $v1, L_800699B0
    if (ctx->r2 == ctx->r3) {
        // 0x8006999C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800699B0;
    }
    // 0x8006999C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800699A0:
    // 0x800699A0: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x800699A4: bne         $v0, $zero, L_80069988
    if (ctx->r2 != 0) {
        // 0x800699A8: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_80069988;
    }
    // 0x800699A8: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_800699AC:
    // 0x800699AC: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800699B0:
    // 0x800699B0: beq         $v0, $zero, L_80069B64
    if (ctx->r2 == 0) {
        // 0x800699B4: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80069B64;
    }
    // 0x800699B4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800699B8: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800699BC: trunc.w.s   $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    ctx->f6.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x800699C0: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x800699C4: trunc.w.s   $f6, $f14
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 14);
    ctx->f6.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x800699C8: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800699CC: slti        $v0, $a0, 0x21
    ctx->r2 = SIGNED(ctx->r4) < 0X21 ? 1 : 0;
    // 0x800699D0: beq         $v0, $zero, L_80069A50
    if (ctx->r2 == 0) {
        // 0x800699D4: addiu       $v1, $a1, 0x1
        ctx->r3 = ADD32(ctx->r5, 0X1);
            goto L_80069A50;
    }
    // 0x800699D4: addiu       $v1, $a1, 0x1
    ctx->r3 = ADD32(ctx->r5, 0X1);
    // 0x800699D8: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x800699DC: beq         $v0, $zero, L_80069A50
    if (ctx->r2 == 0) {
        // 0x800699E0: slti        $v0, $a0, -0x20
        ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
            goto L_80069A50;
    }
    // 0x800699E0: slti        $v0, $a0, -0x20
    ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
    // 0x800699E4: bne         $v0, $zero, L_80069A54
    if (ctx->r2 != 0) {
        // 0x800699E8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069A54;
    }
    // 0x800699E8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800699EC: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x800699F0: bne         $v0, $zero, L_80069A54
    if (ctx->r2 != 0) {
        // 0x800699F4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069A54;
    }
    // 0x800699F4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800699F8: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x800699FC: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80069A00: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069A04: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80069A08: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80069A0C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80069A10: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069A14: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069A18: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069A1C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80069A20: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069A24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069A28: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_80069A2C:
    // 0x80069A2C: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80069A30: beq         $v1, $zero, L_80069A44
    if (ctx->r3 == 0) {
        // 0x80069A34: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_80069A44;
    }
    // 0x80069A34: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069A38: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80069A3C: beq         $v0, $v1, L_80069A54
    if (ctx->r2 == ctx->r3) {
        // 0x80069A40: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069A54;
    }
    // 0x80069A40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069A44:
    // 0x80069A44: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80069A48: bne         $v0, $zero, L_80069A2C
    if (ctx->r2 != 0) {
        // 0x80069A4C: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_80069A2C;
    }
    // 0x80069A4C: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069A50:
    // 0x80069A50: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069A54:
    // 0x80069A54: bne         $v0, $zero, L_80069A60
    if (ctx->r2 != 0) {
        // 0x80069A58: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069A60;
    }
    // 0x80069A58: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069A5C:
    // 0x80069A5C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80069A60:
    // 0x80069A60: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
L_80069A64:
    // 0x80069A64: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80069A68: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
    // 0x80069A6C: trunc.w.s   $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    ctx->f6.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069A70: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80069A74: sw          $zero, 0x4($sp)
    MEM_W(0X4, ctx->r29) = 0;
    // 0x80069A78: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80069A7C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80069A80: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069A84: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80069A88: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x80069A8C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x80069A90: trunc.w.s   $f6, $f14
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 14);
    ctx->f6.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069A94: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80069A98: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80069A9C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80069AA0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069AA4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80069AA8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80069AAC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80069AB0: swc1        $f4, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->f4.u32l;
    // 0x80069AB4: swc1        $f0, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->f0.u32l;
    // 0x80069AB8: lwc1        $f2, 0x0($t1)
    ctx->f2.u32l = MEM_W(ctx->r9, 0X0);
    // 0x80069ABC: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80069AC0: nop

    // 0x80069AC4: bc1fl       L_80069AD0
    if (!c1cs) {
        // 0x80069AC8: sub.s       $f0, $f2, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f4.fl;
            goto L_80069AD0;
    }
    goto skip_0;
    // 0x80069AC8: sub.s       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f4.fl;
    skip_0:
    // 0x80069ACC: sub.s       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f2.fl;
L_80069AD0:
    // 0x80069AD0: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80069AD4: blez        $v0, L_80069AF4
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80069AD8: nop
    
            goto L_80069AF4;
    }
    // 0x80069AD8: nop

    // 0x80069ADC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069AE0: lwc1        $f2, 0x5770($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5770);
    // 0x80069AE4: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069AE8: lwc1        $f0, 0x0($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X0);
    // 0x80069AEC: j           L_80069B08
    // 0x80069AF0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_80069B08;
    // 0x80069AF0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_80069AF4:
    // 0x80069AF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069AF8: lwc1        $f2, 0x5774($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5774);
    // 0x80069AFC: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069B00: lwc1        $f0, 0x0($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X0);
    // 0x80069B04: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069B08:
    // 0x80069B08: swc1        $f0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->f0.u32l;
    // 0x80069B0C: lwc1        $f0, 0x8($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X8);
    // 0x80069B10: lwc1        $f2, 0x8($t1)
    ctx->f2.u32l = MEM_W(ctx->r9, 0X8);
    // 0x80069B14: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80069B18: nop

    // 0x80069B1C: bc1fl       L_80069B28
    if (!c1cs) {
        // 0x80069B20: sub.s       $f0, $f2, $f0
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
            goto L_80069B28;
    }
    goto skip_1;
    // 0x80069B20: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    skip_1:
    // 0x80069B24: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069B28:
    // 0x80069B28: lw          $v0, 0x0($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X0);
    // 0x80069B2C: blez        $v0, L_80069B4C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80069B30: nop
    
            goto L_80069B4C;
    }
    // 0x80069B30: nop

    // 0x80069B34: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069B38: lwc1        $f2, 0x5778($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5778);
    // 0x80069B3C: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069B40: lwc1        $f0, 0x8($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X8);
    // 0x80069B44: j           L_80069B60
    // 0x80069B48: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_80069B60;
    // 0x80069B48: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_80069B4C:
    // 0x80069B4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069B50: lwc1        $f2, 0x577C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X577C);
    // 0x80069B54: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069B58: lwc1        $f0, 0x8($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X8);
    // 0x80069B5C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069B60:
    // 0x80069B60: swc1        $f0, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->f0.u32l;
L_80069B64:
    // 0x80069B64: jr          $ra
    // 0x80069B68: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x80069B68: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
