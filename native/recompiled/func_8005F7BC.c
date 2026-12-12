#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005F7BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005F7BC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8005F7C0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8005F7C4: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8005F7C8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005F7CC: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8005F7D0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8005F7D4: lbu         $v0, 0xF4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XF4);
    // 0x8005F7D8: addiu       $s1, $v1, -0x6D40
    ctx->r17 = ADD32(ctx->r3, -0X6D40);
    // 0x8005F7DC: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8005F7E0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F7E4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F7E8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F7EC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F7F0: addu        $a0, $v1, $s1
    ctx->r4 = ADD32(ctx->r3, ctx->r17);
    // 0x8005F7F4: lw          $v0, 0x58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X58);
    // 0x8005F7F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F7FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F800: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8005F804: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8005F808: blez        $v0, L_8005F880
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8005F80C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8005F880;
    }
    // 0x8005F80C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8005F810: lw          $v0, 0x50($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X50);
    // 0x8005F814: bne         $v0, $zero, L_8005F880
    if (ctx->r2 != 0) {
        // 0x8005F818: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8005F880;
    }
    // 0x8005F818: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8005F81C: jal         0x800A1014
    // 0x8005F820: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8005F820: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    after_0:
    // 0x8005F824: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005F828: jal         0x8005F5A8
    // 0x8005F82C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_8005F5A8(rdram, ctx);
        goto after_1;
    // 0x8005F82C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_1:
    // 0x8005F830: beq         $v0, $zero, L_8005F880
    if (ctx->r2 == 0) {
        // 0x8005F834: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8005F880;
    }
    // 0x8005F834: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8005F838: lbu         $v1, 0xF4($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XF4);
    // 0x8005F83C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005F840: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F844: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F848: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F84C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F850: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8005F854: addiu       $v1, $zero, 0x14
    ctx->r3 = ADD32(0, 0X14);
    // 0x8005F858: sw          $v1, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->r3;
    // 0x8005F85C: lbu         $a0, 0xF4($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0XF4);
    // 0x8005F860: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8005F864: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8005F868: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005F86C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F870: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005F874: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F878: addu        $v1, $v1, $s1
    ctx->r3 = ADD32(ctx->r3, ctx->r17);
    // 0x8005F87C: sw          $zero, 0x54($v1)
    MEM_W(0X54, ctx->r3) = 0;
L_8005F880:
    // 0x8005F880: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8005F884: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8005F888: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8005F88C: jr          $ra
    // 0x8005F890: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8005F890: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
