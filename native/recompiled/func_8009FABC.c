#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FABC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FABC: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x8009FAC0: addiu       $a1, $zero, 0x63
    ctx->r5 = ADD32(0, 0X63);
    // 0x8009FAC4: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
    // 0x8009FAC8: addiu       $v1, $v0, 0x18
    ctx->r3 = ADD32(ctx->r2, 0X18);
L_8009FACC:
    // 0x8009FACC: sw          $zero, -0x8($v1)
    MEM_W(-0X8, ctx->r3) = 0;
    // 0x8009FAD0: sw          $zero, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = 0;
    // 0x8009FAD4: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x8009FAD8: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    // 0x8009FADC: bne         $a1, $a0, L_8009FACC
    if (ctx->r5 != ctx->r4) {
        // 0x8009FAE0: addiu       $v1, $v1, 0x20
        ctx->r3 = ADD32(ctx->r3, 0X20);
            goto L_8009FACC;
    }
    // 0x8009FAE0: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8009FAE4: sw          $zero, 0xC84($v0)
    MEM_W(0XC84, ctx->r2) = 0;
    // 0x8009FAE8: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x8009FAEC: jr          $ra
    // 0x8009FAF0: sw          $zero, 0xC88($v0)
    MEM_W(0XC88, ctx->r2) = 0;
    return;
    // 0x8009FAF0: sw          $zero, 0xC88($v0)
    MEM_W(0XC88, ctx->r2) = 0;
;}
