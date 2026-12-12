#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002CB70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002CB70: div         $zero, $a1, $a2
    lo = S32(S64(S32(ctx->r5)) / S64(S32(ctx->r6))); hi = S32(S64(S32(ctx->r5)) % S64(S32(ctx->r6)));
    // 0x8002CB74: mflo        $v0
    ctx->r2 = lo;
    // 0x8002CB78: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x8002CB7C: bne         $a2, $zero, L_8002CB88
    if (ctx->r6 != 0) {
        // 0x8002CB80: nop
    
            goto L_8002CB88;
    }
    // 0x8002CB80: nop

    // 0x8002CB84: break       7
    do_break(2147666820);
L_8002CB88:
    // 0x8002CB88: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8002CB8C: bne         $a2, $at, L_8002CBA0
    if (ctx->r6 != ctx->r1) {
        // 0x8002CB90: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8002CBA0;
    }
    // 0x8002CB90: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8002CB94: bne         $a1, $at, L_8002CBA0
    if (ctx->r5 != ctx->r1) {
        // 0x8002CB98: nop
    
            goto L_8002CBA0;
    }
    // 0x8002CB98: nop

    // 0x8002CB9C: break       6
    do_break(2147666844);
L_8002CBA0:
    // 0x8002CBA0: multu       $a2, $v0
    result = U64(U32(ctx->r6)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002CBA4: sw          $v0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r2;
    // 0x8002CBA8: addiu       $t7, $sp, 0x0
    ctx->r15 = ADD32(ctx->r29, 0X0);
    // 0x8002CBAC: mflo        $t6
    ctx->r14 = lo;
    // 0x8002CBB0: subu        $v1, $a1, $t6
    ctx->r3 = SUB32(ctx->r5, ctx->r14);
    // 0x8002CBB4: bgez        $v0, L_8002CBD8
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8002CBB8: sw          $v1, 0x4($sp)
        MEM_W(0X4, ctx->r29) = ctx->r3;
            goto L_8002CBD8;
    }
    // 0x8002CBB8: sw          $v1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r3;
    // 0x8002CBBC: sw          $v0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r2;
    // 0x8002CBC0: blez        $v1, L_8002CBD8
    if (SIGNED(ctx->r3) <= 0) {
        // 0x8002CBC4: sw          $v1, 0x4($sp)
        MEM_W(0X4, ctx->r29) = ctx->r3;
            goto L_8002CBD8;
    }
    // 0x8002CBC4: sw          $v1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r3;
    // 0x8002CBC8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8002CBCC: subu        $v1, $v1, $a2
    ctx->r3 = SUB32(ctx->r3, ctx->r6);
    // 0x8002CBD0: sw          $v1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r3;
    // 0x8002CBD4: sw          $v0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r2;
L_8002CBD8:
    // 0x8002CBD8: lw          $at, 0x0($t7)
    ctx->r1 = MEM_W(ctx->r15, 0X0);
    // 0x8002CBDC: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
    // 0x8002CBE0: sw          $at, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r1;
    // 0x8002CBE4: lw          $t0, 0x4($t7)
    ctx->r8 = MEM_W(ctx->r15, 0X4);
    // 0x8002CBE8: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    // 0x8002CBEC: jr          $ra
    // 0x8002CBF0: sw          $t0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r8;
    return;
    // 0x8002CBF0: sw          $t0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r8;
;}
