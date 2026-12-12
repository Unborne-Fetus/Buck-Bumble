#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050500(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050500: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80050504: lw          $v0, 0x5BC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5BC);
    // 0x80050508: beq         $v0, $zero, L_8005057C
    if (ctx->r2 == 0) {
        // 0x8005050C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8005057C;
    }
    // 0x8005050C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80050510: lw          $v0, 0x868($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X868);
    // 0x80050514: lw          $a3, 0x0($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X0);
    // 0x80050518: lw          $t0, 0x4($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X4);
    // 0x8005051C: lw          $t1, 0x8($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X8);
    // 0x80050520: lw          $t2, 0xC($v0)
    ctx->r10 = MEM_W(ctx->r2, 0XC);
    // 0x80050524: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x80050528: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x8005052C: sw          $t1, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r9;
    // 0x80050530: sw          $t2, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r10;
    // 0x80050534: lw          $a3, 0x10($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X10);
    // 0x80050538: lw          $t0, 0x14($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X14);
    // 0x8005053C: sw          $a3, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r7;
    // 0x80050540: sw          $t0, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r8;
    // 0x80050544: lw          $v0, 0x868($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X868);
    // 0x80050548: lw          $a0, 0x870($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X870);
    // 0x8005054C: addiu       $v0, $v0, 0x18
    ctx->r2 = ADD32(ctx->r2, 0X18);
    // 0x80050550: sw          $v0, 0x868($a2)
    MEM_W(0X868, ctx->r6) = ctx->r2;
    // 0x80050554: lw          $v0, 0x5BC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5BC);
    // 0x80050558: lw          $v1, 0x868($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X868);
    // 0x8005055C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80050560: sltu        $v1, $v1, $a0
    ctx->r3 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x80050564: bne         $v1, $zero, L_80050574
    if (ctx->r3 != 0) {
        // 0x80050568: sw          $v0, 0x5BC($a2)
        MEM_W(0X5BC, ctx->r6) = ctx->r2;
            goto L_80050574;
    }
    // 0x80050568: sw          $v0, 0x5BC($a2)
    MEM_W(0X5BC, ctx->r6) = ctx->r2;
    // 0x8005056C: lw          $v0, 0x86C($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X86C);
    // 0x80050570: sw          $v0, 0x868($a2)
    MEM_W(0X868, ctx->r6) = ctx->r2;
L_80050574:
    // 0x80050574: jr          $ra
    // 0x80050578: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    return;
    // 0x80050578: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8005057C:
    // 0x8005057C: jr          $ra
    // 0x80050580: nop

    return;
    // 0x80050580: nop

;}
