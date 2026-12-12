#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80053AEC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80053AEC: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80053AF0: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80053AF4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80053AF8: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80053AFC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    // 0x80053B00: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x80053B04: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80053B08: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x80053B0C: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80053B10: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x80053B14: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80053B18: jal         0x8009F9EC
    // 0x80053B1C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x80053B1C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x80053B20: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x80053B24: beq         $s0, $zero, L_80053B4C
    if (ctx->r16 == 0) {
        // 0x80053B28: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80053B4C;
    }
    // 0x80053B28: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80053B2C: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x80053B30: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80053B34: lhu         $a3, 0x7E($s2)
    ctx->r7 = MEM_HU(ctx->r18, 0X7E);
    // 0x80053B38: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x80053B3C: jal         0x8009FB30
    // 0x80053B40: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_8009FB30(rdram, ctx);
        goto after_1;
    // 0x80053B40: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_1:
    // 0x80053B44: j           L_80053B50
    // 0x80053B48: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
        goto L_80053B50;
    // 0x80053B48: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_80053B4C:
    // 0x80053B4C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80053B50:
    // 0x80053B50: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80053B54: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80053B58: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80053B5C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80053B60: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80053B64: jr          $ra
    // 0x80053B68: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80053B68: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
