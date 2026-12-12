#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B2DE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B2DE0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B2DE4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B2DE8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B2DEC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B2DF0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B2DF4: jal         0x80019E80
    // 0x800B2DF8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B2DF8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_0:
    // 0x800B2DFC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2E00: addiu       $a0, $v0, -0x69C0
    ctx->r4 = ADD32(ctx->r2, -0X69C0);
    // 0x800B2E04: lw          $v1, 0x8($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8);
    // 0x800B2E08: blez        $v1, L_800B2FB4
    if (SIGNED(ctx->r3) <= 0) {
        // 0x800B2E0C: nop
    
            goto L_800B2FB4;
    }
    // 0x800B2E0C: nop

    // 0x800B2E10: lw          $v0, 0x40($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X40);
    // 0x800B2E14: bne         $v0, $zero, L_800B2F9C
    if (ctx->r2 != 0) {
        // 0x800B2E18: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B2F9C;
    }
    // 0x800B2E18: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B2E1C: addiu       $a2, $v0, 0x5F00
    ctx->r6 = ADD32(ctx->r2, 0X5F00);
    // 0x800B2E20: lhu         $a1, 0x2($a2)
    ctx->r5 = MEM_HU(ctx->r6, 0X2);
    // 0x800B2E24: lw          $s1, 0xC($a0)
    ctx->r17 = MEM_W(ctx->r4, 0XC);
    // 0x800B2E28: andi        $v0, $a1, 0x8000
    ctx->r2 = ctx->r5 & 0X8000;
    // 0x800B2E2C: beq         $v0, $zero, L_800B2E48
    if (ctx->r2 == 0) {
        // 0x800B2E30: addu        $v0, $s1, $v1
        ctx->r2 = ADD32(ctx->r17, ctx->r3);
            goto L_800B2E48;
    }
    // 0x800B2E30: addu        $v0, $s1, $v1
    ctx->r2 = ADD32(ctx->r17, ctx->r3);
    // 0x800B2E34: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
    // 0x800B2E38: andi        $v0, $a1, 0x7FFF
    ctx->r2 = ctx->r5 & 0X7FFF;
    // 0x800B2E3C: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
    // 0x800B2E40: j           L_800B2E70
    // 0x800B2E44: sh          $v0, 0x2($a2)
    MEM_H(0X2, ctx->r6) = ctx->r2;
        goto L_800B2E70;
    // 0x800B2E44: sh          $v0, 0x2($a2)
    MEM_H(0X2, ctx->r6) = ctx->r2;
L_800B2E48:
    // 0x800B2E48: slti        $v0, $v1, 0xA
    ctx->r2 = SIGNED(ctx->r3) < 0XA ? 1 : 0;
    // 0x800B2E4C: beq         $v0, $zero, L_800B2E60
    if (ctx->r2 == 0) {
        // 0x800B2E50: addu        $v0, $s1, $v1
        ctx->r2 = ADD32(ctx->r17, ctx->r3);
            goto L_800B2E60;
    }
    // 0x800B2E50: addu        $v0, $s1, $v1
    ctx->r2 = ADD32(ctx->r17, ctx->r3);
    // 0x800B2E54: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
    // 0x800B2E58: j           L_800B2E70
    // 0x800B2E5C: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
        goto L_800B2E70;
    // 0x800B2E5C: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
L_800B2E60:
    // 0x800B2E60: addiu       $v0, $s1, 0xA
    ctx->r2 = ADD32(ctx->r17, 0XA);
    // 0x800B2E64: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
    // 0x800B2E68: addiu       $v0, $v1, -0xA
    ctx->r2 = ADD32(ctx->r3, -0XA);
    // 0x800B2E6C: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
L_800B2E70:
    // 0x800B2E70: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B2E74: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    // 0x800B2E78: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2E7C: addiu       $s2, $v0, -0x69C0
    ctx->r18 = ADD32(ctx->r2, -0X69C0);
    // 0x800B2E80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2E84: lw          $a2, 0xC($s2)
    ctx->r6 = MEM_W(ctx->r18, 0XC);
    // 0x800B2E88: lw          $a0, -0x2A9C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2A9C);
    // 0x800B2E8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2E90: jal         0x80028DB4
    // 0x800B2E94: sw          $a2, -0x6D34($v0)
    MEM_W(-0X6D34, ctx->r2) = ctx->r6;
    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B2E94: sw          $a2, -0x6D34($v0)
    MEM_W(-0X6D34, ctx->r2) = ctx->r6;
    after_1:
    // 0x800B2E98: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B2E9C: lw          $v0, 0x7BE8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7BE8);
    // 0x800B2EA0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800B2EA4: bne         $v0, $zero, L_800B2ECC
    if (ctx->r2 != 0) {
        // 0x800B2EA8: sw          $v0, 0x7BE8($s0)
        MEM_W(0X7BE8, ctx->r16) = ctx->r2;
            goto L_800B2ECC;
    }
    // 0x800B2EA8: sw          $v0, 0x7BE8($s0)
    MEM_W(0X7BE8, ctx->r16) = ctx->r2;
    // 0x800B2EAC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B2EB0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B2EB4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B2EB8: addiu       $a2, $zero, 0xE
    ctx->r6 = ADD32(0, 0XE);
    // 0x800B2EBC: jal         0x800503E8
    // 0x800B2EC0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x800B2EC0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_2:
    // 0x800B2EC4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B2EC8: sw          $v0, 0x7BE8($s0)
    MEM_W(0X7BE8, ctx->r16) = ctx->r2;
L_800B2ECC:
    // 0x800B2ECC: lui         $v0, 0x68DB
    ctx->r2 = S32(0X68DB << 16);
    // 0x800B2ED0: lw          $v1, 0xC($s2)
    ctx->r3 = MEM_W(ctx->r18, 0XC);
    // 0x800B2ED4: ori         $v0, $v0, 0x8BAD
    ctx->r2 = ctx->r2 | 0X8BAD;
    // 0x800B2ED8: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B2EDC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B2EE0: lui         $v0, 0xD1B7
    ctx->r2 = S32(0XD1B7 << 16);
    // 0x800B2EE4: ori         $v0, $v0, 0x1759
    ctx->r2 = ctx->r2 | 0X1759;
    // 0x800B2EE8: multu       $s1, $v0
    result = U64(U32(ctx->r17)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B2EEC: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B2EF0: sra         $v0, $t0, 12
    ctx->r2 = S32(SIGNED(ctx->r8) >> 12);
    // 0x800B2EF4: subu        $v1, $v0, $v1
    ctx->r3 = SUB32(ctx->r2, ctx->r3);
    // 0x800B2EF8: mfhi        $a0
    ctx->r4 = hi;
    // 0x800B2EFC: srl         $t0, $a0, 13
    ctx->r8 = S32(U32(ctx->r4) >> 13);
    // 0x800B2F00: sltu        $v0, $t0, $v1
    ctx->r2 = ctx->r8 < ctx->r3 ? 1 : 0;
    // 0x800B2F04: beq         $v0, $zero, L_800B2F70
    if (ctx->r2 == 0) {
        // 0x800B2F08: lui         $s0, 0x800D
        ctx->r16 = S32(0X800D << 16);
            goto L_800B2F70;
    }
    // 0x800B2F08: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800B2F0C: addiu       $s0, $s0, -0x4308
    ctx->r16 = ADD32(ctx->r16, -0X4308);
    // 0x800B2F10: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B2F14: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B2F18: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    // 0x800B2F1C: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800B2F20: lw          $v0, 0x10($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X10);
    // 0x800B2F24: subu        $v1, $v1, $t0
    ctx->r3 = SUB32(ctx->r3, ctx->r8);
    // 0x800B2F28: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B2F2C: jal         0x800503E8
    // 0x800B2F30: sw          $v0, 0x10($s2)
    MEM_W(0X10, ctx->r18) = ctx->r2;
    func_800503E8(rdram, ctx);
        goto after_3;
    // 0x800B2F30: sw          $v0, 0x10($s2)
    MEM_W(0X10, ctx->r18) = ctx->r2;
    after_3:
    // 0x800B2F34: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B2F38: addiu       $a1, $a1, -0x5864
    ctx->r5 = ADD32(ctx->r5, -0X5864);
    // 0x800B2F3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2F40: lw          $a2, 0x10($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X10);
    // 0x800B2F44: lw          $a0, -0x2A80($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2A80);
    // 0x800B2F48: jal         0x80028DB4
    // 0x800B2F4C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B2F4C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    after_4:
    // 0x800B2F50: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B2F54: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B2F58: addiu       $a2, $zero, 0x1F
    ctx->r6 = ADD32(0, 0X1F);
    // 0x800B2F5C: jal         0x800503E8
    // 0x800B2F60: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_5;
    // 0x800B2F60: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_5:
    // 0x800B2F64: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B2F68: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2F6C: sb          $v0, 0x598D($v1)
    MEM_B(0X598D, ctx->r3) = ctx->r2;
L_800B2F70:
    // 0x800B2F70: lw          $v0, 0x8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8);
    // 0x800B2F74: bne         $v0, $zero, L_800B2FB4
    if (ctx->r2 != 0) {
        // 0x800B2F78: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2FB4;
    }
    // 0x800B2F78: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2F7C: addiu       $v0, $v0, -0x29B8
    ctx->r2 = ADD32(ctx->r2, -0X29B8);
    // 0x800B2F80: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2F84: addiu       $v1, $v1, -0x2A08
    ctx->r3 = ADD32(ctx->r3, -0X2A08);
    // 0x800B2F88: sw          $v1, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r3;
    // 0x800B2F8C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2F90: addiu       $v1, $v1, -0x29E0
    ctx->r3 = ADD32(ctx->r3, -0X29E0);
    // 0x800B2F94: j           L_800B2FB4
    // 0x800B2F98: sw          $v1, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r3;
        goto L_800B2FB4;
    // 0x800B2F98: sw          $v1, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r3;
L_800B2F9C:
    // 0x800B2F9C: lw          $v0, 0xC($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XC);
    // 0x800B2FA0: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
    // 0x800B2FA4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B2FA8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B2FAC: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
    // 0x800B2FB0: sw          $v0, -0x6D34($v1)
    MEM_W(-0X6D34, ctx->r3) = ctx->r2;
L_800B2FB4:
    // 0x800B2FB4: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B2FB8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B2FBC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B2FC0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B2FC4: jr          $ra
    // 0x800B2FC8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B2FC8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
