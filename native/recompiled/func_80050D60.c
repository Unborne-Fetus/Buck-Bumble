#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050D60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050D60: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80050D64: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80050D68: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80050D6C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80050D70: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80050D74: jal         0x80022F60
    // 0x80050D78: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x80050D78: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    after_0:
    // 0x80050D7C: lbu         $v1, 0x0($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X0);
    // 0x80050D80: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80050D84: bne         $v1, $zero, L_80050D90
    if (ctx->r3 != 0) {
        // 0x80050D88: nop
    
            goto L_80050D90;
    }
    // 0x80050D88: nop

    // 0x80050D8C: break       7
    do_break(2147814796);
L_80050D90:
    // 0x80050D90: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80050D94: bne         $v1, $at, L_80050DA8
    if (ctx->r3 != ctx->r1) {
        // 0x80050D98: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80050DA8;
    }
    // 0x80050D98: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80050D9C: bne         $v0, $at, L_80050DA8
    if (ctx->r2 != ctx->r1) {
        // 0x80050DA0: nop
    
            goto L_80050DA8;
    }
    // 0x80050DA0: nop

    // 0x80050DA4: break       6
    do_break(2147814820);
L_80050DA8:
    // 0x80050DA8: mfhi        $v1
    ctx->r3 = hi;
    // 0x80050DAC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80050DB0: sb          $v1, 0xCC($s1)
    MEM_B(0XCC, ctx->r17) = ctx->r3;
    // 0x80050DB4: lbu         $a0, 0x0($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X0);
    // 0x80050DB8: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
    // 0x80050DBC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80050DC0: sb          $v1, 0xCC($s1)
    MEM_B(0XCC, ctx->r17) = ctx->r3;
    // 0x80050DC4: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80050DC8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80050DCC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050DD0: jr          $ra
    // 0x80050DD4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80050DD4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
