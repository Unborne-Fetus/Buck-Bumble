#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B81FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B81FC: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B8200: sll         $a0, $a0, 24
    ctx->r4 = S32(ctx->r4 << 24);
    // 0x800B8204: andi        $a1, $a1, 0xFF
    ctx->r5 = ctx->r5 & 0XFF;
    // 0x800B8208: sll         $a1, $a1, 16
    ctx->r5 = S32(ctx->r5 << 16);
    // 0x800B820C: or          $a0, $a0, $a1
    ctx->r4 = ctx->r4 | ctx->r5;
    // 0x800B8210: andi        $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 & 0XFF;
    // 0x800B8214: sll         $a2, $a2, 8
    ctx->r6 = S32(ctx->r6 << 8);
    // 0x800B8218: or          $a0, $a0, $a2
    ctx->r4 = ctx->r4 | ctx->r6;
    // 0x800B821C: andi        $a3, $a3, 0xFF
    ctx->r7 = ctx->r7 & 0XFF;
    // 0x800B8220: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B8224: or          $a0, $a0, $a3
    ctx->r4 = ctx->r4 | ctx->r7;
    // 0x800B8228: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800B822C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800B8230: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B8234: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800B8238: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x800B823C: jr          $ra
    // 0x800B8240: sw          $a0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r4;
    return;
    // 0x800B8240: sw          $a0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r4;
;}
