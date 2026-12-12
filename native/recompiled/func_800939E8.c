#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800939E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800939E8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800939EC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800939F0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800939F4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800939F8: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800939FC: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80093A00: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80093A04: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80093A08: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093A0C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093A10: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093A14: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093A18: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093A1C: bne         $v0, $v1, L_80093A48
    if (ctx->r2 != ctx->r3) {
        // 0x80093A20: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_80093A48;
    }
    // 0x80093A20: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80093A24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093A28: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093A2C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093A30: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093A34: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093A38: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093A3C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093A40: j           L_80093A4C
    // 0x80093A44: addiu       $s0, $v0, 0x1
    ctx->r16 = ADD32(ctx->r2, 0X1);
        goto L_80093A4C;
    // 0x80093A44: addiu       $s0, $v0, 0x1
    ctx->r16 = ADD32(ctx->r2, 0X1);
L_80093A48:
    // 0x80093A48: addiu       $s0, $a0, 0x1
    ctx->r16 = ADD32(ctx->r4, 0X1);
L_80093A4C:
    // 0x80093A4C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80093A50: addiu       $s3, $v0, -0x6020
    ctx->r19 = ADD32(ctx->r2, -0X6020);
    // 0x80093A54: addiu       $s2, $zero, 0x9
    ctx->r18 = ADD32(0, 0X9);
    // 0x80093A58: sll         $v0, $s0, 3
    ctx->r2 = S32(ctx->r16 << 3);
L_80093A5C:
    // 0x80093A5C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80093A60: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093A64: addu        $v1, $v0, $s3
    ctx->r3 = ADD32(ctx->r2, ctx->r19);
    // 0x80093A68: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x80093A6C: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093A70: bne         $v0, $s2, L_80093AA0
    if (ctx->r2 != ctx->r18) {
        // 0x80093A74: sll         $v0, $s0, 3
        ctx->r2 = S32(ctx->r16 << 3);
            goto L_80093AA0;
    }
    // 0x80093A74: sll         $v0, $s0, 3
    ctx->r2 = S32(ctx->r16 << 3);
L_80093A78:
    // 0x80093A78: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x80093A7C: addiu       $a0, $v0, -0x30
    ctx->r4 = ADD32(ctx->r2, -0X30);
    // 0x80093A80: bne         $a0, $s2, L_80093AA0
    if (ctx->r4 != ctx->r18) {
        // 0x80093A84: sll         $v0, $s0, 3
        ctx->r2 = S32(ctx->r16 << 3);
            goto L_80093AA0;
    }
    // 0x80093A84: sll         $v0, $s0, 3
    ctx->r2 = S32(ctx->r16 << 3);
    // 0x80093A88: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    // 0x80093A8C: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x80093A90: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093A94: beq         $v0, $a0, L_80093A78
    if (ctx->r2 == ctx->r4) {
        // 0x80093A98: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_80093A78;
    }
    // 0x80093A98: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80093A9C: sll         $v0, $s0, 3
    ctx->r2 = S32(ctx->r16 << 3);
L_80093AA0:
    // 0x80093AA0: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80093AA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093AA8: addu        $a0, $v0, $s3
    ctx->r4 = ADD32(ctx->r2, ctx->r19);
    // 0x80093AAC: lw          $v0, 0x14($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X14);
    // 0x80093AB0: bnel        $v0, $zero, L_80093ACC
    if (ctx->r2 != 0) {
        // 0x80093AB4: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_80093ACC;
    }
    goto skip_0;
    // 0x80093AB4: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_0:
    // 0x80093AB8: jal         0x800297EC
    // 0x80093ABC: nop

    func_800297EC(rdram, ctx);
        goto after_0;
    // 0x80093ABC: nop

    after_0:
    // 0x80093AC0: bnel        $v0, $zero, L_80093ACC
    if (ctx->r2 != 0) {
        // 0x80093AC4: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_80093ACC;
    }
    goto skip_1;
    // 0x80093AC4: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_1:
    // 0x80093AC8: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
L_80093ACC:
    // 0x80093ACC: beq         $s1, $zero, L_80093A5C
    if (ctx->r17 == 0) {
        // 0x80093AD0: sll         $v0, $s0, 3
        ctx->r2 = S32(ctx->r16 << 3);
            goto L_80093A5C;
    }
    // 0x80093AD0: sll         $v0, $s0, 3
    ctx->r2 = S32(ctx->r16 << 3);
    // 0x80093AD4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093AD8: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80093ADC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093AE0: sll         $a0, $s0, 3
    ctx->r4 = S32(ctx->r16 << 3);
    // 0x80093AE4: addu        $a0, $a0, $s0
    ctx->r4 = ADD32(ctx->r4, ctx->r16);
    // 0x80093AE8: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x80093AEC: lw          $v1, 0x0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X0);
    // 0x80093AF0: lw          $a1, 0x7360($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X7360);
    // 0x80093AF4: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80093AF8: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x80093AFC: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80093B00: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x80093B04: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80093B08: addiu       $v0, $v0, -0x6020
    ctx->r2 = ADD32(ctx->r2, -0X6020);
    // 0x80093B0C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80093B10: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x80093B14: lbu         $a0, 0x1($a0)
    ctx->r4 = MEM_BU(ctx->r4, 0X1);
    // 0x80093B18: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093B1C: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80093B20: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80093B24: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80093B28: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80093B2C: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x80093B30: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80093B34: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80093B38: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x80093B3C: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x80093B40: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80093B44: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80093B48: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80093B4C: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x80093B50: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80093B54: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80093B58: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80093B5C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80093B60: jr          $ra
    // 0x80093B64: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80093B64: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
