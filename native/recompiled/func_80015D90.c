#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80015D90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80015D90: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80015D94: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80015D98: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80015D9C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80015DA0: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x80015DA4: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80015DA8: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x80015DAC: beq         $v0, $zero, L_80015DFC
    if (ctx->r2 == 0) {
        // 0x80015DB0: nop
    
            goto L_80015DFC;
    }
    // 0x80015DB0: nop

    // 0x80015DB4: jal         0x8001638C
    // 0x80015DB8: nop

    func_8001638C(rdram, ctx);
        goto after_0;
    // 0x80015DB8: nop

    after_0:
    // 0x80015DBC: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x80015DC0: beq         $a2, $zero, L_80015DFC
    if (ctx->r6 == 0) {
        // 0x80015DC4: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_80015DFC;
    }
    // 0x80015DC4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80015DC8: lw          $v0, -0x1D5C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80015DCC: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x80015DD0: lw          $v1, 0x1C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X1C);
    // 0x80015DD4: lw          $a0, 0x88($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X88);
    // 0x80015DD8: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x80015DDC: sh          $v0, 0x8($a2)
    MEM_H(0X8, ctx->r6) = ctx->r2;
    // 0x80015DE0: swc1        $f20, 0xC($a2)
    MEM_W(0XC, ctx->r6) = ctx->f20.u32l;
    // 0x80015DE4: sw          $zero, 0x0($a2)
    MEM_W(0X0, ctx->r6) = 0;
    // 0x80015DE8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80015DEC: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x80015DF0: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x80015DF4: jal         0x80014F90
    // 0x80015DF8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80014F90(rdram, ctx);
        goto after_1;
    // 0x80015DF8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_1:
L_80015DFC:
    // 0x80015DFC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80015E00: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80015E04: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x80015E08: jr          $ra
    // 0x80015E0C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80015E0C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
