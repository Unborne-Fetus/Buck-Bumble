#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80069B6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80069B6C: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x80069B70: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x80069B74: trunc.w.s   $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    ctx->f4.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069B78: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80069B7C: trunc.w.s   $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    ctx->f4.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069B80: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80069B84: addiu       $a1, $a0, 0x1
    ctx->r5 = ADD32(ctx->r4, 0X1);
    // 0x80069B88: slti        $v0, $a1, 0x21
    ctx->r2 = SIGNED(ctx->r5) < 0X21 ? 1 : 0;
    // 0x80069B8C: beq         $v0, $zero, L_80069C08
    if (ctx->r2 == 0) {
        // 0x80069B90: slti        $v0, $v1, 0x21
        ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
            goto L_80069C08;
    }
    // 0x80069B90: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x80069B94: beq         $v0, $zero, L_80069C08
    if (ctx->r2 == 0) {
        // 0x80069B98: slti        $v0, $a1, -0x20
        ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
            goto L_80069C08;
    }
    // 0x80069B98: slti        $v0, $a1, -0x20
    ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
    // 0x80069B9C: bne         $v0, $zero, L_80069C0C
    if (ctx->r2 != 0) {
        // 0x80069BA0: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069C0C;
    }
    // 0x80069BA0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069BA4: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x80069BA8: bne         $v0, $zero, L_80069C0C
    if (ctx->r2 != 0) {
        // 0x80069BAC: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069C0C;
    }
    // 0x80069BAC: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069BB0: addiu       $a0, $a0, 0x21
    ctx->r4 = ADD32(ctx->r4, 0X21);
    // 0x80069BB4: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80069BB8: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069BBC: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80069BC0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80069BC4: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80069BC8: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069BCC: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069BD0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069BD4: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80069BD8: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069BDC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069BE0: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_80069BE4:
    // 0x80069BE4: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80069BE8: beq         $v1, $zero, L_80069BFC
    if (ctx->r3 == 0) {
        // 0x80069BEC: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_80069BFC;
    }
    // 0x80069BEC: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069BF0: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80069BF4: beq         $v0, $v1, L_80069C0C
    if (ctx->r2 == ctx->r3) {
        // 0x80069BF8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069C0C;
    }
    // 0x80069BF8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069BFC:
    // 0x80069BFC: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80069C00: bne         $v0, $zero, L_80069BE4
    if (ctx->r2 != 0) {
        // 0x80069C04: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_80069BE4;
    }
    // 0x80069C04: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069C08:
    // 0x80069C08: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069C0C:
    // 0x80069C0C: bne         $v0, $zero, L_80069CB4
    if (ctx->r2 != 0) {
        // 0x80069C10: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069CB4;
    }
    // 0x80069C10: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80069C14: trunc.w.s   $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    ctx->f4.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069C18: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80069C1C: trunc.w.s   $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    ctx->f4.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069C20: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80069C24: addiu       $a1, $a0, -0x1
    ctx->r5 = ADD32(ctx->r4, -0X1);
    // 0x80069C28: slti        $v0, $a1, 0x21
    ctx->r2 = SIGNED(ctx->r5) < 0X21 ? 1 : 0;
    // 0x80069C2C: beq         $v0, $zero, L_80069CA8
    if (ctx->r2 == 0) {
        // 0x80069C30: slti        $v0, $v1, 0x21
        ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
            goto L_80069CA8;
    }
    // 0x80069C30: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x80069C34: beq         $v0, $zero, L_80069CA8
    if (ctx->r2 == 0) {
        // 0x80069C38: slti        $v0, $a1, -0x20
        ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
            goto L_80069CA8;
    }
    // 0x80069C38: slti        $v0, $a1, -0x20
    ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
    // 0x80069C3C: bne         $v0, $zero, L_80069CAC
    if (ctx->r2 != 0) {
        // 0x80069C40: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069CAC;
    }
    // 0x80069C40: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069C44: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x80069C48: bne         $v0, $zero, L_80069CAC
    if (ctx->r2 != 0) {
        // 0x80069C4C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069CAC;
    }
    // 0x80069C4C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069C50: addiu       $a0, $a0, 0x1F
    ctx->r4 = ADD32(ctx->r4, 0X1F);
    // 0x80069C54: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80069C58: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069C5C: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80069C60: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80069C64: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80069C68: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069C6C: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069C70: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069C74: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80069C78: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069C7C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069C80: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_80069C84:
    // 0x80069C84: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80069C88: beq         $v1, $zero, L_80069C9C
    if (ctx->r3 == 0) {
        // 0x80069C8C: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_80069C9C;
    }
    // 0x80069C8C: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069C90: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80069C94: beq         $v0, $v1, L_80069CAC
    if (ctx->r2 == ctx->r3) {
        // 0x80069C98: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069CAC;
    }
    // 0x80069C98: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069C9C:
    // 0x80069C9C: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80069CA0: bne         $v0, $zero, L_80069C84
    if (ctx->r2 != 0) {
        // 0x80069CA4: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_80069C84;
    }
    // 0x80069CA4: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069CA8:
    // 0x80069CA8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069CAC:
    // 0x80069CAC: beq         $v0, $zero, L_80069CBC
    if (ctx->r2 == 0) {
        // 0x80069CB0: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80069CBC;
    }
    // 0x80069CB0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80069CB4:
    // 0x80069CB4: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80069CB8: sw          $zero, 0x0($a3)
    MEM_W(0X0, ctx->r7) = 0;
L_80069CBC:
    // 0x80069CBC: trunc.w.s   $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    ctx->f4.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069CC0: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80069CC4: trunc.w.s   $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    ctx->f4.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069CC8: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x80069CCC: slti        $v0, $a0, 0x21
    ctx->r2 = SIGNED(ctx->r4) < 0X21 ? 1 : 0;
    // 0x80069CD0: beq         $v0, $zero, L_80069D50
    if (ctx->r2 == 0) {
        // 0x80069CD4: addiu       $v1, $a1, 0x1
        ctx->r3 = ADD32(ctx->r5, 0X1);
            goto L_80069D50;
    }
    // 0x80069CD4: addiu       $v1, $a1, 0x1
    ctx->r3 = ADD32(ctx->r5, 0X1);
    // 0x80069CD8: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x80069CDC: beq         $v0, $zero, L_80069D50
    if (ctx->r2 == 0) {
        // 0x80069CE0: slti        $v0, $a0, -0x20
        ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
            goto L_80069D50;
    }
    // 0x80069CE0: slti        $v0, $a0, -0x20
    ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
    // 0x80069CE4: bne         $v0, $zero, L_80069D54
    if (ctx->r2 != 0) {
        // 0x80069CE8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069D54;
    }
    // 0x80069CE8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069CEC: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x80069CF0: bne         $v0, $zero, L_80069D54
    if (ctx->r2 != 0) {
        // 0x80069CF4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069D54;
    }
    // 0x80069CF4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069CF8: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80069CFC: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80069D00: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069D04: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80069D08: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80069D0C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80069D10: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069D14: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069D18: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069D1C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80069D20: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069D24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069D28: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_80069D2C:
    // 0x80069D2C: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80069D30: beq         $v1, $zero, L_80069D44
    if (ctx->r3 == 0) {
        // 0x80069D34: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_80069D44;
    }
    // 0x80069D34: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069D38: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80069D3C: beq         $v0, $v1, L_80069D54
    if (ctx->r2 == ctx->r3) {
        // 0x80069D40: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069D54;
    }
    // 0x80069D40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069D44:
    // 0x80069D44: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80069D48: bne         $v0, $zero, L_80069D2C
    if (ctx->r2 != 0) {
        // 0x80069D4C: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_80069D2C;
    }
    // 0x80069D4C: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069D50:
    // 0x80069D50: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069D54:
    // 0x80069D54: beq         $v0, $zero, L_80069D64
    if (ctx->r2 == 0) {
        // 0x80069D58: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069D64;
    }
    // 0x80069D58: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80069D5C: sw          $zero, 0x0($a2)
    MEM_W(0X0, ctx->r6) = 0;
    // 0x80069D60: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
L_80069D64:
    // 0x80069D64: trunc.w.s   $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    ctx->f4.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069D68: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80069D6C: trunc.w.s   $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    ctx->f4.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069D70: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x80069D74: slti        $v0, $a0, 0x21
    ctx->r2 = SIGNED(ctx->r4) < 0X21 ? 1 : 0;
    // 0x80069D78: beq         $v0, $zero, L_80069DF8
    if (ctx->r2 == 0) {
        // 0x80069D7C: addiu       $v1, $a1, -0x1
        ctx->r3 = ADD32(ctx->r5, -0X1);
            goto L_80069DF8;
    }
    // 0x80069D7C: addiu       $v1, $a1, -0x1
    ctx->r3 = ADD32(ctx->r5, -0X1);
    // 0x80069D80: slti        $v0, $v1, 0x21
    ctx->r2 = SIGNED(ctx->r3) < 0X21 ? 1 : 0;
    // 0x80069D84: beq         $v0, $zero, L_80069DF8
    if (ctx->r2 == 0) {
        // 0x80069D88: slti        $v0, $a0, -0x20
        ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
            goto L_80069DF8;
    }
    // 0x80069D88: slti        $v0, $a0, -0x20
    ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
    // 0x80069D8C: bne         $v0, $zero, L_80069DFC
    if (ctx->r2 != 0) {
        // 0x80069D90: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069DFC;
    }
    // 0x80069D90: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069D94: slti        $v0, $v1, -0x20
    ctx->r2 = SIGNED(ctx->r3) < -0X20 ? 1 : 0;
    // 0x80069D98: bne         $v0, $zero, L_80069DFC
    if (ctx->r2 != 0) {
        // 0x80069D9C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80069DFC;
    }
    // 0x80069D9C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80069DA0: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80069DA4: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80069DA8: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80069DAC: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80069DB0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80069DB4: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80069DB8: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80069DBC: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80069DC0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069DC4: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80069DC8: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80069DCC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80069DD0: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_80069DD4:
    // 0x80069DD4: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80069DD8: beq         $v1, $zero, L_80069DEC
    if (ctx->r3 == 0) {
        // 0x80069DDC: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_80069DEC;
    }
    // 0x80069DDC: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80069DE0: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80069DE4: beq         $v0, $v1, L_80069DFC
    if (ctx->r2 == ctx->r3) {
        // 0x80069DE8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80069DFC;
    }
    // 0x80069DE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80069DEC:
    // 0x80069DEC: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80069DF0: bne         $v0, $zero, L_80069DD4
    if (ctx->r2 != 0) {
        // 0x80069DF4: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_80069DD4;
    }
    // 0x80069DF4: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
L_80069DF8:
    // 0x80069DF8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80069DFC:
    // 0x80069DFC: beq         $v0, $zero, L_80069F18
    if (ctx->r2 == 0) {
        // 0x80069E00: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80069F18;
    }
    // 0x80069E00: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80069E04: trunc.w.s   $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    ctx->f4.u32l = TRUNC_W_S(ctx->f14.fl);
    // 0x80069E08: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80069E0C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80069E10: sw          $zero, 0x0($a2)
    MEM_W(0X0, ctx->r6) = 0;
    // 0x80069E14: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x80069E18: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80069E1C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069E20: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80069E24: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80069E28: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80069E2C: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80069E30: trunc.w.s   $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    ctx->f4.u32l = TRUNC_W_S(ctx->f12.fl);
    // 0x80069E34: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80069E38: sw          $zero, 0x4($sp)
    MEM_W(0X4, ctx->r29) = 0;
    // 0x80069E3C: swc1        $f0, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->f0.u32l;
    // 0x80069E40: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80069E44: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80069E48: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80069E4C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80069E50: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80069E54: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80069E58: swc1        $f0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->f0.u32l;
    // 0x80069E5C: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80069E60: beq         $v0, $zero, L_80069EB8
    if (ctx->r2 == 0) {
        // 0x80069E64: nop
    
            goto L_80069EB8;
    }
    // 0x80069E64: nop

    // 0x80069E68: lwc1        $f2, 0x0($t1)
    ctx->f2.u32l = MEM_W(ctx->r9, 0X0);
    // 0x80069E6C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80069E70: nop

    // 0x80069E74: bc1fl       L_80069E80
    if (!c1cs) {
        // 0x80069E78: sub.s       $f0, $f2, $f0
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
            goto L_80069E80;
    }
    goto skip_0;
    // 0x80069E78: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    skip_0:
    // 0x80069E7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069E80:
    // 0x80069E80: blez        $v0, L_80069EA0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80069E84: nop
    
            goto L_80069EA0;
    }
    // 0x80069E84: nop

    // 0x80069E88: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069E8C: lwc1        $f2, 0x5780($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5780);
    // 0x80069E90: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069E94: lwc1        $f0, 0x0($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X0);
    // 0x80069E98: j           L_80069EB4
    // 0x80069E9C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_80069EB4;
    // 0x80069E9C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_80069EA0:
    // 0x80069EA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069EA4: lwc1        $f2, 0x5784($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5784);
    // 0x80069EA8: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069EAC: lwc1        $f0, 0x0($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X0);
    // 0x80069EB0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069EB4:
    // 0x80069EB4: swc1        $f0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->f0.u32l;
L_80069EB8:
    // 0x80069EB8: lw          $v0, 0x0($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X0);
    // 0x80069EBC: beq         $v0, $zero, L_80069F18
    if (ctx->r2 == 0) {
        // 0x80069EC0: nop
    
            goto L_80069F18;
    }
    // 0x80069EC0: nop

    // 0x80069EC4: lwc1        $f0, 0x8($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X8);
    // 0x80069EC8: lwc1        $f2, 0x8($t1)
    ctx->f2.u32l = MEM_W(ctx->r9, 0X8);
    // 0x80069ECC: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80069ED0: nop

    // 0x80069ED4: bc1fl       L_80069EE0
    if (!c1cs) {
        // 0x80069ED8: sub.s       $f0, $f2, $f0
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
            goto L_80069EE0;
    }
    goto skip_1;
    // 0x80069ED8: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    skip_1:
    // 0x80069EDC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069EE0:
    // 0x80069EE0: blez        $v0, L_80069F00
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80069EE4: nop
    
            goto L_80069F00;
    }
    // 0x80069EE4: nop

    // 0x80069EE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069EEC: lwc1        $f2, 0x5788($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5788);
    // 0x80069EF0: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069EF4: lwc1        $f0, 0x8($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X8);
    // 0x80069EF8: j           L_80069F14
    // 0x80069EFC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_80069F14;
    // 0x80069EFC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_80069F00:
    // 0x80069F00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80069F04: lwc1        $f2, 0x578C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X578C);
    // 0x80069F08: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80069F0C: lwc1        $f0, 0x8($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X8);
    // 0x80069F10: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_80069F14:
    // 0x80069F14: swc1        $f0, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->f0.u32l;
L_80069F18:
    // 0x80069F18: jr          $ra
    // 0x80069F1C: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x80069F1C: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
