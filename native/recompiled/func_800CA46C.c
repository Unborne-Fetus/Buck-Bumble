#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA46C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA46C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800CA470: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA474: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA478: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA47C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800CA480: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800CA484: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA488: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA48C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA490: lw          $v0, 0xFF0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XFF0);
    // 0x800CA494: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800CA498: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800CA49C: jr          $ra
    // 0x800CA4A0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800CA4A0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
