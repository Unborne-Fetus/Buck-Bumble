#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void buck_scheduler_thread(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027E04: addiu       $sp, $sp, -0x88
    ctx->r29 = ADD32(ctx->r29, -0X88);
    // 0x80027E08: sw          $fp, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r30;
    // 0x80027E0C: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x80027E10: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x80027E14: or          $s6, $a0, $zero
    ctx->r22 = ctx->r4 | 0;
    // 0x80027E18: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80027E1C: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x80027E20: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x80027E24: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80027E28: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80027E2C: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80027E30: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80027E34: addiu       $s7, $a0, 0x40
    ctx->r23 = ADD32(ctx->r4, 0X40);
    // 0x80027E38: addiu       $fp, $zero, 0x29A
    ctx->r30 = ADD32(0, 0X29A);
L_80027E3C:
    // 0x80027E3C: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
L_80027E40:
    // 0x80027E40: addiu       $a1, $sp, 0x84
    ctx->r5 = ADD32(ctx->r29, 0X84);
    // 0x80027E44: jal         0x80023320
    // 0x80027E48: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x80027E48: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x80027E4C: lw          $a0, 0x84($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X84);
    // 0x80027E50: addiu       $at, $zero, 0x29B
    ctx->r1 = ADD32(0, 0X29B);
    // 0x80027E54: beq         $a0, $fp, L_80027E7C
    if (ctx->r4 == ctx->r30) {
        // 0x80027E58: nop
    
            goto L_80027E7C;
    }
    // 0x80027E58: nop

    // 0x80027E5C: beq         $a0, $at, L_80027E8C
    if (ctx->r4 == ctx->r1) {
        // 0x80027E60: addiu       $at, $zero, 0x29C
        ctx->r1 = ADD32(0, 0X29C);
            goto L_80027E8C;
    }
    // 0x80027E60: addiu       $at, $zero, 0x29C
    ctx->r1 = ADD32(0, 0X29C);
    // 0x80027E64: beq         $a0, $at, L_80027F9C
    if (ctx->r4 == ctx->r1) {
        // 0x80027E68: addiu       $at, $zero, 0x29D
        ctx->r1 = ADD32(0, 0X29D);
            goto L_80027F9C;
    }
    // 0x80027E68: addiu       $at, $zero, 0x29D
    ctx->r1 = ADD32(0, 0X29D);
    // 0x80027E6C: beql        $a0, $at, L_80028010
    if (ctx->r4 == ctx->r1) {
        // 0x80027E70: lw          $s0, 0x260($s6)
        ctx->r16 = MEM_W(ctx->r22, 0X260);
            goto L_80028010;
    }
    goto skip_0;
    // 0x80027E70: lw          $s0, 0x260($s6)
    ctx->r16 = MEM_W(ctx->r22, 0X260);
    skip_0:
    // 0x80027E74: b           L_80027E40
    // 0x80027E78: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
        goto L_80027E40;
    // 0x80027E78: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
L_80027E7C:
    // 0x80027E7C: jal         0x80027C84
    // 0x80027E80: or          $s4, $s6, $zero
    ctx->r20 = ctx->r22 | 0;
    func_80027C84(rdram, ctx);
        goto after_1;
    // 0x80027E80: or          $s4, $s6, $zero
    ctx->r20 = ctx->r22 | 0;
    after_1:
    // 0x80027E84: b           L_80027E40
    // 0x80027E88: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
        goto L_80027E40;
    // 0x80027E88: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
L_80027E8C:
    // 0x80027E8C: sw          $zero, 0x68($sp)
    MEM_W(0X68, ctx->r29) = 0;
    // 0x80027E90: sw          $zero, 0x64($sp)
    MEM_W(0X64, ctx->r29) = 0;
    // 0x80027E94: lw          $s0, 0x274($s6)
    ctx->r16 = MEM_W(ctx->r22, 0X274);
    // 0x80027E98: sw          $zero, 0x274($s6)
    MEM_W(0X274, ctx->r22) = 0;
    // 0x80027E9C: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    // 0x80027EA0: andi        $t7, $t6, 0x10
    ctx->r15 = ctx->r14 & 0X10;
    // 0x80027EA4: beql        $t7, $zero, L_80027F40
    if (ctx->r15 == 0) {
        // 0x80027EA8: lw          $t6, 0x4($s0)
        ctx->r14 = MEM_W(ctx->r16, 0X4);
            goto L_80027F40;
    }
    goto skip_1;
    // 0x80027EA8: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    skip_1:
    // 0x80027EAC: jal         0x80029510
    // 0x80027EB0: addiu       $a0, $s0, 0x10
    ctx->r4 = ADD32(ctx->r16, 0X10);
    osSpTaskYielded_recomp(rdram, ctx);
        goto after_2;
    // 0x80027EB0: addiu       $a0, $s0, 0x10
    ctx->r4 = ADD32(ctx->r16, 0X10);
    after_2:
    // 0x80027EB4: beql        $v0, $zero, L_80027F40
    if (ctx->r2 == 0) {
        // 0x80027EB8: lw          $t6, 0x4($s0)
        ctx->r14 = MEM_W(ctx->r16, 0X4);
            goto L_80027F40;
    }
    goto skip_2;
    // 0x80027EB8: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    skip_2:
    // 0x80027EBC: lw          $t8, 0x4($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X4);
    // 0x80027EC0: ori         $t9, $t8, 0x20
    ctx->r25 = ctx->r24 | 0X20;
    // 0x80027EC4: jal         0x80019E80
    // 0x80027EC8: sw          $t9, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r25;
    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x80027EC8: sw          $t9, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r25;
    after_3:
    // 0x80027ECC: lw          $t7, 0x5C($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X5C);
    // 0x80027ED0: lw          $t6, 0x58($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X58);
    // 0x80027ED4: addiu       $a0, $s0, 0x60
    ctx->r4 = ADD32(ctx->r16, 0X60);
    // 0x80027ED8: sltu        $at, $v1, $t7
    ctx->r1 = ctx->r3 < ctx->r15 ? 1 : 0;
    // 0x80027EDC: subu        $t9, $v1, $t7
    ctx->r25 = SUB32(ctx->r3, ctx->r15);
    // 0x80027EE0: lw          $t7, 0x4($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X4);
    // 0x80027EE4: subu        $t8, $v0, $t6
    ctx->r24 = SUB32(ctx->r2, ctx->r14);
    // 0x80027EE8: lw          $t6, 0x0($a0)
    ctx->r14 = MEM_W(ctx->r4, 0X0);
    // 0x80027EEC: subu        $t8, $t8, $at
    ctx->r24 = SUB32(ctx->r24, ctx->r1);
    // 0x80027EF0: addu        $t9, $t9, $t7
    ctx->r25 = ADD32(ctx->r25, ctx->r15);
    // 0x80027EF4: sltu        $at, $t9, $t7
    ctx->r1 = ctx->r25 < ctx->r15 ? 1 : 0;
    // 0x80027EF8: addu        $t8, $at, $t8
    ctx->r24 = ADD32(ctx->r1, ctx->r24);
    // 0x80027EFC: addu        $t8, $t8, $t6
    ctx->r24 = ADD32(ctx->r24, ctx->r14);
    // 0x80027F00: sw          $t8, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r24;
    // 0x80027F04: sw          $t9, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r25;
    // 0x80027F08: lw          $t6, 0x8($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X8);
    // 0x80027F0C: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80027F10: andi        $t7, $t6, 0x7
    ctx->r15 = ctx->r14 & 0X7;
    // 0x80027F14: bnel        $t7, $at, L_80027F58
    if (ctx->r15 != ctx->r1) {
        // 0x80027F18: lw          $t8, 0x274($s6)
        ctx->r24 = MEM_W(ctx->r22, 0X274);
            goto L_80027F58;
    }
    goto skip_3;
    // 0x80027F18: lw          $t8, 0x274($s6)
    ctx->r24 = MEM_W(ctx->r22, 0X274);
    skip_3:
    // 0x80027F1C: lw          $t8, 0x268($s6)
    ctx->r24 = MEM_W(ctx->r22, 0X268);
    // 0x80027F20: sw          $t8, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r24;
    // 0x80027F24: lw          $t9, 0x270($s6)
    ctx->r25 = MEM_W(ctx->r22, 0X270);
    // 0x80027F28: sw          $s0, 0x268($s6)
    MEM_W(0X268, ctx->r22) = ctx->r16;
    // 0x80027F2C: bnel        $t9, $zero, L_80027F58
    if (ctx->r25 != 0) {
        // 0x80027F30: lw          $t8, 0x274($s6)
        ctx->r24 = MEM_W(ctx->r22, 0X274);
            goto L_80027F58;
    }
    goto skip_4;
    // 0x80027F30: lw          $t8, 0x274($s6)
    ctx->r24 = MEM_W(ctx->r22, 0X274);
    skip_4:
    // 0x80027F34: b           L_80027F54
    // 0x80027F38: sw          $s0, 0x270($s6)
    MEM_W(0X270, ctx->r22) = ctx->r16;
        goto L_80027F54;
    // 0x80027F38: sw          $s0, 0x270($s6)
    MEM_W(0X270, ctx->r22) = ctx->r16;
    // 0x80027F3C: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
L_80027F40:
    // 0x80027F40: addiu       $at, $zero, -0x3
    ctx->r1 = ADD32(0, -0X3);
    // 0x80027F44: and         $t7, $t6, $at
    ctx->r15 = ctx->r14 & ctx->r1;
    // 0x80027F48: sw          $t7, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r15;
    // 0x80027F4C: jal         0x80027B90
    // 0x80027F50: sw          $s6, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r22;
    func_80027B90(rdram, ctx);
        goto after_4;
    // 0x80027F50: sw          $s6, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r22;
    after_4:
L_80027F54:
    // 0x80027F54: lw          $t8, 0x274($s6)
    ctx->r24 = MEM_W(ctx->r22, 0X274);
L_80027F58:
    // 0x80027F58: lw          $t7, 0x278($s6)
    ctx->r15 = MEM_W(ctx->r22, 0X278);
    // 0x80027F5C: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x80027F60: sltiu       $t9, $t8, 0x1
    ctx->r25 = ctx->r24 < 0X1 ? 1 : 0;
    // 0x80027F64: sll         $t6, $t9, 1
    ctx->r14 = S32(ctx->r25 << 1);
    // 0x80027F68: sltiu       $t8, $t7, 0x1
    ctx->r24 = ctx->r15 < 0X1 ? 1 : 0;
    // 0x80027F6C: or          $s0, $t6, $t8
    ctx->r16 = ctx->r14 | ctx->r24;
    // 0x80027F70: or          $a3, $s0, $zero
    ctx->r7 = ctx->r16 | 0;
    // 0x80027F74: addiu       $a1, $sp, 0x68
    ctx->r5 = ADD32(ctx->r29, 0X68);
    // 0x80027F78: jal         0x800279AC
    // 0x80027F7C: addiu       $a2, $sp, 0x64
    ctx->r6 = ADD32(ctx->r29, 0X64);
    func_800279AC(rdram, ctx);
        goto after_5;
    // 0x80027F7C: addiu       $a2, $sp, 0x64
    ctx->r6 = ADD32(ctx->r29, 0X64);
    after_5:
    // 0x80027F80: beq         $v0, $s0, L_80027E3C
    if (ctx->r2 == ctx->r16) {
        // 0x80027F84: or          $s3, $s6, $zero
        ctx->r19 = ctx->r22 | 0;
            goto L_80027E3C;
    }
    // 0x80027F84: or          $s3, $s6, $zero
    ctx->r19 = ctx->r22 | 0;
    // 0x80027F88: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x80027F8C: jal         0x80027900
    // 0x80027F90: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    func_80027900(rdram, ctx);
        goto after_6;
    // 0x80027F90: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    after_6:
    // 0x80027F94: b           L_80027E40
    // 0x80027F98: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
        goto L_80027E40;
    // 0x80027F98: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
L_80027F9C:
    // 0x80027F9C: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x80027FA0: sw          $zero, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = 0;
    // 0x80027FA4: lw          $s0, 0x278($s6)
    ctx->r16 = MEM_W(ctx->r22, 0X278);
    // 0x80027FA8: sw          $zero, 0x278($s6)
    MEM_W(0X278, ctx->r22) = 0;
    // 0x80027FAC: addiu       $at, $zero, -0x2
    ctx->r1 = ADD32(0, -0X2);
    // 0x80027FB0: lw          $t9, 0x4($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X4);
    // 0x80027FB4: and         $t7, $t9, $at
    ctx->r15 = ctx->r25 & ctx->r1;
    // 0x80027FB8: sw          $t7, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r15;
    // 0x80027FBC: jal         0x80027B90
    // 0x80027FC0: sw          $s6, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r22;
    func_80027B90(rdram, ctx);
        goto after_7;
    // 0x80027FC0: sw          $s6, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r22;
    after_7:
    // 0x80027FC4: lw          $t6, 0x274($s6)
    ctx->r14 = MEM_W(ctx->r22, 0X274);
    // 0x80027FC8: lw          $t7, 0x278($s6)
    ctx->r15 = MEM_W(ctx->r22, 0X278);
    // 0x80027FCC: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x80027FD0: sltiu       $t8, $t6, 0x1
    ctx->r24 = ctx->r14 < 0X1 ? 1 : 0;
    // 0x80027FD4: sll         $t9, $t8, 1
    ctx->r25 = S32(ctx->r24 << 1);
    // 0x80027FD8: sltiu       $t6, $t7, 0x1
    ctx->r14 = ctx->r15 < 0X1 ? 1 : 0;
    // 0x80027FDC: or          $s0, $t9, $t6
    ctx->r16 = ctx->r25 | ctx->r14;
    // 0x80027FE0: or          $a3, $s0, $zero
    ctx->r7 = ctx->r16 | 0;
    // 0x80027FE4: addiu       $a1, $sp, 0x50
    ctx->r5 = ADD32(ctx->r29, 0X50);
    // 0x80027FE8: jal         0x800279AC
    // 0x80027FEC: addiu       $a2, $sp, 0x4C
    ctx->r6 = ADD32(ctx->r29, 0X4C);
    func_800279AC(rdram, ctx);
        goto after_8;
    // 0x80027FEC: addiu       $a2, $sp, 0x4C
    ctx->r6 = ADD32(ctx->r29, 0X4C);
    after_8:
    // 0x80027FF0: beq         $v0, $s0, L_80027E3C
    if (ctx->r2 == ctx->r16) {
        // 0x80027FF4: or          $s3, $s6, $zero
        ctx->r19 = ctx->r22 | 0;
            goto L_80027E3C;
    }
    // 0x80027FF4: or          $s3, $s6, $zero
    ctx->r19 = ctx->r22 | 0;
    // 0x80027FF8: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x80027FFC: jal         0x80027900
    // 0x80028000: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    func_80027900(rdram, ctx);
        goto after_9;
    // 0x80028000: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    after_9:
    // 0x80028004: b           L_80027E40
    // 0x80028008: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
        goto L_80027E40;
    // 0x80028008: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
    // 0x8002800C: lw          $s0, 0x260($s6)
    ctx->r16 = MEM_W(ctx->r22, 0X260);
L_80028010:
    // 0x80028010: addiu       $s1, $s6, 0x20
    ctx->r17 = ADD32(ctx->r22, 0X20);
    // 0x80028014: beql        $s0, $zero, L_80027E40
    if (ctx->r16 == 0) {
        // 0x80028018: or          $a0, $s7, $zero
        ctx->r4 = ctx->r23 | 0;
            goto L_80027E40;
    }
    goto skip_5;
    // 0x80028018: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
    skip_5:
    // 0x8002801C: lw          $a0, 0x4($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X4);
L_80028020:
    // 0x80028020: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80028024: jal         0x80028370
    // 0x80028028: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_10;
    // 0x80028028: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_10:
    // 0x8002802C: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x80028030: bnel        $s0, $zero, L_80028020
    if (ctx->r16 != 0) {
        // 0x80028034: lw          $a0, 0x4($s0)
        ctx->r4 = MEM_W(ctx->r16, 0X4);
            goto L_80028020;
    }
    goto skip_6;
    // 0x80028034: lw          $a0, 0x4($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X4);
    skip_6:
    // 0x80028038: b           L_80027E40
    // 0x8002803C: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
        goto L_80027E40;
    // 0x8002803C: or          $a0, $s7, $zero
    ctx->r4 = ctx->r23 | 0;
    // 0x80028040: nop

    // 0x80028044: nop

    // 0x80028048: nop

    // 0x8002804C: nop

    // 0x80028050: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x80028054: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80028058: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8002805C: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80028060: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80028064: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x80028068: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x8002806C: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x80028070: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x80028074: lw          $fp, 0x38($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X38);
    // 0x80028078: jr          $ra
    // 0x8002807C: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
    return;
    // 0x8002807C: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
;}
