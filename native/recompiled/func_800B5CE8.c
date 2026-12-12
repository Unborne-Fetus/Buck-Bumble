#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B5CE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B5CE8: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800B5CEC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5CF0: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800B5CF4: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B5CF8: lw          $a0, -0x220C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X220C);
    // 0x800B5CFC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5D00: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5D04: lw          $a2, -0x1374($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X1374);
    // 0x800B5D08: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x800B5D0C: lw          $a1, 0xC0($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XC0);
    // 0x800B5D10: jal         0x80028DB4
    // 0x800B5D14: nop

    func_80028DB4(rdram, ctx);
        goto after_0;
    // 0x800B5D14: nop

    after_0:
    // 0x800B5D18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5D1C: lw          $a0, -0x1370($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1370);
    // 0x800B5D20: bne         $a0, $zero, L_800B5D48
    if (ctx->r4 != 0) {
        // 0x800B5D24: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B5D48;
    }
    // 0x800B5D24: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B5D28: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5D2C: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B5D30: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5D34: lw          $a0, -0x21E4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X21E4);
    // 0x800B5D38: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B5D3C: lw          $a3, 0x9C($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X9C);
    // 0x800B5D40: j           L_800B5DC0
    // 0x800B5D44: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
        goto L_800B5DC0;
    // 0x800B5D44: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
L_800B5D48:
    // 0x800B5D48: bne         $a0, $v0, L_800B5D70
    if (ctx->r4 != ctx->r2) {
        // 0x800B5D4C: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B5D70;
    }
    // 0x800B5D4C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5D50: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5D54: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B5D58: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5D5C: lw          $a0, -0x21E4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X21E4);
    // 0x800B5D60: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B5D64: lw          $a3, 0x98($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X98);
    // 0x800B5D68: j           L_800B5DC0
    // 0x800B5D6C: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
        goto L_800B5DC0;
    // 0x800B5D6C: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
L_800B5D70:
    // 0x800B5D70: addiu       $v1, $v1, -0x136C
    ctx->r3 = ADD32(ctx->r3, -0X136C);
    // 0x800B5D74: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B5D78: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B5D7C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B5D80: lui         $v0, 0x91A2
    ctx->r2 = S32(0X91A2 << 16);
    // 0x800B5D84: ori         $v0, $v0, 0xB3C5
    ctx->r2 = ctx->r2 | 0XB3C5;
    // 0x800B5D88: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B5D8C: lw          $v0, 0x13C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5D90: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B5D94: lw          $a1, 0xA0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XA0);
    // 0x800B5D98: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B5D9C: jal         0x80028DB4
    // 0x800B5DA0: srl         $a2, $t0, 11
    ctx->r6 = S32(U32(ctx->r8) >> 11);
    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B5DA0: srl         $a2, $t0, 11
    ctx->r6 = S32(U32(ctx->r8) >> 11);
    after_1:
    // 0x800B5DA4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B5DA8: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    // 0x800B5DAC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5DB0: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5DB4: lw          $a0, -0x21E4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X21E4);
    // 0x800B5DB8: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B5DBC: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
L_800B5DC0:
    // 0x800B5DC0: jal         0x80028DB4
    // 0x800B5DC4: nop

    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B5DC4: nop

    after_2:
    // 0x800B5DC8: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x800B5DCC: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800B5DD0: addiu       $v0, $zero, 0x24
    ctx->r2 = ADD32(0, 0X24);
    // 0x800B5DD4: jr          $ra
    // 0x800B5DD8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800B5DD8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
