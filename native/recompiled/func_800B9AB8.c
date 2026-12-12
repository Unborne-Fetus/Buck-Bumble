#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9AB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9AB8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B9ABC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9AC0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B9AC4: addiu       $s0, $v0, -0x80
    ctx->r16 = ADD32(ctx->r2, -0X80);
    // 0x800B9AC8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B9ACC: lw          $v0, 0x2C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X2C);
    // 0x800B9AD0: beq         $v0, $zero, L_800B9AE0
    if (ctx->r2 == 0) {
        // 0x800B9AD4: nop
    
            goto L_800B9AE0;
    }
    // 0x800B9AD4: nop

    // 0x800B9AD8: jal         0x800BAD3C
    // 0x800B9ADC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD3C(rdram, ctx);
        goto after_0;
    // 0x800B9ADC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_0:
L_800B9AE0:
    // 0x800B9AE0: lw          $v0, 0x30($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X30);
    // 0x800B9AE4: beq         $v0, $zero, L_800B9AF4
    if (ctx->r2 == 0) {
        // 0x800B9AE8: nop
    
            goto L_800B9AF4;
    }
    // 0x800B9AE8: nop

    // 0x800B9AEC: jal         0x800BAD3C
    // 0x800B9AF0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD3C(rdram, ctx);
        goto after_1;
    // 0x800B9AF0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_1:
L_800B9AF4:
    // 0x800B9AF4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B9AF8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B9AFC: jr          $ra
    // 0x800B9B00: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9B00: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
