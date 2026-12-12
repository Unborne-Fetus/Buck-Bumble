#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013C8C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013C8C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80013C90: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80013C94: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80013C98: lw          $v0, -0x1D60($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X1D60);
    // 0x80013C9C: beq         $v0, $zero, L_80013CB8
    if (ctx->r2 == 0) {
        // 0x80013CA0: sw          $ra, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r31;
            goto L_80013CB8;
    }
    // 0x80013CA0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80013CA4: jal         0x80015C60
    // 0x80013CA8: nop

    T_80015C60(rdram, ctx);
        goto after_0;
    // 0x80013CA8: nop

    after_0:
    // 0x80013CAC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80013CB0: sw          $zero, -0x1D60($s0)
    MEM_W(-0X1D60, ctx->r16) = 0;
    // 0x80013CB4: sw          $zero, -0x1D5C($v0)
    MEM_W(-0X1D5C, ctx->r2) = 0;
L_80013CB8:
    // 0x80013CB8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80013CBC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80013CC0: jr          $ra
    // 0x80013CC4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80013CC4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
