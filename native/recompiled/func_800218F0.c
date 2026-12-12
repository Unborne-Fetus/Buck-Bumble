#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800218F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800218F0: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x800218F4: sw          $a0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r4;
    // 0x800218F8: lw          $t6, 0x68($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X68);
    // 0x800218FC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80021900: lbu         $t7, 0x65($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X65);
    // 0x80021904: beq         $t7, $zero, L_80021930
    if (ctx->r15 == 0) {
        // 0x80021908: nop
    
            goto L_80021930;
    }
    // 0x80021908: nop

    // 0x8002190C: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x80021910: jal         0x8001F52C
    // 0x80021914: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    func_8001F52C(rdram, ctx);
        goto after_0;
    // 0x80021914: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    after_0:
    // 0x80021918: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8002191C: lw          $t8, 0x1C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X1C);
    // 0x80021920: beq         $t8, $zero, L_80021930
    if (ctx->r24 == 0) {
        // 0x80021924: nop
    
            goto L_80021930;
    }
    // 0x80021924: nop

    // 0x80021928: b           L_80021B3C
    // 0x8002192C: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_80021B3C;
    // 0x8002192C: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_80021930:
    // 0x80021930: lw          $t9, 0x68($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X68);
    // 0x80021934: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80021938: addiu       $a3, $sp, 0x40
    ctx->r7 = ADD32(ctx->r29, 0X40);
    // 0x8002193C: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x80021940: jal         0x8001D050
    // 0x80021944: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    func_8001D050(rdram, ctx);
        goto after_1;
    // 0x80021944: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    after_1:
    // 0x80021948: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8002194C: lw          $t0, 0x1C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X1C);
    // 0x80021950: beq         $t0, $zero, L_80021960
    if (ctx->r8 == 0) {
        // 0x80021954: nop
    
            goto L_80021960;
    }
    // 0x80021954: nop

    // 0x80021958: b           L_80021B3C
    // 0x8002195C: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
        goto L_80021B3C;
    // 0x8002195C: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
L_80021960:
    // 0x80021960: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
    // 0x80021964: addiu       $a1, $sp, 0x62
    ctx->r5 = ADD32(ctx->r29, 0X62);
    // 0x80021968: jal         0x8001E89C
    // 0x8002196C: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    func_8001E89C(rdram, ctx);
        goto after_2;
    // 0x8002196C: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    after_2:
    // 0x80021970: addiu       $t1, $sp, 0x40
    ctx->r9 = ADD32(ctx->r29, 0X40);
    // 0x80021974: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x80021978: lhu         $t2, 0x1C($t1)
    ctx->r10 = MEM_HU(ctx->r9, 0X1C);
    // 0x8002197C: lhu         $t3, 0x62($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X62);
    // 0x80021980: bne         $t2, $t3, L_80021998
    if (ctx->r10 != ctx->r11) {
        // 0x80021984: nop
    
            goto L_80021998;
    }
    // 0x80021984: nop

    // 0x80021988: lhu         $t4, 0x1E($t1)
    ctx->r12 = MEM_HU(ctx->r9, 0X1E);
    // 0x8002198C: lhu         $t5, 0x60($sp)
    ctx->r13 = MEM_HU(ctx->r29, 0X60);
    // 0x80021990: beq         $t4, $t5, L_80021A00
    if (ctx->r12 == ctx->r13) {
        // 0x80021994: nop
    
            goto L_80021A00;
    }
    // 0x80021994: nop

L_80021998:
    // 0x80021998: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x8002199C: jal         0x8001ED1C
    // 0x800219A0: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    func_8001ED1C(rdram, ctx);
        goto after_3;
    // 0x800219A0: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    after_3:
    // 0x800219A4: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800219A8: lw          $t7, 0x1C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X1C);
    // 0x800219AC: addiu       $at, $zero, 0xA
    ctx->r1 = ADD32(0, 0XA);
    // 0x800219B0: bne         $t7, $at, L_800219EC
    if (ctx->r15 != ctx->r1) {
        // 0x800219B4: nop
    
            goto L_800219EC;
    }
    // 0x800219B4: nop

    // 0x800219B8: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x800219BC: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    // 0x800219C0: jal         0x8001E904
    // 0x800219C4: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    func_8001E904(rdram, ctx);
        goto after_4;
    // 0x800219C4: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    after_4:
    // 0x800219C8: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800219CC: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x800219D0: beq         $t6, $zero, L_800219E0
    if (ctx->r14 == 0) {
        // 0x800219D4: nop
    
            goto L_800219E0;
    }
    // 0x800219D4: nop

    // 0x800219D8: b           L_80021B3C
    // 0x800219DC: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_80021B3C;
    // 0x800219DC: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_800219E0:
    // 0x800219E0: addiu       $t8, $sp, 0x20
    ctx->r24 = ADD32(ctx->r29, 0X20);
    // 0x800219E4: b           L_80021A00
    // 0x800219E8: sw          $t8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r24;
        goto L_80021A00;
    // 0x800219E8: sw          $t8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r24;
L_800219EC:
    // 0x800219EC: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x800219F0: beq         $t9, $zero, L_80021A00
    if (ctx->r25 == 0) {
        // 0x800219F4: nop
    
            goto L_80021A00;
    }
    // 0x800219F4: nop

    // 0x800219F8: b           L_80021B3C
    // 0x800219FC: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_80021B3C;
    // 0x800219FC: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_80021A00:
    // 0x80021A00: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x80021A04: lhu         $t2, 0x18($t0)
    ctx->r10 = MEM_HU(ctx->r8, 0X18);
    // 0x80021A08: andi        $t3, $t2, 0x1
    ctx->r11 = ctx->r10 & 0X1;
    // 0x80021A0C: bne         $t3, $zero, L_80021A5C
    if (ctx->r11 != 0) {
        // 0x80021A10: nop
    
            goto L_80021A5C;
    }
    // 0x80021A10: nop

    // 0x80021A14: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x80021A18: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
    // 0x80021A1C: jal         0x8001E904
    // 0x80021A20: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    func_8001E904(rdram, ctx);
        goto after_5;
    // 0x80021A20: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    after_5:
    // 0x80021A24: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80021A28: lw          $t1, 0x1C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X1C);
    // 0x80021A2C: beq         $t1, $zero, L_80021A3C
    if (ctx->r9 == 0) {
        // 0x80021A30: nop
    
            goto L_80021A3C;
    }
    // 0x80021A30: nop

    // 0x80021A34: b           L_80021B3C
    // 0x80021A38: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_80021B3C;
    // 0x80021A38: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_80021A3C:
    // 0x80021A3C: addiu       $t4, $sp, 0x20
    ctx->r12 = ADD32(ctx->r29, 0X20);
    // 0x80021A40: sw          $t4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r12;
    // 0x80021A44: lhu         $t5, 0x18($t4)
    ctx->r13 = MEM_HU(ctx->r12, 0X18);
    // 0x80021A48: andi        $t7, $t5, 0x1
    ctx->r15 = ctx->r13 & 0X1;
    // 0x80021A4C: bne         $t7, $zero, L_80021A5C
    if (ctx->r15 != 0) {
        // 0x80021A50: nop
    
            goto L_80021A5C;
    }
    // 0x80021A50: nop

    // 0x80021A54: b           L_80021B3C
    // 0x80021A58: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
        goto L_80021B3C;
    // 0x80021A58: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
L_80021A5C:
    // 0x80021A5C: sw          $zero, 0x64($sp)
    MEM_W(0X64, ctx->r29) = 0;
L_80021A60:
    // 0x80021A60: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x80021A64: lw          $t8, 0x64($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X64);
    // 0x80021A68: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x80021A6C: addu        $t9, $t6, $t8
    ctx->r25 = ADD32(ctx->r14, ctx->r24);
    // 0x80021A70: lbu         $t2, 0x0($t9)
    ctx->r10 = MEM_BU(ctx->r25, 0X0);
    // 0x80021A74: addu        $t0, $t3, $t8
    ctx->r8 = ADD32(ctx->r11, ctx->r24);
    // 0x80021A78: sb          $t2, 0xC($t0)
    MEM_B(0XC, ctx->r8) = ctx->r10;
    // 0x80021A7C: lw          $t1, 0x64($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X64);
    // 0x80021A80: addiu       $t4, $t1, 0x1
    ctx->r12 = ADD32(ctx->r9, 0X1);
    // 0x80021A84: slti        $at, $t4, 0x20
    ctx->r1 = SIGNED(ctx->r12) < 0X20 ? 1 : 0;
    // 0x80021A88: bne         $at, $zero, L_80021A60
    if (ctx->r1 != 0) {
        // 0x80021A8C: sw          $t4, 0x64($sp)
        MEM_W(0X64, ctx->r29) = ctx->r12;
            goto L_80021A60;
    }
    // 0x80021A8C: sw          $t4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r12;
    // 0x80021A90: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x80021A94: lw          $t6, 0x68($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X68);
    // 0x80021A98: addiu       $a2, $zero, 0x7
    ctx->r6 = ADD32(0, 0X7);
    // 0x80021A9C: lbu         $t7, 0x1B($t5)
    ctx->r15 = MEM_BU(ctx->r13, 0X1B);
    // 0x80021AA0: addiu       $t5, $zero, 0x10
    ctx->r13 = ADD32(0, 0X10);
    // 0x80021AA4: sw          $t7, 0x4C($t6)
    MEM_W(0X4C, ctx->r14) = ctx->r15;
    // 0x80021AA8: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x80021AAC: lw          $t8, 0x68($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X68);
    // 0x80021AB0: addiu       $t6, $zero, 0x8
    ctx->r14 = ADD32(0, 0X8);
    // 0x80021AB4: lbu         $t3, 0x1A($t9)
    ctx->r11 = MEM_BU(ctx->r25, 0X1A);
    // 0x80021AB8: sb          $t3, 0x64($t8)
    MEM_B(0X64, ctx->r24) = ctx->r11;
    // 0x80021ABC: lw          $t2, 0x68($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X68);
    // 0x80021AC0: lbu         $t0, 0x64($t2)
    ctx->r8 = MEM_BU(ctx->r10, 0X64);
    // 0x80021AC4: sll         $t1, $t0, 1
    ctx->r9 = S32(ctx->r8 << 1);
    // 0x80021AC8: addiu       $t4, $t1, 0x3
    ctx->r12 = ADD32(ctx->r9, 0X3);
    // 0x80021ACC: sw          $t4, 0x60($t2)
    MEM_W(0X60, ctx->r10) = ctx->r12;
    // 0x80021AD0: lw          $t7, 0x68($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X68);
    // 0x80021AD4: sw          $t5, 0x50($t7)
    MEM_W(0X50, ctx->r15) = ctx->r13;
    // 0x80021AD8: lw          $t9, 0x68($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X68);
    // 0x80021ADC: sw          $t6, 0x54($t9)
    MEM_W(0X54, ctx->r25) = ctx->r14;
    // 0x80021AE0: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x80021AE4: lbu         $t8, 0x64($t3)
    ctx->r24 = MEM_BU(ctx->r11, 0X64);
    // 0x80021AE8: sll         $t0, $t8, 3
    ctx->r8 = S32(ctx->r24 << 3);
    // 0x80021AEC: addiu       $t1, $t0, 0x8
    ctx->r9 = ADD32(ctx->r8, 0X8);
    // 0x80021AF0: sw          $t1, 0x58($t3)
    MEM_W(0X58, ctx->r11) = ctx->r9;
    // 0x80021AF4: lw          $t4, 0x68($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X68);
    // 0x80021AF8: lbu         $t5, 0x64($t4)
    ctx->r13 = MEM_BU(ctx->r12, 0X64);
    // 0x80021AFC: lw          $t2, 0x58($t4)
    ctx->r10 = MEM_W(ctx->r12, 0X58);
    // 0x80021B00: sll         $t7, $t5, 3
    ctx->r15 = S32(ctx->r13 << 3);
    // 0x80021B04: addu        $t6, $t2, $t7
    ctx->r14 = ADD32(ctx->r10, ctx->r15);
    // 0x80021B08: sw          $t6, 0x5C($t4)
    MEM_W(0X5C, ctx->r12) = ctx->r14;
    // 0x80021B0C: lw          $t9, 0x68($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X68);
    // 0x80021B10: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x80021B14: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    // 0x80021B18: jal         0x8001D050
    // 0x80021B1C: addiu       $a3, $t9, 0x2C
    ctx->r7 = ADD32(ctx->r25, 0X2C);
    func_8001D050(rdram, ctx);
        goto after_6;
    // 0x80021B1C: addiu       $a3, $t9, 0x2C
    ctx->r7 = ADD32(ctx->r25, 0X2C);
    after_6:
    // 0x80021B20: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80021B24: lw          $t8, 0x1C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X1C);
    // 0x80021B28: beq         $t8, $zero, L_80021B38
    if (ctx->r24 == 0) {
        // 0x80021B2C: nop
    
            goto L_80021B38;
    }
    // 0x80021B2C: nop

    // 0x80021B30: b           L_80021B3C
    // 0x80021B34: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_80021B3C;
    // 0x80021B34: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_80021B38:
    // 0x80021B38: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80021B3C:
    // 0x80021B3C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80021B40: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    // 0x80021B44: jr          $ra
    // 0x80021B48: nop

    return;
    // 0x80021B48: nop

;}
