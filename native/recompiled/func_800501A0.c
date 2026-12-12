#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800501A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800501A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800501A4: addiu       $v0, $v0, -0x4308
    ctx->r2 = ADD32(ctx->r2, -0X4308);
    // 0x800501A8: addiu       $v1, $zero, 0x3C
    ctx->r3 = ADD32(0, 0X3C);
    // 0x800501AC: addiu       $a0, $v0, 0xC
    ctx->r4 = ADD32(ctx->r2, 0XC);
    // 0x800501B0: sw          $v1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r3;
    // 0x800501B4: addiu       $v1, $v0, 0x5AC
    ctx->r3 = ADD32(ctx->r2, 0X5AC);
    // 0x800501B8: sw          $v1, 0x5B8($v0)
    MEM_W(0X5B8, ctx->r2) = ctx->r3;
    // 0x800501BC: addiu       $v1, $zero, 0x1C
    ctx->r3 = ADD32(0, 0X1C);
    // 0x800501C0: sw          $a0, 0x5B4($v0)
    MEM_W(0X5B4, ctx->r2) = ctx->r4;
    // 0x800501C4: sw          $a0, 0x5AC($v0)
    MEM_W(0X5AC, ctx->r2) = ctx->r4;
    // 0x800501C8: sw          $a0, 0x5B0($v0)
    MEM_W(0X5B0, ctx->r2) = ctx->r4;
    // 0x800501CC: addiu       $a0, $v0, 0x5C4
    ctx->r4 = ADD32(ctx->r2, 0X5C4);
    // 0x800501D0: sw          $v1, 0x5C0($v0)
    MEM_W(0X5C0, ctx->r2) = ctx->r3;
    // 0x800501D4: addiu       $v1, $v0, 0x864
    ctx->r3 = ADD32(ctx->r2, 0X864);
    // 0x800501D8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800501DC: sw          $zero, 0x5BC($v0)
    MEM_W(0X5BC, ctx->r2) = 0;
    // 0x800501E0: sw          $a0, 0x86C($v0)
    MEM_W(0X86C, ctx->r2) = ctx->r4;
    // 0x800501E4: sw          $v1, 0x870($v0)
    MEM_W(0X870, ctx->r2) = ctx->r3;
    // 0x800501E8: sw          $a0, 0x864($v0)
    MEM_W(0X864, ctx->r2) = ctx->r4;
    // 0x800501EC: jr          $ra
    // 0x800501F0: sw          $a0, 0x868($v0)
    MEM_W(0X868, ctx->r2) = ctx->r4;
    return;
    // 0x800501F0: sw          $a0, 0x868($v0)
    MEM_W(0X868, ctx->r2) = ctx->r4;
;}
