#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80011258(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80011258: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8001125C: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x80011260: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80011264: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80011268: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x8001126C: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80011270: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80011274: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80011278: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8001127C: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80011280: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80011284: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80011288: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8001128C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80011290: sw          $zero, -0x618($v0)
    MEM_W(-0X618, ctx->r2) = 0;
    // 0x80011294: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80011298: addiu       $a0, $a0, 0x5F10
    ctx->r4 = ADD32(ctx->r4, 0X5F10);
    // 0x8001129C: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800112A0: addiu       $a1, $a1, 0x6308
    ctx->r5 = ADD32(ctx->r5, 0X6308);
    // 0x800112A4: jal         0x80017920
    // 0x800112A8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_0;
    // 0x800112A8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x800112AC: lui         $v0, 0xB00E
    ctx->r2 = S32(0XB00E << 16);
    // 0x800112B0: addiu       $v0, $v0, -0x2C00
    ctx->r2 = ADD32(ctx->r2, -0X2C00);
    // 0x800112B4: lui         $a2, 0xB002
    ctx->r6 = S32(0XB002 << 16);
    // 0x800112B8: addiu       $a2, $a2, 0x5B0
    ctx->r6 = ADD32(ctx->r6, 0X5B0);
    // 0x800112BC: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x800112C0: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800112C4: addiu       $a1, $a1, 0x3970
    ctx->r5 = ADD32(ctx->r5, 0X3970);
    // 0x800112C8: jal         0x80011530
    // 0x800112CC: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    func_80011530(rdram, ctx);
        goto after_1;
    // 0x800112CC: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    after_1:
    // 0x800112D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800112D4: addiu       $v1, $v0, 0x7C0
    ctx->r3 = ADD32(ctx->r2, 0X7C0);
    // 0x800112D8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800112DC: addiu       $v0, $v0, 0x7E80
    ctx->r2 = ADD32(ctx->r2, 0X7E80);
    // 0x800112E0: sltu        $v0, $v1, $v0
    ctx->r2 = ctx->r3 < ctx->r2 ? 1 : 0;
    // 0x800112E4: beq         $v0, $zero, L_80011304
    if (ctx->r2 == 0) {
        // 0x800112E8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80011304;
    }
    // 0x800112E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800112EC: addiu       $a0, $v0, 0x7E80
    ctx->r4 = ADD32(ctx->r2, 0X7E80);
    // 0x800112F0: sb          $zero, 0x0($v1)
    MEM_B(0X0, ctx->r3) = 0;
L_800112F4:
    // 0x800112F4: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800112F8: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x800112FC: bnel        $v0, $zero, L_800112F4
    if (ctx->r2 != 0) {
        // 0x80011300: sb          $zero, 0x0($v1)
        MEM_B(0X0, ctx->r3) = 0;
            goto L_800112F4;
    }
    goto skip_0;
    // 0x80011300: sb          $zero, 0x0($v1)
    MEM_B(0X0, ctx->r3) = 0;
    skip_0:
L_80011304:
    // 0x80011304: lui         $a0, 0x8023
    ctx->r4 = S32(0X8023 << 16);
    // 0x80011308: addiu       $a0, $a0, -0x2530
    ctx->r4 = ADD32(ctx->r4, -0X2530);
    // 0x8001130C: lui         $a1, 0x1
    ctx->r5 = S32(0X1 << 16);
    // 0x80011310: jal         0x800A0BD0
    // 0x80011314: ori         $a1, $a1, 0xD4C0
    ctx->r5 = ctx->r5 | 0XD4C0;
    func_800A0BD0(rdram, ctx);
        goto after_2;
    // 0x80011314: ori         $a1, $a1, 0xD4C0
    ctx->r5 = ctx->r5 | 0XD4C0;
    after_2:
    // 0x80011318: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x8001131C: addiu       $a0, $a0, -0x3A50
    ctx->r4 = ADD32(ctx->r4, -0X3A50);
    // 0x80011320: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x80011324: jal         0x8002CFB0
    // 0x80011328: addiu       $a1, $a1, -0x3A30
    ctx->r5 = ADD32(ctx->r5, -0X3A30);
    T_8002CFB0(rdram, ctx);
        goto after_3;
    // 0x80011328: addiu       $a1, $a1, -0x3A30
    ctx->r5 = ADD32(ctx->r5, -0X3A30);
    after_3:
    // 0x8001132C: jal         0x8001166C
    // 0x80011330: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    func_8001166C(rdram, ctx);
        goto after_4;
    // 0x80011330: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    after_4:
    // 0x80011334: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80011338: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8001133C: jal         0x800A0AE4
    // 0x80011340: sw          $v0, -0x69C8($v1)
    MEM_W(-0X69C8, ctx->r3) = ctx->r2;
    func_800A0AE4(rdram, ctx);
        goto after_5;
    // 0x80011340: sw          $v0, -0x69C8($v1)
    MEM_W(-0X69C8, ctx->r3) = ctx->r2;
    after_5:
    // 0x80011344: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80011348: addiu       $v0, $v0, 0x5F00
    ctx->r2 = ADD32(ctx->r2, 0X5F00);
    // 0x8001134C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80011350: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x80011354: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80011358: addiu       $a0, $s0, -0x460
    ctx->r4 = ADD32(ctx->r16, -0X460);
    // 0x8001135C: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    // 0x80011360: lui         $a2, 0x8001
    ctx->r6 = S32(0X8001 << 16);
    // 0x80011364: addiu       $a2, $a2, 0x1168
    ctx->r6 = ADD32(ctx->r6, 0X1168);
    // 0x80011368: jal         0x80017950
    // 0x8001136C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    osCreateThread_recomp(rdram, ctx);
        goto after_6;
    // 0x8001136C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_6:
    // 0x80011370: jal         0x800295B0
    // 0x80011374: addiu       $a0, $s0, -0x460
    ctx->r4 = ADD32(ctx->r16, -0X460);
    osStartThread_recomp(rdram, ctx);
        goto after_7;
    // 0x80011374: addiu       $a0, $s0, -0x460
    ctx->r4 = ADD32(ctx->r16, -0X460);
    after_7:
    // 0x80011378: addiu       $s4, $zero, 0x1
    ctx->r20 = ADD32(0, 0X1);
    // 0x8001137C: lui         $s7, 0x800F
    ctx->r23 = S32(0X800F << 16);
    // 0x80011380: lui         $s6, 0x8003
    ctx->r22 = S32(0X8003 << 16);
    // 0x80011384: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80011388: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x8001138C: lui         $s2, 0x8003
    ctx->r18 = S32(0X8003 << 16);
    // 0x80011390: lui         $v0, 0x801B
    ctx->r2 = S32(0X801B << 16);
    // 0x80011394: addiu       $fp, $v0, 0x3130
    ctx->r30 = ADD32(ctx->r2, 0X3130);
    // 0x80011398: lui         $s5, 0x8003
    ctx->r21 = S32(0X8003 << 16);
L_8001139C:
    // 0x8001139C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
L_800113A0:
    // 0x800113A0: addiu       $a0, $a0, 0x5F68
    ctx->r4 = ADD32(ctx->r4, 0X5F68);
L_800113A4:
    // 0x800113A4: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x800113A8: jal         0x80023320
    // 0x800113AC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_8;
    // 0x800113AC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_8:
    // 0x800113B0: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x800113B4: beq         $v0, $zero, L_800113A0
    if (ctx->r2 == 0) {
        // 0x800113B8: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_800113A0;
    }
    // 0x800113B8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800113BC: lh          $v1, 0x0($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X0);
    // 0x800113C0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800113C4: beq         $v1, $v0, L_800114D8
    if (ctx->r3 == ctx->r2) {
        // 0x800113C8: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_800114D8;
    }
    // 0x800113C8: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800113CC: beq         $v0, $zero, L_800113E4
    if (ctx->r2 == 0) {
        // 0x800113D0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800113E4;
    }
    // 0x800113D0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800113D4: beq         $v1, $s4, L_800113F4
    if (ctx->r3 == ctx->r20) {
        // 0x800113D8: addiu       $a0, $a0, 0x5F68
        ctx->r4 = ADD32(ctx->r4, 0X5F68);
            goto L_800113F4;
    }
    // 0x800113D8: addiu       $a0, $a0, 0x5F68
    ctx->r4 = ADD32(ctx->r4, 0X5F68);
    // 0x800113DC: j           L_800113A4
    // 0x800113E0: nop

        goto L_800113A4;
    // 0x800113E0: nop

L_800113E4:
    // 0x800113E4: beq         $v1, $v0, L_80011500
    if (ctx->r3 == ctx->r2) {
        // 0x800113E8: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_80011500;
    }
    // 0x800113E8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800113EC: j           L_800113A4
    // 0x800113F0: addiu       $a0, $a0, 0x5F68
    ctx->r4 = ADD32(ctx->r4, 0X5F68);
        goto L_800113A4;
    // 0x800113F0: addiu       $a0, $a0, 0x5F68
    ctx->r4 = ADD32(ctx->r4, 0X5F68);
L_800113F4:
    // 0x800113F4: lw          $v0, 0x597C($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X597C);
    // 0x800113F8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800113FC: sw          $v0, 0x597C($s7)
    MEM_W(0X597C, ctx->r23) = ctx->r2;
    // 0x80011400: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80011404: lw          $v0, -0x37C8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X37C8);
    // 0x80011408: beq         $v0, $zero, L_80011440
    if (ctx->r2 == 0) {
        // 0x8001140C: nop
    
            goto L_80011440;
    }
    // 0x8001140C: nop

    // 0x80011410: lw          $v0, -0x618($s6)
    ctx->r2 = MEM_W(ctx->r22, -0X618);
    // 0x80011414: bne         $v0, $zero, L_80011440
    if (ctx->r2 != 0) {
        // 0x80011418: nop
    
            goto L_80011440;
    }
    // 0x80011418: nop

    // 0x8001141C: jal         0x800B9B04
    // 0x80011420: nop

    func_800B9B04(rdram, ctx);
        goto after_9;
    // 0x80011420: nop

    after_9:
    // 0x80011424: lw          $v0, -0x2460($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X2460);
    // 0x80011428: bne         $v0, $zero, L_80011440
    if (ctx->r2 != 0) {
        // 0x8001142C: nop
    
            goto L_80011440;
    }
    // 0x8001142C: nop

    // 0x80011430: sw          $s4, -0x618($s6)
    MEM_W(-0X618, ctx->r22) = ctx->r20;
    // 0x80011434: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80011438: jal         0x80017070
    // 0x8001143C: addiu       $a0, $a0, -0x5C90
    ctx->r4 = ADD32(ctx->r4, -0X5C90);
    osContStartReadData_recomp(rdram, ctx);
        goto after_10;
    // 0x8001143C: addiu       $a0, $a0, -0x5C90
    ctx->r4 = ADD32(ctx->r4, -0X5C90);
    after_10:
L_80011440:
    // 0x80011440: lw          $v0, -0x2458($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X2458);
    // 0x80011444: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80011448: beql        $v0, $zero, L_800113A0
    if (ctx->r2 == 0) {
        // 0x8001144C: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_800113A0;
    }
    goto skip_1;
    // 0x8001144C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    skip_1:
    // 0x80011450: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80011454: lw          $v0, 0x138($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X138);
    // 0x80011458: bnel        $v0, $zero, L_800113A0
    if (ctx->r2 != 0) {
        // 0x8001145C: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_800113A0;
    }
    goto skip_2;
    // 0x8001145C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    skip_2:
    // 0x80011460: lw          $v0, -0x2460($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X2460);
    // 0x80011464: bnel        $v0, $zero, L_800113A0
    if (ctx->r2 != 0) {
        // 0x80011468: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_800113A0;
    }
    goto skip_3;
    // 0x80011468: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    skip_3:
    // 0x8001146C: lw          $v0, -0x2454($s2)
    ctx->r2 = MEM_W(ctx->r18, -0X2454);
    // 0x80011470: bne         $v0, $zero, L_80011488
    if (ctx->r2 != 0) {
        // 0x80011474: sll         $v0, $s1, 3
        ctx->r2 = S32(ctx->r17 << 3);
            goto L_80011488;
    }
    // 0x80011474: sll         $v0, $s1, 3
    ctx->r2 = S32(ctx->r17 << 3);
    // 0x80011478: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8001147C: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x80011480: bne         $v0, $zero, L_800114C8
    if (ctx->r2 != 0) {
        // 0x80011484: sll         $v0, $s1, 3
        ctx->r2 = S32(ctx->r17 << 3);
            goto L_800114C8;
    }
    // 0x80011484: sll         $v0, $s1, 3
    ctx->r2 = S32(ctx->r17 << 3);
L_80011488:
    // 0x80011488: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8001148C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80011490: subu        $v0, $v0, $s1
    ctx->r2 = SUB32(ctx->r2, ctx->r17);
    // 0x80011494: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80011498: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8001149C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800114A0: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800114A4: sll         $a0, $a0, 4
    ctx->r4 = S32(ctx->r4 << 4);
    // 0x800114A8: jal         0x800543F0
    // 0x800114AC: addu        $a0, $a0, $fp
    ctx->r4 = ADD32(ctx->r4, ctx->r30);
    func_800543F0(rdram, ctx);
        goto after_11;
    // 0x800114AC: addu        $a0, $a0, $fp
    ctx->r4 = ADD32(ctx->r4, ctx->r30);
    after_11:
    // 0x800114B0: lw          $v0, -0x2458($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X2458);
    // 0x800114B4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800114B8: sw          $v0, -0x2458($s0)
    MEM_W(-0X2458, ctx->r16) = ctx->r2;
    // 0x800114BC: xori        $s1, $s1, 0x1
    ctx->r17 = ctx->r17 ^ 0X1;
    // 0x800114C0: j           L_8001139C
    // 0x800114C4: sw          $zero, -0x2454($s2)
    MEM_W(-0X2454, ctx->r18) = 0;
        goto L_8001139C;
    // 0x800114C4: sw          $zero, -0x2454($s2)
    MEM_W(-0X2454, ctx->r18) = 0;
L_800114C8:
    // 0x800114C8: lw          $v0, -0x2454($s2)
    ctx->r2 = MEM_W(ctx->r18, -0X2454);
    // 0x800114CC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800114D0: j           L_8001139C
    // 0x800114D4: sw          $v0, -0x2454($s2)
    MEM_W(-0X2454, ctx->r18) = ctx->r2;
        goto L_8001139C;
    // 0x800114D4: sw          $v0, -0x2454($s2)
    MEM_W(-0X2454, ctx->r18) = ctx->r2;
L_800114D8:
    // 0x800114D8: lw          $v0, -0x2458($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X2458);
    // 0x800114DC: beq         $v0, $zero, L_800114E8
    if (ctx->r2 == 0) {
        // 0x800114E0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800114E8;
    }
    // 0x800114E0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800114E4: sw          $v0, -0x2458($s0)
    MEM_W(-0X2458, ctx->r16) = ctx->r2;
L_800114E8:
    // 0x800114E8: lw          $v0, -0x245C($s5)
    ctx->r2 = MEM_W(ctx->r21, -0X245C);
    // 0x800114EC: beq         $v0, $zero, L_800113A0
    if (ctx->r2 == 0) {
        // 0x800114F0: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_800113A0;
    }
    // 0x800114F0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800114F4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800114F8: j           L_800113A0
    // 0x800114FC: sw          $v0, -0x245C($s5)
    MEM_W(-0X245C, ctx->r21) = ctx->r2;
        goto L_800113A0;
    // 0x800114FC: sw          $v0, -0x245C($s5)
    MEM_W(-0X245C, ctx->r21) = ctx->r2;
L_80011500:
    // 0x80011500: jal         0x800B9AB8
    // 0x80011504: nop

    func_800B9AB8(rdram, ctx);
        goto after_12;
    // 0x80011504: nop

    after_12:
    // 0x80011508: jal         0x800B9A6C
    // 0x8001150C: nop

    func_800B9A6C(rdram, ctx);
        goto after_13;
    // 0x8001150C: nop

    after_13:
    // 0x80011510: lw          $v0, -0x2458($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X2458);
    // 0x80011514: addiu       $v0, $v0, 0x2
    ctx->r2 = ADD32(ctx->r2, 0X2);
    // 0x80011518: sw          $v0, -0x2458($s0)
    MEM_W(-0X2458, ctx->r16) = ctx->r2;
    // 0x8001151C: sw          $s4, -0x2460($s3)
    MEM_W(-0X2460, ctx->r19) = ctx->r20;
    // 0x80011520: jal         0x8002A510
    // 0x80011524: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    osViBlack_recomp(rdram, ctx);
        goto after_14;
    // 0x80011524: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_14:
    // 0x80011528: j           L_800113A0
    // 0x8001152C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
        goto L_800113A0;
    // 0x8001152C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
;}
