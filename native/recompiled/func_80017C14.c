#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80017C14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80017C14: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80017C18: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x80017C1C: sw          $a2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r6;
    // 0x80017C20: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80017C24: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80017C28: lui         $a2, 0x8002
    ctx->r6 = S32(0X8002 << 16);
    // 0x80017C2C: lui         $a1, 0x8002
    ctx->r5 = S32(0X8002 << 16);
    // 0x80017C30: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x80017C34: addiu       $a1, $a1, -0x40D4
    ctx->r5 = ADD32(ctx->r5, -0X40D4);
    // 0x80017C38: addiu       $a2, $a2, -0x4780
    ctx->r6 = ADD32(ctx->r6, -0X4780);
    // 0x80017C3C: jal         0x80019E40
    // 0x80017C40: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    func_80019E40(rdram, ctx);
        goto after_0;
    // 0x80017C40: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    after_0:
    // 0x80017C44: addiu       $t6, $zero, 0x20
    ctx->r14 = ADD32(0, 0X20);
    // 0x80017C48: sw          $t6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r14;
    // 0x80017C4C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80017C50: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017C54: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x80017C58: jal         0x80019F20
    // 0x80017C5C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_1;
    // 0x80017C5C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_1:
    // 0x80017C60: sw          $v0, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r2;
    // 0x80017C64: addiu       $t7, $zero, 0x20
    ctx->r15 = ADD32(0, 0X20);
    // 0x80017C68: sw          $t7, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r15;
    // 0x80017C6C: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x80017C70: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80017C74: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017C78: jal         0x80019F20
    // 0x80017C7C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_2;
    // 0x80017C7C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_2:
    // 0x80017C80: sw          $v0, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r2;
    // 0x80017C84: lw          $t9, 0x2C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X2C);
    // 0x80017C88: addiu       $a0, $s0, 0x34
    ctx->r4 = ADD32(ctx->r16, 0X34);
    // 0x80017C8C: jalr        $t9
    // 0x80017C90: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_3;
    // 0x80017C90: nop

    after_3:
    // 0x80017C94: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x80017C98: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
    // 0x80017C9C: sw          $zero, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = 0;
    // 0x80017CA0: sw          $t8, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r24;
    // 0x80017CA4: sw          $zero, 0x44($s0)
    MEM_W(0X44, ctx->r16) = 0;
    // 0x80017CA8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80017CAC: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80017CB0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80017CB4: jr          $ra
    // 0x80017CB8: nop

    return;
    // 0x80017CB8: nop

;}
