#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800512B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800512B4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800512B8: sw          $zero, 0x20($a0)
    MEM_W(0X20, ctx->r4) = 0;
    // 0x800512BC: sw          $zero, 0x28($a0)
    MEM_W(0X28, ctx->r4) = 0;
    // 0x800512C0: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
    // 0x800512C4: sw          $zero, 0xC($a0)
    MEM_W(0XC, ctx->r4) = 0;
    // 0x800512C8: sh          $zero, 0x10($a0)
    MEM_H(0X10, ctx->r4) = 0;
    // 0x800512CC: sh          $zero, 0xB4($a0)
    MEM_H(0XB4, ctx->r4) = 0;
    // 0x800512D0: jr          $ra
    // 0x800512D4: sw          $zero, 0x94($a0)
    MEM_W(0X94, ctx->r4) = 0;
    return;
    // 0x800512D4: sw          $zero, 0x94($a0)
    MEM_W(0X94, ctx->r4) = 0;
;}
