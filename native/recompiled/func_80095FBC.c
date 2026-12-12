#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095FBC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095FBC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095FC0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095FC4: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80095FC8: lw          $a1, 0x735C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X735C);
    // 0x80095FCC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095FD0: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80095FD4: lhu         $a0, 0x5F00($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X5F00);
    // 0x80095FD8: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80095FDC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095FE0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095FE4: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x80095FE8: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80095FEC: sw          $a0, 0xB4($a1)
    MEM_W(0XB4, ctx->r5) = ctx->r4;
    // 0x80095FF0: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095FF4: jr          $ra
    // 0x80095FF8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    return;
    // 0x80095FF8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
;}
