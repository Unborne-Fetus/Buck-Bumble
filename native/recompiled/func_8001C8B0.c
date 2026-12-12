#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001C8B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001C8B0: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x8001C8B4: sw          $a0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r4;
    // 0x8001C8B8: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x8001C8BC: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001C8C0: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x8001C8C4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001C8C8: sw          $t6, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r14;
    // 0x8001C8CC: lw          $t8, 0x8($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X8);
    // 0x8001C8D0: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8001C8D4: sll         $t9, $t8, 2
    ctx->r25 = S32(ctx->r24 << 2);
    // 0x8001C8D8: addu        $t0, $t0, $t9
    ctx->r8 = ADD32(ctx->r8, ctx->r25);
    // 0x8001C8DC: lw          $t0, -0x1770($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X1770);
    // 0x8001C8E0: bne         $t0, $zero, L_8001C8F0
    if (ctx->r8 != 0) {
        // 0x8001C8E4: nop
    
            goto L_8001C8F0;
    }
    // 0x8001C8E4: nop

    // 0x8001C8E8: b           L_8001CA40
    // 0x8001C8EC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001CA40;
    // 0x8001C8EC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001C8F0:
    // 0x8001C8F0: jal         0x80028850
    // 0x8001C8F4: nop

    func_80028850(rdram, ctx);
        goto after_0;
    // 0x8001C8F4: nop

    after_0:
    // 0x8001C8F8: lw          $t2, 0x50($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X50);
    // 0x8001C8FC: addiu       $t1, $zero, 0x3
    ctx->r9 = ADD32(0, 0X3);
    // 0x8001C900: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001C904: sb          $t1, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = ctx->r9;
    // 0x8001C908: lw          $t3, 0x8($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X8);
    // 0x8001C90C: lui         $t5, 0x8004
    ctx->r13 = S32(0X8004 << 16);
    // 0x8001C910: addiu       $t5, $t5, -0x4640
    ctx->r13 = ADD32(ctx->r13, -0X4640);
    // 0x8001C914: sll         $t4, $t3, 6
    ctx->r12 = S32(ctx->r11 << 6);
    // 0x8001C918: addu        $a1, $t4, $t5
    ctx->r5 = ADD32(ctx->r12, ctx->r13);
    // 0x8001C91C: jal         0x80028A80
    // 0x8001C920: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_80028A80(rdram, ctx);
        goto after_1;
    // 0x8001C920: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_1:
    // 0x8001C924: lw          $t6, 0x50($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X50);
    // 0x8001C928: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001C92C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001C930: jal         0x80023320
    // 0x8001C934: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    osRecvMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x8001C934: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    after_2:
    // 0x8001C938: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001C93C: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x8001C940: jal         0x80028A80
    // 0x8001C944: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80028A80(rdram, ctx);
        goto after_3;
    // 0x8001C944: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_3:
    // 0x8001C948: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x8001C94C: sw          $v0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r2;
    // 0x8001C950: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001C954: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001C958: jal         0x80023320
    // 0x8001C95C: lw          $a0, 0x4($t7)
    ctx->r4 = MEM_W(ctx->r15, 0X4);
    osRecvMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x8001C95C: lw          $a0, 0x4($t7)
    ctx->r4 = MEM_W(ctx->r15, 0X4);
    after_4:
    // 0x8001C960: lw          $t9, 0x50($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X50);
    // 0x8001C964: lui         $t8, 0x8004
    ctx->r24 = S32(0X8004 << 16);
    // 0x8001C968: addiu       $t8, $t8, -0x4400
    ctx->r24 = ADD32(ctx->r24, -0X4400);
    // 0x8001C96C: sw          $t8, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r24;
    // 0x8001C970: lw          $t0, 0x8($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X8);
    // 0x8001C974: beq         $t0, $zero, L_8001C9B8
    if (ctx->r8 == 0) {
        // 0x8001C978: nop
    
            goto L_8001C9B8;
    }
    // 0x8001C978: nop

    // 0x8001C97C: sw          $zero, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = 0;
    // 0x8001C980: lw          $t1, 0x8($t9)
    ctx->r9 = MEM_W(ctx->r25, 0X8);
    // 0x8001C984: blez        $t1, L_8001C9B8
    if (SIGNED(ctx->r9) <= 0) {
        // 0x8001C988: nop
    
            goto L_8001C9B8;
    }
    // 0x8001C988: nop

L_8001C98C:
    // 0x8001C98C: lw          $t4, 0x4C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X4C);
    // 0x8001C990: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x8001C994: lw          $t6, 0x50($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X50);
    // 0x8001C998: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001C99C: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x8001C9A0: sw          $t5, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r13;
    // 0x8001C9A4: sw          $t3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r11;
    // 0x8001C9A8: lw          $t7, 0x8($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X8);
    // 0x8001C9AC: slt         $at, $t5, $t7
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8001C9B0: bne         $at, $zero, L_8001C98C
    if (ctx->r1 != 0) {
        // 0x8001C9B4: nop
    
            goto L_8001C98C;
    }
    // 0x8001C9B4: nop

L_8001C9B8:
    // 0x8001C9B8: lw          $t0, 0x44($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X44);
    // 0x8001C9BC: addiu       $t8, $sp, 0x1C
    ctx->r24 = ADD32(ctx->r29, 0X1C);
    // 0x8001C9C0: addiu       $t1, $t0, 0x24
    ctx->r9 = ADD32(ctx->r8, 0X24);
L_8001C9C4:
    // 0x8001C9C4: lwl         $at, 0x0($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, 0X0);
    // 0x8001C9C8: lwr         $at, 0x3($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, 0X3);
    // 0x8001C9CC: addiu       $t0, $t0, 0xC
    ctx->r8 = ADD32(ctx->r8, 0XC);
    // 0x8001C9D0: addiu       $t8, $t8, 0xC
    ctx->r24 = ADD32(ctx->r24, 0XC);
    // 0x8001C9D4: sw          $at, -0xC($t8)
    MEM_W(-0XC, ctx->r24) = ctx->r1;
    // 0x8001C9D8: lwl         $at, -0x8($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, -0X8);
    // 0x8001C9DC: lwr         $at, -0x5($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, -0X5);
    // 0x8001C9E0: sw          $at, -0x8($t8)
    MEM_W(-0X8, ctx->r24) = ctx->r1;
    // 0x8001C9E4: lwl         $at, -0x4($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, -0X4);
    // 0x8001C9E8: lwr         $at, -0x1($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, -0X1);
    // 0x8001C9EC: bne         $t0, $t1, L_8001C9C4
    if (ctx->r8 != ctx->r9) {
        // 0x8001C9F0: sw          $at, -0x4($t8)
        MEM_W(-0X4, ctx->r24) = ctx->r1;
            goto L_8001C9C4;
    }
    // 0x8001C9F0: sw          $at, -0x4($t8)
    MEM_W(-0X4, ctx->r24) = ctx->r1;
    // 0x8001C9F4: lwl         $at, 0x0($t0)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r8, 0X0);
    // 0x8001C9F8: lwr         $at, 0x3($t0)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r8, 0X3);
    // 0x8001C9FC: sw          $at, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r1;
    // 0x8001CA00: lbu         $t2, 0x1E($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X1E);
    // 0x8001CA04: andi        $t3, $t2, 0xC0
    ctx->r11 = ctx->r10 & 0XC0;
    // 0x8001CA08: sra         $t4, $t3, 4
    ctx->r12 = S32(SIGNED(ctx->r11) >> 4);
    // 0x8001CA0C: bne         $t4, $zero, L_8001CA34
    if (ctx->r12 != 0) {
        // 0x8001CA10: sw          $t4, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->r12;
            goto L_8001CA34;
    }
    // 0x8001CA10: sw          $t4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r12;
    // 0x8001CA14: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8001CA18: jal         0x8001D7C0
    // 0x8001CA1C: addiu       $a0, $a0, -0x4440
    ctx->r4 = ADD32(ctx->r4, -0X4440);
    func_8001D7C0(rdram, ctx);
        goto after_5;
    // 0x8001CA1C: addiu       $a0, $a0, -0x4440
    ctx->r4 = ADD32(ctx->r4, -0X4440);
    after_5:
    // 0x8001CA20: lbu         $t6, 0x42($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X42);
    // 0x8001CA24: beq         $v0, $t6, L_8001CA34
    if (ctx->r2 == ctx->r14) {
        // 0x8001CA28: nop
    
            goto L_8001CA34;
    }
    // 0x8001CA28: nop

    // 0x8001CA2C: addiu       $t5, $zero, 0x4
    ctx->r13 = ADD32(0, 0X4);
    // 0x8001CA30: sw          $t5, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r13;
L_8001CA34:
    // 0x8001CA34: jal         0x80028894
    // 0x8001CA38: nop

    func_80028894(rdram, ctx);
        goto after_6;
    // 0x8001CA38: nop

    after_6:
    // 0x8001CA3C: lw          $v0, 0x48($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X48);
L_8001CA40:
    // 0x8001CA40: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001CA44: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    // 0x8001CA48: jr          $ra
    // 0x8001CA4C: nop

    return;
    // 0x8001CA4C: nop

;}
