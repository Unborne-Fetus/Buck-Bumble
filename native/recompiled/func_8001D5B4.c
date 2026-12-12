#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001D5B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001D5B4: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8001D5B8: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001D5BC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001D5C0: sw          $a0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r4;
    // 0x8001D5C4: sw          $a1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r5;
    // 0x8001D5C8: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x8001D5CC: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x8001D5D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001D5D4: addiu       $t8, $zero, 0xFF
    ctx->r24 = ADD32(0, 0XFF);
    // 0x8001D5D8: addiu       $t9, $zero, 0x23
    ctx->r25 = ADD32(0, 0X23);
    // 0x8001D5DC: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8001D5E0: addiu       $t1, $zero, 0x3
    ctx->r9 = ADD32(0, 0X3);
    // 0x8001D5E4: sw          $a2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r6;
    // 0x8001D5E8: sw          $t6, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r14;
    // 0x8001D5EC: sw          $t7, -0x43C4($at)
    MEM_W(-0X43C4, ctx->r1) = ctx->r15;
    // 0x8001D5F0: sb          $t8, 0x1C($sp)
    MEM_B(0X1C, ctx->r29) = ctx->r24;
    // 0x8001D5F4: sb          $t9, 0x1D($sp)
    MEM_B(0X1D, ctx->r29) = ctx->r25;
    // 0x8001D5F8: sb          $t0, 0x1E($sp)
    MEM_B(0X1E, ctx->r29) = ctx->r8;
    // 0x8001D5FC: sb          $t1, 0x1F($sp)
    MEM_B(0X1F, ctx->r29) = ctx->r9;
    // 0x8001D600: jal         0x8001D710
    // 0x8001D604: lhu         $a0, 0x4E($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X4E);
    func_8001D710(rdram, ctx);
        goto after_0;
    // 0x8001D604: lhu         $a0, 0x4E($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X4E);
    after_0:
    // 0x8001D608: lhu         $t2, 0x4E($sp)
    ctx->r10 = MEM_HU(ctx->r29, 0X4E);
    // 0x8001D60C: addiu       $t5, $zero, 0xFF
    ctx->r13 = ADD32(0, 0XFF);
    // 0x8001D610: sb          $t5, 0x42($sp)
    MEM_B(0X42, ctx->r29) = ctx->r13;
    // 0x8001D614: sll         $t3, $t2, 5
    ctx->r11 = S32(ctx->r10 << 5);
    // 0x8001D618: or          $t4, $v0, $t3
    ctx->r12 = ctx->r2 | ctx->r11;
    // 0x8001D61C: sh          $t4, 0x20($sp)
    MEM_H(0X20, ctx->r29) = ctx->r12;
    // 0x8001D620: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
L_8001D624:
    // 0x8001D624: lw          $t6, 0x50($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X50);
    // 0x8001D628: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8001D62C: lbu         $t7, 0x0($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X0);
    // 0x8001D630: addu        $t9, $sp, $t8
    ctx->r25 = ADD32(ctx->r29, ctx->r24);
    // 0x8001D634: sb          $t7, 0x22($t9)
    MEM_B(0X22, ctx->r25) = ctx->r15;
    // 0x8001D638: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x8001D63C: lw          $t0, 0x50($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X50);
    // 0x8001D640: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x8001D644: slti        $at, $t3, 0x20
    ctx->r1 = SIGNED(ctx->r11) < 0X20 ? 1 : 0;
    // 0x8001D648: addiu       $t1, $t0, 0x1
    ctx->r9 = ADD32(ctx->r8, 0X1);
    // 0x8001D64C: sw          $t3, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r11;
    // 0x8001D650: bne         $at, $zero, L_8001D624
    if (ctx->r1 != 0) {
        // 0x8001D654: sw          $t1, 0x50($sp)
        MEM_W(0X50, ctx->r29) = ctx->r9;
            goto L_8001D624;
    }
    // 0x8001D654: sw          $t1, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r9;
    // 0x8001D658: lw          $t4, 0x48($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X48);
    // 0x8001D65C: beq         $t4, $zero, L_8001D698
    if (ctx->r12 == 0) {
        // 0x8001D660: nop
    
            goto L_8001D698;
    }
    // 0x8001D660: nop

    // 0x8001D664: blez        $t4, L_8001D698
    if (SIGNED(ctx->r12) <= 0) {
        // 0x8001D668: sw          $zero, 0x18($sp)
        MEM_W(0X18, ctx->r29) = 0;
            goto L_8001D698;
    }
    // 0x8001D668: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
L_8001D66C:
    // 0x8001D66C: lw          $t5, 0x44($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X44);
    // 0x8001D670: sb          $zero, 0x0($t5)
    MEM_B(0X0, ctx->r13) = 0;
    // 0x8001D674: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8001D678: lw          $t0, 0x48($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X48);
    // 0x8001D67C: lw          $t6, 0x44($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X44);
    // 0x8001D680: addiu       $t9, $t8, 0x1
    ctx->r25 = ADD32(ctx->r24, 0X1);
    // 0x8001D684: slt         $at, $t9, $t0
    ctx->r1 = SIGNED(ctx->r25) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8001D688: addiu       $t7, $t6, 0x1
    ctx->r15 = ADD32(ctx->r14, 0X1);
    // 0x8001D68C: sw          $t7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r15;
    // 0x8001D690: bne         $at, $zero, L_8001D66C
    if (ctx->r1 != 0) {
        // 0x8001D694: sw          $t9, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r25;
            goto L_8001D66C;
    }
    // 0x8001D694: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
L_8001D698:
    // 0x8001D698: addiu       $t2, $sp, 0x1C
    ctx->r10 = ADD32(ctx->r29, 0X1C);
    // 0x8001D69C: addiu       $t4, $t2, 0x24
    ctx->r12 = ADD32(ctx->r10, 0X24);
    // 0x8001D6A0: lw          $t1, 0x44($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X44);
L_8001D6A4:
    // 0x8001D6A4: lw          $at, 0x0($t2)
    ctx->r1 = MEM_W(ctx->r10, 0X0);
    // 0x8001D6A8: addiu       $t2, $t2, 0xC
    ctx->r10 = ADD32(ctx->r10, 0XC);
    // 0x8001D6AC: addiu       $t1, $t1, 0xC
    ctx->r9 = ADD32(ctx->r9, 0XC);
    // 0x8001D6B0: swl         $at, -0xC($t1)
    do_swl(rdram, -0XC, ctx->r9, ctx->r1);
    // 0x8001D6B4: swr         $at, -0x9($t1)
    do_swr(rdram, -0X9, ctx->r9, ctx->r1);
    // 0x8001D6B8: lw          $at, -0x8($t2)
    ctx->r1 = MEM_W(ctx->r10, -0X8);
    // 0x8001D6BC: swl         $at, -0x8($t1)
    do_swl(rdram, -0X8, ctx->r9, ctx->r1);
    // 0x8001D6C0: swr         $at, -0x5($t1)
    do_swr(rdram, -0X5, ctx->r9, ctx->r1);
    // 0x8001D6C4: lw          $at, -0x4($t2)
    ctx->r1 = MEM_W(ctx->r10, -0X4);
    // 0x8001D6C8: swl         $at, -0x4($t1)
    do_swl(rdram, -0X4, ctx->r9, ctx->r1);
    // 0x8001D6CC: bne         $t2, $t4, L_8001D6A4
    if (ctx->r10 != ctx->r12) {
        // 0x8001D6D0: swr         $at, -0x1($t1)
        do_swr(rdram, -0X1, ctx->r9, ctx->r1);
            goto L_8001D6A4;
    }
    // 0x8001D6D0: swr         $at, -0x1($t1)
    do_swr(rdram, -0X1, ctx->r9, ctx->r1);
    // 0x8001D6D4: lw          $at, 0x0($t2)
    ctx->r1 = MEM_W(ctx->r10, 0X0);
    // 0x8001D6D8: addiu       $t7, $zero, 0xFE
    ctx->r15 = ADD32(0, 0XFE);
    // 0x8001D6DC: swl         $at, 0x0($t1)
    do_swl(rdram, 0X0, ctx->r9, ctx->r1);
    // 0x8001D6E0: swr         $at, 0x3($t1)
    do_swr(rdram, 0X3, ctx->r9, ctx->r1);
    // 0x8001D6E4: lw          $t5, 0x44($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X44);
    // 0x8001D6E8: addiu       $t6, $t5, 0x28
    ctx->r14 = ADD32(ctx->r13, 0X28);
    // 0x8001D6EC: sw          $t6, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r14;
    // 0x8001D6F0: sb          $t7, 0x0($t6)
    MEM_B(0X0, ctx->r14) = ctx->r15;
    // 0x8001D6F4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001D6F8: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x8001D6FC: jr          $ra
    // 0x8001D700: nop

    return;
    // 0x8001D700: nop

;}
