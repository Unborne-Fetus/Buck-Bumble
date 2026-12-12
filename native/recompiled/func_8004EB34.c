#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004EB34(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004EB34: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8004EB38: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x8004EB3C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8004EB40: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EB44: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x8004EB48: lw          $a0, -0x70($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X70);
    // 0x8004EB4C: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x8004EB50: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8004EB54: bne         $v0, $v1, L_8004EC40
    if (ctx->r2 != ctx->r3) {
        // 0x8004EB58: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_8004EC40;
    }
    // 0x8004EB58: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004EB5C: slti        $v0, $a0, 0x28
    ctx->r2 = SIGNED(ctx->r4) < 0X28 ? 1 : 0;
    // 0x8004EB60: beq         $v0, $zero, L_8004EC40
    if (ctx->r2 == 0) {
        // 0x8004EB64: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_8004EC40;
    }
    // 0x8004EB64: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004EB68: addiu       $v1, $v1, -0x43A8
    ctx->r3 = ADD32(ctx->r3, -0X43A8);
    // 0x8004EB6C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8004EB70: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004EB74: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x8004EB78: beq         $a1, $zero, L_8004EC40
    if (ctx->r5 == 0) {
        // 0x8004EB7C: addiu       $v0, $zero, 0x15
        ctx->r2 = ADD32(0, 0X15);
            goto L_8004EC40;
    }
    // 0x8004EB7C: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
    // 0x8004EB80: lbu         $s0, 0x0($a1)
    ctx->r16 = MEM_BU(ctx->r5, 0X0);
    // 0x8004EB84: beq         $s0, $v0, L_8004EC40
    if (ctx->r16 == ctx->r2) {
        // 0x8004EB88: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8004EC40;
    }
    // 0x8004EB88: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8004EB8C: andi        $a0, $a2, 0xFF
    ctx->r4 = ctx->r6 & 0XFF;
L_8004EB90:
    // 0x8004EB90: srav        $v0, $a0, $v1
    ctx->r2 = S32(SIGNED(ctx->r4) >> (ctx->r3 & 31));
    // 0x8004EB94: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8004EB98: bne         $v0, $zero, L_8004EBCC
    if (ctx->r2 != 0) {
        // 0x8004EB9C: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8004EBCC;
    }
    // 0x8004EB9C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004EBA0: slti        $v0, $v1, 0x8
    ctx->r2 = SIGNED(ctx->r3) < 0X8 ? 1 : 0;
    // 0x8004EBA4: bne         $v0, $zero, L_8004EB90
    if (ctx->r2 != 0) {
        // 0x8004EBA8: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8004EB90;
    }
    // 0x8004EBA8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8004EBAC: andi        $v1, $s0, 0xFF
    ctx->r3 = ctx->r16 & 0XFF;
L_8004EBB0:
    // 0x8004EBB0: beq         $v1, $zero, L_8004EC40
    if (ctx->r3 == 0) {
        // 0x8004EBB4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004EC40;
    }
    // 0x8004EBB4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EBB8: lbu         $v0, 0x938($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X938);
    // 0x8004EBBC: beq         $v1, $v0, L_8004EC40
    if (ctx->r3 == ctx->r2) {
        // 0x8004EBC0: addiu       $a3, $zero, 0x1
        ctx->r7 = ADD32(0, 0X1);
            goto L_8004EC40;
    }
    // 0x8004EBC0: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004EBC4: j           L_8004EBD8
    // 0x8004EBC8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
        goto L_8004EBD8;
    // 0x8004EBC8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_8004EBCC:
    // 0x8004EBCC: lbu         $s0, 0x0($a1)
    ctx->r16 = MEM_BU(ctx->r5, 0X0);
    // 0x8004EBD0: j           L_8004EBB0
    // 0x8004EBD4: andi        $v1, $s0, 0xFF
    ctx->r3 = ctx->r16 & 0XFF;
        goto L_8004EBB0;
    // 0x8004EBD4: andi        $v1, $s0, 0xFF
    ctx->r3 = ctx->r16 & 0XFF;
L_8004EBD8:
    // 0x8004EBD8: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x8004EBDC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EBE0: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EBE4: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    // 0x8004EBE8: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004EBEC:
    // 0x8004EBEC: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004EBF0: bne         $v0, $a2, L_8004EC0C
    if (ctx->r2 != ctx->r6) {
        // 0x8004EBF4: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EC0C;
    }
    // 0x8004EBF4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EBF8: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004EBFC: bne         $v0, $a1, L_8004EC0C
    if (ctx->r2 != ctx->r5) {
        // 0x8004EC00: nop
    
            goto L_8004EC0C;
    }
    // 0x8004EC00: nop

    // 0x8004EC04: sw          $zero, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = 0;
    // 0x8004EC08: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
L_8004EC0C:
    // 0x8004EC0C: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004EC10: bne         $v0, $zero, L_8004EBEC
    if (ctx->r2 != 0) {
        // 0x8004EC14: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EBEC;
    }
    // 0x8004EC14: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EC18: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004EC1C: addiu       $v1, $v1, 0x810
    ctx->r3 = ADD32(ctx->r3, 0X810);
    // 0x8004EC20: andi        $a2, $s0, 0xFF
    ctx->r6 = ctx->r16 & 0XFF;
    // 0x8004EC24: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x8004EC28: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004EC2C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8004EC30: jal         0x8004DEFC
    // 0x8004EC34: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    func_8004DEFC(rdram, ctx);
        goto after_0;
    // 0x8004EC34: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_0:
    // 0x8004EC38: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EC3C: sb          $s0, 0x938($v0)
    MEM_B(0X938, ctx->r2) = ctx->r16;
L_8004EC40:
    // 0x8004EC40: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8004EC44: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004EC48: jr          $ra
    // 0x8004EC4C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8004EC4C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
