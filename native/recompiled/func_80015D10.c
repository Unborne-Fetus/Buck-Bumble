#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80015D10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80015D10: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80015D14: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80015D18: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80015D1C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80015D20: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80015D24: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80015D28: beq         $v0, $zero, L_80015D7C
    if (ctx->r2 == 0) {
        // 0x80015D2C: addu        $s1, $a1, $zero
        ctx->r17 = ADD32(ctx->r5, 0);
            goto L_80015D7C;
    }
    // 0x80015D2C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80015D30: jal         0x8001638C
    // 0x80015D34: nop

    func_8001638C(rdram, ctx);
        goto after_0;
    // 0x80015D34: nop

    after_0:
    // 0x80015D38: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x80015D3C: beq         $a2, $zero, L_80015D7C
    if (ctx->r6 == 0) {
        // 0x80015D40: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_80015D7C;
    }
    // 0x80015D40: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80015D44: lw          $v0, -0x1D5C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80015D48: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80015D4C: lw          $a0, 0x1C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X1C);
    // 0x80015D50: lw          $v1, 0x88($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X88);
    // 0x80015D54: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x80015D58: sh          $v0, 0x8($a2)
    MEM_H(0X8, ctx->r6) = ctx->r2;
    // 0x80015D5C: andi        $v0, $s1, 0xFF
    ctx->r2 = ctx->r17 & 0XFF;
    // 0x80015D60: sw          $v0, 0xC($a2)
    MEM_W(0XC, ctx->r6) = ctx->r2;
    // 0x80015D64: sw          $zero, 0x0($a2)
    MEM_W(0X0, ctx->r6) = 0;
    // 0x80015D68: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80015D6C: sw          $a0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r4;
    // 0x80015D70: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x80015D74: jal         0x80014F90
    // 0x80015D78: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80014F90(rdram, ctx);
        goto after_1;
    // 0x80015D78: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_1:
L_80015D7C:
    // 0x80015D7C: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80015D80: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80015D84: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80015D88: jr          $ra
    // 0x80015D8C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80015D8C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
