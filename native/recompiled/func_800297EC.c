#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800297EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800297EC: lbu         $t6, 0x0($a0)
    ctx->r14 = MEM_BU(ctx->r4, 0X0);
    // 0x800297F0: or          $v1, $a0, $zero
    ctx->r3 = ctx->r4 | 0;
    // 0x800297F4: beq         $t6, $zero, L_8002980C
    if (ctx->r14 == 0) {
        // 0x800297F8: nop
    
            goto L_8002980C;
    }
    // 0x800297F8: nop

    // 0x800297FC: lbu         $t7, 0x1($v1)
    ctx->r15 = MEM_BU(ctx->r3, 0X1);
L_80029800:
    // 0x80029800: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80029804: bnel        $t7, $zero, L_80029800
    if (ctx->r15 != 0) {
        // 0x80029808: lbu         $t7, 0x1($v1)
        ctx->r15 = MEM_BU(ctx->r3, 0X1);
            goto L_80029800;
    }
    goto skip_0;
    // 0x80029808: lbu         $t7, 0x1($v1)
    ctx->r15 = MEM_BU(ctx->r3, 0X1);
    skip_0:
L_8002980C:
    // 0x8002980C: jr          $ra
    // 0x80029810: subu        $v0, $v1, $a0
    ctx->r2 = SUB32(ctx->r3, ctx->r4);
    return;
    // 0x80029810: subu        $v0, $v1, $a0
    ctx->r2 = SUB32(ctx->r3, ctx->r4);
;}
