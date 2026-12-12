#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8AB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8AB8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B8ABC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8AC0: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B8AC4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8AC8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B8ACC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B8AD0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B8AD4: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x800B8AD8: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x800B8ADC: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B8AE0: sw          $zero, 0x18($s0)
    MEM_W(0X18, ctx->r16) = 0;
    // 0x800B8AE4: sw          $zero, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = 0;
    // 0x800B8AE8: sw          $zero, 0x38($s0)
    MEM_W(0X38, ctx->r16) = 0;
    // 0x800B8AEC: sw          $zero, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = 0;
    // 0x800B8AF0: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x800B8AF4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B8AF8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B8AFC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8B00: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x800B8B04: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B8B08: andi        $v0, $v0, 0x8
    ctx->r2 = ctx->r2 & 0X8;
    // 0x800B8B0C: bne         $v0, $zero, L_800B8B1C
    if (ctx->r2 != 0) {
        // 0x800B8B10: sw          $v1, 0x118($a1)
        MEM_W(0X118, ctx->r5) = ctx->r3;
            goto L_800B8B1C;
    }
    // 0x800B8B10: sw          $v1, 0x118($a1)
    MEM_W(0X118, ctx->r5) = ctx->r3;
    // 0x800B8B14: jal         0x800A02EC
    // 0x800B8B18: nop

    func_800A02EC(rdram, ctx);
        goto after_0;
    // 0x800B8B18: nop

    after_0:
L_800B8B1C:
    // 0x800B8B1C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B8B20: addu        $v1, $s0, $zero
    ctx->r3 = ADD32(ctx->r16, 0);
L_800B8B24:
    // 0x800B8B24: sw          $zero, 0x16C($v1)
    MEM_W(0X16C, ctx->r3) = 0;
    // 0x800B8B28: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B8B2C: sltiu       $v0, $a0, 0x6
    ctx->r2 = ctx->r4 < 0X6 ? 1 : 0;
    // 0x800B8B30: bne         $v0, $zero, L_800B8B24
    if (ctx->r2 != 0) {
        // 0x800B8B34: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800B8B24;
    }
    // 0x800B8B34: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800B8B38: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8B3C: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800B8B40: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x800B8B44: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800B8B48: sw          $v1, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r3;
    // 0x800B8B4C: jal         0x80092B0C
    // 0x800B8B50: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    func_80092B0C(rdram, ctx);
        goto after_1;
    // 0x800B8B50: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    after_1:
    // 0x800B8B54: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B8B58: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x800B8B5C: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x800B8B60: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x800B8B64: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B8B68: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B8B6C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8B70: lw          $v1, 0x18($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X18);
    // 0x800B8B74: andi        $v1, $v1, 0x10
    ctx->r3 = ctx->r3 & 0X10;
    // 0x800B8B78: bne         $v1, $zero, L_800B8B84
    if (ctx->r3 != 0) {
        // 0x800B8B7C: addiu       $v0, $zero, 0x19
        ctx->r2 = ADD32(0, 0X19);
            goto L_800B8B84;
    }
    // 0x800B8B7C: addiu       $v0, $zero, 0x19
    ctx->r2 = ADD32(0, 0X19);
    // 0x800B8B80: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
L_800B8B84:
    // 0x800B8B84: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B8B88: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B8B8C: jr          $ra
    // 0x800B8B90: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B8B90: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
