#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008C560(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008C560: addiu       $sp, $sp, -0x2D8
    ctx->r29 = ADD32(ctx->r29, -0X2D8);
    // 0x8008C564: sw          $fp, 0x2A8($sp)
    MEM_W(0X2A8, ctx->r29) = ctx->r30;
    // 0x8008C568: addu        $fp, $zero, $zero
    ctx->r30 = ADD32(0, 0);
    // 0x8008C56C: addu        $a2, $fp, $zero
    ctx->r6 = ADD32(ctx->r30, 0);
    // 0x8008C570: addiu       $t0, $sp, 0x38
    ctx->r8 = ADD32(ctx->r29, 0X38);
    // 0x8008C574: addiu       $t1, $zero, -0x1
    ctx->r9 = ADD32(0, -0X1);
    // 0x8008C578: addiu       $a3, $sp, 0x138
    ctx->r7 = ADD32(ctx->r29, 0X138);
    // 0x8008C57C: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x8008C580: sw          $ra, 0x2AC($sp)
    MEM_W(0X2AC, ctx->r29) = ctx->r31;
    // 0x8008C584: sw          $s7, 0x2A4($sp)
    MEM_W(0X2A4, ctx->r29) = ctx->r23;
    // 0x8008C588: sw          $s6, 0x2A0($sp)
    MEM_W(0X2A0, ctx->r29) = ctx->r22;
    // 0x8008C58C: sw          $s5, 0x29C($sp)
    MEM_W(0X29C, ctx->r29) = ctx->r21;
    // 0x8008C590: sw          $s4, 0x298($sp)
    MEM_W(0X298, ctx->r29) = ctx->r20;
    // 0x8008C594: sw          $s3, 0x294($sp)
    MEM_W(0X294, ctx->r29) = ctx->r19;
    // 0x8008C598: sw          $s2, 0x290($sp)
    MEM_W(0X290, ctx->r29) = ctx->r18;
    // 0x8008C59C: sw          $s1, 0x28C($sp)
    MEM_W(0X28C, ctx->r29) = ctx->r17;
    // 0x8008C5A0: sw          $s0, 0x288($sp)
    MEM_W(0X288, ctx->r29) = ctx->r16;
    // 0x8008C5A4: sdc1        $f28, 0x2D0($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X2D0, ctx->r29);
    // 0x8008C5A8: sdc1        $f26, 0x2C8($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X2C8, ctx->r29);
    // 0x8008C5AC: sdc1        $f24, 0x2C0($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X2C0, ctx->r29);
    // 0x8008C5B0: sdc1        $f22, 0x2B8($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X2B8, ctx->r29);
    // 0x8008C5B4: sdc1        $f20, 0x2B0($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X2B0, ctx->r29);
    // 0x8008C5B8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8008C5BC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008C5C0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8008C5C4: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x8008C5C8: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x8008C5CC: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
L_8008C5D0:
    // 0x8008C5D0: slti        $v0, $a2, 0x10
    ctx->r2 = SIGNED(ctx->r6) < 0X10 ? 1 : 0;
    // 0x8008C5D4: beq         $v0, $zero, L_8008C60C
    if (ctx->r2 == 0) {
        // 0x8008C5D8: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_8008C60C;
    }
    // 0x8008C5D8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8008C5DC: sll         $a1, $a2, 4
    ctx->r5 = S32(ctx->r6 << 4);
    // 0x8008C5E0: addu        $v0, $a0, $a1
    ctx->r2 = ADD32(ctx->r4, ctx->r5);
L_8008C5E4:
    // 0x8008C5E4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8008C5E8: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x8008C5EC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x8008C5F0: sb          $t1, 0x0($v1)
    MEM_B(0X0, ctx->r3) = ctx->r9;
    // 0x8008C5F4: sb          $t1, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r9;
    // 0x8008C5F8: slti        $v0, $a0, 0x10
    ctx->r2 = SIGNED(ctx->r4) < 0X10 ? 1 : 0;
    // 0x8008C5FC: bne         $v0, $zero, L_8008C5E4
    if (ctx->r2 != 0) {
        // 0x8008C600: addu        $v0, $a0, $a1
        ctx->r2 = ADD32(ctx->r4, ctx->r5);
            goto L_8008C5E4;
    }
    // 0x8008C600: addu        $v0, $a0, $a1
    ctx->r2 = ADD32(ctx->r4, ctx->r5);
    // 0x8008C604: j           L_8008C5D0
    // 0x8008C608: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
        goto L_8008C5D0;
    // 0x8008C608: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
L_8008C60C:
    // 0x8008C60C: addiu       $s4, $zero, -0x20
    ctx->r20 = ADD32(0, -0X20);
    // 0x8008C610: addiu       $t2, $sp, 0x248
    ctx->r10 = ADD32(ctx->r29, 0X248);
    // 0x8008C614: addiu       $t3, $sp, 0x238
    ctx->r11 = ADD32(ctx->r29, 0X238);
    // 0x8008C618: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C61C: ldc1        $f20, -0x74B0($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X74B0);
    // 0x8008C620: addiu       $t4, $zero, -0x1400
    ctx->r12 = ADD32(0, -0X1400);
    // 0x8008C624: sw          $t2, 0x274($sp)
    MEM_W(0X274, ctx->r29) = ctx->r10;
    // 0x8008C628: sw          $t3, 0x278($sp)
    MEM_W(0X278, ctx->r29) = ctx->r11;
    // 0x8008C62C: sw          $t4, 0x280($sp)
    MEM_W(0X280, ctx->r29) = ctx->r12;
L_8008C630:
    // 0x8008C630: slti        $v0, $s4, 0x20
    ctx->r2 = SIGNED(ctx->r20) < 0X20 ? 1 : 0;
    // 0x8008C634: beq         $v0, $zero, L_8008D798
    if (ctx->r2 == 0) {
        // 0x8008C638: addiu       $s3, $zero, -0x20
        ctx->r19 = ADD32(0, -0X20);
            goto L_8008D798;
    }
    // 0x8008C638: addiu       $s3, $zero, -0x20
    ctx->r19 = ADD32(0, -0X20);
    // 0x8008C63C: addiu       $v1, $s4, 0x20
    ctx->r3 = ADD32(ctx->r20, 0X20);
    // 0x8008C640: andi        $v0, $v1, 0x3F
    ctx->r2 = ctx->r3 & 0X3F;
    // 0x8008C644: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008C648: lui         $t5, 0x803D
    ctx->r13 = S32(0X803D << 16);
    // 0x8008C64C: addiu       $t5, $t5, -0x2000
    ctx->r13 = ADD32(ctx->r13, -0X2000);
    // 0x8008C650: addu        $t5, $v0, $t5
    ctx->r13 = ADD32(ctx->r2, ctx->r13);
    // 0x8008C654: sra         $v1, $v1, 2
    ctx->r3 = S32(SIGNED(ctx->r3) >> 2);
    // 0x8008C658: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
    // 0x8008C65C: lw          $s2, 0x280($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X280);
    // 0x8008C660: addiu       $s1, $zero, -0x1400
    ctx->r17 = ADD32(0, -0X1400);
    // 0x8008C664: sw          $t5, 0x270($sp)
    MEM_W(0X270, ctx->r29) = ctx->r13;
    // 0x8008C668: sw          $v1, 0x27C($sp)
    MEM_W(0X27C, ctx->r29) = ctx->r3;
L_8008C66C:
    // 0x8008C66C: slti        $v0, $s3, 0x20
    ctx->r2 = SIGNED(ctx->r19) < 0X20 ? 1 : 0;
    // 0x8008C670: beq         $v0, $zero, L_8008D784
    if (ctx->r2 == 0) {
        // 0x8008C674: andi        $v0, $s5, 0x3F
        ctx->r2 = ctx->r21 & 0X3F;
            goto L_8008D784;
    }
    // 0x8008C674: andi        $v0, $s5, 0x3F
    ctx->r2 = ctx->r21 & 0X3F;
    // 0x8008C678: lw          $t2, 0x270($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X270);
    // 0x8008C67C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008C680: addu        $s0, $v0, $t2
    ctx->r16 = ADD32(ctx->r2, ctx->r10);
    // 0x8008C684: lhu         $v1, 0x2($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X2);
    // 0x8008C688: addiu       $v0, $zero, 0x154
    ctx->r2 = ADD32(0, 0X154);
    // 0x8008C68C: beq         $v1, $v0, L_8008D014
    if (ctx->r3 == ctx->r2) {
        // 0x8008C690: slti        $v0, $v1, 0x155
        ctx->r2 = SIGNED(ctx->r3) < 0X155 ? 1 : 0;
            goto L_8008D014;
    }
    // 0x8008C690: slti        $v0, $v1, 0x155
    ctx->r2 = SIGNED(ctx->r3) < 0X155 ? 1 : 0;
    // 0x8008C694: beq         $v0, $zero, L_8008C778
    if (ctx->r2 == 0) {
        // 0x8008C698: addiu       $v0, $zero, 0x131
        ctx->r2 = ADD32(0, 0X131);
            goto L_8008C778;
    }
    // 0x8008C698: addiu       $v0, $zero, 0x131
    ctx->r2 = ADD32(0, 0X131);
    // 0x8008C69C: beq         $v1, $v0, L_8008CB70
    if (ctx->r3 == ctx->r2) {
        // 0x8008C6A0: slti        $v0, $v1, 0x132
        ctx->r2 = SIGNED(ctx->r3) < 0X132 ? 1 : 0;
            goto L_8008CB70;
    }
    // 0x8008C6A0: slti        $v0, $v1, 0x132
    ctx->r2 = SIGNED(ctx->r3) < 0X132 ? 1 : 0;
    // 0x8008C6A4: beq         $v0, $zero, L_8008C708
    if (ctx->r2 == 0) {
        // 0x8008C6A8: addiu       $v0, $zero, 0x3B
        ctx->r2 = ADD32(0, 0X3B);
            goto L_8008C708;
    }
    // 0x8008C6A8: addiu       $v0, $zero, 0x3B
    ctx->r2 = ADD32(0, 0X3B);
    // 0x8008C6AC: beq         $v1, $v0, L_8008C930
    if (ctx->r3 == ctx->r2) {
        // 0x8008C6B0: slti        $v0, $v1, 0x3C
        ctx->r2 = SIGNED(ctx->r3) < 0X3C ? 1 : 0;
            goto L_8008C930;
    }
    // 0x8008C6B0: slti        $v0, $v1, 0x3C
    ctx->r2 = SIGNED(ctx->r3) < 0X3C ? 1 : 0;
    // 0x8008C6B4: beq         $v0, $zero, L_8008C6D4
    if (ctx->r2 == 0) {
        // 0x8008C6B8: addiu       $v0, $zero, 0xCD
        ctx->r2 = ADD32(0, 0XCD);
            goto L_8008C6D4;
    }
    // 0x8008C6B8: addiu       $v0, $zero, 0xCD
    ctx->r2 = ADD32(0, 0XCD);
    // 0x8008C6BC: beq         $v1, $zero, L_8008D41C
    if (ctx->r3 == 0) {
        // 0x8008C6C0: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_8008D41C;
    }
    // 0x8008C6C0: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8008C6C4: beq         $v1, $v0, L_8008CF14
    if (ctx->r3 == ctx->r2) {
        // 0x8008C6C8: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_8008CF14;
    }
    // 0x8008C6C8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8008C6CC: j           L_8008D41C
    // 0x8008C6D0: nop

        goto L_8008D41C;
    // 0x8008C6D0: nop

L_8008C6D4:
    // 0x8008C6D4: beq         $v1, $v0, L_8008C998
    if (ctx->r3 == ctx->r2) {
        // 0x8008C6D8: slti        $v0, $v1, 0xCE
        ctx->r2 = SIGNED(ctx->r3) < 0XCE ? 1 : 0;
            goto L_8008C998;
    }
    // 0x8008C6D8: slti        $v0, $v1, 0xCE
    ctx->r2 = SIGNED(ctx->r3) < 0XCE ? 1 : 0;
    // 0x8008C6DC: beq         $v0, $zero, L_8008C6F4
    if (ctx->r2 == 0) {
        // 0x8008C6E0: addiu       $v0, $zero, 0x49
        ctx->r2 = ADD32(0, 0X49);
            goto L_8008C6F4;
    }
    // 0x8008C6E0: addiu       $v0, $zero, 0x49
    ctx->r2 = ADD32(0, 0X49);
    // 0x8008C6E4: beq         $v1, $v0, L_8008C8D8
    if (ctx->r3 == ctx->r2) {
        // 0x8008C6E8: addiu       $a0, $zero, 0xA0
        ctx->r4 = ADD32(0, 0XA0);
            goto L_8008C8D8;
    }
    // 0x8008C6E8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x8008C6EC: j           L_8008D41C
    // 0x8008C6F0: nop

        goto L_8008D41C;
    // 0x8008C6F0: nop

L_8008C6F4:
    // 0x8008C6F4: addiu       $v0, $zero, 0x12F
    ctx->r2 = ADD32(0, 0X12F);
    // 0x8008C6F8: beq         $v1, $v0, L_8008CBD4
    if (ctx->r3 == ctx->r2) {
        // 0x8008C6FC: addiu       $v0, $s3, 0x21
        ctx->r2 = ADD32(ctx->r19, 0X21);
            goto L_8008CBD4;
    }
    // 0x8008C6FC: addiu       $v0, $s3, 0x21
    ctx->r2 = ADD32(ctx->r19, 0X21);
    // 0x8008C700: j           L_8008D41C
    // 0x8008C704: nop

        goto L_8008D41C;
    // 0x8008C704: nop

L_8008C708:
    // 0x8008C708: addiu       $v0, $zero, 0x138
    ctx->r2 = ADD32(0, 0X138);
    // 0x8008C70C: beq         $v1, $v0, L_8008CFC0
    if (ctx->r3 == ctx->r2) {
        // 0x8008C710: slti        $v0, $v1, 0x139
        ctx->r2 = SIGNED(ctx->r3) < 0X139 ? 1 : 0;
            goto L_8008CFC0;
    }
    // 0x8008C710: slti        $v0, $v1, 0x139
    ctx->r2 = SIGNED(ctx->r3) < 0X139 ? 1 : 0;
    // 0x8008C714: beq         $v0, $zero, L_8008C740
    if (ctx->r2 == 0) {
        // 0x8008C718: addiu       $v0, $zero, 0x133
        ctx->r2 = ADD32(0, 0X133);
            goto L_8008C740;
    }
    // 0x8008C718: addiu       $v0, $zero, 0x133
    ctx->r2 = ADD32(0, 0X133);
    // 0x8008C71C: beq         $v1, $v0, L_8008CAF8
    if (ctx->r3 == ctx->r2) {
        // 0x8008C720: slt         $v0, $v1, $v0
        ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
            goto L_8008CAF8;
    }
    // 0x8008C720: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8008C724: bne         $v0, $zero, L_8008CEB0
    if (ctx->r2 != 0) {
        // 0x8008C728: addiu       $a0, $zero, 0xA4
        ctx->r4 = ADD32(0, 0XA4);
            goto L_8008CEB0;
    }
    // 0x8008C728: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x8008C72C: addiu       $v0, $zero, 0x136
    ctx->r2 = ADD32(0, 0X136);
    // 0x8008C730: beq         $v1, $v0, L_8008CE60
    if (ctx->r3 == ctx->r2) {
        // 0x8008C734: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_8008CE60;
    }
    // 0x8008C734: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8008C738: j           L_8008D41C
    // 0x8008C73C: nop

        goto L_8008D41C;
    // 0x8008C73C: nop

L_8008C740:
    // 0x8008C740: addiu       $v0, $zero, 0x145
    ctx->r2 = ADD32(0, 0X145);
    // 0x8008C744: beq         $v1, $v0, L_8008CA94
    if (ctx->r3 == ctx->r2) {
        // 0x8008C748: slti        $v0, $v1, 0x146
        ctx->r2 = SIGNED(ctx->r3) < 0X146 ? 1 : 0;
            goto L_8008CA94;
    }
    // 0x8008C748: slti        $v0, $v1, 0x146
    ctx->r2 = SIGNED(ctx->r3) < 0X146 ? 1 : 0;
    // 0x8008C74C: beq         $v0, $zero, L_8008C764
    if (ctx->r2 == 0) {
        // 0x8008C750: addiu       $v0, $zero, 0x13E
        ctx->r2 = ADD32(0, 0X13E);
            goto L_8008C764;
    }
    // 0x8008C750: addiu       $v0, $zero, 0x13E
    ctx->r2 = ADD32(0, 0X13E);
    // 0x8008C754: beq         $v1, $v0, L_8008D074
    if (ctx->r3 == ctx->r2) {
        // 0x8008C758: addiu       $a0, $zero, 0xC8
        ctx->r4 = ADD32(0, 0XC8);
            goto L_8008D074;
    }
    // 0x8008C758: addiu       $a0, $zero, 0xC8
    ctx->r4 = ADD32(0, 0XC8);
    // 0x8008C75C: j           L_8008D41C
    // 0x8008C760: nop

        goto L_8008D41C;
    // 0x8008C760: nop

L_8008C764:
    // 0x8008C764: addiu       $v0, $zero, 0x148
    ctx->r2 = ADD32(0, 0X148);
    // 0x8008C768: beq         $v1, $v0, L_8008CA14
    if (ctx->r3 == ctx->r2) {
        // 0x8008C76C: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_8008CA14;
    }
    // 0x8008C76C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8008C770: j           L_8008D41C
    // 0x8008C774: nop

        goto L_8008D41C;
    // 0x8008C774: nop

L_8008C778:
    // 0x8008C778: addiu       $v0, $zero, 0x5AF
    ctx->r2 = ADD32(0, 0X5AF);
    // 0x8008C77C: beq         $v1, $v0, L_8008D118
    if (ctx->r3 == ctx->r2) {
        // 0x8008C780: slti        $v0, $v1, 0x5B0
        ctx->r2 = SIGNED(ctx->r3) < 0X5B0 ? 1 : 0;
            goto L_8008D118;
    }
    // 0x8008C780: slti        $v0, $v1, 0x5B0
    ctx->r2 = SIGNED(ctx->r3) < 0X5B0 ? 1 : 0;
    // 0x8008C784: beq         $v0, $zero, L_8008C7EC
    if (ctx->r2 == 0) {
        // 0x8008C788: addiu       $v0, $zero, 0x2E5
        ctx->r2 = ADD32(0, 0X2E5);
            goto L_8008C7EC;
    }
    // 0x8008C788: addiu       $v0, $zero, 0x2E5
    ctx->r2 = ADD32(0, 0X2E5);
    // 0x8008C78C: beq         $v1, $v0, L_8008CB0C
    if (ctx->r3 == ctx->r2) {
        // 0x8008C790: slti        $v0, $v1, 0x2E6
        ctx->r2 = SIGNED(ctx->r3) < 0X2E6 ? 1 : 0;
            goto L_8008CB0C;
    }
    // 0x8008C790: slti        $v0, $v1, 0x2E6
    ctx->r2 = SIGNED(ctx->r3) < 0X2E6 ? 1 : 0;
    // 0x8008C794: beq         $v0, $zero, L_8008C7B4
    if (ctx->r2 == 0) {
        // 0x8008C798: addiu       $v0, $zero, 0x21D
        ctx->r2 = ADD32(0, 0X21D);
            goto L_8008C7B4;
    }
    // 0x8008C798: addiu       $v0, $zero, 0x21D
    ctx->r2 = ADD32(0, 0X21D);
    // 0x8008C79C: beq         $v1, $v0, L_8008D280
    if (ctx->r3 == ctx->r2) {
        // 0x8008C7A0: addiu       $v0, $zero, 0x2E3
        ctx->r2 = ADD32(0, 0X2E3);
            goto L_8008D280;
    }
    // 0x8008C7A0: addiu       $v0, $zero, 0x2E3
    ctx->r2 = ADD32(0, 0X2E3);
    // 0x8008C7A4: beq         $v1, $v0, L_8008CF70
    if (ctx->r3 == ctx->r2) {
        // 0x8008C7A8: addiu       $a0, $zero, 0x90
        ctx->r4 = ADD32(0, 0X90);
            goto L_8008CF70;
    }
    // 0x8008C7A8: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    // 0x8008C7AC: j           L_8008D41C
    // 0x8008C7B0: nop

        goto L_8008D41C;
    // 0x8008C7B0: nop

L_8008C7B4:
    // 0x8008C7B4: addiu       $v0, $zero, 0x47F
    ctx->r2 = ADD32(0, 0X47F);
    // 0x8008C7B8: beq         $v1, $v0, L_8008D0C4
    if (ctx->r3 == ctx->r2) {
        // 0x8008C7BC: slti        $v0, $v1, 0x480
        ctx->r2 = SIGNED(ctx->r3) < 0X480 ? 1 : 0;
            goto L_8008D0C4;
    }
    // 0x8008C7BC: slti        $v0, $v1, 0x480
    ctx->r2 = SIGNED(ctx->r3) < 0X480 ? 1 : 0;
    // 0x8008C7C0: beq         $v0, $zero, L_8008C7D8
    if (ctx->r2 == 0) {
        // 0x8008C7C4: addiu       $v0, $zero, 0x435
        ctx->r2 = ADD32(0, 0X435);
            goto L_8008C7D8;
    }
    // 0x8008C7C4: addiu       $v0, $zero, 0x435
    ctx->r2 = ADD32(0, 0X435);
    // 0x8008C7C8: beq         $v1, $v0, L_8008C934
    if (ctx->r3 == ctx->r2) {
        // 0x8008C7CC: addiu       $a0, $zero, 0xA0
        ctx->r4 = ADD32(0, 0XA0);
            goto L_8008C934;
    }
    // 0x8008C7CC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x8008C7D0: j           L_8008D41C
    // 0x8008C7D4: nop

        goto L_8008D41C;
    // 0x8008C7D4: nop

L_8008C7D8:
    // 0x8008C7D8: addiu       $v0, $zero, 0x5AD
    ctx->r2 = ADD32(0, 0X5AD);
    // 0x8008C7DC: beq         $v1, $v0, L_8008D324
    if (ctx->r3 == ctx->r2) {
        // 0x8008C7E0: addiu       $a0, $zero, 0xAC
        ctx->r4 = ADD32(0, 0XAC);
            goto L_8008D324;
    }
    // 0x8008C7E0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    // 0x8008C7E4: j           L_8008D41C
    // 0x8008C7E8: nop

        goto L_8008D41C;
    // 0x8008C7E8: nop

L_8008C7EC:
    // 0x8008C7EC: addiu       $v0, $zero, 0x5F6
    ctx->r2 = ADD32(0, 0X5F6);
    // 0x8008C7F0: beq         $v1, $v0, L_8008D224
    if (ctx->r3 == ctx->r2) {
        // 0x8008C7F4: slti        $v0, $v1, 0x5F7
        ctx->r2 = SIGNED(ctx->r3) < 0X5F7 ? 1 : 0;
            goto L_8008D224;
    }
    // 0x8008C7F4: slti        $v0, $v1, 0x5F7
    ctx->r2 = SIGNED(ctx->r3) < 0X5F7 ? 1 : 0;
    // 0x8008C7F8: beq         $v0, $zero, L_8008C834
    if (ctx->r2 == 0) {
        // 0x8008C7FC: addiu       $v0, $zero, 0x5EA
        ctx->r2 = ADD32(0, 0X5EA);
            goto L_8008C834;
    }
    // 0x8008C7FC: addiu       $v0, $zero, 0x5EA
    ctx->r2 = ADD32(0, 0X5EA);
    // 0x8008C800: beq         $v1, $v0, L_8008D1C8
    if (ctx->r3 == ctx->r2) {
        // 0x8008C804: slti        $v0, $v1, 0x5EB
        ctx->r2 = SIGNED(ctx->r3) < 0X5EB ? 1 : 0;
            goto L_8008D1C8;
    }
    // 0x8008C804: slti        $v0, $v1, 0x5EB
    ctx->r2 = SIGNED(ctx->r3) < 0X5EB ? 1 : 0;
    // 0x8008C808: beq         $v0, $zero, L_8008C820
    if (ctx->r2 == 0) {
        // 0x8008C80C: addiu       $v0, $zero, 0x5E0
        ctx->r2 = ADD32(0, 0X5E0);
            goto L_8008C820;
    }
    // 0x8008C80C: addiu       $v0, $zero, 0x5E0
    ctx->r2 = ADD32(0, 0X5E0);
    // 0x8008C810: beq         $v1, $v0, L_8008C86C
    if (ctx->r3 == ctx->r2) {
        // 0x8008C814: addiu       $a0, $zero, 0x114
        ctx->r4 = ADD32(0, 0X114);
            goto L_8008C86C;
    }
    // 0x8008C814: addiu       $a0, $zero, 0x114
    ctx->r4 = ADD32(0, 0X114);
    // 0x8008C818: j           L_8008D41C
    // 0x8008C81C: nop

        goto L_8008D41C;
    // 0x8008C81C: nop

L_8008C820:
    // 0x8008C820: addiu       $v0, $zero, 0x5F1
    ctx->r2 = ADD32(0, 0X5F1);
    // 0x8008C824: beq         $v1, $v0, L_8008D16C
    if (ctx->r3 == ctx->r2) {
        // 0x8008C828: nop
    
            goto L_8008D16C;
    }
    // 0x8008C828: nop

    // 0x8008C82C: j           L_8008D41C
    // 0x8008C830: nop

        goto L_8008D41C;
    // 0x8008C830: nop

L_8008C834:
    // 0x8008C834: addiu       $v0, $zero, 0x5FC
    ctx->r2 = ADD32(0, 0X5FC);
    // 0x8008C838: beq         $v1, $v0, L_8008D374
    if (ctx->r3 == ctx->r2) {
        // 0x8008C83C: slti        $v0, $v1, 0x5FD
        ctx->r2 = SIGNED(ctx->r3) < 0X5FD ? 1 : 0;
            goto L_8008D374;
    }
    // 0x8008C83C: slti        $v0, $v1, 0x5FD
    ctx->r2 = SIGNED(ctx->r3) < 0X5FD ? 1 : 0;
    // 0x8008C840: beq         $v0, $zero, L_8008C858
    if (ctx->r2 == 0) {
        // 0x8008C844: addiu       $v0, $zero, 0x5FB
        ctx->r2 = ADD32(0, 0X5FB);
            goto L_8008C858;
    }
    // 0x8008C844: addiu       $v0, $zero, 0x5FB
    ctx->r2 = ADD32(0, 0X5FB);
    // 0x8008C848: beq         $v1, $v0, L_8008D2D4
    if (ctx->r3 == ctx->r2) {
        // 0x8008C84C: addiu       $a0, $zero, 0x8C
        ctx->r4 = ADD32(0, 0X8C);
            goto L_8008D2D4;
    }
    // 0x8008C84C: addiu       $a0, $zero, 0x8C
    ctx->r4 = ADD32(0, 0X8C);
    // 0x8008C850: j           L_8008D41C
    // 0x8008C854: nop

        goto L_8008D41C;
    // 0x8008C854: nop

L_8008C858:
    // 0x8008C858: addiu       $v0, $zero, 0x602
    ctx->r2 = ADD32(0, 0X602);
    // 0x8008C85C: beq         $v1, $v0, L_8008D3C8
    if (ctx->r3 == ctx->r2) {
        // 0x8008C860: nop
    
            goto L_8008D3C8;
    }
    // 0x8008C860: nop

    // 0x8008C864: j           L_8008D41C
    // 0x8008C868: nop

        goto L_8008D41C;
    // 0x8008C868: nop

L_8008C86C:
    // 0x8008C86C: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008C870: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008C874: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C878: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008C87C: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008C880: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C884: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008C888: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008C88C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008C890: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008C894: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008C898: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C89C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C8A0: jal         0x800A1014
    // 0x8008C8A4: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8008C8A4: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x8008C8A8: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008C8AC: srl         $v1, $v1, 6
    ctx->r3 = S32(U32(ctx->r3) >> 6);
    // 0x8008C8B0: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8008C8B4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008C8B8: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x8008C8BC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008C8C0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008C8C4: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x8008C8C8: jal         0x80075DE0
    // 0x8008C8CC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80075DE0(rdram, ctx);
        goto after_1;
    // 0x8008C8CC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_1:
    // 0x8008C8D0: j           L_8008D41C
    // 0x8008C8D4: nop

        goto L_8008D41C;
    // 0x8008C8D4: nop

L_8008C8D8:
    // 0x8008C8D8: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008C8DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C8E0: ldc1        $f2, -0x74A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X74A8);
    // 0x8008C8E4: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008C8E8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C8EC: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008C8F0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008C8F4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008C8F8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008C8FC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008C900: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C904: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008C908: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008C90C: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008C910: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008C914: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008C918: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008C91C: jal         0x800A1014
    // 0x8008C920: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8008C920: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x8008C924: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008C928: j           L_8008C988
    // 0x8008C92C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
        goto L_8008C988;
    // 0x8008C92C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
L_8008C930:
    // 0x8008C930: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
L_8008C934:
    // 0x8008C934: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008C938: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C93C: ldc1        $f2, -0x74A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X74A0);
    // 0x8008C940: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008C944: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C948: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008C94C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008C950: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008C954: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008C958: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008C95C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C960: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008C964: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008C968: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008C96C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008C970: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008C974: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008C978: jal         0x800A1014
    // 0x8008C97C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x8008C97C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_3:
    // 0x8008C980: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008C984: addiu       $a1, $zero, 0x14
    ctx->r5 = ADD32(0, 0X14);
L_8008C988:
    // 0x8008C988: jal         0x8008D914
    // 0x8008C98C: addiu       $a2, $sp, 0x238
    ctx->r6 = ADD32(ctx->r29, 0X238);
    func_8008D914(rdram, ctx);
        goto after_4;
    // 0x8008C98C: addiu       $a2, $sp, 0x238
    ctx->r6 = ADD32(ctx->r29, 0X238);
    after_4:
    // 0x8008C990: j           L_8008D41C
    // 0x8008C994: nop

        goto L_8008D41C;
    // 0x8008C994: nop

L_8008C998:
    // 0x8008C998: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    // 0x8008C99C: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008C9A0: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008C9A4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C9A8: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008C9AC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008C9B0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008C9B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008C9B8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008C9BC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C9C0: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008C9C4: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x8008C9C8: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008C9CC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008C9D0: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008C9D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008C9D8: jal         0x800A1014
    // 0x8008C9DC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8008C9DC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x8008C9E0: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008C9E4: srl         $v1, $v1, 6
    ctx->r3 = S32(U32(ctx->r3) >> 6);
    // 0x8008C9E8: negu        $v1, $v1
    ctx->r3 = SUB32(0, ctx->r3);
    // 0x8008C9EC: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8008C9F0: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008C9F4: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x8008C9F8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008C9FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CA00: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x8008CA04: jal         0x8009096C
    // 0x8008CA08: addiu       $a2, $sp, 0x238
    ctx->r6 = ADD32(ctx->r29, 0X238);
    func_8009096C(rdram, ctx);
        goto after_6;
    // 0x8008CA08: addiu       $a2, $sp, 0x238
    ctx->r6 = ADD32(ctx->r29, 0X238);
    after_6:
    // 0x8008CA0C: j           L_8008D41C
    // 0x8008CA10: nop

        goto L_8008D41C;
    // 0x8008CA10: nop

L_8008CA14:
    // 0x8008CA14: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CA18: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CA1C: ldc1        $f2, -0x7498($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7498);
    // 0x8008CA20: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CA24: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CA28: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CA2C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CA30: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CA34: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CA38: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CA3C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CA40: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008CA44: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008CA48: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008CA4C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008CA50: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008CA54: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CA58: jal         0x800A1014
    // 0x8008CA5C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x8008CA5C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_7:
    // 0x8008CA60: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CA64: srl         $v1, $v1, 6
    ctx->r3 = S32(U32(ctx->r3) >> 6);
    // 0x8008CA68: negu        $v1, $v1
    ctx->r3 = SUB32(0, ctx->r3);
    // 0x8008CA6C: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8008CA70: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008CA74: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x8008CA78: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CA7C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CA80: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x8008CA84: jal         0x8008E25C
    // 0x8008CA88: addiu       $a2, $sp, 0x238
    ctx->r6 = ADD32(ctx->r29, 0X238);
    func_8008E25C(rdram, ctx);
        goto after_8;
    // 0x8008CA88: addiu       $a2, $sp, 0x238
    ctx->r6 = ADD32(ctx->r29, 0X238);
    after_8:
    // 0x8008CA8C: j           L_8008D41C
    // 0x8008CA90: nop

        goto L_8008D41C;
    // 0x8008CA90: nop

L_8008CA94:
    // 0x8008CA94: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8008CA98: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CA9C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CAA0: ldc1        $f2, -0x7490($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7490);
    // 0x8008CAA4: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CAA8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CAAC: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CAB0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CAB4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CAB8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CABC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CAC0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CAC4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008CAC8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008CACC: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008CAD0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008CAD4: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008CAD8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CADC: jal         0x800A1014
    // 0x8008CAE0: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x8008CAE0: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_9:
    // 0x8008CAE4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CAE8: jal         0x80068124
    // 0x8008CAEC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80068124(rdram, ctx);
        goto after_10;
    // 0x8008CAEC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_10:
    // 0x8008CAF0: j           L_8008D41C
    // 0x8008CAF4: nop

        goto L_8008D41C;
    // 0x8008CAF4: nop

L_8008CAF8:
    // 0x8008CAF8: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CAFC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CB00: ldc1        $f2, -0x7488($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7488);
    // 0x8008CB04: j           L_8008CB1C
    // 0x8008CB08: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
        goto L_8008CB1C;
    // 0x8008CB08: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
L_8008CB0C:
    // 0x8008CB0C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8008CB10: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CB14: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CB18: ldc1        $f2, -0x7480($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7480);
L_8008CB1C:
    // 0x8008CB1C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CB20: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CB24: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CB28: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CB2C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CB30: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CB34: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CB38: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CB3C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008CB40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008CB44: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008CB48: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008CB4C: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008CB50: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CB54: jal         0x800A1014
    // 0x8008CB58: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x8008CB58: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_11:
    // 0x8008CB5C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CB60: jal         0x8006BFBC
    // 0x8008CB64: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006BFBC(rdram, ctx);
        goto after_12;
    // 0x8008CB64: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_12:
    // 0x8008CB68: j           L_8008D41C
    // 0x8008CB6C: nop

        goto L_8008D41C;
    // 0x8008CB6C: nop

L_8008CB70:
    // 0x8008CB70: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x8008CB74: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CB78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CB7C: ldc1        $f2, -0x7478($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7478);
    // 0x8008CB80: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CB84: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CB88: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CB8C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CB90: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CB94: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CB98: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CB9C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CBA0: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008CBA4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008CBA8: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008CBAC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008CBB0: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008CBB4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CBB8: jal         0x800A1014
    // 0x8008CBBC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x8008CBBC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_13:
    // 0x8008CBC0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CBC4: jal         0x8006C2A4
    // 0x8008CBC8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006C2A4(rdram, ctx);
        goto after_14;
    // 0x8008CBC8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_14:
    // 0x8008CBCC: j           L_8008D41C
    // 0x8008CBD0: nop

        goto L_8008D41C;
    // 0x8008CBD0: nop

L_8008CBD4:
    // 0x8008CBD4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008CBD8: lw          $t3, 0x270($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X270);
    // 0x8008CBDC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CBE0: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8008CBE4: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8008CBE8: xori        $v0, $v0, 0x130
    ctx->r2 = ctx->r2 ^ 0X130;
    // 0x8008CBEC: beq         $v0, $zero, L_8008CC18
    if (ctx->r2 == 0) {
        // 0x8008CBF0: addiu       $v1, $s3, 0x1
        ctx->r3 = ADD32(ctx->r19, 0X1);
            goto L_8008CC18;
    }
    // 0x8008CBF0: addiu       $v1, $s3, 0x1
    ctx->r3 = ADD32(ctx->r19, 0X1);
    // 0x8008CBF4: addiu       $v0, $s3, 0x1F
    ctx->r2 = ADD32(ctx->r19, 0X1F);
    // 0x8008CBF8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008CBFC: lw          $t4, 0x270($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X270);
    // 0x8008CC00: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CC04: addu        $v0, $v0, $t4
    ctx->r2 = ADD32(ctx->r2, ctx->r12);
    // 0x8008CC08: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8008CC0C: xori        $v0, $v0, 0x130
    ctx->r2 = ctx->r2 ^ 0X130;
    // 0x8008CC10: bne         $v0, $zero, L_8008CC24
    if (ctx->r2 != 0) {
        // 0x8008CC14: addiu       $v1, $s3, -0x1
        ctx->r3 = ADD32(ctx->r19, -0X1);
            goto L_8008CC24;
    }
    // 0x8008CC14: addiu       $v1, $s3, -0x1
    ctx->r3 = ADD32(ctx->r19, -0X1);
L_8008CC18:
    // 0x8008CC18: addu        $s7, $v1, $zero
    ctx->r23 = ADD32(ctx->r3, 0);
    // 0x8008CC1C: j           L_8008CC8C
    // 0x8008CC20: addu        $s6, $s4, $zero
    ctx->r22 = ADD32(ctx->r20, 0);
        goto L_8008CC8C;
    // 0x8008CC20: addu        $s6, $s4, $zero
    ctx->r22 = ADD32(ctx->r20, 0);
L_8008CC24:
    // 0x8008CC24: andi        $v0, $s5, 0x3F
    ctx->r2 = ctx->r21 & 0X3F;
    // 0x8008CC28: sll         $a0, $v0, 3
    ctx->r4 = S32(ctx->r2 << 3);
    // 0x8008CC2C: addiu       $v0, $s4, 0x21
    ctx->r2 = ADD32(ctx->r20, 0X21);
    // 0x8008CC30: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008CC34: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008CC38: lui         $t5, 0x803D
    ctx->r13 = S32(0X803D << 16);
    // 0x8008CC3C: addiu       $t5, $t5, -0x2000
    ctx->r13 = ADD32(ctx->r13, -0X2000);
    // 0x8008CC40: addu        $v0, $v0, $t5
    ctx->r2 = ADD32(ctx->r2, ctx->r13);
    // 0x8008CC44: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8008CC48: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8008CC4C: xori        $v0, $v0, 0x130
    ctx->r2 = ctx->r2 ^ 0X130;
    // 0x8008CC50: beq         $v0, $zero, L_8008CC84
    if (ctx->r2 == 0) {
        // 0x8008CC54: addiu       $v1, $s4, 0x1
        ctx->r3 = ADD32(ctx->r20, 0X1);
            goto L_8008CC84;
    }
    // 0x8008CC54: addiu       $v1, $s4, 0x1
    ctx->r3 = ADD32(ctx->r20, 0X1);
    // 0x8008CC58: addiu       $v0, $s4, 0x1F
    ctx->r2 = ADD32(ctx->r20, 0X1F);
    // 0x8008CC5C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008CC60: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008CC64: lui         $t2, 0x803D
    ctx->r10 = S32(0X803D << 16);
    // 0x8008CC68: addiu       $t2, $t2, -0x2000
    ctx->r10 = ADD32(ctx->r10, -0X2000);
    // 0x8008CC6C: addu        $v0, $v0, $t2
    ctx->r2 = ADD32(ctx->r2, ctx->r10);
    // 0x8008CC70: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8008CC74: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8008CC78: xori        $v0, $v0, 0x130
    ctx->r2 = ctx->r2 ^ 0X130;
    // 0x8008CC7C: bne         $v0, $zero, L_8008CC8C
    if (ctx->r2 != 0) {
        // 0x8008CC80: addiu       $v1, $s4, -0x1
        ctx->r3 = ADD32(ctx->r20, -0X1);
            goto L_8008CC8C;
    }
    // 0x8008CC80: addiu       $v1, $s4, -0x1
    ctx->r3 = ADD32(ctx->r20, -0X1);
L_8008CC84:
    // 0x8008CC84: addu        $s7, $s3, $zero
    ctx->r23 = ADD32(ctx->r19, 0);
    // 0x8008CC88: addu        $s6, $v1, $zero
    ctx->r22 = ADD32(ctx->r3, 0);
L_8008CC8C:
    // 0x8008CC8C: sll         $v0, $s7, 2
    ctx->r2 = S32(ctx->r23 << 2);
    // 0x8008CC90: addu        $v0, $v0, $s7
    ctx->r2 = ADD32(ctx->r2, ctx->r23);
    // 0x8008CC94: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8008CC98: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CC9C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CCA0: sll         $v0, $s6, 2
    ctx->r2 = S32(ctx->r22 << 2);
    // 0x8008CCA4: addu        $v0, $v0, $s6
    ctx->r2 = ADD32(ctx->r2, ctx->r22);
    // 0x8008CCA8: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8008CCAC: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x8008CCB0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CCB4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CCB8: addiu       $a2, $sp, 0x268
    ctx->r6 = ADD32(ctx->r29, 0X268);
    // 0x8008CCBC: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CCC0: addiu       $a3, $sp, 0x26C
    ctx->r7 = ADD32(ctx->r29, 0X26C);
    // 0x8008CCC4: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8008CCC8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CCCC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CCD0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CCD4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CCD8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CCDC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CCE0: swc1        $f0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f0.u32l;
    // 0x8008CCE4: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CCE8: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CCEC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CCF0: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CCF4: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008CCF8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CCFC: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CD00: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CD04: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CD08: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CD0C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CD10: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CD14: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CD18: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    // 0x8008CD1C: lw          $t3, 0x238($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X238);
    // 0x8008CD20: lw          $t4, 0x23C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X23C);
    // 0x8008CD24: lw          $t5, 0x240($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X240);
    // 0x8008CD28: sw          $t3, 0x248($sp)
    MEM_W(0X248, ctx->r29) = ctx->r11;
    // 0x8008CD2C: sw          $t4, 0x24C($sp)
    MEM_W(0X24C, ctx->r29) = ctx->r12;
    // 0x8008CD30: sw          $t5, 0x250($sp)
    MEM_W(0X250, ctx->r29) = ctx->r13;
    // 0x8008CD34: lwc1        $f6, 0x28($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X28);
    // 0x8008CD38: lwc1        $f0, 0x238($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X238);
    // 0x8008CD3C: lwc1        $f4, 0x2C($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x8008CD40: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8008CD44: lwc1        $f0, 0x23C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X23C);
    // 0x8008CD48: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x8008CD4C: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8008CD50: lwc1        $f0, 0x240($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X240);
    // 0x8008CD54: mtc1        $s3, $f12
    ctx->f12.u32l = ctx->r19;
    // 0x8008CD58: cvt.s.w     $f12, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    ctx->f12.fl = CVT_S_W(ctx->f12.u32l);
    // 0x8008CD5C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8008CD60: swc1        $f6, 0x258($sp)
    MEM_W(0X258, ctx->r29) = ctx->f6.u32l;
    // 0x8008CD64: swc1        $f4, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = ctx->f4.u32l;
    // 0x8008CD68: swc1        $f2, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->f2.u32l;
    // 0x8008CD6C: lw          $t3, 0x258($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X258);
    // 0x8008CD70: lw          $t4, 0x25C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X25C);
    // 0x8008CD74: lw          $t5, 0x260($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X260);
    // 0x8008CD78: sw          $t3, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r11;
    // 0x8008CD7C: sw          $t4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r12;
    // 0x8008CD80: sw          $t5, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r13;
    // 0x8008CD84: lwc1        $f8, 0x18($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8008CD88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CD8C: ldc1        $f0, -0x7470($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7470);
    // 0x8008CD90: cvt.d.s     $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f8.d = CVT_D_S(ctx->f8.fl);
    // 0x8008CD94: mul.d       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f0.d); 
    ctx->f8.d = MUL_D(ctx->f8.d, ctx->f0.d);
    // 0x8008CD98: mtc1        $s4, $f14
    ctx->f14.u32l = ctx->r20;
    // 0x8008CD9C: cvt.s.w     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    ctx->f14.fl = CVT_S_W(ctx->f14.u32l);
    // 0x8008CDA0: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008CDA4: addiu       $v0, $zero, 0x12D
    ctx->r2 = ADD32(0, 0X12D);
    // 0x8008CDA8: sh          $v0, -0x1CB0($v1)
    MEM_H(-0X1CB0, ctx->r3) = ctx->r2;
    // 0x8008CDAC: lwc1        $f6, 0x20($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8008CDB0: addiu       $v1, $v1, -0x1CB0
    ctx->r3 = ADD32(ctx->r3, -0X1CB0);
    // 0x8008CDB4: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x8008CDB8: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x8008CDBC: lwc1        $f4, 0x23C($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X23C);
    // 0x8008CDC0: lwc1        $f2, 0x238($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X238);
    // 0x8008CDC4: addiu       $v0, $zero, 0x12E
    ctx->r2 = ADD32(0, 0X12E);
    // 0x8008CDC8: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    // 0x8008CDCC: addiu       $v0, $zero, 0x130
    ctx->r2 = ADD32(0, 0X130);
    // 0x8008CDD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008CDD4: ldc1        $f0, -0x7468($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7468);
    // 0x8008CDD8: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8008CDDC: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
    // 0x8008CDE0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8008CDE4: lwc1        $f0, 0x240($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X240);
    // 0x8008CDE8: add.d       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f8.d); 
    ctx->f2.d = ctx->f2.d + ctx->f8.d;
    // 0x8008CDEC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008CDF0: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x8008CDF4: add.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f0.d + ctx->f6.d;
    // 0x8008CDF8: swc1        $f4, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f4.u32l;
    // 0x8008CDFC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8008CE00: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008CE04: swc1        $f2, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f2.u32l;
    // 0x8008CE08: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CE0C: lw          $t3, 0x238($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X238);
    // 0x8008CE10: lw          $t4, 0x23C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X23C);
    // 0x8008CE14: lw          $t5, 0x240($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X240);
    // 0x8008CE18: sw          $t3, 0x258($sp)
    MEM_W(0X258, ctx->r29) = ctx->r11;
    // 0x8008CE1C: sw          $t4, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = ctx->r12;
    // 0x8008CE20: sw          $t5, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r13;
    // 0x8008CE24: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
    // 0x8008CE28: addiu       $v0, $sp, 0x258
    ctx->r2 = ADD32(ctx->r29, 0X258);
    // 0x8008CE2C: jal         0x800697C4
    // 0x8008CE30: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_800697C4(rdram, ctx);
        goto after_15;
    // 0x8008CE30: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_15:
    // 0x8008CE34: jal         0x800A1014
    // 0x8008CE38: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x8008CE38: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_16:
    // 0x8008CE3C: lw          $a2, 0x268($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X268);
    // 0x8008CE40: lw          $a3, 0x26C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X26C);
    // 0x8008CE44: lw          $a1, 0x278($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X278);
    // 0x8008CE48: lw          $t3, 0x274($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X274);
    // 0x8008CE4C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CE50: jal         0x8006AEE8
    // 0x8008CE54: sw          $t3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r11;
    func_8006AEE8(rdram, ctx);
        goto after_17;
    // 0x8008CE54: sw          $t3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r11;
    after_17:
    // 0x8008CE58: j           L_8008D41C
    // 0x8008CE5C: nop

        goto L_8008D41C;
    // 0x8008CE5C: nop

L_8008CE60:
    // 0x8008CE60: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CE64: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CE68: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CE6C: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CE70: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008CE74: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CE78: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CE7C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CE80: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CE84: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CE88: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CE8C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CE90: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CE94: jal         0x800A1014
    // 0x8008CE98: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x8008CE98: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_18:
    // 0x8008CE9C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CEA0: jal         0x80069F20
    // 0x8008CEA4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80069F20(rdram, ctx);
        goto after_19;
    // 0x8008CEA4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_19:
    // 0x8008CEA8: j           L_8008D41C
    // 0x8008CEAC: nop

        goto L_8008D41C;
    // 0x8008CEAC: nop

L_8008CEB0:
    // 0x8008CEB0: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CEB4: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CEB8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CEBC: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CEC0: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008CEC4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CEC8: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CECC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CED0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CED4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CED8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CEDC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CEE0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CEE4: jal         0x800A1014
    // 0x8008CEE8: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_20;
    // 0x8008CEE8: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_20:
    // 0x8008CEEC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CEF0: lbu         $a2, 0x6($s0)
    ctx->r6 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CEF4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    // 0x8008CEF8: jal         0x8006CB18
    // 0x8008CEFC: andi        $a2, $a2, 0xC0
    ctx->r6 = ctx->r6 & 0XC0;
    func_8006CB18(rdram, ctx);
        goto after_21;
    // 0x8008CEFC: andi        $a2, $a2, 0xC0
    ctx->r6 = ctx->r6 & 0XC0;
    after_21:
    // 0x8008CF00: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008CF04: lw          $v0, 0x6E30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E30);
    // 0x8008CF08: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8008CF0C: j           L_8008D41C
    // 0x8008CF10: sw          $v0, 0x6E30($v1)
    MEM_W(0X6E30, ctx->r3) = ctx->r2;
        goto L_8008D41C;
    // 0x8008CF10: sw          $v0, 0x6E30($v1)
    MEM_W(0X6E30, ctx->r3) = ctx->r2;
L_8008CF14:
    // 0x8008CF14: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CF18: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CF1C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CF20: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CF24: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008CF28: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CF2C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CF30: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CF34: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CF38: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CF3C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CF40: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CF44: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CF48: jal         0x800A1014
    // 0x8008CF4C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_22;
    // 0x8008CF4C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_22:
    // 0x8008CF50: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CF54: jal         0x8006D89C
    // 0x8008CF58: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006D89C(rdram, ctx);
        goto after_23;
    // 0x8008CF58: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_23:
    // 0x8008CF5C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008CF60: lw          $v0, 0x6E34($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E34);
    // 0x8008CF64: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8008CF68: j           L_8008D41C
    // 0x8008CF6C: sw          $v0, 0x6E34($v1)
    MEM_W(0X6E34, ctx->r3) = ctx->r2;
        goto L_8008D41C;
    // 0x8008CF6C: sw          $v0, 0x6E34($v1)
    MEM_W(0X6E34, ctx->r3) = ctx->r2;
L_8008CF70:
    // 0x8008CF70: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CF74: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CF78: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CF7C: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CF80: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008CF84: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CF88: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CF8C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CF90: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CF94: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CF98: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CF9C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CFA0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CFA4: jal         0x800A1014
    // 0x8008CFA8: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_24;
    // 0x8008CFA8: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_24:
    // 0x8008CFAC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008CFB0: jal         0x8006D524
    // 0x8008CFB4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006D524(rdram, ctx);
        goto after_25;
    // 0x8008CFB4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_25:
    // 0x8008CFB8: j           L_8008D41C
    // 0x8008CFBC: nop

        goto L_8008D41C;
    // 0x8008CFBC: nop

L_8008CFC0:
    // 0x8008CFC0: addiu       $a0, $zero, 0x128
    ctx->r4 = ADD32(0, 0X128);
    // 0x8008CFC4: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008CFC8: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008CFCC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CFD0: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008CFD4: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008CFD8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CFDC: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008CFE0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008CFE4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008CFE8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008CFEC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008CFF0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008CFF4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008CFF8: jal         0x800A1014
    // 0x8008CFFC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_26;
    // 0x8008CFFC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_26:
    // 0x8008D000: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D004: jal         0x8006DF54
    // 0x8008D008: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006DF54(rdram, ctx);
        goto after_27;
    // 0x8008D008: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_27:
    // 0x8008D00C: j           L_8008D41C
    // 0x8008D010: nop

        goto L_8008D41C;
    // 0x8008D010: nop

L_8008D014:
    // 0x8008D014: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x8008D018: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D01C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D020: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D024: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D028: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D02C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D030: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D034: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D038: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D03C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D040: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D044: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D048: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D04C: jal         0x800A1014
    // 0x8008D050: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_28;
    // 0x8008D050: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_28:
    // 0x8008D054: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008D058: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D05C: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x8008D060: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    // 0x8008D064: jal         0x8006C4A0
    // 0x8008D068: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    func_8006C4A0(rdram, ctx);
        goto after_29;
    // 0x8008D068: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    after_29:
    // 0x8008D06C: j           L_8008D41C
    // 0x8008D070: nop

        goto L_8008D41C;
    // 0x8008D070: nop

L_8008D074:
    // 0x8008D074: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D078: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D07C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D080: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D084: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D088: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D08C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D090: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D094: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D098: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D09C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D0A0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D0A4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D0A8: jal         0x800A1014
    // 0x8008D0AC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_30;
    // 0x8008D0AC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_30:
    // 0x8008D0B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D0B4: jal         0x8006E83C
    // 0x8008D0B8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006E83C(rdram, ctx);
        goto after_31;
    // 0x8008D0B8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_31:
    // 0x8008D0BC: j           L_8008D41C
    // 0x8008D0C0: nop

        goto L_8008D41C;
    // 0x8008D0C0: nop

L_8008D0C4:
    // 0x8008D0C4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x8008D0C8: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D0CC: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D0D0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D0D4: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D0D8: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D0DC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D0E0: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D0E4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D0E8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D0EC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D0F0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D0F4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D0F8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D0FC: jal         0x800A1014
    // 0x8008D100: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_32;
    // 0x8008D100: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_32:
    // 0x8008D104: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D108: jal         0x8006F59C
    // 0x8008D10C: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006F59C(rdram, ctx);
        goto after_33;
    // 0x8008D10C: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_33:
    // 0x8008D110: j           L_8008D41C
    // 0x8008D114: nop

        goto L_8008D41C;
    // 0x8008D114: nop

L_8008D118:
    // 0x8008D118: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x8008D11C: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D120: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D124: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D128: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D12C: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D130: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D134: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D138: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D13C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D140: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D144: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D148: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D14C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D150: jal         0x800A1014
    // 0x8008D154: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_34;
    // 0x8008D154: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_34:
    // 0x8008D158: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D15C: jal         0x8006FFAC
    // 0x8008D160: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006FFAC(rdram, ctx);
        goto after_35;
    // 0x8008D160: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_35:
    // 0x8008D164: j           L_8008D41C
    // 0x8008D168: nop

        goto L_8008D41C;
    // 0x8008D168: nop

L_8008D16C:
    // 0x8008D16C: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D170: srl         $v0, $v1, 6
    ctx->r2 = S32(U32(ctx->r3) >> 6);
    // 0x8008D174: bne         $v0, $zero, L_8008D41C
    if (ctx->r2 != 0) {
        // 0x8008D178: addiu       $a0, $zero, 0xB0
        ctx->r4 = ADD32(0, 0XB0);
            goto L_8008D41C;
    }
    // 0x8008D178: addiu       $a0, $zero, 0xB0
    ctx->r4 = ADD32(0, 0XB0);
    // 0x8008D17C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D180: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D184: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D188: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D18C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D190: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D194: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D198: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D19C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D1A0: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    // 0x8008D1A4: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D1A8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D1AC: jal         0x800A1014
    // 0x8008D1B0: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x8008D1B0: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    after_36:
    // 0x8008D1B4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D1B8: jal         0x8007178C
    // 0x8008D1BC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8007178C(rdram, ctx);
        goto after_37;
    // 0x8008D1BC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_37:
    // 0x8008D1C0: j           L_8008D41C
    // 0x8008D1C4: nop

        goto L_8008D41C;
    // 0x8008D1C4: nop

L_8008D1C8:
    // 0x8008D1C8: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D1CC: srl         $v0, $v1, 6
    ctx->r2 = S32(U32(ctx->r3) >> 6);
    // 0x8008D1D0: bne         $v0, $zero, L_8008D41C
    if (ctx->r2 != 0) {
        // 0x8008D1D4: addiu       $a0, $zero, 0xA8
        ctx->r4 = ADD32(0, 0XA8);
            goto L_8008D41C;
    }
    // 0x8008D1D4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x8008D1D8: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D1DC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D1E0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D1E4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D1E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D1EC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D1F0: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D1F4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D1F8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D1FC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    // 0x8008D200: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D204: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D208: jal         0x800A1014
    // 0x8008D20C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x8008D20C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    after_38:
    // 0x8008D210: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D214: jal         0x80071E20
    // 0x8008D218: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80071E20(rdram, ctx);
        goto after_39;
    // 0x8008D218: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_39:
    // 0x8008D21C: j           L_8008D41C
    // 0x8008D220: nop

        goto L_8008D41C;
    // 0x8008D220: nop

L_8008D224:
    // 0x8008D224: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D228: srl         $v0, $v1, 6
    ctx->r2 = S32(U32(ctx->r3) >> 6);
    // 0x8008D22C: bne         $v0, $zero, L_8008D41C
    if (ctx->r2 != 0) {
        // 0x8008D230: addiu       $a0, $zero, 0xA8
        ctx->r4 = ADD32(0, 0XA8);
            goto L_8008D41C;
    }
    // 0x8008D230: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x8008D234: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D238: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D23C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D240: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D244: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D248: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D24C: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D250: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D254: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D258: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    // 0x8008D25C: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D260: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D264: jal         0x800A1014
    // 0x8008D268: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_40;
    // 0x8008D268: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    after_40:
    // 0x8008D26C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D270: jal         0x80073990
    // 0x8008D274: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80073990(rdram, ctx);
        goto after_41;
    // 0x8008D274: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_41:
    // 0x8008D278: j           L_8008D41C
    // 0x8008D27C: nop

        goto L_8008D41C;
    // 0x8008D27C: nop

L_8008D280:
    // 0x8008D280: addiu       $a0, $zero, 0x8C
    ctx->r4 = ADD32(0, 0X8C);
    // 0x8008D284: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D288: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D28C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D290: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D294: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D298: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D29C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D2A0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D2A4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D2A8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D2AC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D2B0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D2B4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D2B8: jal         0x800A1014
    // 0x8008D2BC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_42;
    // 0x8008D2BC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_42:
    // 0x8008D2C0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D2C4: jal         0x8009001C
    // 0x8008D2C8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8009001C(rdram, ctx);
        goto after_43;
    // 0x8008D2C8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_43:
    // 0x8008D2CC: j           L_8008D41C
    // 0x8008D2D0: nop

        goto L_8008D41C;
    // 0x8008D2D0: nop

L_8008D2D4:
    // 0x8008D2D4: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D2D8: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D2DC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D2E0: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D2E4: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D2E8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D2EC: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D2F0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D2F4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D2F8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D2FC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D300: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D304: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D308: jal         0x800A1014
    // 0x8008D30C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_44;
    // 0x8008D30C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_44:
    // 0x8008D310: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D314: jal         0x8008FEAC
    // 0x8008D318: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8008FEAC(rdram, ctx);
        goto after_45;
    // 0x8008D318: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_45:
    // 0x8008D31C: j           L_8008D41C
    // 0x8008D320: nop

        goto L_8008D41C;
    // 0x8008D320: nop

L_8008D324:
    // 0x8008D324: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D328: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D32C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D330: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D334: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D338: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D33C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D340: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D344: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D348: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D34C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D350: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D354: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D358: jal         0x800A1014
    // 0x8008D35C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_46;
    // 0x8008D35C: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_46:
    // 0x8008D360: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D364: jal         0x80073FA8
    // 0x8008D368: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80073FA8(rdram, ctx);
        goto after_47;
    // 0x8008D368: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_47:
    // 0x8008D36C: j           L_8008D41C
    // 0x8008D370: nop

        goto L_8008D41C;
    // 0x8008D370: nop

L_8008D374:
    // 0x8008D374: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8008D378: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D37C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D380: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D384: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D388: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D38C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D390: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D394: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D398: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D39C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D3A0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D3A4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D3A8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D3AC: jal         0x800A1014
    // 0x8008D3B0: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_48;
    // 0x8008D3B0: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_48:
    // 0x8008D3B4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D3B8: jal         0x800755F4
    // 0x8008D3BC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_800755F4(rdram, ctx);
        goto after_49;
    // 0x8008D3BC: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_49:
    // 0x8008D3C0: j           L_8008D41C
    // 0x8008D3C4: nop

        goto L_8008D41C;
    // 0x8008D3C4: nop

L_8008D3C8:
    // 0x8008D3C8: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D3CC: srl         $v0, $v1, 6
    ctx->r2 = S32(U32(ctx->r3) >> 6);
    // 0x8008D3D0: bne         $v0, $zero, L_8008D41C
    if (ctx->r2 != 0) {
        // 0x8008D3D4: addiu       $a0, $zero, 0x98
        ctx->r4 = ADD32(0, 0X98);
            goto L_8008D41C;
    }
    // 0x8008D3D4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x8008D3D8: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D3DC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D3E0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D3E4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D3E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D3EC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D3F0: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D3F4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D3F8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D3FC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    // 0x8008D400: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D404: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D408: jal         0x800A1014
    // 0x8008D40C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_50;
    // 0x8008D40C: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    after_50:
    // 0x8008D410: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D414: jal         0x80074A8C
    // 0x8008D418: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80074A8C(rdram, ctx);
        goto after_51;
    // 0x8008D418: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_51:
L_8008D41C:
    // 0x8008D41C: lhu         $v1, 0x4($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X4);
    // 0x8008D420: addiu       $v0, $zero, 0x605
    ctx->r2 = ADD32(0, 0X605);
    // 0x8008D424: beq         $v1, $v0, L_8008D4A0
    if (ctx->r3 == ctx->r2) {
        // 0x8008D428: slti        $v0, $v1, 0x606
        ctx->r2 = SIGNED(ctx->r3) < 0X606 ? 1 : 0;
            goto L_8008D4A0;
    }
    // 0x8008D428: slti        $v0, $v1, 0x606
    ctx->r2 = SIGNED(ctx->r3) < 0X606 ? 1 : 0;
    // 0x8008D42C: beq         $v0, $zero, L_8008D444
    if (ctx->r2 == 0) {
        // 0x8008D430: addiu       $v0, $zero, 0x5F4
        ctx->r2 = ADD32(0, 0X5F4);
            goto L_8008D444;
    }
    // 0x8008D430: addiu       $v0, $zero, 0x5F4
    ctx->r2 = ADD32(0, 0X5F4);
    // 0x8008D434: beql        $v1, $v0, L_8008D4A4
    if (ctx->r3 == ctx->r2) {
        // 0x8008D438: addiu       $fp, $fp, 0x1
        ctx->r30 = ADD32(ctx->r30, 0X1);
            goto L_8008D4A4;
    }
    goto skip_0;
    // 0x8008D438: addiu       $fp, $fp, 0x1
    ctx->r30 = ADD32(ctx->r30, 0X1);
    skip_0:
    // 0x8008D43C: j           L_8008D4FC
    // 0x8008D440: nop

        goto L_8008D4FC;
    // 0x8008D440: nop

L_8008D444:
    // 0x8008D444: addiu       $v0, $zero, 0x634
    ctx->r2 = ADD32(0, 0X634);
    // 0x8008D448: bne         $v1, $v0, L_8008D4FC
    if (ctx->r3 != ctx->r2) {
        // 0x8008D44C: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_8008D4FC;
    }
    // 0x8008D44C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8008D450: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D454: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D458: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D45C: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D460: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D464: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D468: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D46C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D470: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D474: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D478: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D47C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D480: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D484: jal         0x800A1014
    // 0x8008D488: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_52;
    // 0x8008D488: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_52:
    // 0x8008D48C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D490: jal         0x80075100
    // 0x8008D494: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80075100(rdram, ctx);
        goto after_53;
    // 0x8008D494: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_53:
    // 0x8008D498: j           L_8008D4FC
    // 0x8008D49C: nop

        goto L_8008D4FC;
    // 0x8008D49C: nop

L_8008D4A0:
    // 0x8008D4A0: addiu       $fp, $fp, 0x1
    ctx->r30 = ADD32(ctx->r30, 0X1);
L_8008D4A4:
    // 0x8008D4A4: andi        $v0, $fp, 0x1
    ctx->r2 = ctx->r30 & 0X1;
    // 0x8008D4A8: beq         $v0, $zero, L_8008D4FC
    if (ctx->r2 == 0) {
        // 0x8008D4AC: addiu       $a0, $zero, 0xA8
        ctx->r4 = ADD32(0, 0XA8);
            goto L_8008D4FC;
    }
    // 0x8008D4AC: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x8008D4B0: addu        $fp, $zero, $zero
    ctx->r30 = ADD32(0, 0);
    // 0x8008D4B4: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D4B8: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D4BC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D4C0: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D4C4: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8008D4C8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D4CC: swc1        $f0, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f0.u32l;
    // 0x8008D4D0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D4D4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D4D8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D4DC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D4E0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D4E4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D4E8: jal         0x800A1014
    // 0x8008D4EC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_54;
    // 0x8008D4EC: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_54:
    // 0x8008D4F0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D4F4: jal         0x80072444
    // 0x8008D4F8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80072444(rdram, ctx);
        goto after_55;
    // 0x8008D4F8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_55:
L_8008D4FC:
    // 0x8008D4FC: lhu         $v1, 0x0($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X0);
    // 0x8008D500: addiu       $v0, $zero, 0x17B
    ctx->r2 = ADD32(0, 0X17B);
    // 0x8008D504: beq         $v1, $v0, L_8008D754
    if (ctx->r3 == ctx->r2) {
        // 0x8008D508: slti        $v0, $v1, 0x17C
        ctx->r2 = SIGNED(ctx->r3) < 0X17C ? 1 : 0;
            goto L_8008D754;
    }
    // 0x8008D508: slti        $v0, $v1, 0x17C
    ctx->r2 = SIGNED(ctx->r3) < 0X17C ? 1 : 0;
    // 0x8008D50C: beq         $v0, $zero, L_8008D590
    if (ctx->r2 == 0) {
        // 0x8008D510: addiu       $v0, $zero, 0x16E
        ctx->r2 = ADD32(0, 0X16E);
            goto L_8008D590;
    }
    // 0x8008D510: addiu       $v0, $zero, 0x16E
    ctx->r2 = ADD32(0, 0X16E);
    // 0x8008D514: beq         $v1, $v0, L_8008D754
    if (ctx->r3 == ctx->r2) {
        // 0x8008D518: slti        $v0, $v1, 0x16F
        ctx->r2 = SIGNED(ctx->r3) < 0X16F ? 1 : 0;
            goto L_8008D754;
    }
    // 0x8008D518: slti        $v0, $v1, 0x16F
    ctx->r2 = SIGNED(ctx->r3) < 0X16F ? 1 : 0;
    // 0x8008D51C: beq         $v0, $zero, L_8008D558
    if (ctx->r2 == 0) {
        // 0x8008D520: addiu       $v0, $zero, 0x12B
        ctx->r2 = ADD32(0, 0X12B);
            goto L_8008D558;
    }
    // 0x8008D520: addiu       $v0, $zero, 0x12B
    ctx->r2 = ADD32(0, 0X12B);
    // 0x8008D524: beq         $v1, $v0, L_8008D60C
    if (ctx->r3 == ctx->r2) {
        // 0x8008D528: slti        $v0, $v1, 0x12C
        ctx->r2 = SIGNED(ctx->r3) < 0X12C ? 1 : 0;
            goto L_8008D60C;
    }
    // 0x8008D528: slti        $v0, $v1, 0x12C
    ctx->r2 = SIGNED(ctx->r3) < 0X12C ? 1 : 0;
    // 0x8008D52C: beq         $v0, $zero, L_8008D544
    if (ctx->r2 == 0) {
        // 0x8008D530: addiu       $v0, $zero, 0x127
        ctx->r2 = ADD32(0, 0X127);
            goto L_8008D544;
    }
    // 0x8008D530: addiu       $v0, $zero, 0x127
    ctx->r2 = ADD32(0, 0X127);
    // 0x8008D534: beq         $v1, $v0, L_8008D670
    if (ctx->r3 == ctx->r2) {
        // 0x8008D538: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_8008D670;
    }
    // 0x8008D538: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8008D53C: j           L_8008D778
    // 0x8008D540: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D540: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D544:
    // 0x8008D544: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x8008D548: beq         $v1, $v0, L_8008D6D0
    if (ctx->r3 == ctx->r2) {
        // 0x8008D54C: addiu       $a0, $zero, 0x90
        ctx->r4 = ADD32(0, 0X90);
            goto L_8008D6D0;
    }
    // 0x8008D54C: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    // 0x8008D550: j           L_8008D778
    // 0x8008D554: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D554: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D558:
    // 0x8008D558: addiu       $v0, $zero, 0x173
    ctx->r2 = ADD32(0, 0X173);
    // 0x8008D55C: beq         $v1, $v0, L_8008D754
    if (ctx->r3 == ctx->r2) {
        // 0x8008D560: slti        $v0, $v1, 0x174
        ctx->r2 = SIGNED(ctx->r3) < 0X174 ? 1 : 0;
            goto L_8008D754;
    }
    // 0x8008D560: slti        $v0, $v1, 0x174
    ctx->r2 = SIGNED(ctx->r3) < 0X174 ? 1 : 0;
    // 0x8008D564: beq         $v0, $zero, L_8008D57C
    if (ctx->r2 == 0) {
        // 0x8008D568: addiu       $v0, $zero, 0x170
        ctx->r2 = ADD32(0, 0X170);
            goto L_8008D57C;
    }
    // 0x8008D568: addiu       $v0, $zero, 0x170
    ctx->r2 = ADD32(0, 0X170);
    // 0x8008D56C: beq         $v1, $v0, L_8008D758
    if (ctx->r3 == ctx->r2) {
        // 0x8008D570: sra         $v0, $s5, 2
        ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
            goto L_8008D758;
    }
    // 0x8008D570: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
    // 0x8008D574: j           L_8008D778
    // 0x8008D578: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D578: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D57C:
    // 0x8008D57C: addiu       $v0, $zero, 0x177
    ctx->r2 = ADD32(0, 0X177);
    // 0x8008D580: beq         $v1, $v0, L_8008D758
    if (ctx->r3 == ctx->r2) {
        // 0x8008D584: sra         $v0, $s5, 2
        ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
            goto L_8008D758;
    }
    // 0x8008D584: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
    // 0x8008D588: j           L_8008D778
    // 0x8008D58C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D58C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D590:
    // 0x8008D590: addiu       $v0, $zero, 0x229
    ctx->r2 = ADD32(0, 0X229);
    // 0x8008D594: beq         $v1, $v0, L_8008D730
    if (ctx->r3 == ctx->r2) {
        // 0x8008D598: slti        $v0, $v1, 0x22A
        ctx->r2 = SIGNED(ctx->r3) < 0X22A ? 1 : 0;
            goto L_8008D730;
    }
    // 0x8008D598: slti        $v0, $v1, 0x22A
    ctx->r2 = SIGNED(ctx->r3) < 0X22A ? 1 : 0;
    // 0x8008D59C: beq         $v0, $zero, L_8008D5CC
    if (ctx->r2 == 0) {
        // 0x8008D5A0: slti        $v0, $v1, 0x220
        ctx->r2 = SIGNED(ctx->r3) < 0X220 ? 1 : 0;
            goto L_8008D5CC;
    }
    // 0x8008D5A0: slti        $v0, $v1, 0x220
    ctx->r2 = SIGNED(ctx->r3) < 0X220 ? 1 : 0;
    // 0x8008D5A4: bnel        $v0, $zero, L_8008D778
    if (ctx->r2 != 0) {
        // 0x8008D5A8: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8008D778;
    }
    goto skip_1;
    // 0x8008D5A8: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_1:
    // 0x8008D5AC: slti        $v0, $v1, 0x224
    ctx->r2 = SIGNED(ctx->r3) < 0X224 ? 1 : 0;
    // 0x8008D5B0: bne         $v0, $zero, L_8008D734
    if (ctx->r2 != 0) {
        // 0x8008D5B4: sra         $v0, $s5, 2
        ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
            goto L_8008D734;
    }
    // 0x8008D5B4: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
    // 0x8008D5B8: addiu       $v0, $zero, 0x226
    ctx->r2 = ADD32(0, 0X226);
    // 0x8008D5BC: beq         $v1, $v0, L_8008D734
    if (ctx->r3 == ctx->r2) {
        // 0x8008D5C0: sra         $v0, $s5, 2
        ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
            goto L_8008D734;
    }
    // 0x8008D5C0: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
    // 0x8008D5C4: j           L_8008D778
    // 0x8008D5C8: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D5C8: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D5CC:
    // 0x8008D5CC: addiu       $v0, $zero, 0x22F
    ctx->r2 = ADD32(0, 0X22F);
    // 0x8008D5D0: beq         $v1, $v0, L_8008D730
    if (ctx->r3 == ctx->r2) {
        // 0x8008D5D4: slti        $v0, $v1, 0x230
        ctx->r2 = SIGNED(ctx->r3) < 0X230 ? 1 : 0;
            goto L_8008D730;
    }
    // 0x8008D5D4: slti        $v0, $v1, 0x230
    ctx->r2 = SIGNED(ctx->r3) < 0X230 ? 1 : 0;
    // 0x8008D5D8: beq         $v0, $zero, L_8008D5F0
    if (ctx->r2 == 0) {
        // 0x8008D5DC: addiu       $v0, $zero, 0x22C
        ctx->r2 = ADD32(0, 0X22C);
            goto L_8008D5F0;
    }
    // 0x8008D5DC: addiu       $v0, $zero, 0x22C
    ctx->r2 = ADD32(0, 0X22C);
    // 0x8008D5E0: beq         $v1, $v0, L_8008D734
    if (ctx->r3 == ctx->r2) {
        // 0x8008D5E4: sra         $v0, $s5, 2
        ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
            goto L_8008D734;
    }
    // 0x8008D5E4: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
    // 0x8008D5E8: j           L_8008D778
    // 0x8008D5EC: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D5EC: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D5F0:
    // 0x8008D5F0: addiu       $v0, $zero, 0x231
    ctx->r2 = ADD32(0, 0X231);
    // 0x8008D5F4: beq         $v1, $v0, L_8008D730
    if (ctx->r3 == ctx->r2) {
        // 0x8008D5F8: addiu       $v0, $zero, 0x234
        ctx->r2 = ADD32(0, 0X234);
            goto L_8008D730;
    }
    // 0x8008D5F8: addiu       $v0, $zero, 0x234
    ctx->r2 = ADD32(0, 0X234);
    // 0x8008D5FC: beq         $v1, $v0, L_8008D734
    if (ctx->r3 == ctx->r2) {
        // 0x8008D600: sra         $v0, $s5, 2
        ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
            goto L_8008D734;
    }
    // 0x8008D600: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
    // 0x8008D604: j           L_8008D778
    // 0x8008D608: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D608: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D60C:
    // 0x8008D60C: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    // 0x8008D610: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D614: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D618: ldc1        $f2, -0x7460($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7460);
    // 0x8008D61C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D620: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D624: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D628: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D62C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D630: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D634: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D638: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D63C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008D640: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008D644: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008D648: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008D64C: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008D650: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008D654: jal         0x800A1014
    // 0x8008D658: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_56;
    // 0x8008D658: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_56:
    // 0x8008D65C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D660: jal         0x80067C64
    // 0x8008D664: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_80067C64(rdram, ctx);
        goto after_57;
    // 0x8008D664: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_57:
    // 0x8008D668: j           L_8008D778
    // 0x8008D66C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D66C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D670:
    // 0x8008D670: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D674: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D678: ldc1        $f2, -0x7458($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7458);
    // 0x8008D67C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D680: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D684: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D688: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D68C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D690: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D694: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D698: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D69C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008D6A0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008D6A4: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008D6A8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008D6AC: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008D6B0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008D6B4: jal         0x800A1014
    // 0x8008D6B8: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_58;
    // 0x8008D6B8: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_58:
    // 0x8008D6BC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D6C0: jal         0x8006873C
    // 0x8008D6C4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8006873C(rdram, ctx);
        goto after_59;
    // 0x8008D6C4: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_59:
    // 0x8008D6C8: j           L_8008D778
    // 0x8008D6CC: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D6CC: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D6D0:
    // 0x8008D6D0: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D6D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D6D8: ldc1        $f2, -0x7450($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7450);
    // 0x8008D6DC: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x8008D6E0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008D6E4: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D6E8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D6EC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008D6F0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008D6F4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008D6F8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008D6FC: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008D700: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008D704: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008D708: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008D70C: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    // 0x8008D710: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008D714: jal         0x800A1014
    // 0x8008D718: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_60;
    // 0x8008D718: swc1        $f0, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f0.u32l;
    after_60:
    // 0x8008D71C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D720: jal         0x800691D0
    // 0x8008D724: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_800691D0(rdram, ctx);
        goto after_61;
    // 0x8008D724: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_61:
    // 0x8008D728: j           L_8008D778
    // 0x8008D72C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
        goto L_8008D778;
    // 0x8008D72C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D730:
    // 0x8008D730: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
L_8008D734:
    // 0x8008D734: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8008D738: lw          $t4, 0x27C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X27C);
    // 0x8008D73C: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D740: addu        $v0, $t4, $v0
    ctx->r2 = ADD32(ctx->r12, ctx->r2);
    // 0x8008D744: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x8008D748: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D74C: j           L_8008D774
    // 0x8008D750: sb          $v1, 0x38($v0)
    MEM_B(0X38, ctx->r2) = ctx->r3;
        goto L_8008D774;
    // 0x8008D750: sb          $v1, 0x38($v0)
    MEM_B(0X38, ctx->r2) = ctx->r3;
L_8008D754:
    // 0x8008D754: sra         $v0, $s5, 2
    ctx->r2 = S32(SIGNED(ctx->r21) >> 2);
L_8008D758:
    // 0x8008D758: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8008D75C: lw          $t5, 0x27C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X27C);
    // 0x8008D760: lbu         $v1, 0x6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X6);
    // 0x8008D764: addu        $v0, $t5, $v0
    ctx->r2 = ADD32(ctx->r13, ctx->r2);
    // 0x8008D768: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x8008D76C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008D770: sb          $v1, 0x138($v0)
    MEM_B(0X138, ctx->r2) = ctx->r3;
L_8008D774:
    // 0x8008D774: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8008D778:
    // 0x8008D778: addiu       $s1, $s1, 0xA0
    ctx->r17 = ADD32(ctx->r17, 0XA0);
    // 0x8008D77C: j           L_8008C66C
    // 0x8008D780: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
        goto L_8008C66C;
    // 0x8008D780: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
L_8008D784:
    // 0x8008D784: lw          $t2, 0x280($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X280);
    // 0x8008D788: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x8008D78C: addiu       $t2, $t2, 0xA0
    ctx->r10 = ADD32(ctx->r10, 0XA0);
    // 0x8008D790: j           L_8008C630
    // 0x8008D794: sw          $t2, 0x280($sp)
    MEM_W(0X280, ctx->r29) = ctx->r10;
        goto L_8008C630;
    // 0x8008D794: sw          $t2, 0x280($sp)
    MEM_W(0X280, ctx->r29) = ctx->r10;
L_8008D798:
    // 0x8008D798: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x8008D79C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D7A0: ldc1        $f26, -0x7448($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, -0X7448);
    // 0x8008D7A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D7A8: ldc1        $f24, -0x7440($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, -0X7440);
    // 0x8008D7AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D7B0: ldc1        $f22, -0x7438($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, -0X7438);
    // 0x8008D7B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D7B8: ldc1        $f20, -0x7430($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X7430);
    // 0x8008D7BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D7C0: lwc1        $f28, -0x7428($at)
    ctx->f28.u32l = MEM_W(ctx->r1, -0X7428);
L_8008D7C4:
    // 0x8008D7C4: slti        $v0, $s2, 0x10
    ctx->r2 = SIGNED(ctx->r18) < 0X10 ? 1 : 0;
    // 0x8008D7C8: beq         $v0, $zero, L_8008D8D0
    if (ctx->r2 == 0) {
        // 0x8008D7CC: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_8008D8D0;
    }
    // 0x8008D7CC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8008D7D0: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
L_8008D7D4:
    // 0x8008D7D4: slti        $v0, $s0, 0x10
    ctx->r2 = SIGNED(ctx->r16) < 0X10 ? 1 : 0;
    // 0x8008D7D8: beq         $v0, $zero, L_8008D8C8
    if (ctx->r2 == 0) {
        // 0x8008D7DC: addu        $v0, $sp, $s1
        ctx->r2 = ADD32(ctx->r29, ctx->r17);
            goto L_8008D8C8;
    }
    // 0x8008D7DC: addu        $v0, $sp, $s1
    ctx->r2 = ADD32(ctx->r29, ctx->r17);
    // 0x8008D7E0: lb          $v0, 0x38($v0)
    ctx->r2 = MEM_B(ctx->r2, 0X38);
    // 0x8008D7E4: bltz        $v0, L_8008D84C
    if (SIGNED(ctx->r2) < 0) {
        // 0x8008D7E8: addiu       $a0, $zero, 0x8C
        ctx->r4 = ADD32(0, 0X8C);
            goto L_8008D84C;
    }
    // 0x8008D7E8: addiu       $a0, $zero, 0x8C
    ctx->r4 = ADD32(0, 0X8C);
    // 0x8008D7EC: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x8008D7F0: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008D7F4: mul.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f26.d);
    // 0x8008D7F8: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008D7FC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8008D800: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x8008D804: sub.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = ctx->f0.d - ctx->f24.d;
    // 0x8008D808: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x8008D80C: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x8008D810: sub.d       $f2, $f2, $f24
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f24.d); 
    ctx->f2.d = ctx->f2.d - ctx->f24.d;
    // 0x8008D814: add.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = ctx->f2.d + ctx->f22.d;
    // 0x8008D818: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x8008D81C: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x8008D820: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8008D824: mul.s       $f4, $f4, $f28
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f28.fl);
    // 0x8008D828: swc1        $f4, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f4.u32l;
    // 0x8008D82C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008D830: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8008D834: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D838: jal         0x800A1014
    // 0x8008D83C: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    func_800A1014(rdram, ctx);
        goto after_62;
    // 0x8008D83C: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    after_62:
    // 0x8008D840: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D844: jal         0x8008FD88
    // 0x8008D848: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8008FD88(rdram, ctx);
        goto after_63;
    // 0x8008D848: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_63:
L_8008D84C:
    // 0x8008D84C: addu        $v0, $sp, $s1
    ctx->r2 = ADD32(ctx->r29, ctx->r17);
    // 0x8008D850: lb          $v0, 0x138($v0)
    ctx->r2 = MEM_B(ctx->r2, 0X138);
    // 0x8008D854: bltz        $v0, L_8008D8BC
    if (SIGNED(ctx->r2) < 0) {
        // 0x8008D858: addiu       $a0, $zero, 0x8C
        ctx->r4 = ADD32(0, 0X8C);
            goto L_8008D8BC;
    }
    // 0x8008D858: addiu       $a0, $zero, 0x8C
    ctx->r4 = ADD32(0, 0X8C);
    // 0x8008D85C: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x8008D860: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008D864: mul.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f26.d);
    // 0x8008D868: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8008D86C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8008D870: mul.d       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f26.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f26.d);
    // 0x8008D874: sub.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = ctx->f0.d - ctx->f24.d;
    // 0x8008D878: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x8008D87C: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x8008D880: sub.d       $f2, $f2, $f24
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f24.d); 
    ctx->f2.d = ctx->f2.d - ctx->f24.d;
    // 0x8008D884: add.d       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f22.d); 
    ctx->f2.d = ctx->f2.d + ctx->f22.d;
    // 0x8008D888: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x8008D88C: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x8008D890: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8008D894: mul.s       $f4, $f4, $f28
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f28.fl);
    // 0x8008D898: swc1        $f4, 0x23C($sp)
    MEM_W(0X23C, ctx->r29) = ctx->f4.u32l;
    // 0x8008D89C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008D8A0: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8008D8A4: swc1        $f0, 0x238($sp)
    MEM_W(0X238, ctx->r29) = ctx->f0.u32l;
    // 0x8008D8A8: jal         0x800A1014
    // 0x8008D8AC: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    func_800A1014(rdram, ctx);
        goto after_64;
    // 0x8008D8AC: swc1        $f2, 0x240($sp)
    MEM_W(0X240, ctx->r29) = ctx->f2.u32l;
    after_64:
    // 0x8008D8B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008D8B4: jal         0x8008FC64
    // 0x8008D8B8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    func_8008FC64(rdram, ctx);
        goto after_65;
    // 0x8008D8B8: addiu       $a1, $sp, 0x238
    ctx->r5 = ADD32(ctx->r29, 0X238);
    after_65:
L_8008D8BC:
    // 0x8008D8BC: addiu       $s1, $s1, 0x10
    ctx->r17 = ADD32(ctx->r17, 0X10);
    // 0x8008D8C0: j           L_8008D7D4
    // 0x8008D8C4: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
        goto L_8008D7D4;
    // 0x8008D8C4: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
L_8008D8C8:
    // 0x8008D8C8: j           L_8008D7C4
    // 0x8008D8CC: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_8008D7C4;
    // 0x8008D8CC: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_8008D8D0:
    // 0x8008D8D0: lw          $ra, 0x2AC($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2AC);
    // 0x8008D8D4: lw          $fp, 0x2A8($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X2A8);
    // 0x8008D8D8: lw          $s7, 0x2A4($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2A4);
    // 0x8008D8DC: lw          $s6, 0x2A0($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X2A0);
    // 0x8008D8E0: lw          $s5, 0x29C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X29C);
    // 0x8008D8E4: lw          $s4, 0x298($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X298);
    // 0x8008D8E8: lw          $s3, 0x294($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X294);
    // 0x8008D8EC: lw          $s2, 0x290($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X290);
    // 0x8008D8F0: lw          $s1, 0x28C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X28C);
    // 0x8008D8F4: lw          $s0, 0x288($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X288);
    // 0x8008D8F8: ldc1        $f28, 0x2D0($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X2D0);
    // 0x8008D8FC: ldc1        $f26, 0x2C8($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X2C8);
    // 0x8008D900: ldc1        $f24, 0x2C0($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X2C0);
    // 0x8008D904: ldc1        $f22, 0x2B8($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X2B8);
    // 0x8008D908: ldc1        $f20, 0x2B0($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X2B0);
    // 0x8008D90C: jr          $ra
    // 0x8008D910: addiu       $sp, $sp, 0x2D8
    ctx->r29 = ADD32(ctx->r29, 0X2D8);
    return;
    // 0x8008D910: addiu       $sp, $sp, 0x2D8
    ctx->r29 = ADD32(ctx->r29, 0X2D8);
;}
