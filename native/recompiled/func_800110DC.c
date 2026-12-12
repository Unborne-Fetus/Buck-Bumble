#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800110DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800110DC: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800110E0: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800110E4: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800110E8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800110EC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800110F0: addiu       $a0, $zero, 0x96
    ctx->r4 = ADD32(0, 0X96);
    // 0x800110F4: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800110F8: addiu       $a1, $a1, -0x5CA8
    ctx->r5 = ADD32(ctx->r5, -0X5CA8);
    // 0x800110FC: lui         $a2, 0x8004
    ctx->r6 = S32(0X8004 << 16);
    // 0x80011100: addiu       $a2, $a2, -0x5C70
    ctx->r6 = ADD32(ctx->r6, -0X5C70);
    // 0x80011104: jal         0x80021FA0
    // 0x80011108: addiu       $a3, $zero, 0xC8
    ctx->r7 = ADD32(0, 0XC8);
    osCreatePiManager_recomp(rdram, ctx);
        goto after_0;
    // 0x80011108: addiu       $a3, $zero, 0xC8
    ctx->r7 = ADD32(0, 0XC8);
    after_0:
    // 0x8001110C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80011110: addiu       $v0, $v0, 0x1F00
    ctx->r2 = ADD32(ctx->r2, 0X1F00);
    // 0x80011114: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80011118: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8001111C: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80011120: lui         $s1, 0x8003
    ctx->r17 = S32(0X8003 << 16);
    // 0x80011124: addiu       $a0, $s1, -0x610
    ctx->r4 = ADD32(ctx->r17, -0X610);
    // 0x80011128: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    // 0x8001112C: lui         $a2, 0x8001
    ctx->r6 = S32(0X8001 << 16);
    // 0x80011130: addiu       $a2, $a2, 0x1258
    ctx->r6 = ADD32(ctx->r6, 0X1258);
    // 0x80011134: jal         0x80017950
    // 0x80011138: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    osCreateThread_recomp(rdram, ctx);
        goto after_1;
    // 0x80011138: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_1:
    // 0x8001113C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80011140: lw          $v0, -0x1D7C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1D7C);
    // 0x80011144: bne         $v0, $zero, L_80011158
    if (ctx->r2 != 0) {
        // 0x80011148: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_80011158;
    }
    // 0x80011148: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8001114C: jal         0x800295B0
    // 0x80011150: addiu       $a0, $s1, -0x610
    ctx->r4 = ADD32(ctx->r17, -0X610);
    osStartThread_recomp(rdram, ctx);
        goto after_2;
    // 0x80011150: addiu       $a0, $s1, -0x610
    ctx->r4 = ADD32(ctx->r17, -0X610);
    after_2:
    // 0x80011154: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_80011158:
    // 0x80011158: jal         0x80028640
    // 0x8001115C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_3;
    // 0x8001115C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_3:
L_80011160:
    // 0x80011160: j           L_80011160
    pause_self(rdram);
    // 0x80011164: nop

;}
