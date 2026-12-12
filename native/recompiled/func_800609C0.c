#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800609C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800609C0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800609C4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800609C8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800609CC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800609D0: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800609D4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800609D8: lbu         $v0, 0xF4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XF4);
    // 0x800609DC: addiu       $s1, $v1, -0x6D40
    ctx->r17 = ADD32(ctx->r3, -0X6D40);
    // 0x800609E0: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800609E4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800609E8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800609EC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800609F0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800609F4: addu        $a0, $v1, $s1
    ctx->r4 = ADD32(ctx->r3, ctx->r17);
    // 0x800609F8: lw          $v0, 0x58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X58);
    // 0x800609FC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80060A00: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80060A04: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80060A08: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80060A0C: blez        $v0, L_80060AD0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80060A10: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80060AD0;
    }
    // 0x80060A10: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80060A14: lw          $v0, 0x50($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X50);
    // 0x80060A18: bne         $v0, $zero, L_80060AD0
    if (ctx->r2 != 0) {
        // 0x80060A1C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80060AD0;
    }
    // 0x80060A1C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80060A20: jal         0x800A1014
    // 0x80060A24: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80060A24: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_0:
    // 0x80060A28: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80060A2C: jal         0x800600D4
    // 0x80060A30: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800600D4(rdram, ctx);
        goto after_1;
    // 0x80060A30: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_1:
    // 0x80060A34: jal         0x800A1014
    // 0x80060A38: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x80060A38: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_2:
    // 0x80060A3C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80060A40: jal         0x800600D4
    // 0x80060A44: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800600D4(rdram, ctx);
        goto after_3;
    // 0x80060A44: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_3:
    // 0x80060A48: beq         $v0, $zero, L_80060AD0
    if (ctx->r2 == 0) {
        // 0x80060A4C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80060AD0;
    }
    // 0x80060A4C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80060A50: lbu         $v0, 0xF4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XF4);
    // 0x80060A54: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80060A58: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80060A5C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80060A60: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80060A64: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80060A68: addu        $v0, $v1, $s1
    ctx->r2 = ADD32(ctx->r3, ctx->r17);
    // 0x80060A6C: lw          $v0, 0x58($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X58);
    // 0x80060A70: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80060A74: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80060A78: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80060A7C: lw          $v1, 0x24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X24);
    // 0x80060A80: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80060A84: sw          $v1, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r3;
    // 0x80060A88: lbu         $v1, 0xF4($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XF4);
    // 0x80060A8C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80060A90: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80060A94: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80060A98: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80060A9C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80060AA0: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80060AA4: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
    // 0x80060AA8: sw          $v1, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->r3;
    // 0x80060AAC: lbu         $a0, 0xF4($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0XF4);
    // 0x80060AB0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80060AB4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80060AB8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80060ABC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80060AC0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80060AC4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80060AC8: addu        $v1, $v1, $s1
    ctx->r3 = ADD32(ctx->r3, ctx->r17);
    // 0x80060ACC: sw          $zero, 0x54($v1)
    MEM_W(0X54, ctx->r3) = 0;
L_80060AD0:
    // 0x80060AD0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80060AD4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80060AD8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80060ADC: jr          $ra
    // 0x80060AE0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80060AE0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
