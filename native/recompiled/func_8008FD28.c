#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008FD28(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008FD28: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008FD2C: jr          $ra
    // 0x8008FD30: addiu       $v0, $v0, -0x708C
    ctx->r2 = ADD32(ctx->r2, -0X708C);
    return;
    // 0x8008FD30: addiu       $v0, $v0, -0x708C
    ctx->r2 = ADD32(ctx->r2, -0X708C);
;}
