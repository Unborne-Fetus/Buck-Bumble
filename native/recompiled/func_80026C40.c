#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026C40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026C40: lui         $t0, 0xA404
    ctx->r8 = S32(0XA404 << 16);
    // 0x80026C44: lw          $t0, 0x10($t0)
    ctx->r8 = MEM_W(ctx->r8, 0X10);
    // 0x80026C48: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80026C4C: andi        $t0, $t0, 0x3
    ctx->r8 = ctx->r8 & 0X3;
    // 0x80026C50: bne         $t0, $zero, L_80026C5C
    if (ctx->r8 != 0) {
        // 0x80026C54: nop
    
            goto L_80026C5C;
    }
    // 0x80026C54: nop

    // 0x80026C58: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
L_80026C5C:
    // 0x80026C5C: jr          $ra
    // 0x80026C60: nop

    return;
    // 0x80026C60: nop

;}
