#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80084E18(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80084E18: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80084E1C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80084E20: lbu         $v0, -0x5B58($v1)
    ctx->r2 = MEM_BU(ctx->r3, -0X5B58);
    // 0x80084E24: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80084E28: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x80084E2C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80084E30: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80084E34: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80084E38: beq         $v0, $a0, L_80084E58
    if (ctx->r2 == ctx->r4) {
        // 0x80084E3C: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_80084E58;
    }
    // 0x80084E3C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80084E40: addiu       $v1, $v1, -0x5B58
    ctx->r3 = ADD32(ctx->r3, -0X5B58);
    // 0x80084E44: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_80084E48:
    // 0x80084E48: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
    // 0x80084E4C: lbu         $v0, 0x0($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X0);
    // 0x80084E50: bnel        $v0, $a0, L_80084E48
    if (ctx->r2 != ctx->r4) {
        // 0x80084E54: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80084E48;
    }
    goto skip_0;
    // 0x80084E54: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    skip_0:
L_80084E58:
    // 0x80084E58: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80084E5C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80084E60: addiu       $v1, $v0, -0x5B30
    ctx->r3 = ADD32(ctx->r2, -0X5B30);
L_80084E64:
    // 0x80084E64: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x80084E68: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80084E6C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80084E70: slti        $v0, $a0, 0x63B
    ctx->r2 = SIGNED(ctx->r4) < 0X63B ? 1 : 0;
    // 0x80084E74: bne         $v0, $zero, L_80084E64
    if (ctx->r2 != 0) {
        // 0x80084E78: addiu       $v1, $v1, 0x1C
        ctx->r3 = ADD32(ctx->r3, 0X1C);
            goto L_80084E64;
    }
    // 0x80084E78: addiu       $v1, $v1, 0x1C
    ctx->r3 = ADD32(ctx->r3, 0X1C);
    // 0x80084E7C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80084E80: lui         $v1, 0x8011
    ctx->r3 = S32(0X8011 << 16);
    // 0x80084E84: addiu       $v1, $v1, -0x3250
    ctx->r3 = ADD32(ctx->r3, -0X3250);
    // 0x80084E88: sw          $v1, 0x523C($v0)
    MEM_W(0X523C, ctx->r2) = ctx->r3;
    // 0x80084E8C: addiu       $v1, $zero, 0x121
    ctx->r3 = ADD32(0, 0X121);
    // 0x80084E90: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80084E94: addiu       $v0, $v0, 0x4924
    ctx->r2 = ADD32(ctx->r2, 0X4924);
    // 0x80084E98: addiu       $v0, $v0, 0x908
    ctx->r2 = ADD32(ctx->r2, 0X908);
L_80084E9C:
    // 0x80084E9C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80084EA0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80084EA4: bgez        $v1, L_80084E9C
    if (SIGNED(ctx->r3) >= 0) {
        // 0x80084EA8: addiu       $v0, $v0, -0x8
        ctx->r2 = ADD32(ctx->r2, -0X8);
            goto L_80084E9C;
    }
    // 0x80084EA8: addiu       $v0, $v0, -0x8
    ctx->r2 = ADD32(ctx->r2, -0X8);
    // 0x80084EAC: sll         $v0, $a1, 15
    ctx->r2 = S32(ctx->r5 << 15);
    // 0x80084EB0: lui         $a0, 0xB00E
    ctx->r4 = S32(0XB00E << 16);
    // 0x80084EB4: addiu       $a0, $a0, -0x2C00
    ctx->r4 = ADD32(ctx->r4, -0X2C00);
    // 0x80084EB8: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x80084EBC: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x80084EC0: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x80084EC4: addiu       $v0, $v0, -0x2000
    ctx->r2 = ADD32(ctx->r2, -0X2000);
    // 0x80084EC8: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80084ECC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80084ED0: lw          $v1, 0x5240($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5240);
    // 0x80084ED4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80084ED8: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80084EDC: ori         $a2, $zero, 0x8000
    ctx->r6 = 0 | 0X8000;
    // 0x80084EE0: jal         0x80011530
    // 0x80084EE4: sw          $v1, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r3;
    func_80011530(rdram, ctx);
        goto after_0;
    // 0x80084EE4: sw          $v1, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r3;
    after_0:
L_80084EE8:
    // 0x80084EE8: slti        $v0, $s2, 0x1000
    ctx->r2 = SIGNED(ctx->r18) < 0X1000 ? 1 : 0;
    // 0x80084EEC: beq         $v0, $zero, L_80084F28
    if (ctx->r2 == 0) {
        // 0x80084EF0: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_80084F28;
    }
    // 0x80084EF0: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80084EF4: sll         $s0, $s2, 3
    ctx->r16 = S32(ctx->r18 << 3);
L_80084EF8:
    // 0x80084EF8: slti        $v0, $s1, 0x3
    ctx->r2 = SIGNED(ctx->r17) < 0X3 ? 1 : 0;
    // 0x80084EFC: beq         $v0, $zero, L_80084F20
    if (ctx->r2 == 0) {
        // 0x80084F00: addu        $v0, $s0, $s3
        ctx->r2 = ADD32(ctx->r16, ctx->r19);
            goto L_80084F20;
    }
    // 0x80084F00: addu        $v0, $s0, $s3
    ctx->r2 = ADD32(ctx->r16, ctx->r19);
    // 0x80084F04: lhu         $a0, 0x0($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0X0);
    // 0x80084F08: beq         $a0, $zero, L_80084F18
    if (ctx->r4 == 0) {
        // 0x80084F0C: addiu       $s0, $s0, 0x2
        ctx->r16 = ADD32(ctx->r16, 0X2);
            goto L_80084F18;
    }
    // 0x80084F0C: addiu       $s0, $s0, 0x2
    ctx->r16 = ADD32(ctx->r16, 0X2);
    // 0x80084F10: jal         0x80083780
    // 0x80084F14: nop

    func_80083780(rdram, ctx);
        goto after_1;
    // 0x80084F14: nop

    after_1:
L_80084F18:
    // 0x80084F18: j           L_80084EF8
    // 0x80084F1C: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_80084EF8;
    // 0x80084F1C: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_80084F20:
    // 0x80084F20: j           L_80084EE8
    // 0x80084F24: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_80084EE8;
    // 0x80084F24: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_80084F28:
    // 0x80084F28: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80084F2C: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x80084F30: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80084F34: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80084F38: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80084F3C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80084F40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80084F44: sw          $v0, -0x4C($v1)
    MEM_W(-0X4C, ctx->r3) = ctx->r2;
    // 0x80084F48: jr          $ra
    // 0x80084F4C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80084F4C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
