#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800151A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800151A0: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x800151A4: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x800151A8: addu        $s6, $a1, $zero
    ctx->r22 = ADD32(ctx->r5, 0);
    // 0x800151AC: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x800151B0: addu        $s4, $a2, $zero
    ctx->r20 = ADD32(ctx->r6, 0);
    // 0x800151B4: addu        $t0, $a3, $zero
    ctx->r8 = ADD32(ctx->r7, 0);
    // 0x800151B8: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x800151BC: addu        $fp, $zero, $zero
    ctx->r30 = ADD32(0, 0);
    // 0x800151C0: addu        $a2, $t0, $zero
    ctx->r6 = ADD32(ctx->r8, 0);
    // 0x800151C4: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800151C8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800151CC: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x800151D0: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x800151D4: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x800151D8: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x800151DC: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x800151E0: beq         $s4, $zero, L_800155B0
    if (ctx->r20 == 0) {
        // 0x800151E4: sw          $s1, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r17;
            goto L_800155B0;
    }
    // 0x800151E4: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800151E8: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x800151EC: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x800151F0: ori         $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 | 0XFFFF;
    // 0x800151F4: lui         $a0, 0x1FFF
    ctx->r4 = S32(0X1FFF << 16);
    // 0x800151F8: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x800151FC: ori         $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 | 0XFFFF;
    // 0x80015200: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80015204: lui         $v1, 0xB00
    ctx->r3 = S32(0XB00 << 16);
    // 0x80015208: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x8001520C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80015210: lw          $v0, 0x20($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X20);
    // 0x80015214: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80015218: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x8001521C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80015220: and         $v0, $v0, $a0
    ctx->r2 = ctx->r2 & ctx->r4;
    // 0x80015224: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80015228: lw          $a0, 0x30($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X30);
    // 0x8001522C: lw          $v1, 0x18($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X18);
    // 0x80015230: addu        $v0, $s4, $a0
    ctx->r2 = ADD32(ctx->r20, ctx->r4);
    // 0x80015234: sltu        $v0, $v1, $v0
    ctx->r2 = ctx->r3 < ctx->r2 ? 1 : 0;
    // 0x80015238: beq         $v0, $zero, L_80015248
    if (ctx->r2 == 0) {
        // 0x8001523C: addu        $s7, $a1, $zero
        ctx->r23 = ADD32(ctx->r5, 0);
            goto L_80015248;
    }
    // 0x8001523C: addu        $s7, $a1, $zero
    ctx->r23 = ADD32(ctx->r5, 0);
    // 0x80015240: lw          $v0, 0x1C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1C);
    // 0x80015244: sltu        $a1, $a1, $v0
    ctx->r5 = ctx->r5 < ctx->r2 ? 1 : 0;
L_80015248:
    // 0x80015248: beq         $a1, $zero, L_80015254
    if (ctx->r5 == 0) {
        // 0x8001524C: addu        $s1, $s4, $zero
        ctx->r17 = ADD32(ctx->r20, 0);
            goto L_80015254;
    }
    // 0x8001524C: addu        $s1, $s4, $zero
    ctx->r17 = ADD32(ctx->r20, 0);
    // 0x80015250: subu        $s1, $v1, $a0
    ctx->r17 = SUB32(ctx->r3, ctx->r4);
L_80015254:
    // 0x80015254: lw          $v1, 0x34($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X34);
    // 0x80015258: beq         $v1, $zero, L_80015268
    if (ctx->r3 == 0) {
        // 0x8001525C: addiu       $v0, $zero, 0x10
        ctx->r2 = ADD32(0, 0X10);
            goto L_80015268;
    }
    // 0x8001525C: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x80015260: j           L_8001526C
    // 0x80015264: subu        $s5, $v0, $v1
    ctx->r21 = SUB32(ctx->r2, ctx->r3);
        goto L_8001526C;
    // 0x80015264: subu        $s5, $v0, $v1
    ctx->r21 = SUB32(ctx->r2, ctx->r3);
L_80015268:
    // 0x80015268: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
L_8001526C:
    // 0x8001526C: subu        $a2, $s1, $s5
    ctx->r6 = SUB32(ctx->r17, ctx->r21);
    // 0x80015270: bltzl       $a2, L_80015278
    if (SIGNED(ctx->r6) < 0) {
        // 0x80015274: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_80015278;
    }
    goto skip_0;
    // 0x80015274: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    skip_0:
L_80015278:
    // 0x80015278: addiu       $v0, $a2, 0xF
    ctx->r2 = ADD32(ctx->r6, 0XF);
    // 0x8001527C: sra         $s2, $v0, 4
    ctx->r18 = S32(SIGNED(ctx->r2) >> 4);
    // 0x80015280: sll         $t1, $s2, 3
    ctx->r9 = S32(ctx->r18 << 3);
    // 0x80015284: beq         $a1, $zero, L_80015450
    if (ctx->r5 == 0) {
        // 0x80015288: addu        $a3, $t1, $s2
        ctx->r7 = ADD32(ctx->r9, ctx->r18);
            goto L_80015450;
    }
    // 0x80015288: addu        $a3, $t1, $s2
    ctx->r7 = ADD32(ctx->r9, ctx->r18);
    // 0x8001528C: lh          $v0, 0x0($s6)
    ctx->r2 = MEM_H(ctx->r22, 0X0);
    // 0x80015290: addu        $a0, $t0, $zero
    ctx->r4 = ADD32(ctx->r8, 0);
    // 0x80015294: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80015298: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8001529C: lw          $v0, 0x38($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X38);
    // 0x800152A0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800152A4: jal         0x80015760
    // 0x800152A8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    T_80015760(rdram, ctx);
        goto after_0;
    // 0x800152A8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    after_0:
    // 0x800152AC: lw          $v1, 0x34($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X34);
    // 0x800152B0: beq         $v1, $zero, L_800152D0
    if (ctx->r3 == 0) {
        // 0x800152B4: addu        $t0, $v0, $zero
        ctx->r8 = ADD32(ctx->r2, 0);
            goto L_800152D0;
    }
    // 0x800152B4: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800152B8: lhu         $v0, 0x36($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X36);
    // 0x800152BC: lhu         $v1, 0x0($s6)
    ctx->r3 = MEM_HU(ctx->r22, 0X0);
    // 0x800152C0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800152C4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800152C8: j           L_800152DC
    // 0x800152CC: sh          $v1, 0x0($s6)
    MEM_H(0X0, ctx->r22) = ctx->r3;
        goto L_800152DC;
    // 0x800152CC: sh          $v1, 0x0($s6)
    MEM_H(0X0, ctx->r22) = ctx->r3;
L_800152D0:
    // 0x800152D0: lhu         $v0, 0x0($s6)
    ctx->r2 = MEM_HU(ctx->r22, 0X0);
    // 0x800152D4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800152D8: sh          $v0, 0x0($s6)
    MEM_H(0X0, ctx->r22) = ctx->r2;
L_800152DC:
    // 0x800152DC: lw          $v0, 0x14($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X14);
    // 0x800152E0: lw          $a1, 0x14($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X14);
    // 0x800152E4: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800152E8: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x800152EC: srl         $v1, $v1, 4
    ctx->r3 = S32(U32(ctx->r3) >> 4);
    // 0x800152F0: sw          $v0, 0x34($s0)
    MEM_W(0X34, ctx->r16) = ctx->r2;
    // 0x800152F4: lw          $v0, 0x20($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X20);
    // 0x800152F8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800152FC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80015300: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80015304: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80015308: sw          $a1, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r5;
    // 0x8001530C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80015310: slt         $v0, $s1, $s4
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x80015314: sw          $a0, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r4;
    // 0x80015318: lh          $s3, 0x0($s6)
    ctx->r19 = MEM_H(ctx->r22, 0X0);
    // 0x8001531C: beq         $v0, $zero, L_80015418
    if (ctx->r2 == 0) {
        // 0x80015320: sll         $v0, $s7, 16
        ctx->r2 = S32(ctx->r23 << 16);
            goto L_80015418;
    }
    // 0x80015320: sll         $v0, $s7, 16
    ctx->r2 = S32(ctx->r23 << 16);
    // 0x80015324: sra         $s6, $v0, 16
    ctx->r22 = S32(SIGNED(ctx->r2) >> 16);
L_80015328:
    // 0x80015328: addiu       $v0, $s2, 0x1
    ctx->r2 = ADD32(ctx->r18, 0X1);
    // 0x8001532C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80015330: addu        $v0, $s3, $v0
    ctx->r2 = ADD32(ctx->r19, ctx->r2);
    // 0x80015334: sll         $v1, $s1, 1
    ctx->r3 = S32(ctx->r17 << 1);
    // 0x80015338: addu        $s3, $s3, $v1
    ctx->r19 = ADD32(ctx->r19, ctx->r3);
    // 0x8001533C: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80015340: addiu       $v1, $zero, -0x20
    ctx->r3 = ADD32(0, -0X20);
    // 0x80015344: and         $s5, $v0, $v1
    ctx->r21 = ctx->r2 & ctx->r3;
    // 0x80015348: lw          $v1, 0x1C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X1C);
    // 0x8001534C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80015350: beq         $v1, $v0, L_80015364
    if (ctx->r3 == ctx->r2) {
        // 0x80015354: subu        $s4, $s4, $s1
        ctx->r20 = SUB32(ctx->r20, ctx->r17);
            goto L_80015364;
    }
    // 0x80015354: subu        $s4, $s4, $s1
    ctx->r20 = SUB32(ctx->r20, ctx->r17);
    // 0x80015358: beq         $v1, $zero, L_80015364
    if (ctx->r3 == 0) {
        // 0x8001535C: addu        $v0, $v1, $v0
        ctx->r2 = ADD32(ctx->r3, ctx->r2);
            goto L_80015364;
    }
    // 0x8001535C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80015360: sw          $v0, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->r2;
L_80015364:
    // 0x80015364: lw          $v1, 0x18($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X18);
    // 0x80015368: lw          $v0, 0x14($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X14);
    // 0x8001536C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80015370: sltu        $v0, $s4, $v1
    ctx->r2 = ctx->r20 < ctx->r3 ? 1 : 0;
    // 0x80015374: bne         $v0, $zero, L_80015380
    if (ctx->r2 != 0) {
        // 0x80015378: addu        $s1, $s4, $zero
        ctx->r17 = ADD32(ctx->r20, 0);
            goto L_80015380;
    }
    // 0x80015378: addu        $s1, $s4, $zero
    ctx->r17 = ADD32(ctx->r20, 0);
    // 0x8001537C: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
L_80015380:
    // 0x80015380: lw          $v0, 0x34($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X34);
    // 0x80015384: addiu       $v0, $v0, -0x10
    ctx->r2 = ADD32(ctx->r2, -0X10);
    // 0x80015388: addu        $a2, $s1, $v0
    ctx->r6 = ADD32(ctx->r17, ctx->r2);
    // 0x8001538C: bltzl       $a2, L_80015394
    if (SIGNED(ctx->r6) < 0) {
        // 0x80015390: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_80015394;
    }
    goto skip_1;
    // 0x80015390: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    skip_1:
L_80015394:
    // 0x80015394: addiu       $v0, $a2, 0xF
    ctx->r2 = ADD32(ctx->r6, 0XF);
    // 0x80015398: sra         $s2, $v0, 4
    ctx->r18 = S32(SIGNED(ctx->r2) >> 4);
    // 0x8001539C: addu        $a0, $t0, $zero
    ctx->r4 = ADD32(ctx->r8, 0);
    // 0x800153A0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800153A4: sll         $v0, $s5, 16
    ctx->r2 = S32(ctx->r21 << 16);
    // 0x800153A8: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800153AC: sll         $a3, $s2, 3
    ctx->r7 = S32(ctx->r18 << 3);
    // 0x800153B0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800153B4: sw          $s6, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r22;
    // 0x800153B8: lw          $v0, 0x38($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X38);
    // 0x800153BC: addu        $a3, $a3, $s2
    ctx->r7 = ADD32(ctx->r7, ctx->r18);
    // 0x800153C0: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x800153C4: jal         0x80015760
    // 0x800153C8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    T_80015760(rdram, ctx);
        goto after_1;
    // 0x800153C8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    after_1:
    // 0x800153CC: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800153D0: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x800153D4: lui         $a2, 0xFF
    ctx->r6 = S32(0XFF << 16);
    // 0x800153D8: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x800153DC: sll         $a0, $s3, 16
    ctx->r4 = S32(ctx->r19 << 16);
    // 0x800153E0: sll         $v1, $s1, 1
    ctx->r3 = S32(ctx->r17 << 1);
    // 0x800153E4: andi        $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 & 0XFFFF;
    // 0x800153E8: or          $a0, $a0, $v1
    ctx->r4 = ctx->r4 | ctx->r3;
    // 0x800153EC: lw          $v0, 0x34($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X34);
    // 0x800153F0: lui         $v1, 0xA00
    ctx->r3 = S32(0XA00 << 16);
    // 0x800153F4: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x800153F8: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800153FC: addu        $v0, $s5, $v0
    ctx->r2 = ADD32(ctx->r21, ctx->r2);
    // 0x80015400: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x80015404: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80015408: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8001540C: slt         $v0, $s1, $s4
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x80015410: bne         $v0, $zero, L_80015328
    if (ctx->r2 != 0) {
        // 0x80015414: addiu       $t0, $t0, 0x8
        ctx->r8 = ADD32(ctx->r8, 0X8);
            goto L_80015328;
    }
    // 0x80015414: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
L_80015418:
    // 0x80015418: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    // 0x8001541C: lw          $v1, 0x34($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X34);
    // 0x80015420: lw          $a0, 0x30($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X30);
    // 0x80015424: addu        $v1, $s4, $v1
    ctx->r3 = ADD32(ctx->r20, ctx->r3);
    // 0x80015428: andi        $v1, $v1, 0xF
    ctx->r3 = ctx->r3 & 0XF;
    // 0x8001542C: addu        $a0, $a0, $s4
    ctx->r4 = ADD32(ctx->r4, ctx->r20);
    // 0x80015430: sw          $v1, 0x34($s0)
    MEM_W(0X34, ctx->r16) = ctx->r3;
    // 0x80015434: sll         $v1, $s2, 3
    ctx->r3 = S32(ctx->r18 << 3);
    // 0x80015438: sw          $a0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r4;
    // 0x8001543C: lw          $a0, 0x3C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X3C);
    // 0x80015440: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x80015444: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80015448: j           L_800155B4
    // 0x8001544C: sw          $a0, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r4;
        goto L_800155B4;
    // 0x8001544C: sw          $a0, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r4;
L_80015450:
    // 0x80015450: lw          $a0, 0x20($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X20);
    // 0x80015454: lw          $v1, 0x3C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X3C);
    // 0x80015458: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8001545C: lw          $a0, 0x4($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X4);
    // 0x80015460: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80015464: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80015468: subu        $a0, $v1, $v0
    ctx->r4 = SUB32(ctx->r3, ctx->r2);
    // 0x8001546C: bgez        $a0, L_80015478
    if (SIGNED(ctx->r4) >= 0) {
        // 0x80015470: sll         $s1, $s2, 4
        ctx->r17 = S32(ctx->r18 << 4);
            goto L_80015478;
    }
    // 0x80015470: sll         $s1, $s2, 4
    ctx->r17 = S32(ctx->r18 << 4);
    // 0x80015474: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_80015478:
    // 0x80015478: lui         $v0, 0x38E3
    ctx->r2 = S32(0X38E3 << 16);
    // 0x8001547C: ori         $v0, $v0, 0x8E39
    ctx->r2 = ctx->r2 | 0X8E39;
    // 0x80015480: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80015484: sra         $v1, $a0, 31
    ctx->r3 = S32(SIGNED(ctx->r4) >> 31);
    // 0x80015488: mfhi        $t2
    ctx->r10 = hi;
    // 0x8001548C: sra         $v0, $t2, 1
    ctx->r2 = S32(SIGNED(ctx->r10) >> 1);
    // 0x80015490: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80015494: sll         $s3, $v0, 4
    ctx->r19 = S32(ctx->r2 << 4);
    // 0x80015498: addu        $v1, $s1, $s5
    ctx->r3 = ADD32(ctx->r17, ctx->r21);
    // 0x8001549C: slt         $v0, $v1, $s3
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x800154A0: bnel        $v0, $zero, L_800154A8
    if (ctx->r2 != 0) {
        // 0x800154A4: addu        $s3, $v1, $zero
        ctx->r19 = ADD32(ctx->r3, 0);
            goto L_800154A8;
    }
    goto skip_2;
    // 0x800154A4: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    skip_2:
L_800154A8:
    // 0x800154A8: andi        $v0, $s3, 0xF
    ctx->r2 = ctx->r19 & 0XF;
    // 0x800154AC: subu        $v0, $s3, $v0
    ctx->r2 = SUB32(ctx->r19, ctx->r2);
    // 0x800154B0: slt         $v0, $v0, $s4
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x800154B4: beq         $v0, $zero, L_80015548
    if (ctx->r2 == 0) {
        // 0x800154B8: subu        $a3, $a3, $a0
        ctx->r7 = SUB32(ctx->r7, ctx->r4);
            goto L_80015548;
    }
    // 0x800154B8: subu        $a3, $a3, $a0
    ctx->r7 = SUB32(ctx->r7, ctx->r4);
    // 0x800154BC: addiu       $fp, $zero, 0x1
    ctx->r30 = ADD32(0, 0X1);
    // 0x800154C0: addu        $a0, $t0, $zero
    ctx->r4 = ADD32(ctx->r8, 0);
    // 0x800154C4: lh          $v0, 0x0($s6)
    ctx->r2 = MEM_H(ctx->r22, 0X0);
    // 0x800154C8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800154CC: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800154D0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800154D4: lw          $v0, 0x38($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X38);
    // 0x800154D8: subu        $a2, $s1, $s3
    ctx->r6 = SUB32(ctx->r17, ctx->r19);
    // 0x800154DC: jal         0x80015760
    // 0x800154E0: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    T_80015760(rdram, ctx);
        goto after_2;
    // 0x800154E0: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    after_2:
    // 0x800154E4: lw          $v1, 0x34($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X34);
    // 0x800154E8: beq         $v1, $zero, L_80015508
    if (ctx->r3 == 0) {
        // 0x800154EC: addu        $t0, $v0, $zero
        ctx->r8 = ADD32(ctx->r2, 0);
            goto L_80015508;
    }
    // 0x800154EC: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800154F0: lhu         $v0, 0x36($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X36);
    // 0x800154F4: lhu         $v1, 0x0($s6)
    ctx->r3 = MEM_HU(ctx->r22, 0X0);
    // 0x800154F8: sllv        $v0, $v0, $fp
    ctx->r2 = S32(ctx->r2 << (ctx->r30 & 31));
    // 0x800154FC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80015500: j           L_80015514
    // 0x80015504: sh          $v1, 0x0($s6)
    MEM_H(0X0, ctx->r22) = ctx->r3;
        goto L_80015514;
    // 0x80015504: sh          $v1, 0x0($s6)
    MEM_H(0X0, ctx->r22) = ctx->r3;
L_80015508:
    // 0x80015508: lhu         $v0, 0x0($s6)
    ctx->r2 = MEM_HU(ctx->r22, 0X0);
    // 0x8001550C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80015510: sh          $v0, 0x0($s6)
    MEM_H(0X0, ctx->r22) = ctx->r2;
L_80015514:
    // 0x80015514: lw          $v0, 0x34($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X34);
    // 0x80015518: lw          $v1, 0x30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X30);
    // 0x8001551C: addu        $v0, $s4, $v0
    ctx->r2 = ADD32(ctx->r20, ctx->r2);
    // 0x80015520: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x80015524: addu        $v1, $v1, $s4
    ctx->r3 = ADD32(ctx->r3, ctx->r20);
    // 0x80015528: sw          $v0, 0x34($s0)
    MEM_W(0X34, ctx->r16) = ctx->r2;
    // 0x8001552C: sll         $v0, $s2, 3
    ctx->r2 = S32(ctx->r18 << 3);
    // 0x80015530: sw          $v1, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r3;
    // 0x80015534: lw          $v1, 0x3C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X3C);
    // 0x80015538: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8001553C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80015540: j           L_8001555C
    // 0x80015544: sw          $v1, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r3;
        goto L_8001555C;
    // 0x80015544: sw          $v1, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r3;
L_80015548:
    // 0x80015548: lw          $v0, 0x3C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X3C);
    // 0x8001554C: addu        $v1, $t1, $s2
    ctx->r3 = ADD32(ctx->r9, ctx->r18);
    // 0x80015550: sw          $zero, 0x34($s0)
    MEM_W(0X34, ctx->r16) = 0;
    // 0x80015554: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80015558: sw          $v0, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r2;
L_8001555C:
    // 0x8001555C: beq         $s3, $zero, L_800155B4
    if (ctx->r19 == 0) {
        // 0x80015560: addu        $v0, $t0, $zero
        ctx->r2 = ADD32(ctx->r8, 0);
            goto L_800155B4;
    }
    // 0x80015560: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    // 0x80015564: beq         $fp, $zero, L_8001557C
    if (ctx->r30 == 0) {
        // 0x80015568: sw          $zero, 0x34($s0)
        MEM_W(0X34, ctx->r16) = 0;
            goto L_8001557C;
    }
    // 0x80015568: sw          $zero, 0x34($s0)
    MEM_W(0X34, ctx->r16) = 0;
    // 0x8001556C: addu        $v0, $s5, $s1
    ctx->r2 = ADD32(ctx->r21, ctx->r17);
    // 0x80015570: subu        $v0, $v0, $s3
    ctx->r2 = SUB32(ctx->r2, ctx->r19);
    // 0x80015574: j           L_80015580
    // 0x80015578: sll         $a2, $v0, 1
    ctx->r6 = S32(ctx->r2 << 1);
        goto L_80015580;
    // 0x80015578: sll         $a2, $v0, 1
    ctx->r6 = S32(ctx->r2 << 1);
L_8001557C:
    // 0x8001557C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_80015580:
    // 0x80015580: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x80015584: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80015588: lui         $a0, 0xFF
    ctx->r4 = S32(0XFF << 16);
    // 0x8001558C: ori         $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 | 0XFFFF;
    // 0x80015590: lh          $v0, 0x0($s6)
    ctx->r2 = MEM_H(ctx->r22, 0X0);
    // 0x80015594: sll         $v1, $s3, 1
    ctx->r3 = S32(ctx->r19 << 1);
    // 0x80015598: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x8001559C: lui         $v1, 0x200
    ctx->r3 = S32(0X200 << 16);
    // 0x800155A0: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800155A4: and         $v0, $v0, $a0
    ctx->r2 = ctx->r2 & ctx->r4;
    // 0x800155A8: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800155AC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
L_800155B0:
    // 0x800155B0: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
L_800155B4:
    // 0x800155B4: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x800155B8: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x800155BC: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x800155C0: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x800155C4: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x800155C8: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x800155CC: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x800155D0: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x800155D4: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800155D8: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800155DC: jr          $ra
    // 0x800155E0: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x800155E0: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
