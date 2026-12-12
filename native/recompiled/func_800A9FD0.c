#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A9FD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A9FD0: lui         $a1, 0xFF
    ctx->r5 = S32(0XFF << 16);
    // 0x800A9FD4: ori         $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 | 0XFFFF;
    // 0x800A9FD8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A9FDC: lui         $v0, 0x300
    ctx->r2 = S32(0X300 << 16);
    // 0x800A9FE0: addiu       $v0, $v0, 0x1000
    ctx->r2 = ADD32(ctx->r2, 0X1000);
    // 0x800A9FE4: and         $v0, $v0, $a1
    ctx->r2 = ctx->r2 & ctx->r5;
    // 0x800A9FE8: lui         $v1, 0x801E
    ctx->r3 = S32(0X801E << 16);
    // 0x800A9FEC: addiu       $v1, $v1, -0x3530
    ctx->r3 = ADD32(ctx->r3, -0X3530);
    // 0x800A9FF0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A9FF4: sw          $v0, 0x5984($a0)
    MEM_W(0X5984, ctx->r4) = ctx->r2;
    // 0x800A9FF8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A9FFC: lui         $v0, 0x300
    ctx->r2 = S32(0X300 << 16);
    // 0x800AA000: addiu       $v0, $v0, 0x0
    ctx->r2 = ADD32(ctx->r2, 0X0);
    // 0x800AA004: and         $v0, $v0, $a1
    ctx->r2 = ctx->r2 & ctx->r5;
    // 0x800AA008: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AA00C: jr          $ra
    // 0x800AA010: sw          $v0, 0x5988($a0)
    MEM_W(0X5988, ctx->r4) = ctx->r2;
    return;
    // 0x800AA010: sw          $v0, 0x5988($a0)
    MEM_W(0X5988, ctx->r4) = ctx->r2;
;}
