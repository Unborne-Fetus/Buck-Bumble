#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022F90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022F90: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80022F94: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80022F98: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x80022F9C: sw          $a1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r5;
    // 0x80022FA0: sw          $a2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r6;
    // 0x80022FA4: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x80022FA8: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80022FAC: jal         0x8001A580
    // 0x80022FB0: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x80022FB0: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_0:
    // 0x80022FB4: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x80022FB8: lw          $t6, -0x1710($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1710);
    // 0x80022FBC: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80022FC0: beq         $t6, $zero, L_80023094
    if (ctx->r14 == 0) {
        // 0x80022FC4: nop
    
            goto L_80023094;
    }
    // 0x80022FC4: nop

    // 0x80022FC8: lw          $t7, 0x40($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X40);
    // 0x80022FCC: lbu         $t1, 0x30($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X30);
    // 0x80022FD0: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x80022FD4: andi        $t8, $t7, 0x3F
    ctx->r24 = ctx->r15 & 0X3F;
    // 0x80022FD8: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80022FDC: sll         $t9, $t8, 2
    ctx->r25 = S32(ctx->r24 << 2);
    // 0x80022FE0: sw          $zero, -0x1710($at)
    MEM_W(-0X1710, ctx->r1) = 0;
    // 0x80022FE4: andi        $t0, $t9, 0xFC
    ctx->r8 = ctx->r25 & 0XFC;
    // 0x80022FE8: andi        $t2, $t1, 0xFF03
    ctx->r10 = ctx->r9 & 0XFF03;
    // 0x80022FEC: or          $t3, $t0, $t2
    ctx->r11 = ctx->r8 | ctx->r10;
    // 0x80022FF0: sltiu       $at, $t4, 0x3
    ctx->r1 = ctx->r12 < 0X3 ? 1 : 0;
    // 0x80022FF4: beq         $at, $zero, L_80023004
    if (ctx->r1 == 0) {
        // 0x80022FF8: sb          $t3, 0x30($sp)
        MEM_B(0X30, ctx->r29) = ctx->r11;
            goto L_80023004;
    }
    // 0x80022FF8: sb          $t3, 0x30($sp)
    MEM_B(0X30, ctx->r29) = ctx->r11;
    // 0x80022FFC: b           L_8002300C
    // 0x80023000: sw          $t4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r12;
        goto L_8002300C;
    // 0x80023000: sw          $t4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r12;
L_80023004:
    // 0x80023004: addiu       $t5, $zero, 0x3
    ctx->r13 = ADD32(0, 0X3);
    // 0x80023008: sw          $t5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r13;
L_8002300C:
    // 0x8002300C: lw          $t6, 0x2C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X2C);
    // 0x80023010: lbu         $t9, 0x30($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X30);
    // 0x80023014: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80023018: andi        $t7, $t6, 0x3
    ctx->r15 = ctx->r14 & 0X3;
    // 0x8002301C: andi        $t8, $t7, 0x3
    ctx->r24 = ctx->r15 & 0X3;
    // 0x80023020: andi        $t1, $t9, 0xFFFC
    ctx->r9 = ctx->r25 & 0XFFFC;
    // 0x80023024: or          $t0, $t8, $t1
    ctx->r8 = ctx->r24 | ctx->r9;
    // 0x80023028: beq         $t6, $zero, L_80023078
    if (ctx->r14 == 0) {
        // 0x8002302C: sb          $t0, 0x30($sp)
        MEM_B(0X30, ctx->r29) = ctx->r8;
            goto L_80023078;
    }
    // 0x8002302C: sb          $t0, 0x30($sp)
    MEM_B(0X30, ctx->r29) = ctx->r8;
L_80023030:
    // 0x80023030: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x80023034: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x80023038: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x8002303C: addu        $t4, $t2, $t3
    ctx->r12 = ADD32(ctx->r10, ctx->r11);
    // 0x80023040: lbu         $t5, 0x0($t4)
    ctx->r13 = MEM_BU(ctx->r12, 0X0);
    // 0x80023044: addu        $t9, $sp, $t7
    ctx->r25 = ADD32(ctx->r29, ctx->r15);
    // 0x80023048: sb          $t5, 0x31($t9)
    MEM_B(0X31, ctx->r25) = ctx->r13;
    // 0x8002304C: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80023050: lw          $t3, 0x2C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X2C);
    // 0x80023054: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x80023058: addiu       $t1, $t8, 0x1
    ctx->r9 = ADD32(ctx->r24, 0X1);
    // 0x8002305C: sw          $t1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r9;
    // 0x80023060: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80023064: addiu       $t6, $t0, 0x1
    ctx->r14 = ADD32(ctx->r8, 0X1);
    // 0x80023068: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    // 0x8002306C: sltu        $at, $t2, $t3
    ctx->r1 = ctx->r10 < ctx->r11 ? 1 : 0;
    // 0x80023070: bne         $at, $zero, L_80023030
    if (ctx->r1 != 0) {
        // 0x80023074: nop
    
            goto L_80023030;
    }
    // 0x80023074: nop

L_80023078:
    // 0x80023078: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x8002307C: lw          $t5, 0x2C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X2C);
    // 0x80023080: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x80023084: sw          $t9, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r25;
    // 0x80023088: subu        $t7, $t4, $t5
    ctx->r15 = SUB32(ctx->r12, ctx->r13);
    // 0x8002308C: sw          $t7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r15;
    // 0x80023090: sw          $t5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r13;
L_80023094:
    // 0x80023094: lw          $t8, 0x3C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X3C);
    // 0x80023098: beq         $t8, $zero, L_80023214
    if (ctx->r24 == 0) {
        // 0x8002309C: nop
    
            goto L_80023214;
    }
    // 0x8002309C: nop

    // 0x800230A0: lui         $t1, 0x8004
    ctx->r9 = S32(0X8004 << 16);
    // 0x800230A4: lui         $t0, 0x8004
    ctx->r8 = S32(0X8004 << 16);
    // 0x800230A8: lw          $t0, -0x589C($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X589C);
    // 0x800230AC: lw          $t1, -0x5898($t1)
    ctx->r9 = MEM_W(ctx->r9, -0X5898);
    // 0x800230B0: sltu        $at, $t1, $t0
    ctx->r1 = ctx->r9 < ctx->r8 ? 1 : 0;
    // 0x800230B4: beq         $at, $zero, L_80023214
    if (ctx->r1 == 0) {
        // 0x800230B8: nop
    
            goto L_80023214;
    }
    // 0x800230B8: nop

L_800230BC:
    // 0x800230BC: lw          $t6, 0x3C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X3C);
    // 0x800230C0: sltiu       $at, $t6, 0x3
    ctx->r1 = ctx->r14 < 0X3 ? 1 : 0;
    // 0x800230C4: beq         $at, $zero, L_800230D4
    if (ctx->r1 == 0) {
        // 0x800230C8: nop
    
            goto L_800230D4;
    }
    // 0x800230C8: nop

    // 0x800230CC: b           L_800230DC
    // 0x800230D0: sw          $t6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r14;
        goto L_800230DC;
    // 0x800230D0: sw          $t6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r14;
L_800230D4:
    // 0x800230D4: addiu       $t2, $zero, 0x3
    ctx->r10 = ADD32(0, 0X3);
    // 0x800230D8: sw          $t2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r10;
L_800230DC:
    // 0x800230DC: lui         $t3, 0x8004
    ctx->r11 = S32(0X8004 << 16);
    // 0x800230E0: lw          $t3, -0x5894($t3)
    ctx->r11 = MEM_W(ctx->r11, -0X5894);
    // 0x800230E4: lui         $t7, 0x8004
    ctx->r15 = S32(0X8004 << 16);
    // 0x800230E8: lw          $t7, -0x58A0($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X58A0);
    // 0x800230EC: sll         $t4, $t3, 2
    ctx->r12 = S32(ctx->r11 << 2);
    // 0x800230F0: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x800230F4: addu        $t5, $t4, $t7
    ctx->r13 = ADD32(ctx->r12, ctx->r15);
    // 0x800230F8: sw          $t5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r13;
    // 0x800230FC: lbu         $t9, 0x0($t5)
    ctx->r25 = MEM_BU(ctx->r13, 0X0);
    // 0x80023100: andi        $t0, $t1, 0x3F
    ctx->r8 = ctx->r9 & 0X3F;
    // 0x80023104: sll         $t6, $t0, 2
    ctx->r14 = S32(ctx->r8 << 2);
    // 0x80023108: andi        $t2, $t6, 0xFC
    ctx->r10 = ctx->r14 & 0XFC;
    // 0x8002310C: andi        $t8, $t9, 0xFF03
    ctx->r24 = ctx->r25 & 0XFF03;
    // 0x80023110: or          $t3, $t2, $t8
    ctx->r11 = ctx->r10 | ctx->r24;
    // 0x80023114: sb          $t3, 0x0($t5)
    MEM_B(0X0, ctx->r13) = ctx->r11;
    // 0x80023118: lw          $t1, 0x34($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X34);
    // 0x8002311C: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x80023120: lbu         $t0, 0x0($t1)
    ctx->r8 = MEM_BU(ctx->r9, 0X0);
    // 0x80023124: andi        $t7, $t4, 0x3
    ctx->r15 = ctx->r12 & 0X3;
    // 0x80023128: andi        $t9, $t7, 0x3
    ctx->r25 = ctx->r15 & 0X3;
    // 0x8002312C: andi        $t6, $t0, 0xFFFC
    ctx->r14 = ctx->r8 & 0XFFFC;
    // 0x80023130: or          $t2, $t9, $t6
    ctx->r10 = ctx->r25 | ctx->r14;
    // 0x80023134: sb          $t2, 0x0($t1)
    MEM_B(0X0, ctx->r9) = ctx->r10;
    // 0x80023138: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8002313C: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80023140: beq         $t8, $zero, L_80023194
    if (ctx->r24 == 0) {
        // 0x80023144: nop
    
            goto L_80023194;
    }
    // 0x80023144: nop

L_80023148:
    // 0x80023148: lw          $t3, 0x24($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X24);
    // 0x8002314C: lw          $t5, 0x38($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X38);
    // 0x80023150: lw          $t0, 0x34($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X34);
    // 0x80023154: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80023158: addu        $t4, $t3, $t5
    ctx->r12 = ADD32(ctx->r11, ctx->r13);
    // 0x8002315C: lbu         $t7, 0x0($t4)
    ctx->r15 = MEM_BU(ctx->r12, 0X0);
    // 0x80023160: addu        $t6, $t0, $t9
    ctx->r14 = ADD32(ctx->r8, ctx->r25);
    // 0x80023164: sb          $t7, 0x1($t6)
    MEM_B(0X1, ctx->r14) = ctx->r15;
    // 0x80023168: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8002316C: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x80023170: lw          $t8, 0x24($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X24);
    // 0x80023174: addiu       $t1, $t2, 0x1
    ctx->r9 = ADD32(ctx->r10, 0X1);
    // 0x80023178: sw          $t1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r9;
    // 0x8002317C: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x80023180: addiu       $t3, $t8, 0x1
    ctx->r11 = ADD32(ctx->r24, 0X1);
    // 0x80023184: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
    // 0x80023188: sltu        $at, $t5, $t4
    ctx->r1 = ctx->r13 < ctx->r12 ? 1 : 0;
    // 0x8002318C: bne         $at, $zero, L_80023148
    if (ctx->r1 != 0) {
        // 0x80023190: nop
    
            goto L_80023148;
    }
    // 0x80023190: nop

L_80023194:
    // 0x80023194: lui         $t0, 0x8004
    ctx->r8 = S32(0X8004 << 16);
    // 0x80023198: lw          $t0, -0x5894($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X5894);
    // 0x8002319C: lui         $t7, 0x8004
    ctx->r15 = S32(0X8004 << 16);
    // 0x800231A0: lw          $t7, -0x589C($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X589C);
    // 0x800231A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800231A8: addiu       $t9, $t0, 0x1
    ctx->r25 = ADD32(ctx->r8, 0X1);
    // 0x800231AC: sw          $t9, -0x5894($at)
    MEM_W(-0X5894, ctx->r1) = ctx->r25;
    // 0x800231B0: sltu        $at, $t9, $t7
    ctx->r1 = ctx->r25 < ctx->r15 ? 1 : 0;
    // 0x800231B4: bne         $at, $zero, L_800231C0
    if (ctx->r1 != 0) {
        // 0x800231B8: lui         $at, 0x8004
        ctx->r1 = S32(0X8004 << 16);
            goto L_800231C0;
    }
    // 0x800231B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800231BC: sw          $zero, -0x5894($at)
    MEM_W(-0X5894, ctx->r1) = 0;
L_800231C0:
    // 0x800231C0: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x800231C4: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x800231C8: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x800231CC: lw          $t6, -0x5898($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X5898);
    // 0x800231D0: subu        $t3, $t1, $t8
    ctx->r11 = SUB32(ctx->r9, ctx->r24);
    // 0x800231D4: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x800231D8: sw          $t3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r11;
    // 0x800231DC: lw          $t0, 0x3C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X3C);
    // 0x800231E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800231E4: addiu       $t2, $t6, 0x1
    ctx->r10 = ADD32(ctx->r14, 0X1);
    // 0x800231E8: addu        $t4, $t5, $t8
    ctx->r12 = ADD32(ctx->r13, ctx->r24);
    // 0x800231EC: sw          $t2, -0x5898($at)
    MEM_W(-0X5898, ctx->r1) = ctx->r10;
    // 0x800231F0: beq         $t0, $zero, L_80023214
    if (ctx->r8 == 0) {
        // 0x800231F4: sw          $t4, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r12;
            goto L_80023214;
    }
    // 0x800231F4: sw          $t4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r12;
    // 0x800231F8: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x800231FC: lui         $t7, 0x8004
    ctx->r15 = S32(0X8004 << 16);
    // 0x80023200: lw          $t7, -0x589C($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X589C);
    // 0x80023204: lw          $t9, -0x5898($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X5898);
    // 0x80023208: sltu        $at, $t9, $t7
    ctx->r1 = ctx->r25 < ctx->r15 ? 1 : 0;
    // 0x8002320C: bne         $at, $zero, L_800230BC
    if (ctx->r1 != 0) {
        // 0x80023210: nop
    
            goto L_800230BC;
    }
    // 0x80023210: nop

L_80023214:
    // 0x80023214: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x80023218: beq         $t6, $zero, L_80023230
    if (ctx->r14 == 0) {
        // 0x8002321C: nop
    
            goto L_80023230;
    }
    // 0x8002321C: nop

    // 0x80023220: addiu       $t2, $sp, 0x30
    ctx->r10 = ADD32(ctx->r29, 0X30);
    // 0x80023224: lw          $t1, 0x0($t2)
    ctx->r9 = MEM_W(ctx->r10, 0X0);
    // 0x80023228: lui         $t3, 0xC000
    ctx->r11 = S32(0XC000 << 16);
    // 0x8002322C: sw          $t1, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r9;
L_80023230:
    // 0x80023230: jal         0x8001A5A0
    // 0x80023234: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    __osRestoreInt_recomp(rdram, ctx);
        goto after_1;
    // 0x80023234: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    after_1:
    // 0x80023238: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002323C: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x80023240: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    // 0x80023244: jr          $ra
    // 0x80023248: nop

    return;
    // 0x80023248: nop

;}
