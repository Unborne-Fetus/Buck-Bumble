#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029814(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029814: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x80029818: andi        $t6, $a1, 0xFF
    ctx->r14 = ctx->r5 & 0XFF;
    // 0x8002981C: andi        $v0, $a1, 0xFF
    ctx->r2 = ctx->r5 & 0XFF;
    // 0x80029820: beql        $t6, $v1, L_8002984C
    if (ctx->r14 == ctx->r3) {
        // 0x80029824: or          $v0, $a0, $zero
        ctx->r2 = ctx->r4 | 0;
            goto L_8002984C;
    }
    goto skip_0;
    // 0x80029824: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
    skip_0:
L_80029828:
    // 0x80029828: bnel        $v1, $zero, L_8002983C
    if (ctx->r3 != 0) {
        // 0x8002982C: lbu         $v1, 0x1($a0)
        ctx->r3 = MEM_BU(ctx->r4, 0X1);
            goto L_8002983C;
    }
    goto skip_1;
    // 0x8002982C: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    skip_1:
    // 0x80029830: jr          $ra
    // 0x80029834: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    return;
    // 0x80029834: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80029838: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
L_8002983C:
    // 0x8002983C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80029840: bne         $v0, $v1, L_80029828
    if (ctx->r2 != ctx->r3) {
        // 0x80029844: nop
    
            goto L_80029828;
    }
    // 0x80029844: nop

    // 0x80029848: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
L_8002984C:
    // 0x8002984C: jr          $ra
    // 0x80029850: nop

    return;
    // 0x80029850: nop

;}
