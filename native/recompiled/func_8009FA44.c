#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FA44(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FA44: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x8009FA48: beq         $a0, $zero, L_8009FA5C
    if (ctx->r4 == 0) {
        // 0x8009FA4C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8009FA5C;
    }
    // 0x8009FA4C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8009FA50:
    // 0x8009FA50: lw          $a0, 0x4($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X4);
    // 0x8009FA54: bne         $a0, $zero, L_8009FA50
    if (ctx->r4 != 0) {
        // 0x8009FA58: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_8009FA50;
    }
    // 0x8009FA58: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
L_8009FA5C:
    // 0x8009FA5C: jr          $ra
    // 0x8009FA60: nop

    return;
    // 0x8009FA60: nop

;}
