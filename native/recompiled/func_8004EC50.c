#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004EC50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004EC50: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8004EC54: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8004EC58: addiu       $a3, $zero, 0xF
    ctx->r7 = ADD32(0, 0XF);
    // 0x8004EC5C: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    // 0x8004EC60: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004EC64: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EC68: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EC6C: addiu       $t1, $zero, 0x2
    ctx->r9 = ADD32(0, 0X2);
    // 0x8004EC70: addiu       $t0, $zero, -0x1
    ctx->r8 = ADD32(0, -0X1);
    // 0x8004EC74: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004EC78:
    // 0x8004EC78: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004EC7C: bne         $v0, $t1, L_8004EC98
    if (ctx->r2 != ctx->r9) {
        // 0x8004EC80: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004EC98;
    }
    // 0x8004EC80: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004EC84: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004EC88: bne         $v0, $t0, L_8004EC98
    if (ctx->r2 != ctx->r8) {
        // 0x8004EC8C: nop
    
            goto L_8004EC98;
    }
    // 0x8004EC8C: nop

    // 0x8004EC90: sw          $a3, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r7;
    // 0x8004EC94: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_8004EC98:
    // 0x8004EC98: slti        $v0, $a1, 0x14
    ctx->r2 = SIGNED(ctx->r5) < 0X14 ? 1 : 0;
    // 0x8004EC9C: bne         $v0, $zero, L_8004EC78
    if (ctx->r2 != 0) {
        // 0x8004ECA0: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EC78;
    }
    // 0x8004ECA0: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004ECA4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004ECA8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004ECAC: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004ECB0: addiu       $t1, $zero, 0x4
    ctx->r9 = ADD32(0, 0X4);
    // 0x8004ECB4: addiu       $t0, $zero, -0x1
    ctx->r8 = ADD32(0, -0X1);
    // 0x8004ECB8: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004ECBC:
    // 0x8004ECBC: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004ECC0: bne         $v0, $t1, L_8004ECDC
    if (ctx->r2 != ctx->r9) {
        // 0x8004ECC4: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004ECDC;
    }
    // 0x8004ECC4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004ECC8: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004ECCC: bne         $v0, $t0, L_8004ECDC
    if (ctx->r2 != ctx->r8) {
        // 0x8004ECD0: nop
    
            goto L_8004ECDC;
    }
    // 0x8004ECD0: nop

    // 0x8004ECD4: sw          $a3, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r7;
    // 0x8004ECD8: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_8004ECDC:
    // 0x8004ECDC: slti        $v0, $a1, 0x14
    ctx->r2 = SIGNED(ctx->r5) < 0X14 ? 1 : 0;
    // 0x8004ECE0: bne         $v0, $zero, L_8004ECBC
    if (ctx->r2 != 0) {
        // 0x8004ECE4: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004ECBC;
    }
    // 0x8004ECE4: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004ECE8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8004ECEC: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x8004ECF0: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x8004ECF4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8004ECF8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8004ECFC: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x8004ED00: lw          $a2, 0x1C($a0)
    ctx->r6 = MEM_W(ctx->r4, 0X1C);
    // 0x8004ED04: addiu       $v1, $zero, 0x14
    ctx->r3 = ADD32(0, 0X14);
    // 0x8004ED08: beq         $a2, $v1, L_8004ED24
    if (ctx->r6 == ctx->r3) {
        // 0x8004ED0C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004ED24;
    }
    // 0x8004ED0C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004ED10: sw          $v1, 0x808($v0)
    MEM_W(0X808, ctx->r2) = ctx->r3;
    // 0x8004ED14: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004ED18: sw          $a2, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = ctx->r6;
    // 0x8004ED1C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004ED20: sw          $a2, 0x7F4($v0)
    MEM_W(0X7F4, ctx->r2) = ctx->r6;
L_8004ED24:
    // 0x8004ED24: lw          $a2, 0x20($a0)
    ctx->r6 = MEM_W(ctx->r4, 0X20);
    // 0x8004ED28: beq         $a2, $v1, L_8004ED48
    if (ctx->r6 == ctx->r3) {
        // 0x8004ED2C: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_8004ED48;
    }
    // 0x8004ED2C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004ED30: addiu       $v1, $v1, 0x810
    ctx->r3 = ADD32(ctx->r3, 0X810);
    // 0x8004ED34: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x8004ED38: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004ED3C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8004ED40: jal         0x8004DEFC
    // 0x8004ED44: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    func_8004DEFC(rdram, ctx);
        goto after_0;
    // 0x8004ED44: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_0:
L_8004ED48:
    // 0x8004ED48: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8004ED4C: jr          $ra
    // 0x8004ED50: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8004ED50: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
