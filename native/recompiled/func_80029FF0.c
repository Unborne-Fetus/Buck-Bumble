#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029FF0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029FF0: or          $a2, $a0, $zero
    ctx->r6 = ctx->r4 | 0;
    // 0x80029FF4: lw          $a3, 0x0($a2)
    ctx->r7 = MEM_W(ctx->r6, 0X0);
    // 0x80029FF8: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80029FFC: beq         $a3, $zero, L_8002A028
    if (ctx->r7 == 0) {
        // 0x8002A000: nop
    
            goto L_8002A028;
    }
    // 0x8002A000: nop

L_8002A004:
    // 0x8002A004: bne         $a3, $a1, L_8002A018
    if (ctx->r7 != ctx->r5) {
        // 0x8002A008: nop
    
            goto L_8002A018;
    }
    // 0x8002A008: nop

    // 0x8002A00C: lw          $t6, 0x0($a1)
    ctx->r14 = MEM_W(ctx->r5, 0X0);
    // 0x8002A010: b           L_8002A028
    // 0x8002A014: sw          $t6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r14;
        goto L_8002A028;
    // 0x8002A014: sw          $t6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r14;
L_8002A018:
    // 0x8002A018: or          $a2, $a3, $zero
    ctx->r6 = ctx->r7 | 0;
    // 0x8002A01C: lw          $a3, 0x0($a2)
    ctx->r7 = MEM_W(ctx->r6, 0X0);
    // 0x8002A020: bne         $a3, $zero, L_8002A004
    if (ctx->r7 != 0) {
        // 0x8002A024: nop
    
            goto L_8002A004;
    }
    // 0x8002A024: nop

L_8002A028:
    // 0x8002A028: jr          $ra
    // 0x8002A02C: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x8002A02C: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
