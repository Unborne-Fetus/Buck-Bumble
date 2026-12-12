#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800639B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800639B8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800639BC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800639C0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800639C4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800639C8: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800639CC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800639D0: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x800639D4: addiu       $s0, $v1, -0x6D40
    ctx->r16 = ADD32(ctx->r3, -0X6D40);
    // 0x800639D8: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800639DC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800639E0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800639E4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800639E8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800639EC: addu        $a0, $v1, $s0
    ctx->r4 = ADD32(ctx->r3, ctx->r16);
    // 0x800639F0: lw          $v0, 0x58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X58);
    // 0x800639F4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800639F8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800639FC: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80063A00: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80063A04: blez        $v0, L_80063AB4
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80063A08: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80063AB4;
    }
    // 0x80063A08: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80063A0C: lw          $v0, 0x50($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X50);
    // 0x80063A10: bne         $v0, $zero, L_80063AB4
    if (ctx->r2 != 0) {
        // 0x80063A14: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80063AB4;
    }
    // 0x80063A14: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80063A18: jal         0x800A1014
    // 0x80063A1C: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80063A1C: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_0:
    // 0x80063A20: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80063A24: jal         0x80062DCC
    // 0x80063A28: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80062DCC(rdram, ctx);
        goto after_1;
    // 0x80063A28: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_1:
    // 0x80063A2C: beq         $v0, $zero, L_80063AB4
    if (ctx->r2 == 0) {
        // 0x80063A30: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80063AB4;
    }
    // 0x80063A30: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80063A34: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x80063A38: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80063A3C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80063A40: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80063A44: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80063A48: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80063A4C: addu        $v0, $v1, $s0
    ctx->r2 = ADD32(ctx->r3, ctx->r16);
    // 0x80063A50: lw          $v0, 0x58($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X58);
    // 0x80063A54: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80063A58: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80063A5C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80063A60: lw          $v1, 0x24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X24);
    // 0x80063A64: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80063A68: sw          $v1, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r3;
    // 0x80063A6C: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x80063A70: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80063A74: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80063A78: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80063A7C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80063A80: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80063A84: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80063A88: addiu       $v1, $zero, 0x78
    ctx->r3 = ADD32(0, 0X78);
    // 0x80063A8C: sw          $v1, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->r3;
    // 0x80063A90: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x80063A94: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80063A98: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80063A9C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80063AA0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80063AA4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80063AA8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80063AAC: addu        $v1, $v1, $s0
    ctx->r3 = ADD32(ctx->r3, ctx->r16);
    // 0x80063AB0: sw          $zero, 0x54($v1)
    MEM_W(0X54, ctx->r3) = 0;
L_80063AB4:
    // 0x80063AB4: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80063AB8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80063ABC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80063AC0: jr          $ra
    // 0x80063AC4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80063AC4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
