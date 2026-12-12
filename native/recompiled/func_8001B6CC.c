#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001B6CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001B6CC: sw          $a0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r4;
    // 0x8001B6D0: sw          $a1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r5;
    // 0x8001B6D4: sw          $a2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r6;
    // 0x8001B6D8: sw          $a3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r7;
    // 0x8001B6DC: ld          $t7, 0x8($sp)
    ctx->r15 = LD(ctx->r29, 0X8);
    // 0x8001B6E0: ld          $t6, 0x0($sp)
    ctx->r14 = LD(ctx->r29, 0X0);
    // 0x8001B6E4: ddiv        $zero, $t6, $t7
    DDIV(S64(ctx->r14), S64(ctx->r15), &lo, &hi);
    // 0x8001B6E8: nop

    // 0x8001B6EC: bne         $t7, $zero, L_8001B6F8
    if (ctx->r15 != 0) {
        // 0x8001B6F0: nop
    
            goto L_8001B6F8;
    }
    // 0x8001B6F0: nop

    // 0x8001B6F4: break       7
    do_break(2147596020);
L_8001B6F8:
    // 0x8001B6F8: daddiu      $at, $zero, -0x1
    ctx->r1 = 0 + -0X1;
    // 0x8001B6FC: bne         $t7, $at, L_8001B714
    if (ctx->r15 != ctx->r1) {
        // 0x8001B700: daddiu      $at, $zero, 0x1
        ctx->r1 = 0 + 0X1;
            goto L_8001B714;
    }
    // 0x8001B700: daddiu      $at, $zero, 0x1
    ctx->r1 = 0 + 0X1;
    // 0x8001B704: dsll32      $at, $at, 31
    ctx->r1 = ctx->r1 << (31 + 32);
    // 0x8001B708: bne         $t6, $at, L_8001B714
    if (ctx->r14 != ctx->r1) {
        // 0x8001B70C: nop
    
            goto L_8001B714;
    }
    // 0x8001B70C: nop

    // 0x8001B710: break       6
    do_break(2147596048);
L_8001B714:
    // 0x8001B714: mflo        $v0
    ctx->r2 = lo;
    // 0x8001B718: dsll32      $v1, $v0, 0
    ctx->r3 = ctx->r2 << (0 + 32);
    // 0x8001B71C: dsra32      $v1, $v1, 0
    ctx->r3 = SIGNED(ctx->r3) >> (0 + 32);
    // 0x8001B720: jr          $ra
    // 0x8001B724: dsra32      $v0, $v0, 0
    ctx->r2 = SIGNED(ctx->r2) >> (0 + 32);
    return;
    // 0x8001B724: dsra32      $v0, $v0, 0
    ctx->r2 = SIGNED(ctx->r2) >> (0 + 32);
;}
