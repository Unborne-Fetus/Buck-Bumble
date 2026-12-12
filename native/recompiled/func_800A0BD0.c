#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0BD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0BD0: addiu       $v0, $a0, 0xF
    ctx->r2 = ADD32(ctx->r4, 0XF);
    // 0x800A0BD4: addiu       $v1, $zero, -0x10
    ctx->r3 = ADD32(0, -0X10);
    // 0x800A0BD8: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x800A0BDC: subu        $a0, $v0, $a0
    ctx->r4 = SUB32(ctx->r2, ctx->r4);
    // 0x800A0BE0: subu        $a1, $a1, $a0
    ctx->r5 = SUB32(ctx->r5, ctx->r4);
    // 0x800A0BE4: and         $a1, $a1, $v1
    ctx->r5 = ctx->r5 & ctx->r3;
    // 0x800A0BE8: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    // 0x800A0BEC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A0BF0: sh          $v1, 0x2($v0)
    MEM_H(0X2, ctx->r2) = ctx->r3;
    // 0x800A0BF4: addiu       $v1, $zero, 0x7373
    ctx->r3 = ADD32(0, 0X7373);
    // 0x800A0BF8: sh          $v1, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r3;
    // 0x800A0BFC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A0C00: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A0C04: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x800A0C08: sw          $a1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r5;
    // 0x800A0C0C: jr          $ra
    // 0x800A0C10: sw          $v0, -0x688C($v1)
    MEM_W(-0X688C, ctx->r3) = ctx->r2;
    return;
    // 0x800A0C10: sw          $v0, -0x688C($v1)
    MEM_W(-0X688C, ctx->r3) = ctx->r2;
;}
