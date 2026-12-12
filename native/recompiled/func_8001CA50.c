#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001CA50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001CA50: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x8001CA54: sw          $a0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r4;
    // 0x8001CA58: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x8001CA5C: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001CA60: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x8001CA64: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001CA68: sw          $t6, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r14;
    // 0x8001CA6C: lw          $t8, 0x8($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X8);
    // 0x8001CA70: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8001CA74: sll         $t9, $t8, 2
    ctx->r25 = S32(ctx->r24 << 2);
    // 0x8001CA78: addu        $t0, $t0, $t9
    ctx->r8 = ADD32(ctx->r8, ctx->r25);
    // 0x8001CA7C: lw          $t0, -0x1770($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X1770);
    // 0x8001CA80: bne         $t0, $zero, L_8001CA90
    if (ctx->r8 != 0) {
        // 0x8001CA84: nop
    
            goto L_8001CA90;
    }
    // 0x8001CA84: nop

    // 0x8001CA88: b           L_8001CBE0
    // 0x8001CA8C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001CBE0;
    // 0x8001CA8C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001CA90:
    // 0x8001CA90: jal         0x80028850
    // 0x8001CA94: nop

    func_80028850(rdram, ctx);
        goto after_0;
    // 0x8001CA94: nop

    after_0:
    // 0x8001CA98: lw          $t2, 0x50($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X50);
    // 0x8001CA9C: addiu       $t1, $zero, 0x3
    ctx->r9 = ADD32(0, 0X3);
    // 0x8001CAA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001CAA4: sb          $t1, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = ctx->r9;
    // 0x8001CAA8: lw          $t3, 0x8($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X8);
    // 0x8001CAAC: lui         $t5, 0x8004
    ctx->r13 = S32(0X8004 << 16);
    // 0x8001CAB0: addiu       $t5, $t5, -0x4540
    ctx->r13 = ADD32(ctx->r13, -0X4540);
    // 0x8001CAB4: sll         $t4, $t3, 6
    ctx->r12 = S32(ctx->r11 << 6);
    // 0x8001CAB8: addu        $a1, $t4, $t5
    ctx->r5 = ADD32(ctx->r12, ctx->r13);
    // 0x8001CABC: jal         0x80028A80
    // 0x8001CAC0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_80028A80(rdram, ctx);
        goto after_1;
    // 0x8001CAC0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_1:
    // 0x8001CAC4: lw          $t6, 0x50($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X50);
    // 0x8001CAC8: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001CACC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001CAD0: jal         0x80023320
    // 0x8001CAD4: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    osRecvMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x8001CAD4: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    after_2:
    // 0x8001CAD8: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001CADC: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x8001CAE0: jal         0x80028A80
    // 0x8001CAE4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80028A80(rdram, ctx);
        goto after_3;
    // 0x8001CAE4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_3:
    // 0x8001CAE8: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x8001CAEC: sw          $v0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r2;
    // 0x8001CAF0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001CAF4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001CAF8: jal         0x80023320
    // 0x8001CAFC: lw          $a0, 0x4($t7)
    ctx->r4 = MEM_W(ctx->r15, 0X4);
    osRecvMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x8001CAFC: lw          $a0, 0x4($t7)
    ctx->r4 = MEM_W(ctx->r15, 0X4);
    after_4:
    // 0x8001CB00: lw          $t9, 0x50($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X50);
    // 0x8001CB04: lui         $t8, 0x8004
    ctx->r24 = S32(0X8004 << 16);
    // 0x8001CB08: addiu       $t8, $t8, -0x4400
    ctx->r24 = ADD32(ctx->r24, -0X4400);
    // 0x8001CB0C: sw          $t8, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r24;
    // 0x8001CB10: lw          $t0, 0x8($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X8);
    // 0x8001CB14: beq         $t0, $zero, L_8001CB58
    if (ctx->r8 == 0) {
        // 0x8001CB18: nop
    
            goto L_8001CB58;
    }
    // 0x8001CB18: nop

    // 0x8001CB1C: sw          $zero, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = 0;
    // 0x8001CB20: lw          $t1, 0x8($t9)
    ctx->r9 = MEM_W(ctx->r25, 0X8);
    // 0x8001CB24: blez        $t1, L_8001CB58
    if (SIGNED(ctx->r9) <= 0) {
        // 0x8001CB28: nop
    
            goto L_8001CB58;
    }
    // 0x8001CB28: nop

L_8001CB2C:
    // 0x8001CB2C: lw          $t4, 0x4C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X4C);
    // 0x8001CB30: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x8001CB34: lw          $t6, 0x50($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X50);
    // 0x8001CB38: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001CB3C: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x8001CB40: sw          $t5, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r13;
    // 0x8001CB44: sw          $t3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r11;
    // 0x8001CB48: lw          $t7, 0x8($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X8);
    // 0x8001CB4C: slt         $at, $t5, $t7
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8001CB50: bne         $at, $zero, L_8001CB2C
    if (ctx->r1 != 0) {
        // 0x8001CB54: nop
    
            goto L_8001CB2C;
    }
    // 0x8001CB54: nop

L_8001CB58:
    // 0x8001CB58: lw          $t0, 0x44($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X44);
    // 0x8001CB5C: addiu       $t8, $sp, 0x1C
    ctx->r24 = ADD32(ctx->r29, 0X1C);
    // 0x8001CB60: addiu       $t1, $t0, 0x24
    ctx->r9 = ADD32(ctx->r8, 0X24);
L_8001CB64:
    // 0x8001CB64: lwl         $at, 0x0($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, 0X0);
    // 0x8001CB68: lwr         $at, 0x3($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, 0X3);
    // 0x8001CB6C: addiu       $t0, $t0, 0xC
    ctx->r8 = ADD32(ctx->r8, 0XC);
    // 0x8001CB70: addiu       $t8, $t8, 0xC
    ctx->r24 = ADD32(ctx->r24, 0XC);
    // 0x8001CB74: sw          $at, -0xC($t8)
    MEM_W(-0XC, ctx->r24) = ctx->r1;
    // 0x8001CB78: lwl         $at, -0x8($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, -0X8);
    // 0x8001CB7C: lwr         $at, -0x5($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, -0X5);
    // 0x8001CB80: sw          $at, -0x8($t8)
    MEM_W(-0X8, ctx->r24) = ctx->r1;
    // 0x8001CB84: lwl         $at, -0x4($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, -0X4);
    // 0x8001CB88: lwr         $at, -0x1($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, -0X1);
    // 0x8001CB8C: bne         $t0, $t1, L_8001CB64
    if (ctx->r8 != ctx->r9) {
        // 0x8001CB90: sw          $at, -0x4($t8)
        MEM_W(-0X4, ctx->r24) = ctx->r1;
            goto L_8001CB64;
    }
    // 0x8001CB90: sw          $at, -0x4($t8)
    MEM_W(-0X4, ctx->r24) = ctx->r1;
    // 0x8001CB94: lwl         $at, 0x0($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, 0X0);
    // 0x8001CB98: lwr         $at, 0x3($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, 0X3);
    // 0x8001CB9C: sw          $at, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r1;
    // 0x8001CBA0: lbu         $t2, 0x1E($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X1E);
    // 0x8001CBA4: andi        $t3, $t2, 0xC0
    ctx->r11 = ctx->r10 & 0XC0;
    // 0x8001CBA8: sra         $t4, $t3, 4
    ctx->r12 = S32(SIGNED(ctx->r11) >> 4);
    // 0x8001CBAC: bne         $t4, $zero, L_8001CBD4
    if (ctx->r12 != 0) {
        // 0x8001CBB0: sw          $t4, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->r12;
            goto L_8001CBD4;
    }
    // 0x8001CBB0: sw          $t4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r12;
    // 0x8001CBB4: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8001CBB8: jal         0x8001D7C0
    // 0x8001CBBC: addiu       $a0, $a0, -0x4420
    ctx->r4 = ADD32(ctx->r4, -0X4420);
    func_8001D7C0(rdram, ctx);
        goto after_5;
    // 0x8001CBBC: addiu       $a0, $a0, -0x4420
    ctx->r4 = ADD32(ctx->r4, -0X4420);
    after_5:
    // 0x8001CBC0: lbu         $t6, 0x42($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X42);
    // 0x8001CBC4: beq         $v0, $t6, L_8001CBD4
    if (ctx->r2 == ctx->r14) {
        // 0x8001CBC8: nop
    
            goto L_8001CBD4;
    }
    // 0x8001CBC8: nop

    // 0x8001CBCC: addiu       $t5, $zero, 0x4
    ctx->r13 = ADD32(0, 0X4);
    // 0x8001CBD0: sw          $t5, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r13;
L_8001CBD4:
    // 0x8001CBD4: jal         0x80028894
    // 0x8001CBD8: nop

    func_80028894(rdram, ctx);
        goto after_6;
    // 0x8001CBD8: nop

    after_6:
    // 0x8001CBDC: lw          $v0, 0x48($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X48);
L_8001CBE0:
    // 0x8001CBE0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001CBE4: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    // 0x8001CBE8: jr          $ra
    // 0x8001CBEC: nop

    return;
    // 0x8001CBEC: nop

;}
