#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80021F70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80021F70: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x80021F74: lw          $t6, -0x1760($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1760);
    // 0x80021F78: bne         $t6, $zero, L_80021F88
    if (ctx->r14 != 0) {
        // 0x80021F7C: nop
    
            goto L_80021F88;
    }
    // 0x80021F7C: nop

    // 0x80021F80: jr          $ra
    // 0x80021F84: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    return;
    // 0x80021F84: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80021F88:
    // 0x80021F88: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80021F8C: lw          $v0, -0x1758($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1758);
    // 0x80021F90: jr          $ra
    // 0x80021F94: nop

    return;
    // 0x80021F94: nop

;}
