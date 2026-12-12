#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80027018(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027018: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8002701C: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80027020: sw          $a2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r6;
    // 0x80027024: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x80027028: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x8002702C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80027030: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80027034: sw          $t6, 0x14($t7)
    MEM_W(0X14, ctx->r15) = ctx->r14;
    // 0x80027038: lw          $t8, 0x20($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X20);
    // 0x8002703C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80027040: bne         $t8, $at, L_80027058
    if (ctx->r24 != ctx->r1) {
        // 0x80027044: nop
    
            goto L_80027058;
    }
    // 0x80027044: nop

    // 0x80027048: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8002704C: addiu       $t9, $zero, 0x3E9
    ctx->r25 = ADD32(0, 0X3E9);
    // 0x80027050: b           L_80027064
    // 0x80027054: sw          $t9, 0x18($t0)
    MEM_W(0X18, ctx->r8) = ctx->r25;
        goto L_80027064;
    // 0x80027054: sw          $t9, 0x18($t0)
    MEM_W(0X18, ctx->r8) = ctx->r25;
L_80027058:
    // 0x80027058: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8002705C: addiu       $t1, $zero, 0x3EA
    ctx->r9 = ADD32(0, 0X3EA);
    // 0x80027060: sw          $t1, 0x18($t2)
    MEM_W(0X18, ctx->r10) = ctx->r9;
L_80027064:
    // 0x80027064: lw          $t4, 0x28($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X28);
    // 0x80027068: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x8002706C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80027070: sh          $t3, 0x10($t4)
    MEM_H(0X10, ctx->r12) = ctx->r11;
    // 0x80027074: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x80027078: sh          $zero, 0x12($t5)
    MEM_H(0X12, ctx->r13) = 0;
    // 0x8002707C: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80027080: sh          $zero, 0x24($t6)
    MEM_H(0X24, ctx->r14) = 0;
    // 0x80027084: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x80027088: sh          $zero, 0x26($t7)
    MEM_H(0X26, ctx->r15) = 0;
    // 0x8002708C: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80027090: sw          $zero, 0x30($t8)
    MEM_W(0X30, ctx->r24) = 0;
    // 0x80027094: lw          $t9, 0x20($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X20);
    // 0x80027098: bne         $t9, $at, L_80027188
    if (ctx->r25 != ctx->r1) {
        // 0x8002709C: nop
    
            goto L_80027188;
    }
    // 0x8002709C: nop

    // 0x800270A0: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x800270A4: lui         $t0, 0x400
    ctx->r8 = S32(0X400 << 16);
    // 0x800270A8: ori         $t0, $t0, 0x1000
    ctx->r8 = ctx->r8 | 0X1000;
    // 0x800270AC: sw          $t0, 0x2C($t1)
    MEM_W(0X2C, ctx->r9) = ctx->r8;
    // 0x800270B0: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x800270B4: addiu       $t2, $zero, 0x2A
    ctx->r10 = ADD32(0, 0X2A);
    // 0x800270B8: jal         0x80026C40
    // 0x800270BC: sw          $t2, 0x28($t3)
    MEM_W(0X28, ctx->r11) = ctx->r10;
    func_80026C40(rdram, ctx);
        goto after_0;
    // 0x800270BC: sw          $t2, 0x28($t3)
    MEM_W(0X28, ctx->r11) = ctx->r10;
    after_0:
    // 0x800270C0: beq         $v0, $zero, L_800270E8
    if (ctx->r2 == 0) {
        // 0x800270C4: nop
    
            goto L_800270E8;
    }
    // 0x800270C4: nop

    // 0x800270C8: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x800270CC: addiu       $t4, $zero, 0x4
    ctx->r12 = ADD32(0, 0X4);
    // 0x800270D0: sw          $t4, 0xC($t5)
    MEM_W(0XC, ctx->r13) = ctx->r12;
    // 0x800270D4: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x800270D8: sw          $zero, 0x20($t6)
    MEM_W(0X20, ctx->r14) = 0;
    // 0x800270DC: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x800270E0: b           L_800272F8
    // 0x800270E4: sw          $zero, 0x1C($t7)
    MEM_W(0X1C, ctx->r15) = 0;
        goto L_800272F8;
    // 0x800270E4: sw          $zero, 0x1C($t7)
    MEM_W(0X1C, ctx->r15) = 0;
L_800270E8:
    // 0x800270E8: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x800270EC: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x800270F0: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    // 0x800270F4: jal         0x800255E8
    // 0x800270F8: sw          $t8, 0xC($t9)
    MEM_W(0XC, ctx->r25) = ctx->r24;
    func_800255E8(rdram, ctx);
        goto after_1;
    // 0x800270F8: sw          $t8, 0xC($t9)
    MEM_W(0XC, ctx->r25) = ctx->r24;
    after_1:
    // 0x800270FC: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x80027100: lui         $at, 0x400
    ctx->r1 = S32(0X400 << 16);
    // 0x80027104: ori         $at, $at, 0x1000
    ctx->r1 = ctx->r1 | 0X1000;
    // 0x80027108: addu        $t0, $v0, $at
    ctx->r8 = ADD32(ctx->r2, ctx->r1);
    // 0x8002710C: sw          $t0, 0x20($t1)
    MEM_W(0X20, ctx->r9) = ctx->r8;
    // 0x80027110: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80027114: jal         0x800255E8
    // 0x80027118: lw          $a0, 0x20($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X20);
    func_800255E8(rdram, ctx);
        goto after_2;
    // 0x80027118: lw          $a0, 0x20($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X20);
    after_2:
    // 0x8002711C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80027120: lw          $t3, 0x1C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X1C);
    // 0x80027124: lui         $at, 0xFC00
    ctx->r1 = S32(0XFC00 << 16);
    // 0x80027128: ori         $at, $at, 0x3F
    ctx->r1 = ctx->r1 | 0X3F;
    // 0x8002712C: and         $t4, $t3, $at
    ctx->r12 = ctx->r11 & ctx->r1;
    // 0x80027130: addiu       $at, $zero, 0xD
    ctx->r1 = ADD32(0, 0XD);
    // 0x80027134: bne         $t4, $at, L_80027144
    if (ctx->r12 != ctx->r1) {
        // 0x80027138: nop
    
            goto L_80027144;
    }
    // 0x80027138: nop

    // 0x8002713C: addiu       $t5, $zero, 0xD
    ctx->r13 = ADD32(0, 0XD);
    // 0x80027140: sw          $t5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r13;
L_80027144:
    // 0x80027144: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80027148: lbu         $t6, -0x21F8($t6)
    ctx->r14 = MEM_BU(ctx->r14, -0X21F8);
    // 0x8002714C: beq         $t6, $zero, L_80027178
    if (ctx->r14 == 0) {
        // 0x80027150: nop
    
            goto L_80027178;
    }
    // 0x80027150: nop

    // 0x80027154: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80027158: addiu       $t7, $zero, 0x2
    ctx->r15 = ADD32(0, 0X2);
    // 0x8002715C: addiu       $t9, $zero, 0x2
    ctx->r25 = ADD32(0, 0X2);
    // 0x80027160: sh          $t7, 0x10($t8)
    MEM_H(0X10, ctx->r24) = ctx->r15;
    // 0x80027164: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x80027168: addiu       $t1, $zero, 0x4
    ctx->r9 = ADD32(0, 0X4);
    // 0x8002716C: sh          $t9, 0x24($t0)
    MEM_H(0X24, ctx->r8) = ctx->r25;
    // 0x80027170: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80027174: sh          $t1, 0x26($t2)
    MEM_H(0X26, ctx->r10) = ctx->r9;
L_80027178:
    // 0x80027178: lw          $t3, 0x1C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X1C);
    // 0x8002717C: lw          $t4, 0x28($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X28);
    // 0x80027180: b           L_800272F8
    // 0x80027184: sw          $t3, 0x1C($t4)
    MEM_W(0X1C, ctx->r12) = ctx->r11;
        goto L_800272F8;
    // 0x80027184: sw          $t3, 0x1C($t4)
    MEM_W(0X1C, ctx->r12) = ctx->r11;
L_80027188:
    // 0x80027188: jal         0x80025190
    // 0x8002718C: nop

    func_80025190(rdram, ctx);
        goto after_3;
    // 0x8002718C: nop

    after_3:
    // 0x80027190: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80027194: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x80027198: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8002719C: lw          $t6, 0x4($t5)
    ctx->r14 = MEM_W(ctx->r13, 0X4);
    // 0x800271A0: beq         $t6, $at, L_800271DC
    if (ctx->r14 == ctx->r1) {
        // 0x800271A4: nop
    
            goto L_800271DC;
    }
    // 0x800271A4: nop

L_800271A8:
    // 0x800271A8: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x800271AC: lw          $t9, 0x24($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X24);
    // 0x800271B0: lw          $t8, 0x14($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X14);
    // 0x800271B4: beq         $t8, $t9, L_800271DC
    if (ctx->r24 == ctx->r25) {
        // 0x800271B8: nop
    
            goto L_800271DC;
    }
    // 0x800271B8: nop

    // 0x800271BC: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x800271C0: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800271C4: lw          $t1, 0xC($t0)
    ctx->r9 = MEM_W(ctx->r8, 0XC);
    // 0x800271C8: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x800271CC: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x800271D0: lw          $t3, 0x4($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X4);
    // 0x800271D4: bne         $t3, $at, L_800271A8
    if (ctx->r11 != ctx->r1) {
        // 0x800271D8: nop
    
            goto L_800271A8;
    }
    // 0x800271D8: nop

L_800271DC:
    // 0x800271DC: lw          $t4, 0x18($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X18);
    // 0x800271E0: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800271E4: lw          $t5, 0x4($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X4);
    // 0x800271E8: bne         $t5, $at, L_800271F8
    if (ctx->r13 != ctx->r1) {
        // 0x800271EC: nop
    
            goto L_800271F8;
    }
    // 0x800271EC: nop

    // 0x800271F0: b           L_800272FC
    // 0x800271F4: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
        goto L_800272FC;
    // 0x800271F4: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
L_800271F8:
    // 0x800271F8: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x800271FC: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80027200: lw          $t7, 0x4($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X4);
    // 0x80027204: sw          $t7, 0x28($t8)
    MEM_W(0X28, ctx->r24) = ctx->r15;
    // 0x80027208: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x8002720C: lhu         $t0, 0x10($t9)
    ctx->r8 = MEM_HU(ctx->r25, 0X10);
    // 0x80027210: beq         $t0, $zero, L_80027224
    if (ctx->r8 == 0) {
        // 0x80027214: nop
    
            goto L_80027224;
    }
    // 0x80027214: nop

    // 0x80027218: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x8002721C: b           L_80027230
    // 0x80027220: sw          $t0, 0xC($t1)
    MEM_W(0XC, ctx->r9) = ctx->r8;
        goto L_80027230;
    // 0x80027220: sw          $t0, 0xC($t1)
    MEM_W(0XC, ctx->r9) = ctx->r8;
L_80027224:
    // 0x80027224: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x80027228: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x8002722C: sw          $t2, 0xC($t3)
    MEM_W(0XC, ctx->r11) = ctx->r10;
L_80027230:
    // 0x80027230: lw          $t4, 0x18($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X18);
    // 0x80027234: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80027238: lui         $at, 0xFC00
    ctx->r1 = S32(0XFC00 << 16);
    // 0x8002723C: lw          $t5, 0x11C($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X11C);
    // 0x80027240: ori         $at, $at, 0x3F
    ctx->r1 = ctx->r1 | 0X3F;
    // 0x80027244: sw          $t5, 0x20($t6)
    MEM_W(0X20, ctx->r14) = ctx->r13;
    // 0x80027248: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x8002724C: lw          $t8, 0x11C($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X11C);
    // 0x80027250: lw          $t9, 0x0($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X0);
    // 0x80027254: and         $t0, $t9, $at
    ctx->r8 = ctx->r25 & ctx->r1;
    // 0x80027258: addiu       $at, $zero, 0xD
    ctx->r1 = ADD32(0, 0XD);
    // 0x8002725C: bne         $t0, $at, L_8002726C
    if (ctx->r8 != ctx->r1) {
        // 0x80027260: sw          $t9, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r25;
            goto L_8002726C;
    }
    // 0x80027260: sw          $t9, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r25;
    // 0x80027264: addiu       $t1, $zero, 0xD
    ctx->r9 = ADD32(0, 0XD);
    // 0x80027268: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
L_8002726C:
    // 0x8002726C: lw          $t2, 0x1C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X1C);
    // 0x80027270: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x80027274: sw          $t2, 0x1C($t3)
    MEM_W(0X1C, ctx->r11) = ctx->r10;
    // 0x80027278: lw          $t4, 0x18($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X18);
    // 0x8002727C: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x80027280: sw          $t4, 0x2C($t5)
    MEM_W(0X2C, ctx->r13) = ctx->r12;
    // 0x80027284: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x80027288: lhu         $t7, 0x12($t6)
    ctx->r15 = MEM_HU(ctx->r14, 0X12);
    // 0x8002728C: andi        $t8, $t7, 0x1
    ctx->r24 = ctx->r15 & 0X1;
    // 0x80027290: beq         $t8, $zero, L_800272C0
    if (ctx->r24 == 0) {
        // 0x80027294: nop
    
            goto L_800272C0;
    }
    // 0x80027294: nop

    // 0x80027298: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8002729C: addiu       $t9, $zero, 0x2
    ctx->r25 = ADD32(0, 0X2);
    // 0x800272A0: addiu       $t1, $zero, 0x2
    ctx->r9 = ADD32(0, 0X2);
    // 0x800272A4: sh          $t9, 0x10($t0)
    MEM_H(0X10, ctx->r8) = ctx->r25;
    // 0x800272A8: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x800272AC: addiu       $t3, $zero, 0x4
    ctx->r11 = ADD32(0, 0X4);
    // 0x800272B0: sh          $t1, 0x24($t2)
    MEM_H(0X24, ctx->r10) = ctx->r9;
    // 0x800272B4: lw          $t4, 0x28($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X28);
    // 0x800272B8: b           L_800272F8
    // 0x800272BC: sh          $t3, 0x26($t4)
    MEM_H(0X26, ctx->r12) = ctx->r11;
        goto L_800272F8;
    // 0x800272BC: sh          $t3, 0x26($t4)
    MEM_H(0X26, ctx->r12) = ctx->r11;
L_800272C0:
    // 0x800272C0: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x800272C4: lhu         $t6, 0x12($t5)
    ctx->r14 = MEM_HU(ctx->r13, 0X12);
    // 0x800272C8: andi        $t7, $t6, 0x2
    ctx->r15 = ctx->r14 & 0X2;
    // 0x800272CC: beq         $t7, $zero, L_800272F8
    if (ctx->r15 == 0) {
        // 0x800272D0: nop
    
            goto L_800272F8;
    }
    // 0x800272D0: nop

    // 0x800272D4: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x800272D8: addiu       $t8, $zero, 0x2
    ctx->r24 = ADD32(0, 0X2);
    // 0x800272DC: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x800272E0: sh          $t8, 0x10($t9)
    MEM_H(0X10, ctx->r25) = ctx->r24;
    // 0x800272E4: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x800272E8: addiu       $t2, $zero, 0x2
    ctx->r10 = ADD32(0, 0X2);
    // 0x800272EC: sh          $t0, 0x24($t1)
    MEM_H(0X24, ctx->r9) = ctx->r8;
    // 0x800272F0: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x800272F4: sh          $t2, 0x26($t3)
    MEM_H(0X26, ctx->r11) = ctx->r10;
L_800272F8:
    // 0x800272F8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800272FC:
    // 0x800272FC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80027300: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80027304: jr          $ra
    // 0x80027308: nop

    return;
    // 0x80027308: nop

;}
