#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F9EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F9EC: andi        $v0, $a1, 0x1FF
    ctx->r2 = ctx->r5 & 0X1FF;
    // 0x8009F9F0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009F9F4: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8009F9F8: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x8009F9FC: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x8009FA00: bne         $v0, $a1, L_8009FA0C
    if (ctx->r2 != ctx->r5) {
        // 0x8009FA04: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8009FA0C;
    }
    // 0x8009FA04: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8009FA08: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
L_8009FA0C:
    // 0x8009FA0C: jr          $ra
    // 0x8009FA10: nop

    return;
    // 0x8009FA10: nop

;}
