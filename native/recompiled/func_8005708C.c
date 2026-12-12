#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005708C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005708C: addiu       $v0, $zero, 0x258
    ctx->r2 = ADD32(0, 0X258);
    // 0x80057090: jr          $ra
    // 0x80057094: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
    return;
    // 0x80057094: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
;}
