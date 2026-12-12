#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095EF4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095EF4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80095EF8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80095EFC: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80095F00: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095F04: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80095F08: addiu       $s0, $v0, 0x7460
    ctx->r16 = ADD32(ctx->r2, 0X7460);
    // 0x80095F0C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
L_80095F10:
    // 0x80095F10: slti        $v0, $s1, 0x8
    ctx->r2 = SIGNED(ctx->r17) < 0X8 ? 1 : 0;
    // 0x80095F14: beq         $v0, $zero, L_80095F30
    if (ctx->r2 == 0) {
        // 0x80095F18: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_80095F30;
    }
    // 0x80095F18: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095F1C: jal         0x8009FA44
    // 0x80095F20: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009FA44(rdram, ctx);
        goto after_0;
    // 0x80095F20: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x80095F24: addiu       $s0, $s0, 0xC8C
    ctx->r16 = ADD32(ctx->r16, 0XC8C);
    // 0x80095F28: j           L_80095F10
    // 0x80095F2C: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_80095F10;
    // 0x80095F2C: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_80095F30:
    // 0x80095F30: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095F34: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80095F38: lw          $a1, 0x735C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X735C);
    // 0x80095F3C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095F40: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80095F44: lhu         $a0, 0x5F00($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X5F00);
    // 0x80095F48: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80095F4C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095F50: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095F54: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x80095F58: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80095F5C: sw          $a0, 0xB4($a1)
    MEM_W(0XB4, ctx->r5) = ctx->r4;
    // 0x80095F60: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095F64: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80095F68: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80095F6C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80095F70: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80095F74: jr          $ra
    // 0x80095F78: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80095F78: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
