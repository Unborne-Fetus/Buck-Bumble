#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80019D30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80019D30: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80019D34: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80019D38: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x80019D3C: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80019D40: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80019D44: jal         0x8001A580
    // 0x80019D48: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x80019D48: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x80019D4C: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x80019D50: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80019D54: bne         $t6, $zero, L_80019D6C
    if (ctx->r14 != 0) {
        // 0x80019D58: nop
    
            goto L_80019D6C;
    }
    // 0x80019D58: nop

    // 0x80019D5C: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x80019D60: lw          $t7, -0x15C0($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X15C0);
    // 0x80019D64: b           L_80019D8C
    // 0x80019D68: sw          $t7, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r15;
        goto L_80019D8C;
    // 0x80019D68: sw          $t7, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r15;
L_80019D6C:
    // 0x80019D6C: lw          $t8, 0x38($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X38);
    // 0x80019D70: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80019D74: lhu         $t9, 0x10($t8)
    ctx->r25 = MEM_HU(ctx->r24, 0X10);
    // 0x80019D78: beq         $t9, $at, L_80019D8C
    if (ctx->r25 == ctx->r1) {
        // 0x80019D7C: nop
    
            goto L_80019D8C;
    }
    // 0x80019D7C: nop

    // 0x80019D80: lw          $a0, 0x8($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X8);
    // 0x80019D84: jal         0x80029FF0
    // 0x80019D88: or          $a1, $t8, $zero
    ctx->r5 = ctx->r24 | 0;
    func_80029FF0(rdram, ctx);
        goto after_1;
    // 0x80019D88: or          $a1, $t8, $zero
    ctx->r5 = ctx->r24 | 0;
    after_1:
L_80019D8C:
    // 0x80019D8C: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x80019D90: lw          $t0, -0x15C4($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X15C4);
    // 0x80019D94: lw          $t1, 0x38($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X38);
    // 0x80019D98: bne         $t0, $t1, L_80019DB0
    if (ctx->r8 != ctx->r9) {
        // 0x80019D9C: nop
    
            goto L_80019DB0;
    }
    // 0x80019D9C: nop

    // 0x80019DA0: lw          $t2, 0xC($t0)
    ctx->r10 = MEM_W(ctx->r8, 0XC);
    // 0x80019DA4: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80019DA8: b           L_80019DF8
    // 0x80019DAC: sw          $t2, -0x15C4($at)
    MEM_W(-0X15C4, ctx->r1) = ctx->r10;
        goto L_80019DF8;
    // 0x80019DAC: sw          $t2, -0x15C4($at)
    MEM_W(-0X15C4, ctx->r1) = ctx->r10;
L_80019DB0:
    // 0x80019DB0: lui         $s1, 0x8003
    ctx->r17 = S32(0X8003 << 16);
    // 0x80019DB4: lw          $s1, -0x15C4($s1)
    ctx->r17 = MEM_W(ctx->r17, -0X15C4);
    // 0x80019DB8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80019DBC: lw          $t3, 0x4($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X4);
    // 0x80019DC0: beq         $t3, $at, L_80019DF8
    if (ctx->r11 == ctx->r1) {
        // 0x80019DC4: nop
    
            goto L_80019DF8;
    }
    // 0x80019DC4: nop

L_80019DC8:
    // 0x80019DC8: lw          $s2, 0xC($s1)
    ctx->r18 = MEM_W(ctx->r17, 0XC);
    // 0x80019DCC: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x80019DD0: bne         $s2, $t4, L_80019DE4
    if (ctx->r18 != ctx->r12) {
        // 0x80019DD4: nop
    
            goto L_80019DE4;
    }
    // 0x80019DD4: nop

    // 0x80019DD8: lw          $t5, 0xC($t4)
    ctx->r13 = MEM_W(ctx->r12, 0XC);
    // 0x80019DDC: b           L_80019DF8
    // 0x80019DE0: sw          $t5, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r13;
        goto L_80019DF8;
    // 0x80019DE0: sw          $t5, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r13;
L_80019DE4:
    // 0x80019DE4: or          $s1, $s2, $zero
    ctx->r17 = ctx->r18 | 0;
    // 0x80019DE8: lw          $t6, 0x4($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X4);
    // 0x80019DEC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80019DF0: bne         $t6, $at, L_80019DC8
    if (ctx->r14 != ctx->r1) {
        // 0x80019DF4: nop
    
            goto L_80019DC8;
    }
    // 0x80019DF4: nop

L_80019DF8:
    // 0x80019DF8: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x80019DFC: lw          $t9, -0x15C0($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X15C0);
    // 0x80019E00: lw          $t7, 0x38($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X38);
    // 0x80019E04: bne         $t7, $t9, L_80019E14
    if (ctx->r15 != ctx->r25) {
        // 0x80019E08: nop
    
            goto L_80019E14;
    }
    // 0x80019E08: nop

    // 0x80019E0C: jal         0x80019BA4
    // 0x80019E10: nop

    func_80019BA4(rdram, ctx);
        goto after_2;
    // 0x80019E10: nop

    after_2:
L_80019E14:
    // 0x80019E14: jal         0x8001A5A0
    // 0x80019E18: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_3;
    // 0x80019E18: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_3:
    // 0x80019E1C: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80019E20: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80019E24: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80019E28: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80019E2C: jr          $ra
    // 0x80019E30: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80019E30: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
