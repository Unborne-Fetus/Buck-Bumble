#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B899C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B899C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B89A0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B89A4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800B89A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B89AC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B89B0: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x800B89B4: addiu       $s1, $s1, -0x69C0
    ctx->r17 = ADD32(ctx->r17, -0X69C0);
    // 0x800B89B8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B89BC: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800B89C0: lw          $a0, -0x2AD4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2AD4);
    // 0x800B89C4: addiu       $s0, $s0, -0x5950
    ctx->r16 = ADD32(ctx->r16, -0X5950);
    // 0x800B89C8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B89CC: lw          $a2, 0xC($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XC);
    // 0x800B89D0: jal         0x80028DB4
    // 0x800B89D4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80028DB4(rdram, ctx);
        goto after_0;
    // 0x800B89D4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x800B89D8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800B89DC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B89E0: lw          $a0, -0x2AB8($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2AB8);
    // 0x800B89E4: jal         0x80028DB4
    // 0x800B89E8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B89E8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
    // 0x800B89EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B89F0: lw          $a0, -0x2A9C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2A9C);
    // 0x800B89F4: lw          $a2, 0xC($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XC);
    // 0x800B89F8: jal         0x80028DB4
    // 0x800B89FC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B89FC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_2:
    // 0x800B8A00: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B8A04: addiu       $a1, $a1, -0x5864
    ctx->r5 = ADD32(ctx->r5, -0X5864);
    // 0x800B8A08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8A0C: lw          $a2, 0x10($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X10);
    // 0x800B8A10: lw          $a0, -0x2A80($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2A80);
    // 0x800B8A14: jal         0x80028DB4
    // 0x800B8A18: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B8A18: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    after_3:
    // 0x800B8A1C: lw          $v0, 0x10($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X10);
    // 0x800B8A20: sltiu       $v0, $v0, 0x65
    ctx->r2 = ctx->r2 < 0X65 ? 1 : 0;
    // 0x800B8A24: bne         $v0, $zero, L_800B8A34
    if (ctx->r2 != 0) {
        // 0x800B8A28: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B8A34;
    }
    // 0x800B8A28: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8A2C: j           L_800B8A38
    // 0x800B8A30: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
        goto L_800B8A38;
    // 0x800B8A30: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
L_800B8A34:
    // 0x800B8A34: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
L_800B8A38:
    // 0x800B8A38: sw          $v0, -0x29C8($v1)
    MEM_W(-0X29C8, ctx->r3) = ctx->r2;
    // 0x800B8A3C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B8A40: addiu       $a0, $a0, -0x2950
    ctx->r4 = ADD32(ctx->r4, -0X2950);
    // 0x800B8A44: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8A48: addiu       $v1, $v1, -0x2A08
    ctx->r3 = ADD32(ctx->r3, -0X2A08);
    // 0x800B8A4C: sw          $v1, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->r3;
    // 0x800B8A50: sw          $v1, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r3;
    // 0x800B8A54: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B8A58: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B8A5C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B8A60: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B8A64: addiu       $v0, $zero, 0x2C
    ctx->r2 = ADD32(0, 0X2C);
    // 0x800B8A68: jr          $ra
    // 0x800B8A6C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B8A6C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
