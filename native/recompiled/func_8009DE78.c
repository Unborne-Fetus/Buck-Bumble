#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009DE78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009DE78: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DE7C: lw          $v0, -0x6E00($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6E00);
    // 0x8009DE80: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8009DE84: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8009DE88: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009DE8C: beq         $v0, $zero, L_8009DFE4
    if (ctx->r2 == 0) {
        // 0x8009DE90: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_8009DFE4;
    }
    // 0x8009DE90: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009DE94: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DE98: lw          $v0, -0x6DFC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6DFC);
    // 0x8009DE9C: bne         $v0, $zero, L_8009DFE4
    if (ctx->r2 != 0) {
        // 0x8009DEA0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009DFE4;
    }
    // 0x8009DEA0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DEA4: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x8009DEA8: lw          $v1, -0x6E08($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X6E08);
    // 0x8009DEAC: addiu       $s1, $v0, -0x6AB4
    ctx->r17 = ADD32(ctx->r2, -0X6AB4);
    // 0x8009DEB0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8009DEB4: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8009DEB8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8009DEBC: beq         $a0, $zero, L_8009DF78
    if (ctx->r4 == 0) {
        // 0x8009DEC0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8009DF78;
    }
    // 0x8009DEC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009DEC4: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8009DEC8: bne         $v0, $zero, L_8009DFE4
    if (ctx->r2 != 0) {
        // 0x8009DECC: nop
    
            goto L_8009DFE4;
    }
    // 0x8009DECC: nop

    // 0x8009DED0: jal         0x8009BC60
    // 0x8009DED4: nop

    func_8009BC60(rdram, ctx);
        goto after_0;
    // 0x8009DED4: nop

    after_0:
    // 0x8009DED8: beq         $v0, $zero, L_8009DFE4
    if (ctx->r2 == 0) {
        // 0x8009DEDC: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_8009DFE4;
    }
    // 0x8009DEDC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8009DEE0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009DEE4: lw          $a1, -0x6E08($s0)
    ctx->r5 = MEM_W(ctx->r16, -0X6E08);
    // 0x8009DEE8: lw          $a2, -0x6E04($v1)
    ctx->r6 = MEM_W(ctx->r3, -0X6E04);
    // 0x8009DEEC: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x8009DEF0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009DEF4: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8009DEF8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009DEFC: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x8009DF00: lw          $a3, 0x2C($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X2C);
    // 0x8009DF04: lw          $t0, 0x30($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X30);
    // 0x8009DF08: lw          $t1, 0x34($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X34);
    // 0x8009DF0C: sw          $a3, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r7;
    // 0x8009DF10: sw          $t0, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r8;
    // 0x8009DF14: sw          $t1, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r9;
    // 0x8009DF18: lw          $a3, 0x44($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X44);
    // 0x8009DF1C: lw          $t0, 0x48($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X48);
    // 0x8009DF20: lw          $t1, 0x4C($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X4C);
    // 0x8009DF24: sw          $a3, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r7;
    // 0x8009DF28: sw          $t0, 0x3C($v0)
    MEM_W(0X3C, ctx->r2) = ctx->r8;
    // 0x8009DF2C: sw          $t1, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->r9;
    // 0x8009DF30: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x8009DF34: sw          $zero, 0x70($v0)
    MEM_W(0X70, ctx->r2) = 0;
    // 0x8009DF38: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
L_8009DF3C:
    // 0x8009DF3C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009DF40: beq         $v0, $zero, L_8009DF5C
    if (ctx->r2 == 0) {
        // 0x8009DF44: slti        $v0, $a0, 0x1F
        ctx->r2 = SIGNED(ctx->r4) < 0X1F ? 1 : 0;
            goto L_8009DF5C;
    }
    // 0x8009DF44: slti        $v0, $a0, 0x1F
    ctx->r2 = SIGNED(ctx->r4) < 0X1F ? 1 : 0;
    // 0x8009DF48: beq         $a0, $a1, L_8009DF58
    if (ctx->r4 == ctx->r5) {
        // 0x8009DF4C: slt         $v0, $a1, $a0
        ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r4) ? 1 : 0;
            goto L_8009DF58;
    }
    // 0x8009DF4C: slt         $v0, $a1, $a0
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x8009DF50: bnel        $v0, $zero, L_8009DF6C
    if (ctx->r2 != 0) {
        // 0x8009DF54: addu        $a2, $a0, $zero
        ctx->r6 = ADD32(ctx->r4, 0);
            goto L_8009DF6C;
    }
    goto skip_0;
    // 0x8009DF54: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    skip_0:
L_8009DF58:
    // 0x8009DF58: slti        $v0, $a0, 0x1F
    ctx->r2 = SIGNED(ctx->r4) < 0X1F ? 1 : 0;
L_8009DF5C:
    // 0x8009DF5C: beq         $v0, $zero, L_8009DF6C
    if (ctx->r2 == 0) {
        // 0x8009DF60: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8009DF6C;
    }
    // 0x8009DF60: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8009DF64: j           L_8009DF3C
    // 0x8009DF68: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
        goto L_8009DF3C;
    // 0x8009DF68: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_8009DF6C:
    // 0x8009DF6C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DF70: j           L_8009DFE4
    // 0x8009DF74: sw          $a2, -0x6E08($v0)
    MEM_W(-0X6E08, ctx->r2) = ctx->r6;
        goto L_8009DFE4;
    // 0x8009DF74: sw          $a2, -0x6E08($v0)
    MEM_W(-0X6E08, ctx->r2) = ctx->r6;
L_8009DF78:
    // 0x8009DF78: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8009DF7C: bne         $v0, $zero, L_8009DFE4
    if (ctx->r2 != 0) {
        // 0x8009DF80: addu        $a1, $v1, $zero
        ctx->r5 = ADD32(ctx->r3, 0);
            goto L_8009DFE4;
    }
    // 0x8009DF80: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8009DF84: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8009DF88: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DF8C: lw          $a2, -0x6E04($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X6E04);
    // 0x8009DF90: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
L_8009DF94:
    // 0x8009DF94: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8009DF98: beq         $v0, $zero, L_8009DFB4
    if (ctx->r2 == 0) {
        // 0x8009DF9C: slti        $v0, $v1, 0x1F
        ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
            goto L_8009DFB4;
    }
    // 0x8009DF9C: slti        $v0, $v1, 0x1F
    ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
    // 0x8009DFA0: beq         $v1, $a1, L_8009DFB0
    if (ctx->r3 == ctx->r5) {
        // 0x8009DFA4: slt         $v0, $a1, $v1
        ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r3) ? 1 : 0;
            goto L_8009DFB0;
    }
    // 0x8009DFA4: slt         $v0, $a1, $v1
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8009DFA8: bnel        $v0, $zero, L_8009DFC4
    if (ctx->r2 != 0) {
        // 0x8009DFAC: addu        $a2, $v1, $zero
        ctx->r6 = ADD32(ctx->r3, 0);
            goto L_8009DFC4;
    }
    goto skip_1;
    // 0x8009DFAC: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    skip_1:
L_8009DFB0:
    // 0x8009DFB0: slti        $v0, $v1, 0x1F
    ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
L_8009DFB4:
    // 0x8009DFB4: beq         $v0, $zero, L_8009DFC4
    if (ctx->r2 == 0) {
        // 0x8009DFB8: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_8009DFC4;
    }
    // 0x8009DFB8: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x8009DFBC: j           L_8009DF94
    // 0x8009DFC0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
        goto L_8009DF94;
    // 0x8009DFC0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
L_8009DFC4:
    // 0x8009DFC4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DFC8: addiu       $v0, $v0, -0x6AB4
    ctx->r2 = ADD32(ctx->r2, -0X6AB4);
    // 0x8009DFCC: sll         $v1, $a2, 2
    ctx->r3 = S32(ctx->r6 << 2);
    // 0x8009DFD0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009DFD4: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x8009DFD8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DFDC: jal         0x8009BC60
    // 0x8009DFE0: sw          $a2, -0x6E08($v0)
    MEM_W(-0X6E08, ctx->r2) = ctx->r6;
    func_8009BC60(rdram, ctx);
        goto after_1;
    // 0x8009DFE0: sw          $a2, -0x6E08($v0)
    MEM_W(-0X6E08, ctx->r2) = ctx->r6;
    after_1:
L_8009DFE4:
    // 0x8009DFE4: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8009DFE8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009DFEC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009DFF0: jr          $ra
    // 0x8009DFF4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8009DFF4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
