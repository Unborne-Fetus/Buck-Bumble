#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA250(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA250: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800CA254: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA258: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA25C: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA260: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800CA264: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800CA268: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA26C: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA270: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA274: lw          $v0, 0xBAC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XBAC);
    // 0x800CA278: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800CA27C: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800CA280: jr          $ra
    // 0x800CA284: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800CA284: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
