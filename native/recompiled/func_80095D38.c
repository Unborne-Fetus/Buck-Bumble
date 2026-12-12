#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095D38(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095D38: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80095D3C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095D40: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095D44: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095D48: addiu       $a0, $v1, 0x7460
    ctx->r4 = ADD32(ctx->r3, 0X7460);
    // 0x80095D4C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80095D50: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095D54: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80095D58: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80095D5C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80095D60: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80095D64: bne         $v0, $v1, L_80095D84
    if (ctx->r2 != ctx->r3) {
        // 0x80095D68: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095D84;
    }
    // 0x80095D68: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095D6C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095D70: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095D74: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095D78: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80095D7C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095D80: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
L_80095D84:
    // 0x80095D84: jal         0x8009FAF4
    // 0x80095D88: nop

    func_8009FAF4(rdram, ctx);
        goto after_0;
    // 0x80095D88: nop

    after_0:
    // 0x80095D8C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095D90: lw          $a0, 0x735C($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X735C);
    // 0x80095D94: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80095D98: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
    // 0x80095D9C: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x80095DA0: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80095DA4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80095DA8: jr          $ra
    // 0x80095DAC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80095DAC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
