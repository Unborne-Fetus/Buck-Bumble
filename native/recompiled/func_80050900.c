#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050900(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050900: beq         $a0, $zero, L_8005090C
    if (ctx->r4 == 0) {
        // 0x80050904: addiu       $a2, $zero, 0x1
        ctx->r6 = ADD32(0, 0X1);
            goto L_8005090C;
    }
    // 0x80050904: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80050908: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
L_8005090C:
    // 0x8005090C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050910: lw          $v0, 0x7DC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7DC);
    // 0x80050914: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80050918: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8005091C:
    // 0x8005091C: lhu         $v0, 0x8($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X8);
    // 0x80050920: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x80050924: bne         $v0, $zero, L_80050934
    if (ctx->r2 != 0) {
        // 0x80050928: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80050934;
    }
    // 0x80050928: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8005092C: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
    // 0x80050930: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_80050934:
    // 0x80050934: slti        $v0, $a1, 0xE
    ctx->r2 = SIGNED(ctx->r5) < 0XE ? 1 : 0;
    // 0x80050938: bne         $v0, $zero, L_8005091C
    if (ctx->r2 != 0) {
        // 0x8005093C: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8005091C;
    }
    // 0x8005093C: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80050940: jr          $ra
    // 0x80050944: nop

    return;
    // 0x80050944: nop

;}
