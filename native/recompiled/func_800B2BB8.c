#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B2BB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B2BB8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B2BBC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B2BC0: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800B2BC4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B2BC8: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x800B2BCC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B2BD0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B2BD4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B2BD8: lw          $a0, 0x10($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X10);
    // 0x800B2BDC: lw          $a1, 0xC($s2)
    ctx->r5 = MEM_W(ctx->r18, 0XC);
    // 0x800B2BE0: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x800B2BE4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B2BE8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B2BEC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B2BF0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B2BF4: lw          $s0, 0x18($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X18);
    // 0x800B2BF8: bne         $a1, $v1, L_800B2C5C
    if (ctx->r5 != ctx->r3) {
        // 0x800B2BFC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B2C5C;
    }
    // 0x800B2BFC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2C00: lwc1        $f2, -0x6D28($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6D28);
    // 0x800B2C04: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800B2C08: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B2C0C: nop

    // 0x800B2C10: bc1t        L_800B2C28
    if (c1cs) {
        // 0x800B2C14: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800B2C28;
    }
    // 0x800B2C14: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B2C18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2C1C: lw          $v0, 0x7B30($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7B30);
    // 0x800B2C20: beq         $v0, $zero, L_800B2C5C
    if (ctx->r2 == 0) {
        // 0x800B2C24: nop
    
            goto L_800B2C5C;
    }
    // 0x800B2C24: nop

L_800B2C28:
    // 0x800B2C28: lw          $v0, 0x7B30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7B30);
    // 0x800B2C2C: bne         $v0, $zero, L_800B2C50
    if (ctx->r2 != 0) {
        // 0x800B2C30: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B2C50;
    }
    // 0x800B2C30: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2C34: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B2C38: addiu       $v1, $v1, -0x69C0
    ctx->r3 = ADD32(ctx->r3, -0X69C0);
    // 0x800B2C3C: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800B2C40: sw          $a1, 0x7B30($a0)
    MEM_W(0X7B30, ctx->r4) = ctx->r5;
    // 0x800B2C44: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800B2C48: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800B2C4C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800B2C50:
    // 0x800B2C50: lw          $v0, -0x69B0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69B0);
    // 0x800B2C54: blez        $v0, L_800B2DC8
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B2C58: addiu       $v0, $zero, 0x1D
        ctx->r2 = ADD32(0, 0X1D);
            goto L_800B2DC8;
    }
    // 0x800B2C58: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
L_800B2C5C:
    // 0x800B2C5C: lw          $v0, 0x10($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X10);
    // 0x800B2C60: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B2C64: jal         0x800A02A8
    // 0x800B2C68: sw          $v0, 0x10($s2)
    MEM_W(0X10, ctx->r18) = ctx->r2;
    func_800A02A8(rdram, ctx);
        goto after_0;
    // 0x800B2C68: sw          $v0, 0x10($s2)
    MEM_W(0X10, ctx->r18) = ctx->r2;
    after_0:
    // 0x800B2C6C: andi        $v0, $s0, 0x1
    ctx->r2 = ctx->r16 & 0X1;
    // 0x800B2C70: beq         $v0, $zero, L_800B2CEC
    if (ctx->r2 == 0) {
        // 0x800B2C74: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800B2CEC;
    }
    // 0x800B2C74: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B2C78: lui         $a1, 0x68DB
    ctx->r5 = S32(0X68DB << 16);
    // 0x800B2C7C: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x800B2C80: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2C84: addiu       $a2, $v0, -0x69C0
    ctx->r6 = ADD32(ctx->r2, -0X69C0);
    // 0x800B2C88: lw          $a0, 0xC($v1)
    ctx->r4 = MEM_W(ctx->r3, 0XC);
    // 0x800B2C8C: lw          $v0, 0x8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8);
    // 0x800B2C90: ori         $a1, $a1, 0x8BAD
    ctx->r5 = ctx->r5 | 0X8BAD;
    // 0x800B2C94: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800B2C98: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B2C9C: sw          $zero, 0x8($a2)
    MEM_W(0X8, ctx->r6) = 0;
    // 0x800B2CA0: mfhi        $a1
    ctx->r5 = hi;
    // 0x800B2CA4: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
    // 0x800B2CA8: lui         $v1, 0xD1B7
    ctx->r3 = S32(0XD1B7 << 16);
    // 0x800B2CAC: ori         $v1, $v1, 0x1759
    ctx->r3 = ctx->r3 | 0X1759;
    // 0x800B2CB0: multu       $a0, $v1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B2CB4: sw          $v0, 0xC($a2)
    MEM_W(0XC, ctx->r6) = ctx->r2;
    // 0x800B2CB8: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B2CBC: sra         $v1, $a1, 12
    ctx->r3 = S32(SIGNED(ctx->r5) >> 12);
    // 0x800B2CC0: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800B2CC4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B2CC8: srl         $a0, $t0, 13
    ctx->r4 = S32(U32(ctx->r8) >> 13);
    // 0x800B2CCC: sltu        $v0, $a0, $v1
    ctx->r2 = ctx->r4 < ctx->r3 ? 1 : 0;
    // 0x800B2CD0: beq         $v0, $zero, L_800B2CE4
    if (ctx->r2 == 0) {
        // 0x800B2CD4: subu        $v1, $v1, $a0
        ctx->r3 = SUB32(ctx->r3, ctx->r4);
            goto L_800B2CE4;
    }
    // 0x800B2CD4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800B2CD8: lw          $v0, 0x10($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X10);
    // 0x800B2CDC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B2CE0: sw          $v0, 0x10($a2)
    MEM_W(0X10, ctx->r6) = ctx->r2;
L_800B2CE4:
    // 0x800B2CE4: j           L_800B2DC8
    // 0x800B2CE8: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
        goto L_800B2DC8;
    // 0x800B2CE8: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
L_800B2CEC:
    // 0x800B2CEC: lui         $s1, 0x8005
    ctx->r17 = S32(0X8005 << 16);
    // 0x800B2CF0: addiu       $s1, $s1, -0x5950
    ctx->r17 = ADD32(ctx->r17, -0X5950);
    // 0x800B2CF4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800B2CF8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2CFC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2D00: lw          $a0, -0x2AD4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2AD4);
    // 0x800B2D04: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2D08: lw          $a2, -0x6D34($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X6D34);
    // 0x800B2D0C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B2D10: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800B2D14: addiu       $s0, $s0, -0x69C0
    ctx->r16 = ADD32(ctx->r16, -0X69C0);
    // 0x800B2D18: sw          $v0, 0x7BE8($v1)
    MEM_W(0X7BE8, ctx->r3) = ctx->r2;
    // 0x800B2D1C: jal         0x80028DB4
    // 0x800B2D20: sw          $a2, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r6;
    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B2D20: sw          $a2, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r6;
    after_1:
    // 0x800B2D24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2D28: lw          $a0, -0x2AB8($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2AB8);
    // 0x800B2D2C: lw          $a2, 0x8($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X8);
    // 0x800B2D30: jal         0x80028DB4
    // 0x800B2D34: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B2D34: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800B2D38: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2D3C: lw          $a0, -0x2A9C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2A9C);
    // 0x800B2D40: lw          $a2, 0xC($s0)
    ctx->r6 = MEM_W(ctx->r16, 0XC);
    // 0x800B2D44: jal         0x80028DB4
    // 0x800B2D48: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B2D48: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800B2D4C: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B2D50: addiu       $a1, $a1, -0x5864
    ctx->r5 = ADD32(ctx->r5, -0X5864);
    // 0x800B2D54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2D58: lw          $a2, 0x10($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X10);
    // 0x800B2D5C: lw          $a0, -0x2A80($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2A80);
    // 0x800B2D60: jal         0x80028DB4
    // 0x800B2D64: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B2D64: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    after_4:
    // 0x800B2D68: lw          $v0, 0x10($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X10);
    // 0x800B2D6C: sltiu       $v0, $v0, 0x65
    ctx->r2 = ctx->r2 < 0X65 ? 1 : 0;
    // 0x800B2D70: bne         $v0, $zero, L_800B2D80
    if (ctx->r2 != 0) {
        // 0x800B2D74: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B2D80;
    }
    // 0x800B2D74: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2D78: j           L_800B2D84
    // 0x800B2D7C: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
        goto L_800B2D84;
    // 0x800B2D7C: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
L_800B2D80:
    // 0x800B2D80: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
L_800B2D84:
    // 0x800B2D84: sw          $v0, -0x29C8($v1)
    MEM_W(-0X29C8, ctx->r3) = ctx->r2;
    // 0x800B2D88: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2D8C: lw          $v0, -0x69B8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69B8);
    // 0x800B2D90: blez        $v0, L_800B2DA8
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B2D94: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2DA8;
    }
    // 0x800B2D94: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2D98: addiu       $v0, $v0, -0x29B8
    ctx->r2 = ADD32(ctx->r2, -0X29B8);
    // 0x800B2D9C: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2DA0: j           L_800B2DC4
    // 0x800B2DA4: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
        goto L_800B2DC4;
    // 0x800B2DA4: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
L_800B2DA8:
    // 0x800B2DA8: addiu       $v0, $v0, -0x29B8
    ctx->r2 = ADD32(ctx->r2, -0X29B8);
    // 0x800B2DAC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2DB0: addiu       $v1, $v1, -0x2A08
    ctx->r3 = ADD32(ctx->r3, -0X2A08);
    // 0x800B2DB4: sw          $v1, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r3;
    // 0x800B2DB8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2DBC: addiu       $v1, $v1, -0x29E0
    ctx->r3 = ADD32(ctx->r3, -0X29E0);
    // 0x800B2DC0: sw          $v1, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r3;
L_800B2DC4:
    // 0x800B2DC4: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
L_800B2DC8:
    // 0x800B2DC8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B2DCC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B2DD0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B2DD4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B2DD8: jr          $ra
    // 0x800B2DDC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B2DDC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
