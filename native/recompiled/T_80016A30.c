#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void T_80016A30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80016A30: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80016A34: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80016A38: jal         0x80016A80
    // 0x80016A3C: nop

    T_80016A80(rdram, ctx);
        goto after_0;
    // 0x80016A3C: nop

    after_0:
    // 0x80016A40: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80016A44: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80016A48: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80016A4C: lui         $v0, 0xD00
    ctx->r2 = S32(0XD00 << 16);
    // 0x80016A50: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80016A54: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80016A58: lw          $a0, -0x1D5C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80016A5C: lui         $v0, 0x62E
    ctx->r2 = S32(0X62E << 16);
    // 0x80016A60: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80016A64: lw          $a0, 0x48($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X48);
    // 0x80016A68: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x80016A6C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80016A70: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80016A74: jr          $ra
    // 0x80016A78: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80016A78: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
