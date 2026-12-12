#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B69A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B69A0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B69A4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B69A8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B69AC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B69B0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B69B4: bne         $a1, $zero, L_800B6A0C
    if (ctx->r5 != 0) {
        // 0x800B69B8: sw          $s1, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r17;
            goto L_800B6A0C;
    }
    // 0x800B69B8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B69BC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B69C0: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    // 0x800B69C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B69C8: lw          $v1, -0x3BEC($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X3BEC);
    // 0x800B69CC: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800B69D0: bne         $v1, $v0, L_800B69E4
    if (ctx->r3 != ctx->r2) {
        // 0x800B69D4: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_800B69E4;
    }
    // 0x800B69D4: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800B69D8: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
    // 0x800B69DC: j           L_800B69F4
    // 0x800B69E0: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
        goto L_800B69F4;
    // 0x800B69E0: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_800B69E4:
    // 0x800B69E4: bnel        $v1, $v0, L_800B69F4
    if (ctx->r3 != ctx->r2) {
        // 0x800B69E8: sw          $v1, 0x84($s0)
        MEM_W(0X84, ctx->r16) = ctx->r3;
            goto L_800B69F4;
    }
    goto skip_0;
    // 0x800B69E8: sw          $v1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r3;
    skip_0:
    // 0x800B69EC: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
    // 0x800B69F0: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_800B69F4:
    // 0x800B69F4: jal         0x80019E80
    // 0x800B69F8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B69F8: nop

    after_0:
    // 0x800B69FC: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B6A00: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B6A04: j           L_800B6AF0
    // 0x800B6A08: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
        goto L_800B6AF0;
    // 0x800B6A08: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
L_800B6A0C:
    // 0x800B6A0C: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800B6A10: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800B6A14: jal         0x800BA224
    // 0x800B6A18: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    func_800BA224(rdram, ctx);
        goto after_1;
    // 0x800B6A18: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    after_1:
    // 0x800B6A1C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B6A20: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B6A24: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B6A28: beq         $v1, $zero, L_800B6A3C
    if (ctx->r3 == 0) {
        // 0x800B6A2C: sw          $zero, 0x138($s2)
        MEM_W(0X138, ctx->r18) = 0;
            goto L_800B6A3C;
    }
    // 0x800B6A2C: sw          $zero, 0x138($s2)
    MEM_W(0X138, ctx->r18) = 0;
    // 0x800B6A30: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6A34: bne         $v1, $v0, L_800B6AA0
    if (ctx->r3 != ctx->r2) {
        // 0x800B6A38: nop
    
            goto L_800B6AA0;
    }
    // 0x800B6A38: nop

L_800B6A3C:
    // 0x800B6A3C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B6A40: jal         0x800B9F08
    // 0x800B6A44: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    func_800B9F08(rdram, ctx);
        goto after_2;
    // 0x800B6A44: sw          $s1, 0x138($s2)
    MEM_W(0X138, ctx->r18) = ctx->r17;
    after_2:
    // 0x800B6A48: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B6A4C: beq         $v1, $zero, L_800B6A60
    if (ctx->r3 == 0) {
        // 0x800B6A50: sw          $zero, 0x138($s2)
        MEM_W(0X138, ctx->r18) = 0;
            goto L_800B6A60;
    }
    // 0x800B6A50: sw          $zero, 0x138($s2)
    MEM_W(0X138, ctx->r18) = 0;
    // 0x800B6A54: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6A58: bnel        $v1, $v0, L_800B6A78
    if (ctx->r3 != ctx->r2) {
        // 0x800B6A5C: addiu       $v0, $v1, -0x3
        ctx->r2 = ADD32(ctx->r3, -0X3);
            goto L_800B6A78;
    }
    goto skip_1;
    // 0x800B6A5C: addiu       $v0, $v1, -0x3
    ctx->r2 = ADD32(ctx->r3, -0X3);
    skip_1:
L_800B6A60:
    // 0x800B6A60: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B6A64: jal         0x800AA710
    // 0x800B6A68: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_3;
    // 0x800B6A68: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_3:
    // 0x800B6A6C: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800B6A70: j           L_800B6AD8
    // 0x800B6A74: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
        goto L_800B6AD8;
    // 0x800B6A74: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_800B6A78:
    // 0x800B6A78: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800B6A7C: beq         $v0, $zero, L_800B6A98
    if (ctx->r2 == 0) {
        // 0x800B6A80: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B6A98;
    }
    // 0x800B6A80: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B6A84: jal         0x800AA710
    // 0x800B6A88: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_4;
    // 0x800B6A88: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_4:
    // 0x800B6A8C: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800B6A90: j           L_800B6AD8
    // 0x800B6A94: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
        goto L_800B6AD8;
    // 0x800B6A94: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_800B6A98:
    // 0x800B6A98: j           L_800B6AD8
    // 0x800B6A9C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800B6AD8;
    // 0x800B6A9C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800B6AA0:
    // 0x800B6AA0: bne         $v1, $s1, L_800B6AB8
    if (ctx->r3 != ctx->r17) {
        // 0x800B6AA4: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B6AB8;
    }
    // 0x800B6AA4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B6AA8: jal         0x800AA710
    // 0x800B6AAC: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_5;
    // 0x800B6AAC: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_5:
    // 0x800B6AB0: j           L_800B6AD0
    // 0x800B6AB4: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
        goto L_800B6AD0;
    // 0x800B6AB4: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
L_800B6AB8:
    // 0x800B6AB8: jal         0x800AA710
    // 0x800B6ABC: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_6;
    // 0x800B6ABC: sw          $s1, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r17;
    after_6:
    // 0x800B6AC0: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800B6AC4: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x800B6AC8: bne         $v0, $zero, L_800B6AD8
    if (ctx->r2 != 0) {
        // 0x800B6ACC: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B6AD8;
    }
    // 0x800B6ACC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800B6AD0:
    // 0x800B6AD0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6AD4: lw          $v0, -0x3BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3BEC);
L_800B6AD8:
    // 0x800B6AD8: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x800B6ADC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B6AE0: jal         0x80019E80
    // 0x800B6AE4: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_7;
    // 0x800B6AE4: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    after_7:
    // 0x800B6AE8: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B6AEC: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
L_800B6AF0:
    // 0x800B6AF0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B6AF4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B6AF8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B6AFC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B6B00: jr          $ra
    // 0x800B6B04: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B6B04: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
