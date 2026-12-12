#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001F5A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001F5A0: addiu       $sp, $sp, -0x160
    ctx->r29 = ADD32(ctx->r29, -0X160);
    // 0x8001F5A4: sw          $a1, 0x164($sp)
    MEM_W(0X164, ctx->r29) = ctx->r5;
    // 0x8001F5A8: lhu         $t6, 0x166($sp)
    ctx->r14 = MEM_HU(ctx->r29, 0X166);
    // 0x8001F5AC: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8001F5B0: sw          $a0, 0x160($sp)
    MEM_W(0X160, ctx->r29) = ctx->r4;
    // 0x8001F5B4: sw          $a2, 0x168($sp)
    MEM_W(0X168, ctx->r29) = ctx->r6;
    // 0x8001F5B8: sw          $a3, 0x16C($sp)
    MEM_W(0X16C, ctx->r29) = ctx->r7;
    // 0x8001F5BC: beq         $t6, $zero, L_8001F5D0
    if (ctx->r14 == 0) {
        // 0x8001F5C0: sh          $zero, 0x32($sp)
        MEM_H(0X32, ctx->r29) = 0;
            goto L_8001F5D0;
    }
    // 0x8001F5C0: sh          $zero, 0x32($sp)
    MEM_H(0X32, ctx->r29) = 0;
    // 0x8001F5C4: lw          $t7, 0x168($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X168);
    // 0x8001F5C8: bne         $t7, $zero, L_8001F5D8
    if (ctx->r15 != 0) {
        // 0x8001F5CC: nop
    
            goto L_8001F5D8;
    }
    // 0x8001F5CC: nop

L_8001F5D0:
    // 0x8001F5D0: b           L_8001F870
    // 0x8001F5D4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001F870;
    // 0x8001F5D4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001F5D8:
    // 0x8001F5D8: lw          $t8, 0x160($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X160);
    // 0x8001F5DC: lw          $t9, 0x0($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X0);
    // 0x8001F5E0: andi        $t0, $t9, 0x1
    ctx->r8 = ctx->r25 & 0X1;
    // 0x8001F5E4: bne         $t0, $zero, L_8001F5F4
    if (ctx->r8 != 0) {
        // 0x8001F5E8: nop
    
            goto L_8001F5F4;
    }
    // 0x8001F5E8: nop

    // 0x8001F5EC: b           L_8001F870
    // 0x8001F5F0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001F870;
    // 0x8001F5F0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001F5F4:
    // 0x8001F5F4: jal         0x8001F110
    // 0x8001F5F8: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x8001F5F8: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    after_0:
    // 0x8001F5FC: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001F600: bne         $v0, $at, L_8001F610
    if (ctx->r2 != ctx->r1) {
        // 0x8001F604: nop
    
            goto L_8001F610;
    }
    // 0x8001F604: nop

    // 0x8001F608: b           L_8001F870
    // 0x8001F60C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8001F870;
    // 0x8001F60C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8001F610:
    // 0x8001F610: lw          $t1, 0x160($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X160);
    // 0x8001F614: lbu         $t2, 0x65($t1)
    ctx->r10 = MEM_BU(ctx->r9, 0X65);
    // 0x8001F618: beq         $t2, $zero, L_8001F644
    if (ctx->r10 == 0) {
        // 0x8001F61C: nop
    
            goto L_8001F644;
    }
    // 0x8001F61C: nop

    // 0x8001F620: sb          $zero, 0x65($t1)
    MEM_B(0X65, ctx->r9) = 0;
    // 0x8001F624: jal         0x8001F52C
    // 0x8001F628: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    func_8001F52C(rdram, ctx);
        goto after_1;
    // 0x8001F628: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    after_1:
    // 0x8001F62C: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F630: lw          $t3, 0x154($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X154);
    // 0x8001F634: beq         $t3, $zero, L_8001F644
    if (ctx->r11 == 0) {
        // 0x8001F638: nop
    
            goto L_8001F644;
    }
    // 0x8001F638: nop

    // 0x8001F63C: b           L_8001F870
    // 0x8001F640: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
        goto L_8001F870;
    // 0x8001F640: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
L_8001F644:
    // 0x8001F644: lw          $t4, 0x170($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X170);
    // 0x8001F648: addiu       $t5, $sp, 0x15C
    ctx->r13 = ADD32(ctx->r29, 0X15C);
    // 0x8001F64C: sw          $t5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r13;
    // 0x8001F650: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    // 0x8001F654: lhu         $a1, 0x166($sp)
    ctx->r5 = MEM_HU(ctx->r29, 0X166);
    // 0x8001F658: lw          $a2, 0x168($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X168);
    // 0x8001F65C: lw          $a3, 0x16C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X16C);
    // 0x8001F660: jal         0x80021B50
    // 0x8001F664: sw          $t4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r12;
    func_80021B50(rdram, ctx);
        goto after_2;
    // 0x8001F664: sw          $t4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r12;
    after_2:
    // 0x8001F668: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F66C: lw          $t6, 0x154($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X154);
    // 0x8001F670: beq         $t6, $zero, L_8001F680
    if (ctx->r14 == 0) {
        // 0x8001F674: nop
    
            goto L_8001F680;
    }
    // 0x8001F674: nop

    // 0x8001F678: b           L_8001F870
    // 0x8001F67C: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001F870;
    // 0x8001F67C: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001F680:
    // 0x8001F680: lw          $t7, 0x15C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X15C);
    // 0x8001F684: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001F688: bne         $t7, $at, L_8001F698
    if (ctx->r15 != ctx->r1) {
        // 0x8001F68C: nop
    
            goto L_8001F698;
    }
    // 0x8001F68C: nop

    // 0x8001F690: b           L_8001F870
    // 0x8001F694: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001F870;
    // 0x8001F694: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001F698:
    // 0x8001F698: lw          $t8, 0x160($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X160);
    // 0x8001F69C: lw          $t0, 0x15C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X15C);
    // 0x8001F6A0: addiu       $a3, $sp, 0x34
    ctx->r7 = ADD32(ctx->r29, 0X34);
    // 0x8001F6A4: lw          $t9, 0x5C($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X5C);
    // 0x8001F6A8: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    // 0x8001F6AC: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    // 0x8001F6B0: jal         0x8001D050
    // 0x8001F6B4: addu        $a2, $t9, $t0
    ctx->r6 = ADD32(ctx->r25, ctx->r8);
    func_8001D050(rdram, ctx);
        goto after_3;
    // 0x8001F6B4: addu        $a2, $t9, $t0
    ctx->r6 = ADD32(ctx->r25, ctx->r8);
    after_3:
    // 0x8001F6B8: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F6BC: lw          $t2, 0x154($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X154);
    // 0x8001F6C0: beq         $t2, $zero, L_8001F6D0
    if (ctx->r10 == 0) {
        // 0x8001F6C4: nop
    
            goto L_8001F6D0;
    }
    // 0x8001F6C4: nop

    // 0x8001F6C8: b           L_8001F870
    // 0x8001F6CC: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_8001F870;
    // 0x8001F6CC: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8001F6D0:
    // 0x8001F6D0: lbu         $t1, 0x3B($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001F6D4: lbu         $t3, 0x3A($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X3A);
    // 0x8001F6D8: lw          $t4, 0x160($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X160);
    // 0x8001F6DC: sb          $t1, 0x2F($sp)
    MEM_B(0X2F, ctx->r29) = ctx->r9;
    // 0x8001F6E0: sb          $t3, 0x2E($sp)
    MEM_B(0X2E, ctx->r29) = ctx->r11;
    // 0x8001F6E4: lbu         $t5, 0x64($t4)
    ctx->r13 = MEM_BU(ctx->r12, 0X64);
    // 0x8001F6E8: slt         $at, $t3, $t5
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x8001F6EC: beq         $at, $zero, L_8001F7C8
    if (ctx->r1 == 0) {
        // 0x8001F6F0: nop
    
            goto L_8001F7C8;
    }
    // 0x8001F6F0: nop

L_8001F6F4:
    // 0x8001F6F4: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    // 0x8001F6F8: addiu       $a1, $sp, 0x54
    ctx->r5 = ADD32(ctx->r29, 0X54);
    // 0x8001F6FC: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001F700: jal         0x8001F20C
    // 0x8001F704: lbu         $a3, 0x2E($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X2E);
    func_8001F20C(rdram, ctx);
        goto after_4;
    // 0x8001F704: lbu         $a3, 0x2E($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X2E);
    after_4:
    // 0x8001F708: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F70C: lw          $t6, 0x154($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X154);
    // 0x8001F710: beq         $t6, $zero, L_8001F720
    if (ctx->r14 == 0) {
        // 0x8001F714: nop
    
            goto L_8001F720;
    }
    // 0x8001F714: nop

    // 0x8001F718: b           L_8001F870
    // 0x8001F71C: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001F870;
    // 0x8001F71C: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001F720:
    // 0x8001F720: lbu         $t7, 0x2E($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0X2E);
    // 0x8001F724: addiu       $t8, $sp, 0x30
    ctx->r24 = ADD32(ctx->r29, 0X30);
    // 0x8001F728: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x8001F72C: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
    // 0x8001F730: sw          $t8, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r24;
    // 0x8001F734: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    // 0x8001F738: addiu       $a1, $sp, 0x54
    ctx->r5 = ADD32(ctx->r29, 0X54);
    // 0x8001F73C: lbu         $a2, 0x2F($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X2F);
    // 0x8001F740: addiu       $a3, $sp, 0x32
    ctx->r7 = ADD32(ctx->r29, 0X32);
    // 0x8001F744: jal         0x8001F880
    // 0x8001F748: sw          $t7, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r15;
    func_8001F880(rdram, ctx);
        goto after_5;
    // 0x8001F748: sw          $t7, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r15;
    after_5:
    // 0x8001F74C: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F750: lw          $t0, 0x154($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X154);
    // 0x8001F754: beq         $t0, $zero, L_8001F764
    if (ctx->r8 == 0) {
        // 0x8001F758: nop
    
            goto L_8001F764;
    }
    // 0x8001F758: nop

    // 0x8001F75C: b           L_8001F870
    // 0x8001F760: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
        goto L_8001F870;
    // 0x8001F760: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
L_8001F764:
    // 0x8001F764: lw          $a0, 0x160($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X160);
    // 0x8001F768: addiu       $a1, $sp, 0x54
    ctx->r5 = ADD32(ctx->r29, 0X54);
    // 0x8001F76C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001F770: jal         0x8001F20C
    // 0x8001F774: lbu         $a3, 0x2E($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X2E);
    func_8001F20C(rdram, ctx);
        goto after_6;
    // 0x8001F774: lbu         $a3, 0x2E($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X2E);
    after_6:
    // 0x8001F778: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F77C: lw          $t2, 0x154($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X154);
    // 0x8001F780: beq         $t2, $zero, L_8001F790
    if (ctx->r10 == 0) {
        // 0x8001F784: nop
    
            goto L_8001F790;
    }
    // 0x8001F784: nop

    // 0x8001F788: b           L_8001F870
    // 0x8001F78C: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_8001F870;
    // 0x8001F78C: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8001F790:
    // 0x8001F790: lhu         $t1, 0x30($sp)
    ctx->r9 = MEM_HU(ctx->r29, 0X30);
    // 0x8001F794: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F798: beq         $t1, $at, L_8001F7C8
    if (ctx->r9 == ctx->r1) {
        // 0x8001F79C: nop
    
            goto L_8001F7C8;
    }
    // 0x8001F79C: nop

    // 0x8001F7A0: lbu         $t4, 0x30($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X30);
    // 0x8001F7A4: lbu         $t3, 0x31($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X31);
    // 0x8001F7A8: lw          $t6, 0x160($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X160);
    // 0x8001F7AC: sb          $t4, 0x2E($sp)
    MEM_B(0X2E, ctx->r29) = ctx->r12;
    // 0x8001F7B0: sb          $t3, 0x2F($sp)
    MEM_B(0X2F, ctx->r29) = ctx->r11;
    // 0x8001F7B4: lbu         $t5, 0x2E($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X2E);
    // 0x8001F7B8: lbu         $t7, 0x64($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X64);
    // 0x8001F7BC: slt         $at, $t5, $t7
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8001F7C0: bne         $at, $zero, L_8001F6F4
    if (ctx->r1 != 0) {
        // 0x8001F7C4: nop
    
            goto L_8001F6F4;
    }
    // 0x8001F7C4: nop

L_8001F7C8:
    // 0x8001F7C8: lw          $t9, 0x160($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X160);
    // 0x8001F7CC: lbu         $t8, 0x2E($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X2E);
    // 0x8001F7D0: lbu         $t0, 0x64($t9)
    ctx->r8 = MEM_BU(ctx->r25, 0X64);
    // 0x8001F7D4: slt         $at, $t8, $t0
    ctx->r1 = SIGNED(ctx->r24) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8001F7D8: bne         $at, $zero, L_8001F7E8
    if (ctx->r1 != 0) {
        // 0x8001F7DC: nop
    
            goto L_8001F7E8;
    }
    // 0x8001F7DC: nop

    // 0x8001F7E0: b           L_8001F870
    // 0x8001F7E4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_8001F870;
    // 0x8001F7E4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8001F7E8:
    // 0x8001F7E8: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x8001F7EC: sh          $zero, 0x38($sp)
    MEM_H(0X38, ctx->r29) = 0;
    // 0x8001F7F0: sh          $zero, 0x3A($sp)
    MEM_H(0X3A, ctx->r29) = 0;
    // 0x8001F7F4: sh          $zero, 0x3E($sp)
    MEM_H(0X3E, ctx->r29) = 0;
    // 0x8001F7F8: sw          $zero, 0x158($sp)
    MEM_W(0X158, ctx->r29) = 0;
L_8001F7FC:
    // 0x8001F7FC: lw          $t2, 0x158($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X158);
    // 0x8001F800: addu        $t1, $sp, $t2
    ctx->r9 = ADD32(ctx->r29, ctx->r10);
    // 0x8001F804: sb          $zero, 0x44($t1)
    MEM_B(0X44, ctx->r9) = 0;
    // 0x8001F808: lw          $t4, 0x158($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X158);
    // 0x8001F80C: addiu       $t3, $t4, 0x1
    ctx->r11 = ADD32(ctx->r12, 0X1);
    // 0x8001F810: slti        $at, $t3, 0x10
    ctx->r1 = SIGNED(ctx->r11) < 0X10 ? 1 : 0;
    // 0x8001F814: bne         $at, $zero, L_8001F7FC
    if (ctx->r1 != 0) {
        // 0x8001F818: sw          $t3, 0x158($sp)
        MEM_W(0X158, ctx->r29) = ctx->r11;
            goto L_8001F7FC;
    }
    // 0x8001F818: sw          $t3, 0x158($sp)
    MEM_W(0X158, ctx->r29) = ctx->r11;
    // 0x8001F81C: sw          $zero, 0x158($sp)
    MEM_W(0X158, ctx->r29) = 0;
L_8001F820:
    // 0x8001F820: lw          $t6, 0x158($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X158);
    // 0x8001F824: addu        $t5, $sp, $t6
    ctx->r13 = ADD32(ctx->r29, ctx->r14);
    // 0x8001F828: sb          $zero, 0x40($t5)
    MEM_B(0X40, ctx->r13) = 0;
    // 0x8001F82C: lw          $t7, 0x158($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X158);
    // 0x8001F830: addiu       $t9, $t7, 0x1
    ctx->r25 = ADD32(ctx->r15, 0X1);
    // 0x8001F834: slti        $at, $t9, 0x4
    ctx->r1 = SIGNED(ctx->r25) < 0X4 ? 1 : 0;
    // 0x8001F838: bne         $at, $zero, L_8001F820
    if (ctx->r1 != 0) {
        // 0x8001F83C: sw          $t9, 0x158($sp)
        MEM_W(0X158, ctx->r29) = ctx->r25;
            goto L_8001F820;
    }
    // 0x8001F83C: sw          $t9, 0x158($sp)
    MEM_W(0X158, ctx->r29) = ctx->r25;
    // 0x8001F840: lw          $t8, 0x160($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X160);
    // 0x8001F844: sb          $zero, 0x3C($sp)
    MEM_B(0X3C, ctx->r29) = 0;
    // 0x8001F848: lw          $t2, 0x15C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X15C);
    // 0x8001F84C: lw          $t0, 0x5C($t8)
    ctx->r8 = MEM_W(ctx->r24, 0X5C);
    // 0x8001F850: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    // 0x8001F854: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    // 0x8001F858: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8001F85C: addiu       $a3, $sp, 0x34
    ctx->r7 = ADD32(ctx->r29, 0X34);
    // 0x8001F860: jal         0x8001D3B0
    // 0x8001F864: addu        $a2, $t0, $t2
    ctx->r6 = ADD32(ctx->r8, ctx->r10);
    func_8001D3B0(rdram, ctx);
        goto after_7;
    // 0x8001F864: addu        $a2, $t0, $t2
    ctx->r6 = ADD32(ctx->r8, ctx->r10);
    after_7:
    // 0x8001F868: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8001F86C: lw          $v0, 0x154($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X154);
L_8001F870:
    // 0x8001F870: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8001F874: addiu       $sp, $sp, 0x160
    ctx->r29 = ADD32(ctx->r29, 0X160);
    // 0x8001F878: jr          $ra
    // 0x8001F87C: nop

    return;
    // 0x8001F87C: nop

;}
