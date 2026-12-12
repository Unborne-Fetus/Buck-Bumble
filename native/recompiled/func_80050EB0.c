#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050EB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050EB0: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80050EB4: sb          $zero, 0xD1($a0)
    MEM_B(0XD1, ctx->r4) = 0;
    // 0x80050EB8: sb          $v0, 0xD2($a0)
    MEM_B(0XD2, ctx->r4) = ctx->r2;
    // 0x80050EBC: jr          $ra
    // 0x80050EC0: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    return;
    // 0x80050EC0: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
;}
