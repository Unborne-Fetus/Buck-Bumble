#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BAD24(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BAD24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAD28: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BAD2C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800BAD30: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAD34: jr          $ra
    // 0x800BAD38: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    return;
    // 0x800BAD38: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
;}
