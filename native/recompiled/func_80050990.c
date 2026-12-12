#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050990(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050990: beq         $a0, $zero, L_8005099C
    if (ctx->r4 == 0) {
        // 0x80050994: addiu       $a2, $zero, 0x1
        ctx->r6 = ADD32(0, 0X1);
            goto L_8005099C;
    }
    // 0x80050994: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80050998: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
L_8005099C:
    // 0x8005099C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800509A0: addiu       $t0, $zero, 0x4
    ctx->r8 = ADD32(0, 0X4);
    // 0x800509A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800509A8: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x800509AC: addiu       $a3, $zero, -0x1
    ctx->r7 = ADD32(0, -0X1);
    // 0x800509B0: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_800509B4:
    // 0x800509B4: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x800509B8: bne         $v0, $t0, L_800509D4
    if (ctx->r2 != ctx->r8) {
        // 0x800509BC: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_800509D4;
    }
    // 0x800509BC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800509C0: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x800509C4: bne         $v0, $a3, L_800509D4
    if (ctx->r2 != ctx->r7) {
        // 0x800509C8: nop
    
            goto L_800509D4;
    }
    // 0x800509C8: nop

    // 0x800509CC: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
    // 0x800509D0: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_800509D4:
    // 0x800509D4: slti        $v0, $a1, 0x14
    ctx->r2 = SIGNED(ctx->r5) < 0X14 ? 1 : 0;
    // 0x800509D8: bne         $v0, $zero, L_800509B4
    if (ctx->r2 != 0) {
        // 0x800509DC: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_800509B4;
    }
    // 0x800509DC: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x800509E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800509E4: jr          $ra
    // 0x800509E8: sb          $zero, 0x938($v0)
    MEM_B(0X938, ctx->r2) = 0;
    return;
    // 0x800509E8: sb          $zero, 0x938($v0)
    MEM_B(0X938, ctx->r2) = 0;
;}
