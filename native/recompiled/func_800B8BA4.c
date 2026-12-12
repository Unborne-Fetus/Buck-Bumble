#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8BA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8BA4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B8BA8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8BAC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B8BB0: addiu       $v0, $zero, 0xF
    ctx->r2 = ADD32(0, 0XF);
    // 0x800B8BB4: bne         $a1, $v0, L_800B8C04
    if (ctx->r5 != ctx->r2) {
        // 0x800B8BB8: sw          $ra, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r31;
            goto L_800B8C04;
    }
    // 0x800B8BB8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B8BBC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B8BC0: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    // 0x800B8BC4: jal         0x80019E80
    // 0x800B8BC8: sw          $a1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r5;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8BC8: sw          $a1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r5;
    after_0:
    // 0x800B8BCC: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B8BD0: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B8BD4: jal         0x80019E80
    // 0x800B8BD8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800B8BD8: nop

    after_1:
    // 0x800B8BDC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B8BE0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B8BE4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B8BE8: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800B8BEC: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8BF0: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
    // 0x800B8BF4: jal         0x800503E8
    // 0x800B8BF8: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x800B8BF8: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_2:
    // 0x800B8BFC: j           L_800B8C40
    // 0x800B8C00: nop

        goto L_800B8C40;
    // 0x800B8C00: nop

L_800B8C04:
    // 0x800B8C04: bne         $a1, $zero, L_800B8C40
    if (ctx->r5 != 0) {
        // 0x800B8C08: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_800B8C40;
    }
    // 0x800B8C08: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B8C0C: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x800B8C10: bnel        $v0, $v1, L_800B8C28
    if (ctx->r2 != ctx->r3) {
        // 0x800B8C14: sw          $v1, 0x7C($s0)
        MEM_W(0X7C, ctx->r16) = ctx->r3;
            goto L_800B8C28;
    }
    goto skip_0;
    // 0x800B8C14: sw          $v1, 0x7C($s0)
    MEM_W(0X7C, ctx->r16) = ctx->r3;
    skip_0:
    // 0x800B8C18: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8C1C: addiu       $v0, $zero, 0x62
    ctx->r2 = ADD32(0, 0X62);
    // 0x800B8C20: j           L_800B8C30
    // 0x800B8C24: sw          $zero, 0x7C($s0)
    MEM_W(0X7C, ctx->r16) = 0;
        goto L_800B8C30;
    // 0x800B8C24: sw          $zero, 0x7C($s0)
    MEM_W(0X7C, ctx->r16) = 0;
L_800B8C28:
    // 0x800B8C28: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8C2C: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
L_800B8C30:
    // 0x800B8C30: jal         0x80019E80
    // 0x800B8C34: sw          $v0, -0x305C($v1)
    MEM_W(-0X305C, ctx->r3) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x800B8C34: sw          $v0, -0x305C($v1)
    MEM_W(-0X305C, ctx->r3) = ctx->r2;
    after_3:
    // 0x800B8C38: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8C3C: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B8C40:
    // 0x800B8C40: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B8C44: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B8C48: jr          $ra
    // 0x800B8C4C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B8C4C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
