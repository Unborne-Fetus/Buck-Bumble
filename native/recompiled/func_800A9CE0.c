#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A9CE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A9CE0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A9CE4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A9CE8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800A9CEC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A9CF0: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A9CF4: lw          $v0, 0x7A24($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X7A24);
    // 0x800A9CF8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A9CFC: beq         $v0, $zero, L_800A9E34
    if (ctx->r2 == 0) {
        // 0x800A9D00: sw          $ra, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r31;
            goto L_800A9E34;
    }
    // 0x800A9D00: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800A9D04: jal         0x80022F60
    // 0x800A9D08: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x800A9D08: nop

    after_0:
    // 0x800A9D0C: lui         $a0, 0x2AAA
    ctx->r4 = S32(0X2AAA << 16);
    // 0x800A9D10: ori         $a0, $a0, 0xAAAB
    ctx->r4 = ctx->r4 | 0XAAAB;
    // 0x800A9D14: lui         $t6, 0x8010
    ctx->r14 = S32(0X8010 << 16);
    // 0x800A9D18: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9D1C: addiu       $t5, $v1, 0x7620
    ctx->r13 = ADD32(ctx->r3, 0X7620);
    // 0x800A9D20: addiu       $t4, $zero, 0x7
    ctx->r12 = ADD32(0, 0X7);
    // 0x800A9D24: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9D28: addu        $t0, $v1, $zero
    ctx->r8 = ADD32(ctx->r3, 0);
    // 0x800A9D2C: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800A9D30: addiu       $t3, $zero, 0x8
    ctx->r11 = ADD32(0, 0X8);
    // 0x800A9D34: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A9D38: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A9D3C: addiu       $t2, $v1, -0x6D40
    ctx->r10 = ADD32(ctx->r3, -0X6D40);
    // 0x800A9D40: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x800A9D44: sra         $a0, $v0, 31
    ctx->r4 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800A9D48: mfhi        $t7
    ctx->r15 = hi;
    // 0x800A9D4C: subu        $a0, $t7, $a0
    ctx->r4 = SUB32(ctx->r15, ctx->r4);
    // 0x800A9D50: sllv        $v1, $a0, $a3
    ctx->r3 = S32(ctx->r4 << (ctx->r7 & 31));
    // 0x800A9D54: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800A9D58: sllv        $v1, $v1, $a3
    ctx->r3 = S32(ctx->r3 << (ctx->r7 & 31));
    // 0x800A9D5C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A9D60: addiu       $v0, $v0, 0x3
    ctx->r2 = ADD32(ctx->r2, 0X3);
    // 0x800A9D64: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800A9D68: lw          $v0, 0x7A24($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X7A24);
    // 0x800A9D6C: lw          $a2, 0x7A28($t0)
    ctx->r6 = MEM_W(ctx->r8, 0X7A28);
    // 0x800A9D70: addu        $a1, $v0, $a3
    ctx->r5 = ADD32(ctx->r2, ctx->r7);
L_800A9D74:
    // 0x800A9D74: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9D78: bne         $v0, $zero, L_800A9DAC
    if (ctx->r2 != 0) {
        // 0x800A9D7C: nop
    
            goto L_800A9DAC;
    }
    // 0x800A9D7C: nop

    // 0x800A9D80: addiu       $v0, $a2, 0x1
    ctx->r2 = ADD32(ctx->r6, 0X1);
    // 0x800A9D84: lw          $v1, 0x7618($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X7618);
    // 0x800A9D88: andi        $a2, $v0, 0xFF
    ctx->r6 = ctx->r2 & 0XFF;
    // 0x800A9D8C: bne         $a2, $v1, L_800A9D9C
    if (ctx->r6 != ctx->r3) {
        // 0x800A9D90: sll         $v0, $a2, 2
        ctx->r2 = S32(ctx->r6 << 2);
            goto L_800A9D9C;
    }
    // 0x800A9D90: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x800A9D94: j           L_800A9E34
    // 0x800A9D98: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
        goto L_800A9E34;
    // 0x800A9D98: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
L_800A9D9C:
    // 0x800A9D9C: addu        $v0, $v0, $t5
    ctx->r2 = ADD32(ctx->r2, ctx->r13);
    // 0x800A9DA0: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800A9DA4: j           L_800A9D74
    // 0x800A9DA8: nop

        goto L_800A9D74;
    // 0x800A9DA8: nop

L_800A9DAC:
    // 0x800A9DAC: bne         $v0, $t4, L_800A9E18
    if (ctx->r2 != ctx->r12) {
        // 0x800A9DB0: nop
    
            goto L_800A9E18;
    }
    // 0x800A9DB0: nop

    // 0x800A9DB4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A9DB8: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9DBC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A9DC0: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x800A9DC4: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800A9DC8: sllv        $v1, $v0, $a3
    ctx->r3 = S32(ctx->r2 << (ctx->r7 & 31));
    // 0x800A9DCC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A9DD0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800A9DD4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A9DD8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A9DDC: sw          $v1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r3;
    // 0x800A9DE0: lbu         $a0, 0x0($a1)
    ctx->r4 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9DE4: addu        $a1, $a1, $a3
    ctx->r5 = ADD32(ctx->r5, ctx->r7);
    // 0x800A9DE8: addiu       $a0, $a0, -0x30
    ctx->r4 = ADD32(ctx->r4, -0X30);
    // 0x800A9DEC: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800A9DF0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A9DF4: sllv        $v0, $v0, $a3
    ctx->r2 = S32(ctx->r2 << (ctx->r7 & 31));
    // 0x800A9DF8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A9DFC: sw          $v1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r3;
    // 0x800A9E00: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9E04: addu        $a1, $a1, $a3
    ctx->r5 = ADD32(ctx->r5, ctx->r7);
    // 0x800A9E08: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800A9E0C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A9E10: j           L_800A9E2C
    // 0x800A9E14: sw          $v1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r3;
        goto L_800A9E2C;
    // 0x800A9E14: sw          $v1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r3;
L_800A9E18:
    // 0x800A9E18: bnel        $v0, $t3, L_800A9E2C
    if (ctx->r2 != ctx->r11) {
        // 0x800A9E1C: addiu       $a3, $zero, 0x1
        ctx->r7 = ADD32(0, 0X1);
            goto L_800A9E2C;
    }
    goto skip_0;
    // 0x800A9E1C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    skip_0:
    // 0x800A9E20: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A9E24: j           L_800A9D74
    // 0x800A9E28: sw          $a3, 0x128($t2)
    MEM_W(0X128, ctx->r10) = ctx->r7;
        goto L_800A9D74;
    // 0x800A9E28: sw          $a3, 0x128($t2)
    MEM_W(0X128, ctx->r10) = ctx->r7;
L_800A9E2C:
    // 0x800A9E2C: sw          $a2, 0x7A28($t0)
    MEM_W(0X7A28, ctx->r8) = ctx->r6;
    // 0x800A9E30: sw          $a1, 0x7A24($t1)
    MEM_W(0X7A24, ctx->r9) = ctx->r5;
L_800A9E34:
    // 0x800A9E34: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800A9E38: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A9E3C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A9E40: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A9E44: jr          $ra
    // 0x800A9E48: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A9E48: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
