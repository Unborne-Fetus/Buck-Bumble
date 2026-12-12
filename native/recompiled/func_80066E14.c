#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80066E14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80066E14: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80066E18: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80066E1C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80066E20: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80066E24: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80066E28: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x80066E2C: bltz        $v0, L_80066FBC
    if (SIGNED(ctx->r2) < 0) {
        // 0x80066E30: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_80066FBC;
    }
    // 0x80066E30: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80066E34: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80066E38: bne         $v1, $v0, L_80066FA8
    if (ctx->r3 != ctx->r2) {
        // 0x80066E3C: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_80066FA8;
    }
    // 0x80066E3C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x80066E40: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x80066E44: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x80066E48: bne         $v1, $v0, L_80066E60
    if (ctx->r3 != ctx->r2) {
        // 0x80066E4C: nop
    
            goto L_80066E60;
    }
    // 0x80066E4C: nop

    // 0x80066E50: jal         0x8006A72C
    // 0x80066E54: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x80066E54: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_0:
    // 0x80066E58: j           L_80066FBC
    // 0x80066E5C: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
        goto L_80066FBC;
    // 0x80066E5C: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_80066E60:
    // 0x80066E60: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80066E64: bne         $v0, $zero, L_80066FBC
    if (ctx->r2 != 0) {
        // 0x80066E68: nop
    
            goto L_80066FBC;
    }
    // 0x80066E68: nop

    // 0x80066E6C: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x80066E70: beq         $v0, $zero, L_80066FBC
    if (ctx->r2 == 0) {
        // 0x80066E74: nop
    
            goto L_80066FBC;
    }
    // 0x80066E74: nop

    // 0x80066E78: jal         0x80053404
    // 0x80066E7C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80053404(rdram, ctx);
        goto after_1;
    // 0x80066E7C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x80066E80: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x80066E84: bltz        $v0, L_80066EC4
    if (SIGNED(ctx->r2) < 0) {
        // 0x80066E88: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80066EC4;
    }
    // 0x80066E88: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066E8C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x80066E90: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x80066E94: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066E98: addiu       $a3, $a3, -0x1D50
    ctx->r7 = ADD32(ctx->r7, -0X1D50);
    // 0x80066E9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066EA0: lwc1        $f0, 0x51C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X51C0);
    // 0x80066EA4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80066EA8: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80066EAC: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066EB0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80066EB4: jal         0x8008C480
    // 0x80066EB8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_2;
    // 0x80066EB8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x80066EBC: j           L_80066FBC
    // 0x80066EC0: nop

        goto L_80066FBC;
    // 0x80066EC0: nop

L_80066EC4:
    // 0x80066EC4: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80066EC8: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x80066ECC: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066ED0: addiu       $a3, $a3, -0x1D14
    ctx->r7 = ADD32(ctx->r7, -0X1D14);
    // 0x80066ED4: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x80066ED8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066EDC: lwc1        $f0, 0x51C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X51C4);
    // 0x80066EE0: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x80066EE4: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80066EE8: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x80066EEC: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80066EF0: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066EF4: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80066EF8: jal         0x8008C480
    // 0x80066EFC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_3;
    // 0x80066EFC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_3:
    // 0x80066F00: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066F04: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80066F08: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x80066F0C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066F10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066F14: lwc1        $f0, 0x51C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X51C8);
    // 0x80066F18: addiu       $a3, $a3, -0x1CFC
    ctx->r7 = ADD32(ctx->r7, -0X1CFC);
    // 0x80066F1C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80066F20: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066F24: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80066F28: jal         0x8008C480
    // 0x80066F2C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_4;
    // 0x80066F2C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x80066F30: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066F34: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80066F38: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x80066F3C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066F40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066F44: lwc1        $f0, 0x51CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X51CC);
    // 0x80066F48: addiu       $a3, $a3, -0x1CE4
    ctx->r7 = ADD32(ctx->r7, -0X1CE4);
    // 0x80066F4C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80066F50: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066F54: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80066F58: jal         0x8008C480
    // 0x80066F5C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_5;
    // 0x80066F5C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x80066F60: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80066F64: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80066F68: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x80066F6C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80066F70: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066F74: lwc1        $f0, 0x51D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X51D0);
    // 0x80066F78: addiu       $a3, $a3, -0x1CCC
    ctx->r7 = ADD32(ctx->r7, -0X1CCC);
    // 0x80066F7C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80066F80: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80066F84: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80066F88: jal         0x8008C480
    // 0x80066F8C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_6;
    // 0x80066F8C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_6:
    // 0x80066F90: addiu       $a0, $zero, 0x7D0
    ctx->r4 = ADD32(0, 0X7D0);
    // 0x80066F94: jal         0x800A0160
    // 0x80066F98: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    func_800A0160(rdram, ctx);
        goto after_7;
    // 0x80066F98: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    after_7:
    // 0x80066F9C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80066FA0: j           L_80066FBC
    // 0x80066FA4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80066FBC;
    // 0x80066FA4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80066FA8:
    // 0x80066FA8: bne         $v1, $v0, L_80066FBC
    if (ctx->r3 != ctx->r2) {
        // 0x80066FAC: nop
    
            goto L_80066FBC;
    }
    // 0x80066FAC: nop

    // 0x80066FB0: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x80066FB4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80066FB8: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
L_80066FBC:
    // 0x80066FBC: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80066FC0: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80066FC4: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80066FC8: jr          $ra
    // 0x80066FCC: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80066FCC: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
