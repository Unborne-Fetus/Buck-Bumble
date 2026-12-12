#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050C6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050C6C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80050C70: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80050C74: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80050C78: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80050C7C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80050C80: jal         0x80022F60
    // 0x80050C84: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x80050C84: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    after_0:
    // 0x80050C88: lbu         $v1, 0x0($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X0);
    // 0x80050C8C: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80050C90: bne         $v1, $zero, L_80050C9C
    if (ctx->r3 != 0) {
        // 0x80050C94: nop
    
            goto L_80050C9C;
    }
    // 0x80050C94: nop

    // 0x80050C98: break       7
    do_break(2147814552);
L_80050C9C:
    // 0x80050C9C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80050CA0: bne         $v1, $at, L_80050CB4
    if (ctx->r3 != ctx->r1) {
        // 0x80050CA4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80050CB4;
    }
    // 0x80050CA4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80050CA8: bne         $v0, $at, L_80050CB4
    if (ctx->r2 != ctx->r1) {
        // 0x80050CAC: nop
    
            goto L_80050CB4;
    }
    // 0x80050CAC: nop

    // 0x80050CB0: break       6
    do_break(2147814576);
L_80050CB4:
    // 0x80050CB4: mfhi        $v1
    ctx->r3 = hi;
    // 0x80050CB8: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80050CBC: sb          $v1, 0xD7($s1)
    MEM_B(0XD7, ctx->r17) = ctx->r3;
    // 0x80050CC0: lbu         $a0, 0x0($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X0);
    // 0x80050CC4: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
    // 0x80050CC8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80050CCC: sb          $v1, 0xD7($s1)
    MEM_B(0XD7, ctx->r17) = ctx->r3;
    // 0x80050CD0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80050CD4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80050CD8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050CDC: jr          $ra
    // 0x80050CE0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80050CE0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
