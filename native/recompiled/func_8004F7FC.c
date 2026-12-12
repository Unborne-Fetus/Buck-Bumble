#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004F7FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004F7FC: bne         $a2, $zero, L_8004F808
    if (ctx->r6 != 0) {
        // 0x8004F800: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8004F808;
    }
    // 0x8004F800: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8004F804: lw          $a2, 0x64($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X64);
L_8004F808:
    // 0x8004F808: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8004F80C: sllv        $v0, $a0, $v1
    ctx->r2 = S32(ctx->r4 << (ctx->r3 & 31));
L_8004F810:
    // 0x8004F810: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x8004F814: bne         $v0, $zero, L_8004F830
    if (ctx->r2 != 0) {
        // 0x8004F818: addu        $v0, $v1, $zero
        ctx->r2 = ADD32(ctx->r3, 0);
            goto L_8004F830;
    }
    // 0x8004F818: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8004F81C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004F820: slti        $v0, $v1, 0x20
    ctx->r2 = SIGNED(ctx->r3) < 0X20 ? 1 : 0;
    // 0x8004F824: bne         $v0, $zero, L_8004F810
    if (ctx->r2 != 0) {
        // 0x8004F828: sllv        $v0, $a0, $v1
        ctx->r2 = S32(ctx->r4 << (ctx->r3 & 31));
            goto L_8004F810;
    }
    // 0x8004F828: sllv        $v0, $a0, $v1
    ctx->r2 = S32(ctx->r4 << (ctx->r3 & 31));
    // 0x8004F82C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8004F830:
    // 0x8004F830: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004F834: addiu       $v1, $v1, 0x8B0
    ctx->r3 = ADD32(ctx->r3, 0X8B0);
    // 0x8004F838: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8004F83C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004F840: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004F844: sw          $v0, 0x74($a1)
    MEM_W(0X74, ctx->r5) = ctx->r2;
    // 0x8004F848: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x8004F84C: beq         $a2, $v0, L_8004FADC
    if (ctx->r6 == ctx->r2) {
        // 0x8004F850: sltiu       $v0, $a2, 0x2001
        ctx->r2 = ctx->r6 < 0X2001 ? 1 : 0;
            goto L_8004FADC;
    }
    // 0x8004F850: sltiu       $v0, $a2, 0x2001
    ctx->r2 = ctx->r6 < 0X2001 ? 1 : 0;
    // 0x8004F854: beq         $v0, $zero, L_8004F930
    if (ctx->r2 == 0) {
        // 0x8004F858: addiu       $v0, $zero, 0x40
        ctx->r2 = ADD32(0, 0X40);
            goto L_8004F930;
    }
    // 0x8004F858: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x8004F85C: beq         $a2, $v0, L_8004FB54
    if (ctx->r6 == ctx->r2) {
        // 0x8004F860: sltiu       $v0, $a2, 0x41
        ctx->r2 = ctx->r6 < 0X41 ? 1 : 0;
            goto L_8004FB54;
    }
    // 0x8004F860: sltiu       $v0, $a2, 0x41
    ctx->r2 = ctx->r6 < 0X41 ? 1 : 0;
    // 0x8004F864: beq         $v0, $zero, L_8004F8CC
    if (ctx->r2 == 0) {
        // 0x8004F868: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8004F8CC;
    }
    // 0x8004F868: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8004F86C: beq         $a2, $v0, L_8004FA94
    if (ctx->r6 == ctx->r2) {
        // 0x8004F870: sltiu       $v0, $a2, 0x5
        ctx->r2 = ctx->r6 < 0X5 ? 1 : 0;
            goto L_8004FA94;
    }
    // 0x8004F870: sltiu       $v0, $a2, 0x5
    ctx->r2 = ctx->r6 < 0X5 ? 1 : 0;
    // 0x8004F874: beq         $v0, $zero, L_8004F894
    if (ctx->r2 == 0) {
        // 0x8004F878: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004F894;
    }
    // 0x8004F878: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004F87C: beq         $a2, $v0, L_8004FA24
    if (ctx->r6 == ctx->r2) {
        // 0x8004F880: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8004FA24;
    }
    // 0x8004F880: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8004F884: beq         $a2, $v0, L_8004FA88
    if (ctx->r6 == ctx->r2) {
        // 0x8004F888: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FA88;
    }
    // 0x8004F888: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F88C: j           L_8004FBF4
    // 0x8004F890: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F890: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F894:
    // 0x8004F894: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x8004F898: beq         $a2, $v0, L_8004FB38
    if (ctx->r6 == ctx->r2) {
        // 0x8004F89C: sltiu       $v0, $a2, 0x11
        ctx->r2 = ctx->r6 < 0X11 ? 1 : 0;
            goto L_8004FB38;
    }
    // 0x8004F89C: sltiu       $v0, $a2, 0x11
    ctx->r2 = ctx->r6 < 0X11 ? 1 : 0;
    // 0x8004F8A0: beq         $v0, $zero, L_8004F8B8
    if (ctx->r2 == 0) {
        // 0x8004F8A4: addiu       $v0, $zero, 0x8
        ctx->r2 = ADD32(0, 0X8);
            goto L_8004F8B8;
    }
    // 0x8004F8A4: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8004F8A8: beq         $a2, $v0, L_8004FAF8
    if (ctx->r6 == ctx->r2) {
        // 0x8004F8AC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FAF8;
    }
    // 0x8004F8AC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F8B0: j           L_8004FBF4
    // 0x8004F8B4: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F8B4: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F8B8:
    // 0x8004F8B8: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x8004F8BC: beq         $a2, $v0, L_8004FB48
    if (ctx->r6 == ctx->r2) {
        // 0x8004F8C0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FB48;
    }
    // 0x8004F8C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F8C4: j           L_8004FBF4
    // 0x8004F8C8: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F8C8: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F8CC:
    // 0x8004F8CC: addiu       $v0, $zero, 0x200
    ctx->r2 = ADD32(0, 0X200);
    // 0x8004F8D0: beq         $a2, $v0, L_8004FBD8
    if (ctx->r6 == ctx->r2) {
        // 0x8004F8D4: sltiu       $v0, $a2, 0x201
        ctx->r2 = ctx->r6 < 0X201 ? 1 : 0;
            goto L_8004FBD8;
    }
    // 0x8004F8D4: sltiu       $v0, $a2, 0x201
    ctx->r2 = ctx->r6 < 0X201 ? 1 : 0;
    // 0x8004F8D8: beq         $v0, $zero, L_8004F8F8
    if (ctx->r2 == 0) {
        // 0x8004F8DC: addiu       $v0, $zero, 0x80
        ctx->r2 = ADD32(0, 0X80);
            goto L_8004F8F8;
    }
    // 0x8004F8DC: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x8004F8E0: beq         $a2, $v0, L_8004FB64
    if (ctx->r6 == ctx->r2) {
        // 0x8004F8E4: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_8004FB64;
    }
    // 0x8004F8E4: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8004F8E8: beq         $a2, $v0, L_8004FB74
    if (ctx->r6 == ctx->r2) {
        // 0x8004F8EC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FB74;
    }
    // 0x8004F8EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F8F0: j           L_8004FBF4
    // 0x8004F8F4: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F8F4: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F8F8:
    // 0x8004F8F8: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x8004F8FC: beq         $a2, $v0, L_8004FBD8
    if (ctx->r6 == ctx->r2) {
        // 0x8004F900: sltiu       $v0, $a2, 0x801
        ctx->r2 = ctx->r6 < 0X801 ? 1 : 0;
            goto L_8004FBD8;
    }
    // 0x8004F900: sltiu       $v0, $a2, 0x801
    ctx->r2 = ctx->r6 < 0X801 ? 1 : 0;
    // 0x8004F904: beq         $v0, $zero, L_8004F91C
    if (ctx->r2 == 0) {
        // 0x8004F908: addiu       $v0, $zero, 0x400
        ctx->r2 = ADD32(0, 0X400);
            goto L_8004F91C;
    }
    // 0x8004F908: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x8004F90C: beq         $a2, $v0, L_8004FAB4
    if (ctx->r6 == ctx->r2) {
        // 0x8004F910: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FAB4;
    }
    // 0x8004F910: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F914: j           L_8004FBF4
    // 0x8004F918: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F918: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F91C:
    // 0x8004F91C: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x8004F920: beq         $a2, $v0, L_8004FB2C
    if (ctx->r6 == ctx->r2) {
        // 0x8004F924: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FB2C;
    }
    // 0x8004F924: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F928: j           L_8004FBF4
    // 0x8004F92C: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F92C: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F930:
    // 0x8004F930: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x8004F934: beq         $a2, $v0, L_8004FB90
    if (ctx->r6 == ctx->r2) {
        // 0x8004F938: sltu        $v0, $v0, $a2
        ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
            goto L_8004FB90;
    }
    // 0x8004F938: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8004F93C: bne         $v0, $zero, L_8004F9A8
    if (ctx->r2 != 0) {
        // 0x8004F940: lui         $v0, 0x100
        ctx->r2 = S32(0X100 << 16);
            goto L_8004F9A8;
    }
    // 0x8004F940: lui         $v0, 0x100
    ctx->r2 = S32(0X100 << 16);
    // 0x8004F944: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8004F948: beq         $a2, $v0, L_8004FAA4
    if (ctx->r6 == ctx->r2) {
        // 0x8004F94C: sltu        $v0, $v0, $a2
        ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
            goto L_8004FAA4;
    }
    // 0x8004F94C: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8004F950: bne         $v0, $zero, L_8004F974
    if (ctx->r2 != 0) {
        // 0x8004F954: lui         $v0, 0x4
        ctx->r2 = S32(0X4 << 16);
            goto L_8004F974;
    }
    // 0x8004F954: lui         $v0, 0x4
    ctx->r2 = S32(0X4 << 16);
    // 0x8004F958: addiu       $v0, $zero, 0x4000
    ctx->r2 = ADD32(0, 0X4000);
    // 0x8004F95C: beq         $a2, $v0, L_8004FACC
    if (ctx->r6 == ctx->r2) {
        // 0x8004F960: ori         $v0, $zero, 0x8000
        ctx->r2 = 0 | 0X8000;
            goto L_8004FACC;
    }
    // 0x8004F960: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8004F964: beq         $a2, $v0, L_8004FAC0
    if (ctx->r6 == ctx->r2) {
        // 0x8004F968: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FAC0;
    }
    // 0x8004F968: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F96C: j           L_8004FBF4
    // 0x8004F970: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F970: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F974:
    // 0x8004F974: beq         $a2, $v0, L_8004FB80
    if (ctx->r6 == ctx->r2) {
        // 0x8004F978: sltu        $v0, $v0, $a2
        ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
            goto L_8004FB80;
    }
    // 0x8004F978: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8004F97C: bne         $v0, $zero, L_8004F998
    if (ctx->r2 != 0) {
        // 0x8004F980: lui         $v0, 0x8
        ctx->r2 = S32(0X8 << 16);
            goto L_8004F998;
    }
    // 0x8004F980: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x8004F984: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x8004F988: beq         $a2, $v0, L_8004FAEC
    if (ctx->r6 == ctx->r2) {
        // 0x8004F98C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FAEC;
    }
    // 0x8004F98C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F990: j           L_8004FBF4
    // 0x8004F994: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F994: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F998:
    // 0x8004F998: beq         $a2, $v0, L_8004FBA0
    if (ctx->r6 == ctx->r2) {
        // 0x8004F99C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FBA0;
    }
    // 0x8004F99C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F9A0: j           L_8004FBF4
    // 0x8004F9A4: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F9A4: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F9A8:
    // 0x8004F9A8: beq         $a2, $v0, L_8004FBBC
    if (ctx->r6 == ctx->r2) {
        // 0x8004F9AC: sltu        $v0, $v0, $a2
        ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
            goto L_8004FBBC;
    }
    // 0x8004F9AC: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8004F9B0: bne         $v0, $zero, L_8004F9F0
    if (ctx->r2 != 0) {
        // 0x8004F9B4: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_8004F9F0;
    }
    // 0x8004F9B4: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8004F9B8: lui         $v0, 0x40
    ctx->r2 = S32(0X40 << 16);
    // 0x8004F9BC: beq         $a2, $v0, L_8004FB10
    if (ctx->r6 == ctx->r2) {
        // 0x8004F9C0: sltu        $v0, $v0, $a2
        ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
            goto L_8004FB10;
    }
    // 0x8004F9C0: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8004F9C4: bne         $v0, $zero, L_8004F9E0
    if (ctx->r2 != 0) {
        // 0x8004F9C8: lui         $v0, 0x80
        ctx->r2 = S32(0X80 << 16);
            goto L_8004F9E0;
    }
    // 0x8004F9C8: lui         $v0, 0x80
    ctx->r2 = S32(0X80 << 16);
    // 0x8004F9CC: lui         $v0, 0x20
    ctx->r2 = S32(0X20 << 16);
    // 0x8004F9D0: beq         $a2, $v0, L_8004FB04
    if (ctx->r6 == ctx->r2) {
        // 0x8004F9D4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FB04;
    }
    // 0x8004F9D4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F9D8: j           L_8004FBF4
    // 0x8004F9DC: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F9DC: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F9E0:
    // 0x8004F9E0: beq         $a2, $v0, L_8004FB20
    if (ctx->r6 == ctx->r2) {
        // 0x8004F9E4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FB20;
    }
    // 0x8004F9E4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F9E8: j           L_8004FBF4
    // 0x8004F9EC: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004F9EC: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004F9F0:
    // 0x8004F9F0: beq         $a2, $v0, L_8004FBAC
    if (ctx->r6 == ctx->r2) {
        // 0x8004F9F4: sltu        $v0, $v0, $a2
        ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
            goto L_8004FBAC;
    }
    // 0x8004F9F4: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8004F9F8: bne         $v0, $zero, L_8004FA14
    if (ctx->r2 != 0) {
        // 0x8004F9FC: lui         $v0, 0x8000
        ctx->r2 = S32(0X8000 << 16);
            goto L_8004FA14;
    }
    // 0x8004F9FC: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x8004FA00: lui         $v0, 0x200
    ctx->r2 = S32(0X200 << 16);
    // 0x8004FA04: beq         $a2, $v0, L_8004FBCC
    if (ctx->r6 == ctx->r2) {
        // 0x8004FA08: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FBCC;
    }
    // 0x8004FA08: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA0C: j           L_8004FBF4
    // 0x8004FA10: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004FA10: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004FA14:
    // 0x8004FA14: beq         $a2, $v0, L_8004FBE8
    if (ctx->r6 == ctx->r2) {
        // 0x8004FA18: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FBE8;
    }
    // 0x8004FA18: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA1C: j           L_8004FBF4
    // 0x8004FA20: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
        goto L_8004FBF4;
    // 0x8004FA20: sw          $zero, 0x78($a1)
    MEM_W(0X78, ctx->r5) = 0;
L_8004FA24:
    // 0x8004FA24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA28: addiu       $v0, $v0, -0x4844
    ctx->r2 = ADD32(ctx->r2, -0X4844);
    // 0x8004FA2C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    // 0x8004FA30: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA34: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8004FA38: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8004FA3C: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x8004FA40: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8004FA44: bne         $a1, $v0, L_8004FA68
    if (ctx->r5 != ctx->r2) {
        // 0x8004FA48: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FA68;
    }
    // 0x8004FA48: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA4C: addiu       $v0, $v0, -0x4490
    ctx->r2 = ADD32(ctx->r2, -0X4490);
    // 0x8004FA50: sw          $v0, 0xEC($a1)
    MEM_W(0XEC, ctx->r5) = ctx->r2;
    // 0x8004FA54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FA58: lw          $v1, 0x1D74($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X1D74);
L_8004FA5C:
    // 0x8004FA5C: lw          $v0, 0x934($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X934);
    // 0x8004FA60: jr          $ra
    // 0x8004FA64: sw          $v0, 0xF0($v1)
    MEM_W(0XF0, ctx->r3) = ctx->r2;
    return;
    // 0x8004FA64: sw          $v0, 0xF0($v1)
    MEM_W(0XF0, ctx->r3) = ctx->r2;
L_8004FA68:
    // 0x8004FA68: lw          $v0, 0x1D78($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D78);
    // 0x8004FA6C: bne         $a1, $v0, L_8004FBF8
    if (ctx->r5 != ctx->r2) {
        // 0x8004FA70: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FBF8;
    }
    // 0x8004FA70: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA74: addiu       $v0, $v0, -0x4490
    ctx->r2 = ADD32(ctx->r2, -0X4490);
    // 0x8004FA78: sw          $v0, 0xEC($a1)
    MEM_W(0XEC, ctx->r5) = ctx->r2;
    // 0x8004FA7C: lw          $v1, 0x1D78($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X1D78);
    // 0x8004FA80: j           L_8004FA5C
    // 0x8004FA84: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
        goto L_8004FA5C;
    // 0x8004FA84: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004FA88:
    // 0x8004FA88: addiu       $v0, $v0, -0x4818
    ctx->r2 = ADD32(ctx->r2, -0X4818);
    // 0x8004FA8C: jr          $ra
    // 0x8004FA90: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FA90: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FA94:
    // 0x8004FA94: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FA98: addiu       $v0, $v0, -0x47E4
    ctx->r2 = ADD32(ctx->r2, -0X47E4);
    // 0x8004FA9C: jr          $ra
    // 0x8004FAA0: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FAA0: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FAA4:
    // 0x8004FAA4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FAA8: addiu       $v0, $v0, -0x4754
    ctx->r2 = ADD32(ctx->r2, -0X4754);
    // 0x8004FAAC: jr          $ra
    // 0x8004FAB0: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FAB0: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FAB4:
    // 0x8004FAB4: addiu       $v0, $v0, -0x478C
    ctx->r2 = ADD32(ctx->r2, -0X478C);
    // 0x8004FAB8: jr          $ra
    // 0x8004FABC: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FABC: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FAC0:
    // 0x8004FAC0: addiu       $v0, $v0, -0x4770
    ctx->r2 = ADD32(ctx->r2, -0X4770);
    // 0x8004FAC4: jr          $ra
    // 0x8004FAC8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FAC8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FACC:
    // 0x8004FACC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FAD0: addiu       $v0, $v0, -0x4758
    ctx->r2 = ADD32(ctx->r2, -0X4758);
    // 0x8004FAD4: jr          $ra
    // 0x8004FAD8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FAD8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FADC:
    // 0x8004FADC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FAE0: addiu       $v0, $v0, -0x4760
    ctx->r2 = ADD32(ctx->r2, -0X4760);
    // 0x8004FAE4: jr          $ra
    // 0x8004FAE8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FAE8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FAEC:
    // 0x8004FAEC: addiu       $v0, $v0, -0x4728
    ctx->r2 = ADD32(ctx->r2, -0X4728);
    // 0x8004FAF0: jr          $ra
    // 0x8004FAF4: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FAF4: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FAF8:
    // 0x8004FAF8: addiu       $v0, $v0, -0x47D0
    ctx->r2 = ADD32(ctx->r2, -0X47D0);
    // 0x8004FAFC: jr          $ra
    // 0x8004FB00: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB00: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB04:
    // 0x8004FB04: addiu       $v0, $v0, -0x46F8
    ctx->r2 = ADD32(ctx->r2, -0X46F8);
    // 0x8004FB08: jr          $ra
    // 0x8004FB0C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB0C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB10:
    // 0x8004FB10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FB14: addiu       $v0, $v0, -0x46E8
    ctx->r2 = ADD32(ctx->r2, -0X46E8);
    // 0x8004FB18: jr          $ra
    // 0x8004FB1C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB1C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB20:
    // 0x8004FB20: addiu       $v0, $v0, -0x46E4
    ctx->r2 = ADD32(ctx->r2, -0X46E4);
    // 0x8004FB24: jr          $ra
    // 0x8004FB28: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB28: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB2C:
    // 0x8004FB2C: addiu       $v0, $v0, -0x477C
    ctx->r2 = ADD32(ctx->r2, -0X477C);
    // 0x8004FB30: jr          $ra
    // 0x8004FB34: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB34: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB38:
    // 0x8004FB38: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FB3C: addiu       $v0, $v0, -0x47C0
    ctx->r2 = ADD32(ctx->r2, -0X47C0);
    // 0x8004FB40: jr          $ra
    // 0x8004FB44: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB44: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB48:
    // 0x8004FB48: addiu       $v0, $v0, -0x47BC
    ctx->r2 = ADD32(ctx->r2, -0X47BC);
    // 0x8004FB4C: jr          $ra
    // 0x8004FB50: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB50: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB54:
    // 0x8004FB54: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FB58: addiu       $v0, $v0, -0x47B8
    ctx->r2 = ADD32(ctx->r2, -0X47B8);
    // 0x8004FB5C: jr          $ra
    // 0x8004FB60: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB60: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB64:
    // 0x8004FB64: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FB68: addiu       $v0, $v0, -0x47B0
    ctx->r2 = ADD32(ctx->r2, -0X47B0);
    // 0x8004FB6C: jr          $ra
    // 0x8004FB70: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB70: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB74:
    // 0x8004FB74: addiu       $v0, $v0, -0x47A4
    ctx->r2 = ADD32(ctx->r2, -0X47A4);
    // 0x8004FB78: jr          $ra
    // 0x8004FB7C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB7C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB80:
    // 0x8004FB80: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FB84: addiu       $v0, $v0, -0x470C
    ctx->r2 = ADD32(ctx->r2, -0X470C);
    // 0x8004FB88: jr          $ra
    // 0x8004FB8C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB8C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FB90:
    // 0x8004FB90: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FB94: addiu       $v0, $v0, -0x46FC
    ctx->r2 = ADD32(ctx->r2, -0X46FC);
    // 0x8004FB98: jr          $ra
    // 0x8004FB9C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FB9C: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBA0:
    // 0x8004FBA0: addiu       $v0, $v0, -0x4704
    ctx->r2 = ADD32(ctx->r2, -0X4704);
    // 0x8004FBA4: jr          $ra
    // 0x8004FBA8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FBA8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBAC:
    // 0x8004FBAC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FBB0: addiu       $v0, $v0, -0x46C4
    ctx->r2 = ADD32(ctx->r2, -0X46C4);
    // 0x8004FBB4: jr          $ra
    // 0x8004FBB8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FBB8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBBC:
    // 0x8004FBBC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FBC0: addiu       $v0, $v0, -0x46D8
    ctx->r2 = ADD32(ctx->r2, -0X46D8);
    // 0x8004FBC4: jr          $ra
    // 0x8004FBC8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FBC8: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBCC:
    // 0x8004FBCC: addiu       $v0, $v0, -0x46CC
    ctx->r2 = ADD32(ctx->r2, -0X46CC);
    // 0x8004FBD0: jr          $ra
    // 0x8004FBD4: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FBD4: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBD8:
    // 0x8004FBD8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FBDC: addiu       $v0, $v0, -0x4784
    ctx->r2 = ADD32(ctx->r2, -0X4784);
    // 0x8004FBE0: jr          $ra
    // 0x8004FBE4: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FBE4: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBE8:
    // 0x8004FBE8: addiu       $v0, $v0, -0x46A4
    ctx->r2 = ADD32(ctx->r2, -0X46A4);
    // 0x8004FBEC: jr          $ra
    // 0x8004FBF0: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
    return;
    // 0x8004FBF0: sw          $v0, 0x78($a1)
    MEM_W(0X78, ctx->r5) = ctx->r2;
L_8004FBF4:
    // 0x8004FBF4: sw          $zero, 0x74($a1)
    MEM_W(0X74, ctx->r5) = 0;
L_8004FBF8:
    // 0x8004FBF8: jr          $ra
    // 0x8004FBFC: nop

    return;
    // 0x8004FBFC: nop

;}
