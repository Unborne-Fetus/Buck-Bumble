#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026CBC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026CBC: lui         $a0, 0xA430
    ctx->r4 = S32(0XA430 << 16);
    // 0x80026CC0: ori         $a0, $a0, 0xC
    ctx->r4 = ctx->r4 | 0XC;
    // 0x80026CC4: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80026CC8: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
    // 0x80026CCC: lui         $a0, 0xA404
    ctx->r4 = S32(0XA404 << 16);
    // 0x80026CD0: ori         $a0, $a0, 0x10
    ctx->r4 = ctx->r4 | 0X10;
    // 0x80026CD4: addiu       $a1, $zero, 0x125
    ctx->r5 = ADD32(0, 0X125);
    // 0x80026CD8: jr          $ra
    // 0x80026CDC: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
    return;
    // 0x80026CDC: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
;}
