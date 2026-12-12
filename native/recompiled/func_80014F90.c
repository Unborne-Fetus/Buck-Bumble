#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80014F90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80014F90: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80014F94: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80014F98: beq         $a1, $v0, L_80014FE8
    if (ctx->r5 == ctx->r2) {
        // 0x80014F9C: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_80014FE8;
    }
    // 0x80014F9C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80014FA0: slti        $v0, $a1, 0x5
    ctx->r2 = SIGNED(ctx->r5) < 0X5 ? 1 : 0;
    // 0x80014FA4: beq         $v0, $zero, L_80014FBC
    if (ctx->r2 == 0) {
        // 0x80014FA8: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80014FBC;
    }
    // 0x80014FA8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80014FAC: beq         $a1, $v0, L_80014FD0
    if (ctx->r5 == ctx->r2) {
        // 0x80014FB0: nop
    
            goto L_80014FD0;
    }
    // 0x80014FB0: nop

    // 0x80014FB4: j           L_80015014
    // 0x80014FB8: nop

        goto L_80015014;
    // 0x80014FB8: nop

L_80014FBC:
    // 0x80014FBC: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80014FC0: beq         $a1, $v0, L_8001500C
    if (ctx->r5 == ctx->r2) {
        // 0x80014FC4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8001500C;
    }
    // 0x80014FC4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80014FC8: j           L_80015014
    // 0x80014FCC: nop

        goto L_80015014;
    // 0x80014FCC: nop

L_80014FD0:
    // 0x80014FD0: lw          $v0, 0x80($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X80);
    // 0x80014FD4: beql        $v0, $zero, L_80014FE0
    if (ctx->r2 == 0) {
        // 0x80014FD8: sw          $a2, 0x7C($a0)
        MEM_W(0X7C, ctx->r4) = ctx->r6;
            goto L_80014FE0;
    }
    goto skip_0;
    // 0x80014FD8: sw          $a2, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = ctx->r6;
    skip_0:
    // 0x80014FDC: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
L_80014FE0:
    // 0x80014FE0: j           L_8001501C
    // 0x80014FE4: sw          $a2, 0x80($a0)
    MEM_W(0X80, ctx->r4) = ctx->r6;
        goto L_8001501C;
    // 0x80014FE4: sw          $a2, 0x80($a0)
    MEM_W(0X80, ctx->r4) = ctx->r6;
L_80014FE8:
    // 0x80014FE8: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80014FEC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80014FF0: sw          $v0, 0x78($a0)
    MEM_W(0X78, ctx->r4) = ctx->r2;
    // 0x80014FF4: sw          $zero, 0x84($a0)
    MEM_W(0X84, ctx->r4) = 0;
    // 0x80014FF8: sh          $v0, 0x5A($a0)
    MEM_H(0X5A, ctx->r4) = ctx->r2;
    // 0x80014FFC: sw          $zero, 0x4C($a0)
    MEM_W(0X4C, ctx->r4) = 0;
    // 0x80015000: sw          $v0, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->r2;
    // 0x80015004: j           L_80015014
    // 0x80015008: sw          $zero, 0x48($a0)
    MEM_W(0X48, ctx->r4) = 0;
        goto L_80015014;
    // 0x80015008: sw          $zero, 0x48($a0)
    MEM_W(0X48, ctx->r4) = 0;
L_8001500C:
    // 0x8001500C: j           L_8001501C
    // 0x80015010: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
        goto L_8001501C;
    // 0x80015010: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
L_80015014:
    // 0x80015014: jal         0x800155E4
    // 0x80015018: nop

    func_800155E4(rdram, ctx);
        goto after_0;
    // 0x80015018: nop

    after_0:
L_8001501C:
    // 0x8001501C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80015020: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80015024: jr          $ra
    // 0x80015028: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80015028: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
