#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050CE4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050CE4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80050CE8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80050CEC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80050CF0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80050CF4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80050CF8: jal         0x80022F60
    // 0x80050CFC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x80050CFC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    after_0:
    // 0x80050D00: lbu         $v1, 0x0($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X0);
    // 0x80050D04: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80050D08: bne         $v1, $zero, L_80050D14
    if (ctx->r3 != 0) {
        // 0x80050D0C: nop
    
            goto L_80050D14;
    }
    // 0x80050D0C: nop

    // 0x80050D10: break       7
    do_break(2147814672);
L_80050D14:
    // 0x80050D14: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80050D18: bne         $v1, $at, L_80050D2C
    if (ctx->r3 != ctx->r1) {
        // 0x80050D1C: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80050D2C;
    }
    // 0x80050D1C: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80050D20: bne         $v0, $at, L_80050D2C
    if (ctx->r2 != ctx->r1) {
        // 0x80050D24: nop
    
            goto L_80050D2C;
    }
    // 0x80050D24: nop

    // 0x80050D28: break       6
    do_break(2147814696);
L_80050D2C:
    // 0x80050D2C: mfhi        $v1
    ctx->r3 = hi;
    // 0x80050D30: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80050D34: sb          $v1, 0xD6($s1)
    MEM_B(0XD6, ctx->r17) = ctx->r3;
    // 0x80050D38: lbu         $a0, 0x0($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X0);
    // 0x80050D3C: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
    // 0x80050D40: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80050D44: sb          $v1, 0xD6($s1)
    MEM_B(0XD6, ctx->r17) = ctx->r3;
    // 0x80050D48: sb          $v1, 0xD5($s1)
    MEM_B(0XD5, ctx->r17) = ctx->r3;
    // 0x80050D4C: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80050D50: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80050D54: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050D58: jr          $ra
    // 0x80050D5C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80050D5C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
