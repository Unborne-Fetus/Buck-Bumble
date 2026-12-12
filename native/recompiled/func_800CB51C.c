#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CB51C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CB51C: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800CB520: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800CB524: lwc1        $f0, -0x3A5C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3A5C);
    // 0x800CB528: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    // 0x800CB52C: sw          $zero, 0x24($a0)
    MEM_W(0X24, ctx->r4) = 0;
    // 0x800CB530: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800CB534: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800CB538: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CB53C: sb          $v0, 0x20($a0)
    MEM_B(0X20, ctx->r4) = ctx->r2;
    // 0x800CB540: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
    // 0x800CB544: sw          $zero, 0xC($a0)
    MEM_W(0XC, ctx->r4) = 0;
    // 0x800CB548: sw          $zero, 0x10($a0)
    MEM_W(0X10, ctx->r4) = 0;
    // 0x800CB54C: sw          $zero, 0x14($a0)
    MEM_W(0X14, ctx->r4) = 0;
    // 0x800CB550: sw          $zero, 0x18($a0)
    MEM_W(0X18, ctx->r4) = 0;
    // 0x800CB554: swc1        $f0, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->f0.u32l;
    // 0x800CB558: jr          $ra
    // 0x800CB55C: sw          $v1, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r3;
    return;
    // 0x800CB55C: sw          $v1, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r3;
;}
