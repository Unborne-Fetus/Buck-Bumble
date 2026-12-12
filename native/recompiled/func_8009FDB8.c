#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FDB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FDB8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009FDBC: sw          $a1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r5;
    // 0x8009FDC0: sw          $a2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r6;
    // 0x8009FDC4: sw          $a3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r7;
    // 0x8009FDC8: lw          $v1, 0x4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4);
    // 0x8009FDCC: lw          $t0, 0x8($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X8);
    // 0x8009FDD0: lw          $t1, 0xC($sp)
    ctx->r9 = MEM_W(ctx->r29, 0XC);
    // 0x8009FDD4: sw          $v1, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r3;
    // 0x8009FDD8: sw          $t0, 0x3C($a0)
    MEM_W(0X3C, ctx->r4) = ctx->r8;
    // 0x8009FDDC: sw          $t1, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->r9;
    // 0x8009FDE0: lw          $v1, 0x4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4);
    // 0x8009FDE4: lw          $t0, 0x8($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X8);
    // 0x8009FDE8: lw          $t1, 0xC($sp)
    ctx->r9 = MEM_W(ctx->r29, 0XC);
    // 0x8009FDEC: sw          $v1, 0x44($a0)
    MEM_W(0X44, ctx->r4) = ctx->r3;
    // 0x8009FDF0: sw          $t0, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->r8;
    // 0x8009FDF4: sw          $t1, 0x4C($a0)
    MEM_W(0X4C, ctx->r4) = ctx->r9;
    // 0x8009FDF8: jr          $ra
    // 0x8009FDFC: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
    return;
    // 0x8009FDFC: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
;}
