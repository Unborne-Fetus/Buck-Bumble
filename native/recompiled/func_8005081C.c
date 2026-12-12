#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005081C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005081C: lw          $v1, 0x8($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8);
    // 0x80050820: addiu       $v0, $a0, 0xC
    ctx->r2 = ADD32(ctx->r4, 0XC);
    // 0x80050824: sw          $v0, 0x5B4($a0)
    MEM_W(0X5B4, ctx->r4) = ctx->r2;
    // 0x80050828: sw          $v0, 0x5AC($a0)
    MEM_W(0X5AC, ctx->r4) = ctx->r2;
    // 0x8005082C: sw          $v0, 0x5B0($a0)
    MEM_W(0X5B0, ctx->r4) = ctx->r2;
    // 0x80050830: addiu       $v0, $a0, 0x5C4
    ctx->r2 = ADD32(ctx->r4, 0X5C4);
    // 0x80050834: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80050838: sw          $zero, 0x5BC($a0)
    MEM_W(0X5BC, ctx->r4) = 0;
    // 0x8005083C: sw          $v0, 0x86C($a0)
    MEM_W(0X86C, ctx->r4) = ctx->r2;
    // 0x80050840: sw          $v0, 0x864($a0)
    MEM_W(0X864, ctx->r4) = ctx->r2;
    // 0x80050844: sw          $v0, 0x868($a0)
    MEM_W(0X868, ctx->r4) = ctx->r2;
    // 0x80050848: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8005084C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80050850: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80050854: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80050858: lw          $v1, 0x5C0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5C0);
    // 0x8005085C: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80050860: sw          $v0, 0x5B8($a0)
    MEM_W(0X5B8, ctx->r4) = ctx->r2;
    // 0x80050864: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80050868: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005086C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80050870: addiu       $v0, $v0, 0x5C4
    ctx->r2 = ADD32(ctx->r2, 0X5C4);
    // 0x80050874: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80050878: jr          $ra
    // 0x8005087C: sw          $v0, 0x870($a0)
    MEM_W(0X870, ctx->r4) = ctx->r2;
    return;
    // 0x8005087C: sw          $v0, 0x870($a0)
    MEM_W(0X870, ctx->r4) = ctx->r2;
;}
