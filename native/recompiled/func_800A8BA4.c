#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A8BA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A8BA4: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800A8BA8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A8BAC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800A8BB0: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    // 0x800A8BB4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800A8BB8: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A8BBC: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800A8BC0: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800A8BC4: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800A8BC8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800A8BCC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A8BD0: jal         0x800A88B4
    // 0x800A8BD4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    func_800A88B4(rdram, ctx);
        goto after_0;
    // 0x800A8BD4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_0:
    // 0x800A8BD8: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800A8BDC: lui         $s5, 0x800F
    ctx->r21 = S32(0X800F << 16);
    // 0x800A8BE0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A8BE4: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x800A8BE8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A8BEC: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800A8BF0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A8BF4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A8BF8: lhu         $v0, 0x59E4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X59E4);
    // 0x800A8BFC: lhu         $v1, 0x59E6($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X59E6);
    // 0x800A8C00: addiu       $s4, $s2, 0x59E0
    ctx->r20 = ADD32(ctx->r18, 0X59E0);
    // 0x800A8C04: sh          $v0, 0x59E0($s2)
    MEM_H(0X59E0, ctx->r18) = ctx->r2;
    // 0x800A8C08: sh          $v1, 0x59E2($s3)
    MEM_H(0X59E2, ctx->r19) = ctx->r3;
L_800A8C0C:
    // 0x800A8C0C: lw          $v0, 0x59DC($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X59DC);
    // 0x800A8C10: slt         $v0, $s1, $v0
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x800A8C14: beq         $v0, $zero, L_800A8CB8
    if (ctx->r2 == 0) {
        // 0x800A8C18: addiu       $v0, $zero, 0x9
        ctx->r2 = ADD32(0, 0X9);
            goto L_800A8CB8;
    }
    // 0x800A8C18: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800A8C1C: lbu         $a0, 0x0($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X0);
    // 0x800A8C20: bne         $a0, $v0, L_800A8C54
    if (ctx->r4 != ctx->r2) {
        // 0x800A8C24: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800A8C54;
    }
    // 0x800A8C24: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800A8C28: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800A8C2C: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800A8C30: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800A8C34: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800A8C38: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800A8C3C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A8C40: lhu         $v0, 0x59E0($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X59E0);
    // 0x800A8C44: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800A8C48: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A8C4C: j           L_800A8CAC
    // 0x800A8C50: sh          $v0, 0x59E0($s2)
    MEM_H(0X59E0, ctx->r18) = ctx->r2;
        goto L_800A8CAC;
    // 0x800A8C50: sh          $v0, 0x59E0($s2)
    MEM_H(0X59E0, ctx->r18) = ctx->r2;
L_800A8C54:
    // 0x800A8C54: bne         $a0, $v0, L_800A8C74
    if (ctx->r4 != ctx->r2) {
        // 0x800A8C58: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A8C74;
    }
    // 0x800A8C58: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A8C5C: lhu         $v1, 0x59E2($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0X59E2);
    // 0x800A8C60: lhu         $v0, 0x59E4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X59E4);
    // 0x800A8C64: addiu       $v1, $v1, 0xD
    ctx->r3 = ADD32(ctx->r3, 0XD);
    // 0x800A8C68: sh          $v1, 0x59E2($s3)
    MEM_H(0X59E2, ctx->r19) = ctx->r3;
    // 0x800A8C6C: j           L_800A8CAC
    // 0x800A8C70: sh          $v0, 0x59E0($s2)
    MEM_H(0X59E0, ctx->r18) = ctx->r2;
        goto L_800A8CAC;
    // 0x800A8C70: sh          $v0, 0x59E0($s2)
    MEM_H(0X59E0, ctx->r18) = ctx->r2;
L_800A8C74:
    // 0x800A8C74: beq         $a0, $zero, L_800A8CE8
    if (ctx->r4 == 0) {
        // 0x800A8C78: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800A8CE8;
    }
    // 0x800A8C78: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800A8C7C: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800A8C80: lhu         $a1, 0x59E0($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0X59E0);
    // 0x800A8C84: lhu         $a2, 0x59E2($s3)
    ctx->r6 = MEM_HU(ctx->r19, 0X59E2);
    // 0x800A8C88: bne         $v0, $zero, L_800A8CA0
    if (ctx->r2 != 0) {
        // 0x800A8C8C: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_800A8CA0;
    }
    // 0x800A8C8C: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800A8C90: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    // 0x800A8C94: jal         0x800A8AA4
    // 0x800A8C98: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_800A8AA4(rdram, ctx);
        goto after_1;
    // 0x800A8C98: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_1:
    // 0x800A8C9C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_800A8CA0:
    // 0x800A8CA0: lhu         $v0, 0x59E0($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X59E0);
    // 0x800A8CA4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A8CA8: sh          $v0, 0x0($s4)
    MEM_H(0X0, ctx->r20) = ctx->r2;
L_800A8CAC:
    // 0x800A8CAC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800A8CB0: j           L_800A8C0C
    // 0x800A8CB4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_800A8C0C;
    // 0x800A8CB4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_800A8CB8:
    // 0x800A8CB8: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A8CBC: lw          $v0, 0x5B1C($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X5B1C);
    // 0x800A8CC0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A8CC4: bgez        $v0, L_800A8CE4
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800A8CC8: sw          $v0, 0x5B1C($a1)
        MEM_W(0X5B1C, ctx->r5) = ctx->r2;
            goto L_800A8CE4;
    }
    // 0x800A8CC8: sw          $v0, 0x5B1C($a1)
    MEM_W(0X5B1C, ctx->r5) = ctx->r2;
    // 0x800A8CCC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A8CD0: lw          $v1, 0x59DC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X59DC);
    // 0x800A8CD4: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    // 0x800A8CD8: sw          $a0, 0x5B1C($a1)
    MEM_W(0X5B1C, ctx->r5) = ctx->r4;
    // 0x800A8CDC: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800A8CE0: sw          $v1, 0x59DC($v0)
    MEM_W(0X59DC, ctx->r2) = ctx->r3;
L_800A8CE4:
    // 0x800A8CE4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800A8CE8:
    // 0x800A8CE8: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800A8CEC: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800A8CF0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800A8CF4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800A8CF8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A8CFC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A8D00: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A8D04: jr          $ra
    // 0x800A8D08: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800A8D08: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
