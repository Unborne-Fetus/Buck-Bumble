#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80027C84(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027C84: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80027C88: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80027C8C: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x80027C90: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x80027C94: lw          $t6, 0x27C($s4)
    ctx->r14 = MEM_W(ctx->r20, 0X27C);
    // 0x80027C98: addiu       $s5, $sp, 0x44
    ctx->r21 = ADD32(ctx->r29, 0X44);
    // 0x80027C9C: addiu       $s3, $s4, 0x78
    ctx->r19 = ADD32(ctx->r20, 0X78);
    // 0x80027CA0: addiu       $t7, $t6, 0x1
    ctx->r15 = ADD32(ctx->r14, 0X1);
    // 0x80027CA4: sw          $t7, 0x27C($s4)
    MEM_W(0X27C, ctx->r20) = ctx->r15;
    // 0x80027CA8: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80027CAC: or          $a1, $s5, $zero
    ctx->r5 = ctx->r21 | 0;
    // 0x80027CB0: jal         0x80023320
    // 0x80027CB4: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osRecvMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x80027CB4: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_0:
    // 0x80027CB8: addiu       $s0, $zero, -0x1
    ctx->r16 = ADD32(0, -0X1);
    // 0x80027CBC: beql        $v0, $s0, L_80027D4C
    if (ctx->r2 == ctx->r16) {
        // 0x80027CC0: lw          $t7, 0x280($s4)
        ctx->r15 = MEM_W(ctx->r20, 0X280);
            goto L_80027D4C;
    }
    goto skip_0;
    // 0x80027CC0: lw          $t7, 0x280($s4)
    ctx->r15 = MEM_W(ctx->r20, 0X280);
    skip_0:
    // 0x80027CC4: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x80027CC8: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
    // 0x80027CCC: lw          $t8, 0x44($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X44);
L_80027CD0:
    // 0x80027CD0: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80027CD4: or          $a1, $s5, $zero
    ctx->r5 = ctx->r21 | 0;
    // 0x80027CD8: lw          $v1, 0x10($t8)
    ctx->r3 = MEM_W(ctx->r24, 0X10);
    // 0x80027CDC: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
    // 0x80027CE0: bnel        $v1, $s1, L_80027D10
    if (ctx->r3 != ctx->r17) {
        // 0x80027CE4: lw          $v1, 0x270($s4)
        ctx->r3 = MEM_W(ctx->r20, 0X270);
            goto L_80027D10;
    }
    goto skip_1;
    // 0x80027CE4: lw          $v1, 0x270($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X270);
    skip_1:
    // 0x80027CE8: lw          $v1, 0x26C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X26C);
    // 0x80027CEC: beql        $v1, $zero, L_80027D00
    if (ctx->r3 == 0) {
        // 0x80027CF0: sw          $v0, 0x264($s4)
        MEM_W(0X264, ctx->r20) = ctx->r2;
            goto L_80027D00;
    }
    goto skip_2;
    // 0x80027CF0: sw          $v0, 0x264($s4)
    MEM_W(0X264, ctx->r20) = ctx->r2;
    skip_2:
    // 0x80027CF4: b           L_80027D00
    // 0x80027CF8: sw          $t8, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r24;
        goto L_80027D00;
    // 0x80027CF8: sw          $t8, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r24;
    // 0x80027CFC: sw          $v0, 0x264($s4)
    MEM_W(0X264, ctx->r20) = ctx->r2;
L_80027D00:
    // 0x80027D00: sw          $v0, 0x26C($s4)
    MEM_W(0X26C, ctx->r20) = ctx->r2;
    // 0x80027D04: b           L_80027D28
    // 0x80027D08: sw          $s2, 0x280($s4)
    MEM_W(0X280, ctx->r20) = ctx->r18;
        goto L_80027D28;
    // 0x80027D08: sw          $s2, 0x280($s4)
    MEM_W(0X280, ctx->r20) = ctx->r18;
    // 0x80027D0C: lw          $v1, 0x270($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X270);
L_80027D10:
    // 0x80027D10: beql        $v1, $zero, L_80027D24
    if (ctx->r3 == 0) {
        // 0x80027D14: sw          $v0, 0x268($s4)
        MEM_W(0X268, ctx->r20) = ctx->r2;
            goto L_80027D24;
    }
    goto skip_3;
    // 0x80027D14: sw          $v0, 0x268($s4)
    MEM_W(0X268, ctx->r20) = ctx->r2;
    skip_3:
    // 0x80027D18: b           L_80027D24
    // 0x80027D1C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
        goto L_80027D24;
    // 0x80027D1C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80027D20: sw          $v0, 0x268($s4)
    MEM_W(0X268, ctx->r20) = ctx->r2;
L_80027D24:
    // 0x80027D24: sw          $v0, 0x270($s4)
    MEM_W(0X270, ctx->r20) = ctx->r2;
L_80027D28:
    // 0x80027D28: lw          $t9, 0x8($v0)
    ctx->r25 = MEM_W(ctx->r2, 0X8);
    // 0x80027D2C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80027D30: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x80027D34: andi        $t6, $t9, 0x3
    ctx->r14 = ctx->r25 & 0X3;
    // 0x80027D38: jal         0x80023320
    // 0x80027D3C: sw          $t6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r14;
    osRecvMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x80027D3C: sw          $t6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r14;
    after_1:
    // 0x80027D40: bnel        $v0, $s0, L_80027CD0
    if (ctx->r2 != ctx->r16) {
        // 0x80027D44: lw          $t8, 0x44($sp)
        ctx->r24 = MEM_W(ctx->r29, 0X44);
            goto L_80027CD0;
    }
    goto skip_4;
    // 0x80027D44: lw          $t8, 0x44($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X44);
    skip_4:
    // 0x80027D48: lw          $t7, 0x280($s4)
    ctx->r15 = MEM_W(ctx->r20, 0X280);
L_80027D4C:
    // 0x80027D4C: or          $a0, $s4, $zero
    ctx->r4 = ctx->r20 | 0;
    // 0x80027D50: addiu       $a1, $sp, 0x34
    ctx->r5 = ADD32(ctx->r29, 0X34);
    // 0x80027D54: beql        $t7, $zero, L_80027D94
    if (ctx->r15 == 0) {
        // 0x80027D58: lw          $t7, 0x274($s4)
        ctx->r15 = MEM_W(ctx->r20, 0X274);
            goto L_80027D94;
    }
    goto skip_5;
    // 0x80027D58: lw          $t7, 0x274($s4)
    ctx->r15 = MEM_W(ctx->r20, 0X274);
    skip_5:
    // 0x80027D5C: lw          $v0, 0x274($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X274);
    // 0x80027D60: beql        $v0, $zero, L_80027D94
    if (ctx->r2 == 0) {
        // 0x80027D64: lw          $t7, 0x274($s4)
        ctx->r15 = MEM_W(ctx->r20, 0X274);
            goto L_80027D94;
    }
    goto skip_6;
    // 0x80027D64: lw          $t7, 0x274($s4)
    ctx->r15 = MEM_W(ctx->r20, 0X274);
    skip_6:
    // 0x80027D68: lw          $t8, 0x10($v0)
    ctx->r24 = MEM_W(ctx->r2, 0X10);
    // 0x80027D6C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80027D70: bnel        $t8, $at, L_80027DD0
    if (ctx->r24 != ctx->r1) {
        // 0x80027D74: lw          $s0, 0x260($s4)
        ctx->r16 = MEM_W(ctx->r20, 0X260);
            goto L_80027DD0;
    }
    goto skip_7;
    // 0x80027D74: lw          $s0, 0x260($s4)
    ctx->r16 = MEM_W(ctx->r20, 0X260);
    skip_7:
    // 0x80027D78: lw          $t9, 0x4($v0)
    ctx->r25 = MEM_W(ctx->r2, 0X4);
    // 0x80027D7C: ori         $t6, $t9, 0x10
    ctx->r14 = ctx->r25 | 0X10;
    // 0x80027D80: jal         0x800294F0
    // 0x80027D84: sw          $t6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r14;
    osSpTaskYield_recomp(rdram, ctx);
        goto after_2;
    // 0x80027D84: sw          $t6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r14;
    after_2:
    // 0x80027D88: b           L_80027DD0
    // 0x80027D8C: lw          $s0, 0x260($s4)
    ctx->r16 = MEM_W(ctx->r20, 0X260);
        goto L_80027DD0;
    // 0x80027D8C: lw          $s0, 0x260($s4)
    ctx->r16 = MEM_W(ctx->r20, 0X260);
    // 0x80027D90: lw          $t7, 0x274($s4)
    ctx->r15 = MEM_W(ctx->r20, 0X274);
L_80027D94:
    // 0x80027D94: lw          $t6, 0x278($s4)
    ctx->r14 = MEM_W(ctx->r20, 0X278);
    // 0x80027D98: addiu       $a2, $sp, 0x30
    ctx->r6 = ADD32(ctx->r29, 0X30);
    // 0x80027D9C: sltiu       $t8, $t7, 0x1
    ctx->r24 = ctx->r15 < 0X1 ? 1 : 0;
    // 0x80027DA0: sll         $t9, $t8, 1
    ctx->r25 = S32(ctx->r24 << 1);
    // 0x80027DA4: sltiu       $t7, $t6, 0x1
    ctx->r15 = ctx->r14 < 0X1 ? 1 : 0;
    // 0x80027DA8: or          $s0, $t9, $t7
    ctx->r16 = ctx->r25 | ctx->r15;
    // 0x80027DAC: jal         0x800279AC
    // 0x80027DB0: or          $a3, $s0, $zero
    ctx->r7 = ctx->r16 | 0;
    func_800279AC(rdram, ctx);
        goto after_3;
    // 0x80027DB0: or          $a3, $s0, $zero
    ctx->r7 = ctx->r16 | 0;
    after_3:
    // 0x80027DB4: beql        $v0, $s0, L_80027DD0
    if (ctx->r2 == ctx->r16) {
        // 0x80027DB8: lw          $s0, 0x260($s4)
        ctx->r16 = MEM_W(ctx->r20, 0X260);
            goto L_80027DD0;
    }
    goto skip_8;
    // 0x80027DB8: lw          $s0, 0x260($s4)
    ctx->r16 = MEM_W(ctx->r20, 0X260);
    skip_8:
    // 0x80027DBC: or          $s3, $s4, $zero
    ctx->r19 = ctx->r20 | 0;
    // 0x80027DC0: lw          $s0, 0x34($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X34);
    // 0x80027DC4: jal         0x80027900
    // 0x80027DC8: lw          $s1, 0x30($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X30);
    func_80027900(rdram, ctx);
        goto after_4;
    // 0x80027DC8: lw          $s1, 0x30($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X30);
    after_4:
    // 0x80027DCC: lw          $s0, 0x260($s4)
    ctx->r16 = MEM_W(ctx->r20, 0X260);
L_80027DD0:
    // 0x80027DD0: beql        $s0, $zero, L_80027DF8
    if (ctx->r16 == 0) {
        // 0x80027DD4: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_80027DF8;
    }
    goto skip_9;
    // 0x80027DD4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_9:
    // 0x80027DD8: lw          $a0, 0x4($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X4);
L_80027DDC:
    // 0x80027DDC: or          $a1, $s4, $zero
    ctx->r5 = ctx->r20 | 0;
    // 0x80027DE0: jal         0x80028370
    // 0x80027DE4: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_5;
    // 0x80027DE4: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_5:
    // 0x80027DE8: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x80027DEC: bnel        $s0, $zero, L_80027DDC
    if (ctx->r16 != 0) {
        // 0x80027DF0: lw          $a0, 0x4($s0)
        ctx->r4 = MEM_W(ctx->r16, 0X4);
            goto L_80027DDC;
    }
    goto skip_10;
    // 0x80027DF0: lw          $a0, 0x4($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X4);
    skip_10:
    // 0x80027DF4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80027DF8:
    // 0x80027DF8: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x80027DFC: jr          $ra
    // 0x80027E00: nop

    return;
    // 0x80027E00: nop

;}
