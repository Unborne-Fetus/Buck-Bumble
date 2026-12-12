#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA024(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA024: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA028: sw          $zero, 0x75EC($v0)
    MEM_W(0X75EC, ctx->r2) = 0;
    // 0x800AA02C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA030: sw          $zero, 0x7A28($v0)
    MEM_W(0X7A28, ctx->r2) = 0;
    // 0x800AA034: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA038: sw          $zero, 0x761C($v0)
    MEM_W(0X761C, ctx->r2) = 0;
    // 0x800AA03C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA040: sw          $zero, 0x7618($v0)
    MEM_W(0X7618, ctx->r2) = 0;
    // 0x800AA044: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA048: sw          $zero, 0x7614($v0)
    MEM_W(0X7614, ctx->r2) = 0;
    // 0x800AA04C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA050: sw          $zero, 0x7620($v0)
    MEM_W(0X7620, ctx->r2) = 0;
    // 0x800AA054: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA058: sw          $zero, 0x75F0($v0)
    MEM_W(0X75F0, ctx->r2) = 0;
    // 0x800AA05C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA060: sw          $zero, 0x7604($v0)
    MEM_W(0X7604, ctx->r2) = 0;
    // 0x800AA064: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA068: sw          $zero, 0x7A20($v0)
    MEM_W(0X7A20, ctx->r2) = 0;
    // 0x800AA06C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA070: sw          $zero, 0x7A24($v0)
    MEM_W(0X7A24, ctx->r2) = 0;
    // 0x800AA074: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA078: sw          $zero, 0x7A30($v0)
    MEM_W(0X7A30, ctx->r2) = 0;
    // 0x800AA07C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA080: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AA084: sw          $zero, 0x7A38($v0)
    MEM_W(0X7A38, ctx->r2) = 0;
    // 0x800AA088: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA08C: jr          $ra
    // 0x800AA090: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
    return;
    // 0x800AA090: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
;}
