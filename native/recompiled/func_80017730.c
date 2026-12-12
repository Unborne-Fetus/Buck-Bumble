#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80017730(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80017730: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
    // 0x80017734: or          $v1, $a1, $zero
    ctx->r3 = ctx->r5 | 0;
    // 0x80017738: blez        $a2, L_8001779C
    if (SIGNED(ctx->r6) <= 0) {
        // 0x8001773C: or          $a3, $zero, $zero
        ctx->r7 = 0 | 0;
            goto L_8001779C;
    }
    // 0x8001773C: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x80017740: andi        $a1, $a2, 0x3
    ctx->r5 = ctx->r6 & 0X3;
    // 0x80017744: beq         $a1, $zero, L_8001776C
    if (ctx->r5 == 0) {
        // 0x80017748: or          $a0, $a1, $zero
        ctx->r4 = ctx->r5 | 0;
            goto L_8001776C;
    }
    // 0x80017748: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
L_8001774C:
    // 0x8001774C: lbu         $t6, 0x0($v0)
    ctx->r14 = MEM_BU(ctx->r2, 0X0);
    // 0x80017750: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x80017754: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80017758: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8001775C: bne         $a0, $a3, L_8001774C
    if (ctx->r4 != ctx->r7) {
        // 0x80017760: sb          $t6, -0x1($v1)
        MEM_B(-0X1, ctx->r3) = ctx->r14;
            goto L_8001774C;
    }
    // 0x80017760: sb          $t6, -0x1($v1)
    MEM_B(-0X1, ctx->r3) = ctx->r14;
    // 0x80017764: beq         $a3, $a2, L_8001779C
    if (ctx->r7 == ctx->r6) {
        // 0x80017768: nop
    
            goto L_8001779C;
    }
    // 0x80017768: nop

L_8001776C:
    // 0x8001776C: lbu         $t7, 0x0($v0)
    ctx->r15 = MEM_BU(ctx->r2, 0X0);
    // 0x80017770: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
    // 0x80017774: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x80017778: sb          $t7, -0x4($v1)
    MEM_B(-0X4, ctx->r3) = ctx->r15;
    // 0x8001777C: lbu         $t8, 0x1($v0)
    ctx->r24 = MEM_BU(ctx->r2, 0X1);
    // 0x80017780: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80017784: sb          $t8, -0x3($v1)
    MEM_B(-0X3, ctx->r3) = ctx->r24;
    // 0x80017788: lbu         $t9, -0x2($v0)
    ctx->r25 = MEM_BU(ctx->r2, -0X2);
    // 0x8001778C: sb          $t9, -0x2($v1)
    MEM_B(-0X2, ctx->r3) = ctx->r25;
    // 0x80017790: lbu         $t0, -0x1($v0)
    ctx->r8 = MEM_BU(ctx->r2, -0X1);
    // 0x80017794: bne         $a3, $a2, L_8001776C
    if (ctx->r7 != ctx->r6) {
        // 0x80017798: sb          $t0, -0x1($v1)
        MEM_B(-0X1, ctx->r3) = ctx->r8;
            goto L_8001776C;
    }
    // 0x80017798: sb          $t0, -0x1($v1)
    MEM_B(-0X1, ctx->r3) = ctx->r8;
L_8001779C:
    // 0x8001779C: jr          $ra
    // 0x800177A0: nop

    return;
    // 0x800177A0: nop

;}
