#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80021E20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80021E20: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80021E24: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80021E28: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x80021E2C: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x80021E30: sw          $a2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r6;
    // 0x80021E34: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80021E38: jal         0x8001A580
    // 0x80021E3C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x80021E3C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    after_0:
    // 0x80021E40: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80021E44: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80021E48: lw          $t7, 0x8($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X8);
    // 0x80021E4C: lw          $t8, 0x10($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X10);
    // 0x80021E50: slt         $at, $t7, $t8
    ctx->r1 = SIGNED(ctx->r15) < SIGNED(ctx->r24) ? 1 : 0;
    // 0x80021E54: bne         $at, $zero, L_80021EB8
    if (ctx->r1 != 0) {
        // 0x80021E58: nop
    
            goto L_80021EB8;
    }
    // 0x80021E58: nop

L_80021E5C:
    // 0x80021E5C: lw          $t9, 0x30($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X30);
    // 0x80021E60: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80021E64: bne         $t9, $at, L_80021E90
    if (ctx->r25 != ctx->r1) {
        // 0x80021E68: nop
    
            goto L_80021E90;
    }
    // 0x80021E68: nop

    // 0x80021E6C: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x80021E70: lw          $t1, -0x15C0($t1)
    ctx->r9 = MEM_W(ctx->r9, -0X15C0);
    // 0x80021E74: addiu       $t0, $zero, 0x8
    ctx->r8 = ADD32(0, 0X8);
    // 0x80021E78: sh          $t0, 0x10($t1)
    MEM_H(0X10, ctx->r9) = ctx->r8;
    // 0x80021E7C: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x80021E80: jal         0x80019A4C
    // 0x80021E84: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    func_80019A4C(rdram, ctx);
        goto after_1;
    // 0x80021E84: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    after_1:
    // 0x80021E88: b           L_80021EA0
    // 0x80021E8C: nop

        goto L_80021EA0;
    // 0x80021E8C: nop

L_80021E90:
    // 0x80021E90: jal         0x8001A5A0
    // 0x80021E94: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_2;
    // 0x80021E94: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_2:
    // 0x80021E98: b           L_80021F5C
    // 0x80021E9C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_80021F5C;
    // 0x80021E9C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80021EA0:
    // 0x80021EA0: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80021EA4: lw          $t3, 0x8($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X8);
    // 0x80021EA8: lw          $t4, 0x10($t2)
    ctx->r12 = MEM_W(ctx->r10, 0X10);
    // 0x80021EAC: slt         $at, $t3, $t4
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x80021EB0: beq         $at, $zero, L_80021E5C
    if (ctx->r1 == 0) {
        // 0x80021EB4: nop
    
            goto L_80021E5C;
    }
    // 0x80021EB4: nop

L_80021EB8:
    // 0x80021EB8: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x80021EBC: lw          $t6, 0xC($t5)
    ctx->r14 = MEM_W(ctx->r13, 0XC);
    // 0x80021EC0: lw          $t7, 0x10($t5)
    ctx->r15 = MEM_W(ctx->r13, 0X10);
    // 0x80021EC4: addu        $t8, $t6, $t7
    ctx->r24 = ADD32(ctx->r14, ctx->r15);
    // 0x80021EC8: addiu       $t9, $t8, -0x1
    ctx->r25 = ADD32(ctx->r24, -0X1);
    // 0x80021ECC: div         $zero, $t9, $t7
    lo = S32(S64(S32(ctx->r25)) / S64(S32(ctx->r15))); hi = S32(S64(S32(ctx->r25)) % S64(S32(ctx->r15)));
    // 0x80021ED0: mfhi        $t0
    ctx->r8 = hi;
    // 0x80021ED4: sw          $t0, 0xC($t5)
    MEM_W(0XC, ctx->r13) = ctx->r8;
    // 0x80021ED8: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80021EDC: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x80021EE0: bne         $t7, $zero, L_80021EEC
    if (ctx->r15 != 0) {
        // 0x80021EE4: nop
    
            goto L_80021EEC;
    }
    // 0x80021EE4: nop

    // 0x80021EE8: break       7
    do_break(2147622632);
L_80021EEC:
    // 0x80021EEC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80021EF0: bne         $t7, $at, L_80021F04
    if (ctx->r15 != ctx->r1) {
        // 0x80021EF4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80021F04;
    }
    // 0x80021EF4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80021EF8: bne         $t9, $at, L_80021F04
    if (ctx->r25 != ctx->r1) {
        // 0x80021EFC: nop
    
            goto L_80021F04;
    }
    // 0x80021EFC: nop

    // 0x80021F00: break       6
    do_break(2147622656);
L_80021F04:
    // 0x80021F04: lw          $t4, 0xC($t2)
    ctx->r12 = MEM_W(ctx->r10, 0XC);
    // 0x80021F08: lw          $t3, 0x14($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X14);
    // 0x80021F0C: sll         $t6, $t4, 2
    ctx->r14 = S32(ctx->r12 << 2);
    // 0x80021F10: addu        $t8, $t3, $t6
    ctx->r24 = ADD32(ctx->r11, ctx->r14);
    // 0x80021F14: sw          $t1, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r9;
    // 0x80021F18: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80021F1C: lw          $t7, 0x8($t9)
    ctx->r15 = MEM_W(ctx->r25, 0X8);
    // 0x80021F20: addiu       $t0, $t7, 0x1
    ctx->r8 = ADD32(ctx->r15, 0X1);
    // 0x80021F24: sw          $t0, 0x8($t9)
    MEM_W(0X8, ctx->r25) = ctx->r8;
    // 0x80021F28: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x80021F2C: lw          $t2, 0x0($t5)
    ctx->r10 = MEM_W(ctx->r13, 0X0);
    // 0x80021F30: lw          $t4, 0x0($t2)
    ctx->r12 = MEM_W(ctx->r10, 0X0);
    // 0x80021F34: beq         $t4, $zero, L_80021F50
    if (ctx->r12 == 0) {
        // 0x80021F38: nop
    
            goto L_80021F50;
    }
    // 0x80021F38: nop

    // 0x80021F3C: jal         0x80019B94
    // 0x80021F40: or          $a0, $t5, $zero
    ctx->r4 = ctx->r13 | 0;
    func_80019B94(rdram, ctx);
        goto after_3;
    // 0x80021F40: or          $a0, $t5, $zero
    ctx->r4 = ctx->r13 | 0;
    after_3:
    // 0x80021F44: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80021F48: jal         0x800295B0
    // 0x80021F4C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    osStartThread_recomp(rdram, ctx);
        goto after_4;
    // 0x80021F4C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_4:
L_80021F50:
    // 0x80021F50: jal         0x8001A5A0
    // 0x80021F54: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_5;
    // 0x80021F54: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_5:
    // 0x80021F58: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80021F5C:
    // 0x80021F5C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80021F60: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80021F64: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80021F68: jr          $ra
    // 0x80021F6C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80021F6C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
