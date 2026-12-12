#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005FAF8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005FAF8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8005FAFC: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8005FB00: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005FB04: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8005FB08: lbu         $a0, 0xF4($a1)
    ctx->r4 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FB0C: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005FB10: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005FB14: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FB18: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005FB1C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8005FB20: beq         $v0, $zero, L_8005FBF0
    if (ctx->r2 == 0) {
        // 0x8005FB24: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005FBF0;
    }
    // 0x8005FB24: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005FB28: addiu       $v1, $v0, -0x6D40
    ctx->r3 = ADD32(ctx->r2, -0X6D40);
    // 0x8005FB2C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8005FB30: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FB34: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FB38: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FB3C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FB40: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FB44: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005FB48: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8005FB4C: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8005FB50: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005FB54: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005FB58: nop

    // 0x8005FB5C: bc1f        L_8005FBF0
    if (!c1cs) {
        // 0x8005FB60: addu        $a0, $v1, $zero
        ctx->r4 = ADD32(ctx->r3, 0);
            goto L_8005FBF0;
    }
    // 0x8005FB60: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x8005FB64: addiu       $a2, $zero, 0xB
    ctx->r6 = ADD32(0, 0XB);
L_8005FB68:
    // 0x8005FB68: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FB6C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FB70: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FB74: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FB78: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FB7C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FB80: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FB84: lw          $v1, 0x58($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X58);
    // 0x8005FB88: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8005FB8C: sw          $v1, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->r3;
    // 0x8005FB90: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FB94: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FB98: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FB9C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FBA0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FBA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FBA8: addu        $v1, $v0, $a0
    ctx->r3 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FBAC: lw          $v0, 0x58($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X58);
    // 0x8005FBB0: beql        $v0, $a2, L_8005FBB8
    if (ctx->r2 == ctx->r6) {
        // 0x8005FBB4: sw          $zero, 0x58($v1)
        MEM_W(0X58, ctx->r3) = 0;
            goto L_8005FBB8;
    }
    goto skip_0;
    // 0x8005FBB4: sw          $zero, 0x58($v1)
    MEM_W(0X58, ctx->r3) = 0;
    skip_0:
L_8005FBB8:
    // 0x8005FBB8: lbu         $v0, 0xF4($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FBBC: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8005FBC0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FBC4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FBC8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FBCC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FBD0: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x8005FBD4: lw          $v0, 0x58($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X58);
    // 0x8005FBD8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FBDC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FBE0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FBE4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8005FBE8: beq         $v0, $zero, L_8005FB68
    if (ctx->r2 == 0) {
        // 0x8005FBEC: nop
    
            goto L_8005FB68;
    }
    // 0x8005FBEC: nop

L_8005FBF0:
    // 0x8005FBF0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005FBF4: lbu         $a0, 0xF4($a1)
    ctx->r4 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FBF8: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005FBFC: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005FC00: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FC04: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005FC08: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x8005FC0C: beq         $v0, $zero, L_8005FCDC
    if (ctx->r2 == 0) {
        // 0x8005FC10: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005FCDC;
    }
    // 0x8005FC10: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005FC14: addiu       $v1, $v0, -0x6D40
    ctx->r3 = ADD32(ctx->r2, -0X6D40);
    // 0x8005FC18: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8005FC1C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FC20: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FC24: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FC28: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FC2C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FC30: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005FC34: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8005FC38: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8005FC3C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005FC40: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005FC44: nop

    // 0x8005FC48: bc1f        L_8005FCDC
    if (!c1cs) {
        // 0x8005FC4C: addu        $a0, $v1, $zero
        ctx->r4 = ADD32(ctx->r3, 0);
            goto L_8005FCDC;
    }
    // 0x8005FC4C: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x8005FC50: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
L_8005FC54:
    // 0x8005FC54: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FC58: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FC5C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FC60: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FC64: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FC68: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FC6C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FC70: lw          $v1, 0x58($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X58);
    // 0x8005FC74: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8005FC78: sw          $v1, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->r3;
    // 0x8005FC7C: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FC80: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FC84: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FC88: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FC8C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FC90: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FC94: addu        $v1, $v0, $a0
    ctx->r3 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FC98: lw          $v0, 0x58($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X58);
    // 0x8005FC9C: bltzl       $v0, L_8005FCA4
    if (SIGNED(ctx->r2) < 0) {
        // 0x8005FCA0: sw          $a2, 0x58($v1)
        MEM_W(0X58, ctx->r3) = ctx->r6;
            goto L_8005FCA4;
    }
    goto skip_1;
    // 0x8005FCA0: sw          $a2, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r6;
    skip_1:
L_8005FCA4:
    // 0x8005FCA4: lbu         $v0, 0xF4($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FCA8: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8005FCAC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FCB0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FCB4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FCB8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FCBC: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x8005FCC0: lw          $v0, 0x58($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X58);
    // 0x8005FCC4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FCC8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FCCC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FCD0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8005FCD4: beq         $v0, $zero, L_8005FC54
    if (ctx->r2 == 0) {
        // 0x8005FCD8: nop
    
            goto L_8005FC54;
    }
    // 0x8005FCD8: nop

L_8005FCDC:
    // 0x8005FCDC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005FCE0: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FCE4: addiu       $a2, $v0, -0x6D40
    ctx->r6 = ADD32(ctx->r2, -0X6D40);
    // 0x8005FCE8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FCEC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FCF0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FCF4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FCF8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FCFC: addu        $a0, $v0, $a2
    ctx->r4 = ADD32(ctx->r2, ctx->r6);
    // 0x8005FD00: lw          $v1, 0x58($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X58);
    // 0x8005FD04: lw          $v0, 0x5C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5C);
    // 0x8005FD08: bne         $v1, $v0, L_8005FE08
    if (ctx->r3 != ctx->r2) {
        // 0x8005FD0C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8005FE08;
    }
    // 0x8005FD0C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8005FD10: sltiu       $v0, $v1, 0xB
    ctx->r2 = ctx->r3 < 0XB ? 1 : 0;
    // 0x8005FD14: beq         $v0, $zero, L_8005FE40
    if (ctx->r2 == 0) {
        // 0x8005FD18: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005FE40;
    }
    // 0x8005FD18: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005FD1C: addiu       $v0, $v0, 0x47A8
    ctx->r2 = ADD32(ctx->r2, 0X47A8);
    // 0x8005FD20: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FD24: addu        $v1, $v1, $v0
    gpr jr_addend_8005FD2C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FD28: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8005FD2C: jr          $v0
    // 0x8005FD30: nop

    switch (jr_addend_8005FD2C >> 2) {
        case 0: goto L_8005FE40; break;
        case 1: goto L_8005FD34; break;
        case 2: goto L_8005FDB4; break;
        case 3: goto L_8005FE40; break;
        case 4: goto L_8005FD34; break;
        case 5: goto L_8005FE40; break;
        case 6: goto L_8005FD34; break;
        case 7: goto L_8005FE40; break;
        case 8: goto L_8005FE40; break;
        case 9: goto L_8005FE40; break;
        case 10: goto L_8005FE40; break;
        default: switch_error(__func__, 0x8005FD2C, 0x800447A8);
    }
    // 0x8005FD30: nop

L_8005FD34:
    // 0x8005FD34: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005FD38: lbu         $a0, 0xF4($a1)
    ctx->r4 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FD3C: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005FD40: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005FD44: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FD48: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x8005FD4C: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x8005FD50: beq         $v0, $zero, L_8005FD7C
    if (ctx->r2 == 0) {
        // 0x8005FD54: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8005FD7C;
    }
    // 0x8005FD54: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005FD58: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x8005FD5C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8005FD60: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FD64: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FD68: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FD6C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FD70: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FD74: j           L_8005FE40
    // 0x8005FD78: sw          $zero, 0x54($v0)
    MEM_W(0X54, ctx->r2) = 0;
        goto L_8005FE40;
    // 0x8005FD78: sw          $zero, 0x54($v0)
    MEM_W(0X54, ctx->r2) = 0;
L_8005FD7C:
    // 0x8005FD7C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005FD80: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x8005FD84: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8005FD88: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005FD8C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FD90: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005FD94: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005FD98: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005FD9C: lw          $a0, 0x54($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X54);
    // 0x8005FDA0: slti        $v0, $a0, 0x1E
    ctx->r2 = SIGNED(ctx->r4) < 0X1E ? 1 : 0;
    // 0x8005FDA4: beq         $v0, $zero, L_8005FE40
    if (ctx->r2 == 0) {
        // 0x8005FDA8: addiu       $v0, $a0, 0x1
        ctx->r2 = ADD32(ctx->r4, 0X1);
            goto L_8005FE40;
    }
    // 0x8005FDA8: addiu       $v0, $a0, 0x1
    ctx->r2 = ADD32(ctx->r4, 0X1);
    // 0x8005FDAC: j           L_8005FE40
    // 0x8005FDB0: sw          $v0, 0x54($v1)
    MEM_W(0X54, ctx->r3) = ctx->r2;
        goto L_8005FE40;
    // 0x8005FDB0: sw          $v0, 0x54($v1)
    MEM_W(0X54, ctx->r3) = ctx->r2;
L_8005FDB4:
    // 0x8005FDB4: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005FDB8: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FDBC: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005FDC0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FDC4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FDC8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FDCC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FDD0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FDD4: addu        $v1, $v0, $a0
    ctx->r3 = ADD32(ctx->r2, ctx->r4);
    // 0x8005FDD8: lw          $v0, 0x50($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X50);
    // 0x8005FDDC: bne         $v0, $zero, L_8005FDF8
    if (ctx->r2 != 0) {
        // 0x8005FDE0: nop
    
            goto L_8005FDF8;
    }
    // 0x8005FDE0: nop

    // 0x8005FDE4: lw          $v0, 0x54($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X54);
    // 0x8005FDE8: beq         $v0, $zero, L_8005FE40
    if (ctx->r2 == 0) {
        // 0x8005FDEC: slti        $v0, $v0, 0x3C
        ctx->r2 = SIGNED(ctx->r2) < 0X3C ? 1 : 0;
            goto L_8005FE40;
    }
    // 0x8005FDEC: slti        $v0, $v0, 0x3C
    ctx->r2 = SIGNED(ctx->r2) < 0X3C ? 1 : 0;
    // 0x8005FDF0: beq         $v0, $zero, L_8005FE40
    if (ctx->r2 == 0) {
        // 0x8005FDF4: nop
    
            goto L_8005FE40;
    }
    // 0x8005FDF4: nop

L_8005FDF8:
    // 0x8005FDF8: lw          $v0, 0x54($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X54);
    // 0x8005FDFC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8005FE00: j           L_8005FE40
    // 0x8005FE04: sw          $v0, 0x54($v1)
    MEM_W(0X54, ctx->r3) = ctx->r2;
        goto L_8005FE40;
    // 0x8005FE04: sw          $v0, 0x54($v1)
    MEM_W(0X54, ctx->r3) = ctx->r2;
L_8005FE08:
    // 0x8005FE08: sw          $v0, 0x54($a0)
    MEM_W(0X54, ctx->r4) = ctx->r2;
    // 0x8005FE0C: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x8005FE10: lbu         $v1, 0xF4($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XF4);
    // 0x8005FE14: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    // 0x8005FE18: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005FE1C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FE20: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FE24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005FE28: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005FE2C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8005FE30: lw          $v1, 0x58($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X58);
    // 0x8005FE34: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8005FE38: jal         0x8005326C
    // 0x8005FE3C: sw          $v1, 0x5C($v0)
    MEM_W(0X5C, ctx->r2) = ctx->r3;
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x8005FE3C: sw          $v1, 0x5C($v0)
    MEM_W(0X5C, ctx->r2) = ctx->r3;
    after_0:
L_8005FE40:
    // 0x8005FE40: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8005FE44: jr          $ra
    // 0x8005FE48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8005FE48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
