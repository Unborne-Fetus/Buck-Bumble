#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B6B08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B6B08: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B6B0C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B6B10: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B6B14: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B6B18: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B6B1C: bne         $a1, $zero, L_800B6B74
    if (ctx->r5 != 0) {
        // 0x800B6B20: sw          $s1, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r17;
            goto L_800B6B74;
    }
    // 0x800B6B20: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B6B24: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B6B28: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    // 0x800B6B2C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6B30: lw          $v1, -0x3BEC($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X3BEC);
    // 0x800B6B34: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800B6B38: bne         $v1, $v0, L_800B6B4C
    if (ctx->r3 != ctx->r2) {
        // 0x800B6B3C: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_800B6B4C;
    }
    // 0x800B6B3C: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800B6B40: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
    // 0x800B6B44: j           L_800B6B5C
    // 0x800B6B48: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
        goto L_800B6B5C;
    // 0x800B6B48: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_800B6B4C:
    // 0x800B6B4C: bnel        $v1, $v0, L_800B6B5C
    if (ctx->r3 != ctx->r2) {
        // 0x800B6B50: sw          $v1, 0x84($s0)
        MEM_W(0X84, ctx->r16) = ctx->r3;
            goto L_800B6B5C;
    }
    goto skip_0;
    // 0x800B6B50: sw          $v1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r3;
    skip_0:
    // 0x800B6B54: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
    // 0x800B6B58: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_800B6B5C:
    // 0x800B6B5C: jal         0x80019E80
    // 0x800B6B60: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B6B60: nop

    after_0:
    // 0x800B6B64: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B6B68: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B6B6C: j           L_800B6C7C
    // 0x800B6B70: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
        goto L_800B6C7C;
    // 0x800B6B70: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
L_800B6B74:
    // 0x800B6B74: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800B6B78: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800B6B7C: jal         0x800BA224
    // 0x800B6B80: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    func_800BA224(rdram, ctx);
        goto after_1;
    // 0x800B6B80: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    after_1:
    // 0x800B6B84: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B6B88: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B6B8C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B6B90: beq         $v1, $zero, L_800B6BA4
    if (ctx->r3 == 0) {
        // 0x800B6B94: sw          $zero, 0x138($s2)
        MEM_W(0X138, ctx->r18) = 0;
            goto L_800B6BA4;
    }
    // 0x800B6B94: sw          $zero, 0x138($s2)
    MEM_W(0X138, ctx->r18) = 0;
    // 0x800B6B98: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6B9C: bne         $v1, $v0, L_800B6C18
    if (ctx->r3 != ctx->r2) {
        // 0x800B6BA0: nop
    
            goto L_800B6C18;
    }
    // 0x800B6BA0: nop

L_800B6BA4:
    // 0x800B6BA4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B6BA8: jal         0x800B9F08
    // 0x800B6BAC: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    func_800B9F08(rdram, ctx);
        goto after_2;
    // 0x800B6BAC: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    after_2:
    // 0x800B6BB0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B6BB4: beq         $v1, $zero, L_800B6BC8
    if (ctx->r3 == 0) {
        // 0x800B6BB8: sw          $zero, 0x138($s2)
        MEM_W(0X138, ctx->r18) = 0;
            goto L_800B6BC8;
    }
    // 0x800B6BB8: sw          $zero, 0x138($s2)
    MEM_W(0X138, ctx->r18) = 0;
    // 0x800B6BBC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6BC0: bnel        $v1, $v0, L_800B6BE0
    if (ctx->r3 != ctx->r2) {
        // 0x800B6BC4: addiu       $v0, $v1, -0x3
        ctx->r2 = ADD32(ctx->r3, -0X3);
            goto L_800B6BE0;
    }
    goto skip_1;
    // 0x800B6BC4: addiu       $v0, $v1, -0x3
    ctx->r2 = ADD32(ctx->r3, -0X3);
    skip_1:
L_800B6BC8:
    // 0x800B6BC8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B6BCC: jal         0x800AA710
    // 0x800B6BD0: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_3;
    // 0x800B6BD0: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_3:
    // 0x800B6BD4: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800B6BD8: j           L_800B6C64
    // 0x800B6BDC: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
        goto L_800B6C64;
    // 0x800B6BDC: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_800B6BE0:
    // 0x800B6BE0: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800B6BE4: beq         $v0, $zero, L_800B6C00
    if (ctx->r2 == 0) {
        // 0x800B6BE8: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B6C00;
    }
    // 0x800B6BE8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B6BEC: jal         0x800AA710
    // 0x800B6BF0: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_4;
    // 0x800B6BF0: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_4:
    // 0x800B6BF4: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800B6BF8: j           L_800B6C64
    // 0x800B6BFC: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
        goto L_800B6C64;
    // 0x800B6BFC: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_800B6C00:
    // 0x800B6C00: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800B6C04: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800B6C08: bnel        $v0, $v1, L_800B6C68
    if (ctx->r2 != ctx->r3) {
        // 0x800B6C0C: sw          $v1, 0x84($s0)
        MEM_W(0X84, ctx->r16) = ctx->r3;
            goto L_800B6C68;
    }
    goto skip_2;
    // 0x800B6C0C: sw          $v1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r3;
    skip_2:
    // 0x800B6C10: j           L_800B6C64
    // 0x800B6C14: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_800B6C64;
    // 0x800B6C14: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_800B6C18:
    // 0x800B6C18: bne         $v1, $s1, L_800B6C30
    if (ctx->r3 != ctx->r17) {
        // 0x800B6C1C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B6C30;
    }
    // 0x800B6C1C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B6C20: jal         0x800AA710
    // 0x800B6C24: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_5;
    // 0x800B6C24: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_5:
    // 0x800B6C28: j           L_800B6C5C
    // 0x800B6C2C: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
        goto L_800B6C5C;
    // 0x800B6C2C: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
L_800B6C30:
    // 0x800B6C30: jal         0x800AA710
    // 0x800B6C34: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_6;
    // 0x800B6C34: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_6:
    // 0x800B6C38: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800B6C3C: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x800B6C40: beq         $v0, $zero, L_800B6C5C
    if (ctx->r2 == 0) {
        // 0x800B6C44: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_800B6C5C;
    }
    // 0x800B6C44: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800B6C48: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800B6C4C: bnel        $v0, $v1, L_800B6C68
    if (ctx->r2 != ctx->r3) {
        // 0x800B6C50: sw          $v1, 0x84($s0)
        MEM_W(0X84, ctx->r16) = ctx->r3;
            goto L_800B6C68;
    }
    goto skip_3;
    // 0x800B6C50: sw          $v1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r3;
    skip_3:
    // 0x800B6C54: j           L_800B6C64
    // 0x800B6C58: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_800B6C64;
    // 0x800B6C58: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_800B6C5C:
    // 0x800B6C5C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6C60: lw          $v0, -0x3BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3BEC);
L_800B6C64:
    // 0x800B6C64: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_800B6C68:
    // 0x800B6C68: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B6C6C: jal         0x80019E80
    // 0x800B6C70: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_7;
    // 0x800B6C70: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    after_7:
    // 0x800B6C74: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B6C78: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
L_800B6C7C:
    // 0x800B6C7C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B6C80: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B6C84: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B6C88: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B6C8C: jr          $ra
    // 0x800B6C90: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B6C90: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
