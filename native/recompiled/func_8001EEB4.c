#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001EEB4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001EEB4: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x8001EEB8: sw          $a0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r4;
    // 0x8001EEBC: lw          $t6, 0x68($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X68);
    // 0x8001EEC0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001EEC4: lbu         $t7, 0x65($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X65);
    // 0x8001EEC8: beq         $t7, $zero, L_8001EEF4
    if (ctx->r15 == 0) {
        // 0x8001EECC: nop
    
            goto L_8001EEF4;
    }
    // 0x8001EECC: nop

    // 0x8001EED0: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x8001EED4: jal         0x8001F52C
    // 0x8001EED8: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    func_8001F52C(rdram, ctx);
        goto after_0;
    // 0x8001EED8: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    after_0:
    // 0x8001EEDC: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001EEE0: lw          $t8, 0x1C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EEE4: beq         $t8, $zero, L_8001EEF4
    if (ctx->r24 == 0) {
        // 0x8001EEE8: nop
    
            goto L_8001EEF4;
    }
    // 0x8001EEE8: nop

    // 0x8001EEEC: b           L_8001F100
    // 0x8001EEF0: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001F100;
    // 0x8001EEF0: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001EEF4:
    // 0x8001EEF4: lw          $t9, 0x68($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X68);
    // 0x8001EEF8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001EEFC: addiu       $a3, $sp, 0x40
    ctx->r7 = ADD32(ctx->r29, 0X40);
    // 0x8001EF00: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x8001EF04: jal         0x8001D050
    // 0x8001EF08: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    func_8001D050(rdram, ctx);
        goto after_1;
    // 0x8001EF08: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    after_1:
    // 0x8001EF0C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001EF10: lw          $t0, 0x1C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EF14: beq         $t0, $zero, L_8001EF24
    if (ctx->r8 == 0) {
        // 0x8001EF18: nop
    
            goto L_8001EF24;
    }
    // 0x8001EF18: nop

    // 0x8001EF1C: b           L_8001F100
    // 0x8001EF20: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
        goto L_8001F100;
    // 0x8001EF20: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
L_8001EF24:
    // 0x8001EF24: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
    // 0x8001EF28: addiu       $a1, $sp, 0x62
    ctx->r5 = ADD32(ctx->r29, 0X62);
    // 0x8001EF2C: jal         0x8001E89C
    // 0x8001EF30: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    func_8001E89C(rdram, ctx);
        goto after_2;
    // 0x8001EF30: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    after_2:
    // 0x8001EF34: addiu       $t1, $sp, 0x40
    ctx->r9 = ADD32(ctx->r29, 0X40);
    // 0x8001EF38: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x8001EF3C: lhu         $t2, 0x1C($t1)
    ctx->r10 = MEM_HU(ctx->r9, 0X1C);
    // 0x8001EF40: lhu         $t3, 0x62($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X62);
    // 0x8001EF44: bne         $t2, $t3, L_8001EF5C
    if (ctx->r10 != ctx->r11) {
        // 0x8001EF48: nop
    
            goto L_8001EF5C;
    }
    // 0x8001EF48: nop

    // 0x8001EF4C: lhu         $t4, 0x1E($t1)
    ctx->r12 = MEM_HU(ctx->r9, 0X1E);
    // 0x8001EF50: lhu         $t5, 0x60($sp)
    ctx->r13 = MEM_HU(ctx->r29, 0X60);
    // 0x8001EF54: beq         $t4, $t5, L_8001EFC4
    if (ctx->r12 == ctx->r13) {
        // 0x8001EF58: nop
    
            goto L_8001EFC4;
    }
    // 0x8001EF58: nop

L_8001EF5C:
    // 0x8001EF5C: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x8001EF60: jal         0x8001ED1C
    // 0x8001EF64: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    func_8001ED1C(rdram, ctx);
        goto after_3;
    // 0x8001EF64: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    after_3:
    // 0x8001EF68: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001EF6C: lw          $t7, 0x1C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EF70: addiu       $at, $zero, 0xA
    ctx->r1 = ADD32(0, 0XA);
    // 0x8001EF74: bne         $t7, $at, L_8001EFB0
    if (ctx->r15 != ctx->r1) {
        // 0x8001EF78: nop
    
            goto L_8001EFB0;
    }
    // 0x8001EF78: nop

    // 0x8001EF7C: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x8001EF80: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    // 0x8001EF84: jal         0x8001E904
    // 0x8001EF88: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    func_8001E904(rdram, ctx);
        goto after_4;
    // 0x8001EF88: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    after_4:
    // 0x8001EF8C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001EF90: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EF94: beq         $t6, $zero, L_8001EFA4
    if (ctx->r14 == 0) {
        // 0x8001EF98: nop
    
            goto L_8001EFA4;
    }
    // 0x8001EF98: nop

    // 0x8001EF9C: b           L_8001F100
    // 0x8001EFA0: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001F100;
    // 0x8001EFA0: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001EFA4:
    // 0x8001EFA4: addiu       $t8, $sp, 0x20
    ctx->r24 = ADD32(ctx->r29, 0X20);
    // 0x8001EFA8: b           L_8001EFC4
    // 0x8001EFAC: sw          $t8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r24;
        goto L_8001EFC4;
    // 0x8001EFAC: sw          $t8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r24;
L_8001EFB0:
    // 0x8001EFB0: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EFB4: beq         $t9, $zero, L_8001EFC4
    if (ctx->r25 == 0) {
        // 0x8001EFB8: nop
    
            goto L_8001EFC4;
    }
    // 0x8001EFB8: nop

    // 0x8001EFBC: b           L_8001F100
    // 0x8001EFC0: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_8001F100;
    // 0x8001EFC0: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_8001EFC4:
    // 0x8001EFC4: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x8001EFC8: lhu         $t2, 0x18($t0)
    ctx->r10 = MEM_HU(ctx->r8, 0X18);
    // 0x8001EFCC: andi        $t3, $t2, 0x1
    ctx->r11 = ctx->r10 & 0X1;
    // 0x8001EFD0: bne         $t3, $zero, L_8001F020
    if (ctx->r11 != 0) {
        // 0x8001EFD4: nop
    
            goto L_8001F020;
    }
    // 0x8001EFD4: nop

    // 0x8001EFD8: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x8001EFDC: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
    // 0x8001EFE0: jal         0x8001E904
    // 0x8001EFE4: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    func_8001E904(rdram, ctx);
        goto after_5;
    // 0x8001EFE4: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    after_5:
    // 0x8001EFE8: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001EFEC: lw          $t1, 0x1C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EFF0: beq         $t1, $zero, L_8001F000
    if (ctx->r9 == 0) {
        // 0x8001EFF4: nop
    
            goto L_8001F000;
    }
    // 0x8001EFF4: nop

    // 0x8001EFF8: b           L_8001F100
    // 0x8001EFFC: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_8001F100;
    // 0x8001EFFC: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_8001F000:
    // 0x8001F000: addiu       $t4, $sp, 0x20
    ctx->r12 = ADD32(ctx->r29, 0X20);
    // 0x8001F004: sw          $t4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r12;
    // 0x8001F008: lhu         $t5, 0x18($t4)
    ctx->r13 = MEM_HU(ctx->r12, 0X18);
    // 0x8001F00C: andi        $t7, $t5, 0x1
    ctx->r15 = ctx->r13 & 0X1;
    // 0x8001F010: bne         $t7, $zero, L_8001F020
    if (ctx->r15 != 0) {
        // 0x8001F014: nop
    
            goto L_8001F020;
    }
    // 0x8001F014: nop

    // 0x8001F018: b           L_8001F100
    // 0x8001F01C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
        goto L_8001F100;
    // 0x8001F01C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
L_8001F020:
    // 0x8001F020: sw          $zero, 0x64($sp)
    MEM_W(0X64, ctx->r29) = 0;
L_8001F024:
    // 0x8001F024: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x8001F028: lw          $t8, 0x64($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X64);
    // 0x8001F02C: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x8001F030: addu        $t9, $t6, $t8
    ctx->r25 = ADD32(ctx->r14, ctx->r24);
    // 0x8001F034: lbu         $t2, 0x0($t9)
    ctx->r10 = MEM_BU(ctx->r25, 0X0);
    // 0x8001F038: addu        $t0, $t3, $t8
    ctx->r8 = ADD32(ctx->r11, ctx->r24);
    // 0x8001F03C: sb          $t2, 0xC($t0)
    MEM_B(0XC, ctx->r8) = ctx->r10;
    // 0x8001F040: lw          $t1, 0x64($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X64);
    // 0x8001F044: addiu       $t4, $t1, 0x1
    ctx->r12 = ADD32(ctx->r9, 0X1);
    // 0x8001F048: slti        $at, $t4, 0x20
    ctx->r1 = SIGNED(ctx->r12) < 0X20 ? 1 : 0;
    // 0x8001F04C: bne         $at, $zero, L_8001F024
    if (ctx->r1 != 0) {
        // 0x8001F050: sw          $t4, 0x64($sp)
        MEM_W(0X64, ctx->r29) = ctx->r12;
            goto L_8001F024;
    }
    // 0x8001F050: sw          $t4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r12;
    // 0x8001F054: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x8001F058: lw          $t6, 0x68($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X68);
    // 0x8001F05C: addiu       $a2, $zero, 0x7
    ctx->r6 = ADD32(0, 0X7);
    // 0x8001F060: lbu         $t7, 0x1B($t5)
    ctx->r15 = MEM_BU(ctx->r13, 0X1B);
    // 0x8001F064: addiu       $t5, $zero, 0x10
    ctx->r13 = ADD32(0, 0X10);
    // 0x8001F068: sw          $t7, 0x4C($t6)
    MEM_W(0X4C, ctx->r14) = ctx->r15;
    // 0x8001F06C: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x8001F070: lw          $t8, 0x68($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X68);
    // 0x8001F074: addiu       $t6, $zero, 0x8
    ctx->r14 = ADD32(0, 0X8);
    // 0x8001F078: lbu         $t3, 0x1A($t9)
    ctx->r11 = MEM_BU(ctx->r25, 0X1A);
    // 0x8001F07C: sb          $t3, 0x64($t8)
    MEM_B(0X64, ctx->r24) = ctx->r11;
    // 0x8001F080: lw          $t2, 0x68($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X68);
    // 0x8001F084: lbu         $t0, 0x64($t2)
    ctx->r8 = MEM_BU(ctx->r10, 0X64);
    // 0x8001F088: sll         $t1, $t0, 1
    ctx->r9 = S32(ctx->r8 << 1);
    // 0x8001F08C: addiu       $t4, $t1, 0x3
    ctx->r12 = ADD32(ctx->r9, 0X3);
    // 0x8001F090: sw          $t4, 0x60($t2)
    MEM_W(0X60, ctx->r10) = ctx->r12;
    // 0x8001F094: lw          $t7, 0x68($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X68);
    // 0x8001F098: sw          $t5, 0x50($t7)
    MEM_W(0X50, ctx->r15) = ctx->r13;
    // 0x8001F09C: lw          $t9, 0x68($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X68);
    // 0x8001F0A0: sw          $t6, 0x54($t9)
    MEM_W(0X54, ctx->r25) = ctx->r14;
    // 0x8001F0A4: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x8001F0A8: lbu         $t8, 0x64($t3)
    ctx->r24 = MEM_BU(ctx->r11, 0X64);
    // 0x8001F0AC: sll         $t0, $t8, 3
    ctx->r8 = S32(ctx->r24 << 3);
    // 0x8001F0B0: addiu       $t1, $t0, 0x8
    ctx->r9 = ADD32(ctx->r8, 0X8);
    // 0x8001F0B4: sw          $t1, 0x58($t3)
    MEM_W(0X58, ctx->r11) = ctx->r9;
    // 0x8001F0B8: lw          $t4, 0x68($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X68);
    // 0x8001F0BC: lbu         $t5, 0x64($t4)
    ctx->r13 = MEM_BU(ctx->r12, 0X64);
    // 0x8001F0C0: lw          $t2, 0x58($t4)
    ctx->r10 = MEM_W(ctx->r12, 0X58);
    // 0x8001F0C4: sll         $t7, $t5, 3
    ctx->r15 = S32(ctx->r13 << 3);
    // 0x8001F0C8: addu        $t6, $t2, $t7
    ctx->r14 = ADD32(ctx->r10, ctx->r15);
    // 0x8001F0CC: sw          $t6, 0x5C($t4)
    MEM_W(0X5C, ctx->r12) = ctx->r14;
    // 0x8001F0D0: lw          $t9, 0x68($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X68);
    // 0x8001F0D4: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x8001F0D8: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    // 0x8001F0DC: jal         0x8001D050
    // 0x8001F0E0: addiu       $a3, $t9, 0x2C
    ctx->r7 = ADD32(ctx->r25, 0X2C);
    func_8001D050(rdram, ctx);
        goto after_6;
    // 0x8001F0E0: addiu       $a3, $t9, 0x2C
    ctx->r7 = ADD32(ctx->r25, 0X2C);
    after_6:
    // 0x8001F0E4: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001F0E8: lw          $t8, 0x1C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X1C);
    // 0x8001F0EC: beq         $t8, $zero, L_8001F0FC
    if (ctx->r24 == 0) {
        // 0x8001F0F0: nop
    
            goto L_8001F0FC;
    }
    // 0x8001F0F0: nop

    // 0x8001F0F4: b           L_8001F100
    // 0x8001F0F8: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001F100;
    // 0x8001F0F8: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001F0FC:
    // 0x8001F0FC: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001F100:
    // 0x8001F100: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001F104: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    // 0x8001F108: jr          $ra
    // 0x8001F10C: nop

    return;
    // 0x8001F10C: nop

;}
