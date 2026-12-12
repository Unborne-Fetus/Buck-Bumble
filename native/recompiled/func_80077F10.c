#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077F10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077F10: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80077F14: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80077F18: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80077F1C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80077F20: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80077F24: lw          $v1, 0x4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X4);
    // 0x80077F28: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80077F2C: beq         $v1, $v0, L_80077F78
    if (ctx->r3 == ctx->r2) {
        // 0x80077F30: addu        $s0, $a0, $zero
        ctx->r16 = ADD32(ctx->r4, 0);
            goto L_80077F78;
    }
    // 0x80077F30: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80077F34: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80077F38: bne         $v1, $v0, L_80077FA4
    if (ctx->r3 != ctx->r2) {
        // 0x80077F3C: nop
    
            goto L_80077FA4;
    }
    // 0x80077F3C: nop

    // 0x80077F40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077F44: lwc1        $f0, 0x7078($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7078);
    // 0x80077F48: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80077F4C: lhu         $a3, 0xC($s1)
    ctx->r7 = MEM_HU(ctx->r17, 0XC);
    // 0x80077F50: jal         0x80053A0C
    // 0x80077F54: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_80053A0C(rdram, ctx);
        goto after_0;
    // 0x80077F54: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_0:
    // 0x80077F58: beq         $v0, $zero, L_80077FA4
    if (ctx->r2 == 0) {
        // 0x80077F5C: addiu       $a2, $zero, 0xB
        ctx->r6 = ADD32(0, 0XB);
            goto L_80077FA4;
    }
    // 0x80077F5C: addiu       $a2, $zero, 0xB
    ctx->r6 = ADD32(0, 0XB);
    // 0x80077F60: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80077F64: lhu         $a1, 0xC($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0XC);
    // 0x80077F68: jal         0x80053AEC
    // 0x80077F6C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_1;
    // 0x80077F6C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_1:
    // 0x80077F70: j           L_80077FA4
    // 0x80077F74: nop

        goto L_80077FA4;
    // 0x80077F74: nop

L_80077F78:
    // 0x80077F78: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80077F7C: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x80077F80: jal         0x80053B6C
    // 0x80077F84: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_2;
    // 0x80077F84: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_2:
    // 0x80077F88: beq         $s0, $zero, L_80077FA4
    if (ctx->r16 == 0) {
        // 0x80077F8C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80077FA4;
    }
    // 0x80077F8C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80077F90: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80077F94: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80077F98: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80077F9C: jalr        $v0
    // 0x80077FA0: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_3;
    // 0x80077FA0: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_3:
L_80077FA4:
    // 0x80077FA4: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80077FA8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80077FAC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80077FB0: jr          $ra
    // 0x80077FB4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80077FB4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
