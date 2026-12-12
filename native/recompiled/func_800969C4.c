#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800969C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800969C4: addiu       $sp, $sp, -0xE8
    ctx->r29 = ADD32(ctx->r29, -0XE8);
    // 0x800969C8: sw          $s3, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r19;
    // 0x800969CC: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800969D0: sw          $ra, 0xE0($sp)
    MEM_W(0XE0, ctx->r29) = ctx->r31;
    // 0x800969D4: sw          $s2, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r18;
    // 0x800969D8: sw          $s1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r17;
    // 0x800969DC: sw          $s0, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r16;
    // 0x800969E0: beq         $s3, $zero, L_80096A88
    if (ctx->r19 == 0) {
        // 0x800969E4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80096A88;
    }
    // 0x800969E4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800969E8: addiu       $v0, $sp, 0x98
    ctx->r2 = ADD32(ctx->r29, 0X98);
    // 0x800969EC: sw          $zero, 0x98($sp)
    MEM_W(0X98, ctx->r29) = 0;
    // 0x800969F0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800969F4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800969F8: addiu       $v0, $sp, 0xA4
    ctx->r2 = ADD32(ctx->r29, 0XA4);
    // 0x800969FC: addiu       $s0, $sp, 0x10
    ctx->r16 = ADD32(ctx->r29, 0X10);
    // 0x80096A00: sw          $zero, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = 0;
    // 0x80096A04: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80096A08: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80096A0C: addiu       $v0, $sp, 0x14
    ctx->r2 = ADD32(ctx->r29, 0X14);
    // 0x80096A10: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x80096A14: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80096A18: lw          $s2, 0x735C($s1)
    ctx->r18 = MEM_W(ctx->r17, 0X735C);
    // 0x80096A1C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80096A20: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x80096A24: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x80096A28: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    // 0x80096A2C: jal         0x80096AE0
    // 0x80096A30: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    func_80096AE0(rdram, ctx);
        goto after_0;
    // 0x80096A30: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    after_0:
    // 0x80096A34: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80096A38: sb          $v0, 0xAF($s0)
    MEM_B(0XAF, ctx->r16) = ctx->r2;
    // 0x80096A3C: sb          $v0, 0xAE($s0)
    MEM_B(0XAE, ctx->r16) = ctx->r2;
    // 0x80096A40: sb          $v0, 0xAD($s0)
    MEM_B(0XAD, ctx->r16) = ctx->r2;
    // 0x80096A44: sb          $v0, 0xAC($s0)
    MEM_B(0XAC, ctx->r16) = ctx->r2;
    // 0x80096A48: sw          $zero, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = 0;
    // 0x80096A4C: sw          $s0, 0x735C($s1)
    MEM_W(0X735C, ctx->r17) = ctx->r16;
    // 0x80096A50: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
L_80096A54:
    // 0x80096A54: lw          $v1, 0x735C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X735C);
    // 0x80096A58: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80096A5C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80096A60: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096A64: jalr        $a0
    // 0x80096A68: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    LOOKUP_FUNC(ctx->r4)(rdram, ctx);
        goto after_1;
    // 0x80096A68: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    after_1:
    // 0x80096A6C: lw          $v0, 0x735C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X735C);
    // 0x80096A70: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80096A74: bne         $v0, $zero, L_80096A54
    if (ctx->r2 != 0) {
        // 0x80096A78: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_80096A54;
    }
    // 0x80096A78: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80096A7C: lw          $v0, 0x735C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X735C);
    // 0x80096A80: sw          $s2, 0x735C($v1)
    MEM_W(0X735C, ctx->r3) = ctx->r18;
    // 0x80096A84: lw          $v0, 0xB0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XB0);
L_80096A88:
    // 0x80096A88: lw          $ra, 0xE0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XE0);
    // 0x80096A8C: lw          $s3, 0xDC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XDC);
    // 0x80096A90: lw          $s2, 0xD8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XD8);
    // 0x80096A94: lw          $s1, 0xD4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XD4);
    // 0x80096A98: lw          $s0, 0xD0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD0);
    // 0x80096A9C: jr          $ra
    // 0x80096AA0: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
    return;
    // 0x80096AA0: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
;}
