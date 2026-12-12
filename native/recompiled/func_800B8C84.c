#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8C84(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8C84: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B8C88: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B8C8C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B8C90: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x800B8C94: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B8C98: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B8C9C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B8CA0: bne         $a1, $v0, L_800B8CCC
    if (ctx->r5 != ctx->r2) {
        // 0x800B8CA4: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_800B8CCC;
    }
    // 0x800B8CA4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8CA8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B8CAC: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B8CB0: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B8CB4: jal         0x80019E80
    // 0x800B8CB8: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8CB8: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    after_0:
    // 0x800B8CBC: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800B8CC0: sw          $v1, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r3;
    // 0x800B8CC4: j           L_800B8D60
    // 0x800B8CC8: nop

        goto L_800B8D60;
    // 0x800B8CC8: nop

L_800B8CCC:
    // 0x800B8CCC: addiu       $a0, $v1, -0x1
    ctx->r4 = ADD32(ctx->r3, -0X1);
    // 0x800B8CD0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8CD4: addiu       $v0, $v0, 0x7A80
    ctx->r2 = ADD32(ctx->r2, 0X7A80);
    // 0x800B8CD8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B8CDC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B8CE0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B8CE4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B8CE8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B8CEC: beq         $v0, $zero, L_800B8D60
    if (ctx->r2 == 0) {
        // 0x800B8CF0: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B8D60;
    }
    // 0x800B8CF0: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B8CF4: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x800B8CF8: jal         0x800BB308
    // 0x800B8CFC: sw          $s2, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r18;
    func_800BB308(rdram, ctx);
        goto after_1;
    // 0x800B8CFC: sw          $s2, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r18;
    after_1:
    // 0x800B8D00: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B8D04: sw          $zero, 0x138($s0)
    MEM_W(0X138, ctx->r16) = 0;
    // 0x800B8D08: bne         $v0, $zero, L_800B8D30
    if (ctx->r2 != 0) {
        // 0x800B8D0C: sw          $zero, -0x2458($v1)
        MEM_W(-0X2458, ctx->r3) = 0;
            goto L_800B8D30;
    }
    // 0x800B8D0C: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B8D10: addiu       $a0, $s1, 0x120
    ctx->r4 = ADD32(ctx->r17, 0X120);
    // 0x800B8D14: jal         0x800BB15C
    // 0x800B8D18: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_2;
    // 0x800B8D18: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_2:
    // 0x800B8D1C: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
    // 0x800B8D20: sw          $s2, 0x11C($s1)
    MEM_W(0X11C, ctx->r17) = ctx->r18;
    // 0x800B8D24: sw          $s2, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r18;
    // 0x800B8D28: j           L_800B8D48
    // 0x800B8D2C: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
        goto L_800B8D48;
    // 0x800B8D2C: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
L_800B8D30:
    // 0x800B8D30: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B8D34: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8D38: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    // 0x800B8D3C: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B8D40: sw          $s2, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r18;
    // 0x800B8D44: sw          $v0, -0x3BEC($v1)
    MEM_W(-0X3BEC, ctx->r3) = ctx->r2;
L_800B8D48:
    // 0x800B8D48: jal         0x80019E80
    // 0x800B8D4C: nop

    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x800B8D4C: nop

    after_3:
    // 0x800B8D50: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800B8D54: sw          $v1, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r3;
    // 0x800B8D58: sw          $v0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r2;
    // 0x800B8D5C: sw          $v1, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r3;
L_800B8D60:
    // 0x800B8D60: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B8D64: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B8D68: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B8D6C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B8D70: jr          $ra
    // 0x800B8D74: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B8D74: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
