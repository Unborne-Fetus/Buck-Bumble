#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022F60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022F60: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80022F64: lw          $a0, -0x1720($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X1720);
    // 0x80022F68: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80022F6C: sll         $t6, $a0, 2
    ctx->r14 = S32(ctx->r4 << 2);
    // 0x80022F70: addiu       $t7, $t6, 0x2
    ctx->r15 = ADD32(ctx->r14, 0X2);
    // 0x80022F74: addiu       $t8, $t6, 0x3
    ctx->r24 = ADD32(ctx->r14, 0X3);
    // 0x80022F78: multu       $t7, $t8
    result = U64(U32(ctx->r15)) * U64(U32(ctx->r24)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80022F7C: mflo        $a1
    ctx->r5 = lo;
    // 0x80022F80: srl         $v0, $a1, 2
    ctx->r2 = S32(U32(ctx->r5) >> 2);
    // 0x80022F84: jr          $ra
    // 0x80022F88: sw          $v0, -0x1720($at)
    MEM_W(-0X1720, ctx->r1) = ctx->r2;
    return;
    // 0x80022F88: sw          $v0, -0x1720($at)
    MEM_W(-0X1720, ctx->r1) = ctx->r2;
;}
