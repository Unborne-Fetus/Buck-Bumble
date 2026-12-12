#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BAD3C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BAD3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAD40: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BAD44: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800BAD48: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAD4C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BAD50: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAD54: addiu       $v0, $v0, 0x7C50
    ctx->r2 = ADD32(ctx->r2, 0X7C50);
    // 0x800BAD58: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAD5C: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BAD60: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x800BAD64: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAD68: addiu       $v0, $v0, 0x7C58
    ctx->r2 = ADD32(ctx->r2, 0X7C58);
    // 0x800BAD6C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAD70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BAD74: jr          $ra
    // 0x800BAD78: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    return;
    // 0x800BAD78: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
;}
