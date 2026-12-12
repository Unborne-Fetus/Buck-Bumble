#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002C520(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002C520: addiu       $sp, $sp, -0xD0
    ctx->r29 = ADD32(ctx->r29, -0XD0);
    // 0x8002C524: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x8002C528: sw          $s5, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r21;
    // 0x8002C52C: sw          $s4, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r20;
    // 0x8002C530: sw          $s3, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r19;
    // 0x8002C534: sw          $s2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r18;
    // 0x8002C538: sw          $s1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r17;
    // 0x8002C53C: sw          $s0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r16;
    // 0x8002C540: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x8002C544: sw          $a0, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r4;
    // 0x8002C548: sw          $a1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r5;
    // 0x8002C54C: lw          $v0, 0x24($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X24);
    // 0x8002C550: addiu       $s5, $sp, 0xB0
    ctx->r21 = ADD32(ctx->r29, 0XB0);
    // 0x8002C554: ldc1        $f20, 0x0($a0)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r4, 0X0);
    // 0x8002C558: bgez        $v0, L_8002C568
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8002C55C: addiu       $t7, $zero, 0x6
        ctx->r15 = ADD32(0, 0X6);
            goto L_8002C568;
    }
    // 0x8002C55C: addiu       $t7, $zero, 0x6
    ctx->r15 = ADD32(0, 0X6);
    // 0x8002C560: b           L_8002C594
    // 0x8002C564: sw          $t7, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r15;
        goto L_8002C594;
    // 0x8002C564: sw          $t7, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r15;
L_8002C568:
    // 0x8002C568: bne         $v0, $zero, L_8002C594
    if (ctx->r2 != 0) {
        // 0x8002C56C: lbu         $t8, 0xD7($sp)
        ctx->r24 = MEM_BU(ctx->r29, 0XD7);
            goto L_8002C594;
    }
    // 0x8002C56C: lbu         $t8, 0xD7($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0XD7);
    // 0x8002C570: addiu       $at, $zero, 0x67
    ctx->r1 = ADD32(0, 0X67);
    // 0x8002C574: beq         $t8, $at, L_8002C588
    if (ctx->r24 == ctx->r1) {
        // 0x8002C578: sw          $t8, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->r24;
            goto L_8002C588;
    }
    // 0x8002C578: sw          $t8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r24;
    // 0x8002C57C: addiu       $at, $zero, 0x47
    ctx->r1 = ADD32(0, 0X47);
    // 0x8002C580: bnel        $t8, $at, L_8002C598
    if (ctx->r24 != ctx->r1) {
        // 0x8002C584: lw          $t6, 0xD0($sp)
        ctx->r14 = MEM_W(ctx->r29, 0XD0);
            goto L_8002C598;
    }
    goto skip_0;
    // 0x8002C584: lw          $t6, 0xD0($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XD0);
    skip_0:
L_8002C588:
    // 0x8002C588: lw          $t7, 0xD0($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XD0);
    // 0x8002C58C: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x8002C590: sw          $t9, 0x24($t7)
    MEM_W(0X24, ctx->r15) = ctx->r25;
L_8002C594:
    // 0x8002C594: lw          $t6, 0xD0($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XD0);
L_8002C598:
    // 0x8002C598: addiu       $at, $zero, 0x7FF
    ctx->r1 = ADD32(0, 0X7FF);
    // 0x8002C59C: lhu         $a0, 0x0($t6)
    ctx->r4 = MEM_HU(ctx->r14, 0X0);
    // 0x8002C5A0: andi        $v1, $a0, 0x7FF0
    ctx->r3 = ctx->r4 & 0X7FF0;
    // 0x8002C5A4: sra         $t8, $v1, 4
    ctx->r24 = S32(SIGNED(ctx->r3) >> 4);
    // 0x8002C5A8: sll         $t9, $t8, 16
    ctx->r25 = S32(ctx->r24 << 16);
    // 0x8002C5AC: sra         $v1, $t9, 16
    ctx->r3 = S32(SIGNED(ctx->r25) >> 16);
    // 0x8002C5B0: bne         $v1, $at, L_8002C614
    if (ctx->r3 != ctx->r1) {
        // 0x8002C5B4: nop
    
            goto L_8002C614;
    }
    // 0x8002C5B4: nop

    // 0x8002C5B8: sh          $zero, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = 0;
    // 0x8002C5BC: lhu         $t8, 0x0($t6)
    ctx->r24 = MEM_HU(ctx->r14, 0X0);
    // 0x8002C5C0: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x8002C5C4: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x8002C5C8: andi        $t9, $t8, 0xF
    ctx->r25 = ctx->r24 & 0XF;
    // 0x8002C5CC: bnel        $t9, $zero, L_8002C5F8
    if (ctx->r25 != 0) {
        // 0x8002C5D0: sra         $t7, $v0, 16
        ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
            goto L_8002C5F8;
    }
    goto skip_1;
    // 0x8002C5D0: sra         $t7, $v0, 16
    ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
    skip_1:
    // 0x8002C5D4: lhu         $t7, 0x2($t6)
    ctx->r15 = MEM_HU(ctx->r14, 0X2);
    // 0x8002C5D8: bnel        $t7, $zero, L_8002C5F8
    if (ctx->r15 != 0) {
        // 0x8002C5DC: sra         $t7, $v0, 16
        ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
            goto L_8002C5F8;
    }
    goto skip_2;
    // 0x8002C5DC: sra         $t7, $v0, 16
    ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
    skip_2:
    // 0x8002C5E0: lhu         $t8, 0x4($t6)
    ctx->r24 = MEM_HU(ctx->r14, 0X4);
    // 0x8002C5E4: bnel        $t8, $zero, L_8002C5F8
    if (ctx->r24 != 0) {
        // 0x8002C5E8: sra         $t7, $v0, 16
        ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
            goto L_8002C5F8;
    }
    goto skip_3;
    // 0x8002C5E8: sra         $t7, $v0, 16
    ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
    skip_3:
    // 0x8002C5EC: lhu         $t9, 0x6($t6)
    ctx->r25 = MEM_HU(ctx->r14, 0X6);
    // 0x8002C5F0: beq         $t9, $zero, L_8002C600
    if (ctx->r25 == 0) {
        // 0x8002C5F4: sra         $t7, $v0, 16
        ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
            goto L_8002C600;
    }
    // 0x8002C5F4: sra         $t7, $v0, 16
    ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
L_8002C5F8:
    // 0x8002C5F8: b           L_8002C64C
    // 0x8002C5FC: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_8002C64C;
    // 0x8002C5FC: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_8002C600:
    // 0x8002C600: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8002C604: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x8002C608: sra         $t7, $v0, 16
    ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
    // 0x8002C60C: b           L_8002C64C
    // 0x8002C610: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_8002C64C;
    // 0x8002C610: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_8002C614:
    // 0x8002C614: blez        $v1, L_8002C638
    if (SIGNED(ctx->r3) <= 0) {
        // 0x8002C618: andi        $t8, $a0, 0x800F
        ctx->r24 = ctx->r4 & 0X800F;
            goto L_8002C638;
    }
    // 0x8002C618: andi        $t8, $a0, 0x800F
    ctx->r24 = ctx->r4 & 0X800F;
    // 0x8002C61C: lw          $t9, 0xD0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XD0);
    // 0x8002C620: ori         $t6, $t8, 0x3FF0
    ctx->r14 = ctx->r24 | 0X3FF0;
    // 0x8002C624: addiu       $t7, $v1, -0x3FE
    ctx->r15 = ADD32(ctx->r3, -0X3FE);
    // 0x8002C628: sh          $t6, 0x0($t9)
    MEM_H(0X0, ctx->r25) = ctx->r14;
    // 0x8002C62C: sh          $t7, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r15;
    // 0x8002C630: b           L_8002C64C
    // 0x8002C634: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_8002C64C;
    // 0x8002C634: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_8002C638:
    // 0x8002C638: bgez        $v1, L_8002C648
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8002C63C: or          $v0, $zero, $zero
        ctx->r2 = 0 | 0;
            goto L_8002C648;
    }
    // 0x8002C63C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8002C640: b           L_8002C64C
    // 0x8002C644: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8002C64C;
    // 0x8002C644: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8002C648:
    // 0x8002C648: sh          $zero, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = 0;
L_8002C64C:
    // 0x8002C64C: blez        $v0, L_8002C698
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8002C650: sll         $t8, $v0, 16
        ctx->r24 = S32(ctx->r2 << 16);
            goto L_8002C698;
    }
    // 0x8002C650: sll         $t8, $v0, 16
    ctx->r24 = S32(ctx->r2 << 16);
    // 0x8002C654: sll         $t8, $v0, 16
    ctx->r24 = S32(ctx->r2 << 16);
    // 0x8002C658: sra         $t6, $t8, 16
    ctx->r14 = S32(SIGNED(ctx->r24) >> 16);
    // 0x8002C65C: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8002C660: bne         $t6, $at, L_8002C674
    if (ctx->r14 != ctx->r1) {
        // 0x8002C664: lw          $t9, 0xD0($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XD0);
            goto L_8002C674;
    }
    // 0x8002C664: lw          $t9, 0xD0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XD0);
    // 0x8002C668: lui         $a1, 0x8001
    ctx->r5 = S32(0X8001 << 16);
    // 0x8002C66C: b           L_8002C67C
    // 0x8002C670: addiu       $a1, $a1, 0x1058
    ctx->r5 = ADD32(ctx->r5, 0X1058);
        goto L_8002C67C;
    // 0x8002C670: addiu       $a1, $a1, 0x1058
    ctx->r5 = ADD32(ctx->r5, 0X1058);
L_8002C674:
    // 0x8002C674: lui         $a1, 0x8001
    ctx->r5 = S32(0X8001 << 16);
    // 0x8002C678: addiu       $a1, $a1, 0x105C
    ctx->r5 = ADD32(ctx->r5, 0X105C);
L_8002C67C:
    // 0x8002C67C: addiu       $t7, $zero, 0x3
    ctx->r15 = ADD32(0, 0X3);
    // 0x8002C680: sw          $t7, 0x14($t9)
    MEM_W(0X14, ctx->r25) = ctx->r15;
    // 0x8002C684: lw          $a0, 0x8($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X8);
    // 0x8002C688: jal         0x800297C0
    // 0x8002C68C: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    func_800297C0(rdram, ctx);
        goto after_0;
    // 0x8002C68C: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    after_0:
    // 0x8002C690: b           L_8002CA48
    // 0x8002C694: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
        goto L_8002CA48;
    // 0x8002C694: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_8002C698:
    // 0x8002C698: sra         $t6, $t8, 16
    ctx->r14 = S32(SIGNED(ctx->r24) >> 16);
    // 0x8002C69C: bne         $t6, $zero, L_8002C6AC
    if (ctx->r14 != 0) {
        // 0x8002C6A0: or          $s3, $zero, $zero
        ctx->r19 = 0 | 0;
            goto L_8002C6AC;
    }
    // 0x8002C6A0: or          $s3, $zero, $zero
    ctx->r19 = 0 | 0;
    // 0x8002C6A4: b           L_8002CA30
    // 0x8002C6A8: sh          $zero, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = 0;
        goto L_8002CA30;
    // 0x8002C6A8: sh          $zero, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = 0;
L_8002C6AC:
    // 0x8002C6AC: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8002C6B0: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8002C6B4: lbu         $t7, 0xD7($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0XD7);
    // 0x8002C6B8: lh          $t9, 0x9A($sp)
    ctx->r25 = MEM_H(ctx->r29, 0X9A);
    // 0x8002C6BC: c.lt.d      $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f20.d < ctx->f2.d;
    // 0x8002C6C0: addiu       $at, $zero, 0x7597
    ctx->r1 = ADD32(0, 0X7597);
    // 0x8002C6C4: or          $v1, $zero, $zero
    ctx->r3 = 0 | 0;
    // 0x8002C6C8: addiu       $s5, $sp, 0xB1
    ctx->r21 = ADD32(ctx->r29, 0XB1);
    // 0x8002C6CC: bc1f        L_8002C6D8
    if (!c1cs) {
        // 0x8002C6D0: sw          $t7, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->r15;
            goto L_8002C6D8;
    }
    // 0x8002C6D0: sw          $t7, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r15;
    // 0x8002C6D4: neg.d       $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.d = -ctx->f20.d;
L_8002C6D8:
    // 0x8002C6D8: multu       $t9, $at
    result = U64(U32(ctx->r25)) * U64(U32(ctx->r1)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002C6DC: lui         $at, 0x1
    ctx->r1 = S32(0X1 << 16);
    // 0x8002C6E0: ori         $at, $at, 0x86A0
    ctx->r1 = ctx->r1 | 0X86A0;
    // 0x8002C6E4: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    // 0x8002C6E8: mflo        $t8
    ctx->r24 = lo;
    // 0x8002C6EC: nop

    // 0x8002C6F0: nop

    // 0x8002C6F4: div         $zero, $t8, $at
    lo = S32(S64(S32(ctx->r24)) / S64(S32(ctx->r1))); hi = S32(S64(S32(ctx->r24)) % S64(S32(ctx->r1)));
    // 0x8002C6F8: mflo        $t6
    ctx->r14 = lo;
    // 0x8002C6FC: addiu       $t7, $t6, -0x4
    ctx->r15 = ADD32(ctx->r14, -0X4);
    // 0x8002C700: sll         $t9, $t7, 16
    ctx->r25 = S32(ctx->r15 << 16);
    // 0x8002C704: sra         $t8, $t9, 16
    ctx->r24 = S32(SIGNED(ctx->r25) >> 16);
    // 0x8002C708: bgez        $t8, L_8002C770
    if (SIGNED(ctx->r24) >= 0) {
        // 0x8002C70C: sh          $t7, 0x9A($sp)
        MEM_H(0X9A, ctx->r29) = ctx->r15;
            goto L_8002C770;
    }
    // 0x8002C70C: sh          $t7, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r15;
    // 0x8002C710: sll         $t9, $t7, 16
    ctx->r25 = S32(ctx->r15 << 16);
    // 0x8002C714: sra         $t8, $t9, 16
    ctx->r24 = S32(SIGNED(ctx->r25) >> 16);
    // 0x8002C718: addiu       $t6, $zero, 0x3
    ctx->r14 = ADD32(0, 0X3);
    // 0x8002C71C: subu        $a0, $t6, $t8
    ctx->r4 = SUB32(ctx->r14, ctx->r24);
    // 0x8002C720: addiu       $at, $zero, -0x4
    ctx->r1 = ADD32(0, -0X4);
    // 0x8002C724: and         $v0, $a0, $at
    ctx->r2 = ctx->r4 & ctx->r1;
    // 0x8002C728: negu        $t9, $v0
    ctx->r25 = SUB32(0, ctx->r2);
    // 0x8002C72C: blez        $v0, L_8002C7E0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8002C730: sh          $t9, 0x9A($sp)
        MEM_H(0X9A, ctx->r29) = ctx->r25;
            goto L_8002C7E0;
    }
    // 0x8002C730: sh          $t9, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r25;
    // 0x8002C734: lui         $a0, 0x8001
    ctx->r4 = S32(0X8001 << 16);
    // 0x8002C738: addiu       $a0, $a0, 0x1010
    ctx->r4 = ADD32(ctx->r4, 0X1010);
L_8002C73C:
    // 0x8002C73C: andi        $t6, $v0, 0x1
    ctx->r14 = ctx->r2 & 0X1;
    // 0x8002C740: beq         $t6, $zero, L_8002C75C
    if (ctx->r14 == 0) {
        // 0x8002C744: sra         $t9, $v0, 1
        ctx->r25 = S32(SIGNED(ctx->r2) >> 1);
            goto L_8002C75C;
    }
    // 0x8002C744: sra         $t9, $v0, 1
    ctx->r25 = S32(SIGNED(ctx->r2) >> 1);
    // 0x8002C748: sll         $t8, $v1, 3
    ctx->r24 = S32(ctx->r3 << 3);
    // 0x8002C74C: addu        $t7, $a0, $t8
    ctx->r15 = ADD32(ctx->r4, ctx->r24);
    // 0x8002C750: ldc1        $f4, 0x0($t7)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r15, 0X0);
    // 0x8002C754: mul.d       $f20, $f20, $f4
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f4.d); 
    ctx->f20.d = MUL_D(ctx->f20.d, ctx->f4.d);
    // 0x8002C758: nop

L_8002C75C:
    // 0x8002C75C: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
    // 0x8002C760: bgtz        $t9, L_8002C73C
    if (SIGNED(ctx->r25) > 0) {
        // 0x8002C764: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8002C73C;
    }
    // 0x8002C764: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8002C768: b           L_8002C7E4
    // 0x8002C76C: lw          $t7, 0x48($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X48);
        goto L_8002C7E4;
    // 0x8002C76C: lw          $t7, 0x48($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X48);
L_8002C770:
    // 0x8002C770: lh          $t6, 0x9A($sp)
    ctx->r14 = MEM_H(ctx->r29, 0X9A);
    // 0x8002C774: lui         $at, 0x3FF0
    ctx->r1 = S32(0X3FF0 << 16);
    // 0x8002C778: or          $v1, $zero, $zero
    ctx->r3 = 0 | 0;
    // 0x8002C77C: blez        $t6, L_8002C7E0
    if (SIGNED(ctx->r14) <= 0) {
        // 0x8002C780: andi        $t8, $t6, 0xFFFC
        ctx->r24 = ctx->r14 & 0XFFFC;
            goto L_8002C7E0;
    }
    // 0x8002C780: andi        $t8, $t6, 0xFFFC
    ctx->r24 = ctx->r14 & 0XFFFC;
    // 0x8002C784: sll         $v0, $t8, 16
    ctx->r2 = S32(ctx->r24 << 16);
    // 0x8002C788: sll         $t9, $t8, 16
    ctx->r25 = S32(ctx->r24 << 16);
    // 0x8002C78C: mtc1        $at, $f1
    ctx->f_odd[(1 - 1) * 2] = ctx->r1;
    // 0x8002C790: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8002C794: sra         $t6, $t9, 16
    ctx->r14 = S32(SIGNED(ctx->r25) >> 16);
    // 0x8002C798: sra         $t7, $v0, 16
    ctx->r15 = S32(SIGNED(ctx->r2) >> 16);
    // 0x8002C79C: sh          $t8, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r24;
    // 0x8002C7A0: blez        $t6, L_8002C7DC
    if (SIGNED(ctx->r14) <= 0) {
        // 0x8002C7A4: or          $v0, $t7, $zero
        ctx->r2 = ctx->r15 | 0;
            goto L_8002C7DC;
    }
    // 0x8002C7A4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
    // 0x8002C7A8: lui         $a0, 0x8001
    ctx->r4 = S32(0X8001 << 16);
    // 0x8002C7AC: addiu       $a0, $a0, 0x1010
    ctx->r4 = ADD32(ctx->r4, 0X1010);
L_8002C7B0:
    // 0x8002C7B0: andi        $t7, $v0, 0x1
    ctx->r15 = ctx->r2 & 0X1;
    // 0x8002C7B4: beq         $t7, $zero, L_8002C7D0
    if (ctx->r15 == 0) {
        // 0x8002C7B8: sra         $t6, $v0, 1
        ctx->r14 = S32(SIGNED(ctx->r2) >> 1);
            goto L_8002C7D0;
    }
    // 0x8002C7B8: sra         $t6, $v0, 1
    ctx->r14 = S32(SIGNED(ctx->r2) >> 1);
    // 0x8002C7BC: sll         $t8, $v1, 3
    ctx->r24 = S32(ctx->r3 << 3);
    // 0x8002C7C0: addu        $t9, $a0, $t8
    ctx->r25 = ADD32(ctx->r4, ctx->r24);
    // 0x8002C7C4: ldc1        $f6, 0x0($t9)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r25, 0X0);
    // 0x8002C7C8: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x8002C7CC: nop

L_8002C7D0:
    // 0x8002C7D0: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
    // 0x8002C7D4: bgtz        $t6, L_8002C7B0
    if (SIGNED(ctx->r14) > 0) {
        // 0x8002C7D8: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8002C7B0;
    }
    // 0x8002C7D8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
L_8002C7DC:
    // 0x8002C7DC: div.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = DIV_D(ctx->f20.d, ctx->f0.d);
L_8002C7E0:
    // 0x8002C7E0: lw          $t7, 0x48($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X48);
L_8002C7E4:
    // 0x8002C7E4: addiu       $at, $zero, 0x66
    ctx->r1 = ADD32(0, 0X66);
    // 0x8002C7E8: lw          $t8, 0xD0($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XD0);
    // 0x8002C7EC: bne         $t7, $at, L_8002C800
    if (ctx->r15 != ctx->r1) {
        // 0x8002C7F0: addiu       $t6, $zero, 0x30
        ctx->r14 = ADD32(0, 0X30);
            goto L_8002C800;
    }
    // 0x8002C7F0: addiu       $t6, $zero, 0x30
    ctx->r14 = ADD32(0, 0X30);
    // 0x8002C7F4: lh          $a1, 0x9A($sp)
    ctx->r5 = MEM_H(ctx->r29, 0X9A);
    // 0x8002C7F8: b           L_8002C800
    // 0x8002C7FC: addiu       $a1, $a1, 0xA
    ctx->r5 = ADD32(ctx->r5, 0XA);
        goto L_8002C800;
    // 0x8002C7FC: addiu       $a1, $a1, 0xA
    ctx->r5 = ADD32(ctx->r5, 0XA);
L_8002C800:
    // 0x8002C800: lw          $t9, 0x24($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X24);
    // 0x8002C804: addu        $s4, $a1, $t9
    ctx->r20 = ADD32(ctx->r5, ctx->r25);
    // 0x8002C808: slti        $at, $s4, 0x14
    ctx->r1 = SIGNED(ctx->r20) < 0X14 ? 1 : 0;
    // 0x8002C80C: bne         $at, $zero, L_8002C818
    if (ctx->r1 != 0) {
        // 0x8002C810: nop
    
            goto L_8002C818;
    }
    // 0x8002C810: nop

    // 0x8002C814: addiu       $s4, $zero, 0x13
    ctx->r20 = ADD32(0, 0X13);
L_8002C818:
    // 0x8002C818: blez        $s4, L_8002C8E8
    if (SIGNED(ctx->r20) <= 0) {
        // 0x8002C81C: sb          $t6, 0xB0($sp)
        MEM_B(0XB0, ctx->r29) = ctx->r14;
            goto L_8002C8E8;
    }
    // 0x8002C81C: sb          $t6, 0xB0($sp)
    MEM_B(0XB0, ctx->r29) = ctx->r14;
    // 0x8002C820: c.lt.d      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f2.d < ctx->f20.d;
    // 0x8002C824: addiu       $s3, $zero, 0x30
    ctx->r19 = ADD32(0, 0X30);
    // 0x8002C828: addiu       $s2, $sp, 0x74
    ctx->r18 = ADD32(ctx->r29, 0X74);
    // 0x8002C82C: bc1fl       L_8002C8EC
    if (!c1cs) {
        // 0x8002C830: lh          $t8, 0x9A($sp)
        ctx->r24 = MEM_H(ctx->r29, 0X9A);
            goto L_8002C8EC;
    }
    goto skip_4;
    // 0x8002C830: lh          $t8, 0x9A($sp)
    ctx->r24 = MEM_H(ctx->r29, 0X9A);
    skip_4:
    // 0x8002C834: trunc.w.d   $f8, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    ctx->f8.u32l = TRUNC_W_D(ctx->f20.d);
L_8002C838:
    // 0x8002C838: addiu       $s4, $s4, -0x8
    ctx->r20 = ADD32(ctx->r20, -0X8);
    // 0x8002C83C: addiu       $s5, $s5, 0x8
    ctx->r21 = ADD32(ctx->r21, 0X8);
    // 0x8002C840: mfc1        $s1, $f8
    ctx->r17 = (int32_t)ctx->f8.u32l;
    // 0x8002C844: blez        $s4, L_8002C868
    if (SIGNED(ctx->r20) <= 0) {
        // 0x8002C848: nop
    
            goto L_8002C868;
    }
    // 0x8002C848: nop

    // 0x8002C84C: mtc1        $s1, $f10
    ctx->f10.u32l = ctx->r17;
    // 0x8002C850: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002C854: ldc1        $f8, 0x1068($at)
    CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r1, 0X1068);
    // 0x8002C858: cvt.d.w     $f4, $f10
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    ctx->f4.d = CVT_D_W(ctx->f10.u32l);
    // 0x8002C85C: sub.d       $f6, $f20, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f4.d); 
    ctx->f6.d = ctx->f20.d - ctx->f4.d;
    // 0x8002C860: mul.d       $f20, $f6, $f8
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f8.d); 
    ctx->f20.d = MUL_D(ctx->f6.d, ctx->f8.d);
    // 0x8002C864: nop

L_8002C868:
    // 0x8002C868: blez        $s1, L_8002C8B0
    if (SIGNED(ctx->r17) <= 0) {
        // 0x8002C86C: addiu       $s0, $zero, 0x8
        ctx->r16 = ADD32(0, 0X8);
            goto L_8002C8B0;
    }
    // 0x8002C86C: addiu       $s0, $zero, 0x8
    ctx->r16 = ADD32(0, 0X8);
    // 0x8002C870: addiu       $s0, $zero, 0x7
    ctx->r16 = ADD32(0, 0X7);
    // 0x8002C874: bltz        $s0, L_8002C8B0
    if (SIGNED(ctx->r16) < 0) {
        // 0x8002C878: or          $a0, $s2, $zero
        ctx->r4 = ctx->r18 | 0;
            goto L_8002C8B0;
    }
    // 0x8002C878: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
L_8002C87C:
    // 0x8002C87C: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8002C880: jal         0x8002CB70
    // 0x8002C884: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    func_8002CB70(rdram, ctx);
        goto after_1;
    // 0x8002C884: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    after_1:
    // 0x8002C888: lw          $t8, 0x78($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X78);
    // 0x8002C88C: addiu       $s5, $s5, -0x1
    ctx->r21 = ADD32(ctx->r21, -0X1);
    // 0x8002C890: addiu       $t9, $t8, 0x30
    ctx->r25 = ADD32(ctx->r24, 0X30);
    // 0x8002C894: sb          $t9, 0x0($s5)
    MEM_B(0X0, ctx->r21) = ctx->r25;
    // 0x8002C898: lw          $s1, 0x74($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X74);
    // 0x8002C89C: blezl       $s1, L_8002C8B4
    if (SIGNED(ctx->r17) <= 0) {
        // 0x8002C8A0: mtc1        $zero, $f3
        ctx->f_odd[(3 - 1) * 2] = 0;
            goto L_8002C8B4;
    }
    goto skip_5;
    // 0x8002C8A0: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    skip_5:
    // 0x8002C8A4: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x8002C8A8: bgezl       $s0, L_8002C87C
    if (SIGNED(ctx->r16) >= 0) {
        // 0x8002C8AC: or          $a0, $s2, $zero
        ctx->r4 = ctx->r18 | 0;
            goto L_8002C87C;
    }
    goto skip_6;
    // 0x8002C8AC: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    skip_6:
L_8002C8B0:
    // 0x8002C8B0: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
L_8002C8B4:
    // 0x8002C8B4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8002C8B8: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x8002C8BC: bltz        $s0, L_8002C8D0
    if (SIGNED(ctx->r16) < 0) {
        // 0x8002C8C0: addiu       $s0, $s0, -0x1
        ctx->r16 = ADD32(ctx->r16, -0X1);
            goto L_8002C8D0;
    }
L_8002C8C0:
    // 0x8002C8C0: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x8002C8C4: addiu       $s5, $s5, -0x1
    ctx->r21 = ADD32(ctx->r21, -0X1);
    // 0x8002C8C8: bgez        $s0, L_8002C8C0
    if (SIGNED(ctx->r16) >= 0) {
        // 0x8002C8CC: sb          $s3, 0x0($s5)
        MEM_B(0X0, ctx->r21) = ctx->r19;
            goto L_8002C8C0;
    }
    // 0x8002C8CC: sb          $s3, 0x0($s5)
    MEM_B(0X0, ctx->r21) = ctx->r19;
L_8002C8D0:
    // 0x8002C8D0: blez        $s4, L_8002C8E8
    if (SIGNED(ctx->r20) <= 0) {
        // 0x8002C8D4: addiu       $s5, $s5, 0x8
        ctx->r21 = ADD32(ctx->r21, 0X8);
            goto L_8002C8E8;
    }
    // 0x8002C8D4: addiu       $s5, $s5, 0x8
    ctx->r21 = ADD32(ctx->r21, 0X8);
    // 0x8002C8D8: c.lt.d      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f2.d < ctx->f20.d;
    // 0x8002C8DC: nop

    // 0x8002C8E0: bc1tl       L_8002C838
    if (c1cs) {
        // 0x8002C8E4: trunc.w.d   $f8, $f20
        CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    ctx->f8.u32l = TRUNC_W_D(ctx->f20.d);
            goto L_8002C838;
    }
    goto skip_7;
    // 0x8002C8E4: trunc.w.d   $f8, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    ctx->f8.u32l = TRUNC_W_D(ctx->f20.d);
    skip_7:
L_8002C8E8:
    // 0x8002C8E8: lh          $t8, 0x9A($sp)
    ctx->r24 = MEM_H(ctx->r29, 0X9A);
L_8002C8EC:
    // 0x8002C8EC: lbu         $t6, 0xB1($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0XB1);
    // 0x8002C8F0: addiu       $t7, $sp, 0xB0
    ctx->r15 = ADD32(ctx->r29, 0XB0);
    // 0x8002C8F4: addiu       $v0, $zero, 0x30
    ctx->r2 = ADD32(0, 0X30);
    // 0x8002C8F8: subu        $s4, $s5, $t7
    ctx->r20 = SUB32(ctx->r21, ctx->r15);
    // 0x8002C8FC: addiu       $t9, $t8, 0x7
    ctx->r25 = ADD32(ctx->r24, 0X7);
    // 0x8002C900: addiu       $s4, $s4, -0x1
    ctx->r20 = ADD32(ctx->r20, -0X1);
    // 0x8002C904: sh          $t9, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r25;
    // 0x8002C908: bne         $v0, $t6, L_8002C930
    if (ctx->r2 != ctx->r14) {
        // 0x8002C90C: addiu       $s5, $sp, 0xB1
        ctx->r21 = ADD32(ctx->r29, 0XB1);
            goto L_8002C930;
    }
    // 0x8002C90C: addiu       $s5, $sp, 0xB1
    ctx->r21 = ADD32(ctx->r29, 0XB1);
    // 0x8002C910: lh          $t7, 0x9A($sp)
    ctx->r15 = MEM_H(ctx->r29, 0X9A);
L_8002C914:
    // 0x8002C914: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    // 0x8002C918: addiu       $s4, $s4, -0x1
    ctx->r20 = ADD32(ctx->r20, -0X1);
    // 0x8002C91C: addiu       $t8, $t7, -0x1
    ctx->r24 = ADD32(ctx->r15, -0X1);
    // 0x8002C920: sh          $t8, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r24;
    // 0x8002C924: lbu         $t9, 0x0($s5)
    ctx->r25 = MEM_BU(ctx->r21, 0X0);
    // 0x8002C928: beql        $v0, $t9, L_8002C914
    if (ctx->r2 == ctx->r25) {
        // 0x8002C92C: lh          $t7, 0x9A($sp)
        ctx->r15 = MEM_H(ctx->r29, 0X9A);
            goto L_8002C914;
    }
    goto skip_8;
    // 0x8002C92C: lh          $t7, 0x9A($sp)
    ctx->r15 = MEM_H(ctx->r29, 0X9A);
    skip_8:
L_8002C930:
    // 0x8002C930: lw          $t6, 0x48($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X48);
    // 0x8002C934: addiu       $at, $zero, 0x66
    ctx->r1 = ADD32(0, 0X66);
    // 0x8002C938: lw          $t8, 0xD0($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XD0);
    // 0x8002C93C: bne         $t6, $at, L_8002C950
    if (ctx->r14 != ctx->r1) {
        // 0x8002C940: lw          $t7, 0x48($sp)
        ctx->r15 = MEM_W(ctx->r29, 0X48);
            goto L_8002C950;
    }
    // 0x8002C940: lw          $t7, 0x48($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X48);
    // 0x8002C944: lh          $a1, 0x9A($sp)
    ctx->r5 = MEM_H(ctx->r29, 0X9A);
    // 0x8002C948: b           L_8002C970
    // 0x8002C94C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
        goto L_8002C970;
    // 0x8002C94C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_8002C950:
    // 0x8002C950: addiu       $at, $zero, 0x65
    ctx->r1 = ADD32(0, 0X65);
    // 0x8002C954: beq         $t7, $at, L_8002C964
    if (ctx->r15 == ctx->r1) {
        // 0x8002C958: addiu       $at, $zero, 0x45
        ctx->r1 = ADD32(0, 0X45);
            goto L_8002C964;
    }
    // 0x8002C958: addiu       $at, $zero, 0x45
    ctx->r1 = ADD32(0, 0X45);
    // 0x8002C95C: bne         $t7, $at, L_8002C96C
    if (ctx->r15 != ctx->r1) {
        // 0x8002C960: or          $v0, $zero, $zero
        ctx->r2 = 0 | 0;
            goto L_8002C96C;
    }
    // 0x8002C960: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8002C964:
    // 0x8002C964: b           L_8002C96C
    // 0x8002C968: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_8002C96C;
    // 0x8002C968: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8002C96C:
    // 0x8002C96C: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
L_8002C970:
    // 0x8002C970: lw          $t9, 0x24($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X24);
    // 0x8002C974: addu        $s3, $a1, $t9
    ctx->r19 = ADD32(ctx->r5, ctx->r25);
    // 0x8002C978: sll         $t6, $s3, 16
    ctx->r14 = S32(ctx->r19 << 16);
    // 0x8002C97C: sra         $s3, $t6, 16
    ctx->r19 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002C980: slt         $at, $s4, $s3
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x8002C984: beq         $at, $zero, L_8002C998
    if (ctx->r1 == 0) {
        // 0x8002C988: nop
    
            goto L_8002C998;
    }
    // 0x8002C988: nop

    // 0x8002C98C: sll         $s3, $s4, 16
    ctx->r19 = S32(ctx->r20 << 16);
    // 0x8002C990: sra         $t8, $s3, 16
    ctx->r24 = S32(SIGNED(ctx->r19) >> 16);
    // 0x8002C994: or          $s3, $t8, $zero
    ctx->r19 = ctx->r24 | 0;
L_8002C998:
    // 0x8002C998: blez        $s3, L_8002CA30
    if (SIGNED(ctx->r19) <= 0) {
        // 0x8002C99C: slt         $at, $s3, $s4
        ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r20) ? 1 : 0;
            goto L_8002CA30;
    }
    // 0x8002C99C: slt         $at, $s3, $s4
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r20) ? 1 : 0;
    // 0x8002C9A0: beq         $at, $zero, L_8002C9C0
    if (ctx->r1 == 0) {
        // 0x8002C9A4: addu        $v0, $s3, $s5
        ctx->r2 = ADD32(ctx->r19, ctx->r21);
            goto L_8002C9C0;
    }
    // 0x8002C9A4: addu        $v0, $s3, $s5
    ctx->r2 = ADD32(ctx->r19, ctx->r21);
    // 0x8002C9A8: lbu         $t9, 0x0($v0)
    ctx->r25 = MEM_BU(ctx->r2, 0X0);
    // 0x8002C9AC: slti        $at, $t9, 0x35
    ctx->r1 = SIGNED(ctx->r25) < 0X35 ? 1 : 0;
    // 0x8002C9B0: bnel        $at, $zero, L_8002C9C4
    if (ctx->r1 != 0) {
        // 0x8002C9B4: addiu       $a1, $zero, 0x30
        ctx->r5 = ADD32(0, 0X30);
            goto L_8002C9C4;
    }
    goto skip_9;
    // 0x8002C9B4: addiu       $a1, $zero, 0x30
    ctx->r5 = ADD32(0, 0X30);
    skip_9:
    // 0x8002C9B8: b           L_8002C9C8
    // 0x8002C9BC: addiu       $a1, $zero, 0x39
    ctx->r5 = ADD32(0, 0X39);
        goto L_8002C9C8;
    // 0x8002C9BC: addiu       $a1, $zero, 0x39
    ctx->r5 = ADD32(0, 0X39);
L_8002C9C0:
    // 0x8002C9C0: addiu       $a1, $zero, 0x30
    ctx->r5 = ADD32(0, 0X30);
L_8002C9C4:
    // 0x8002C9C4: addu        $v0, $s3, $s5
    ctx->r2 = ADD32(ctx->r19, ctx->r21);
L_8002C9C8:
    // 0x8002C9C8: lbu         $t6, -0x1($v0)
    ctx->r14 = MEM_BU(ctx->r2, -0X1);
    // 0x8002C9CC: addiu       $v1, $s3, -0x1
    ctx->r3 = ADD32(ctx->r19, -0X1);
    // 0x8002C9D0: or          $a0, $a1, $zero
    ctx->r4 = ctx->r5 | 0;
    // 0x8002C9D4: bne         $a1, $t6, L_8002C9FC
    if (ctx->r5 != ctx->r14) {
        // 0x8002C9D8: addiu       $at, $zero, 0x39
        ctx->r1 = ADD32(0, 0X39);
            goto L_8002C9FC;
    }
    // 0x8002C9D8: addiu       $at, $zero, 0x39
    ctx->r1 = ADD32(0, 0X39);
    // 0x8002C9DC: addu        $v0, $v1, $s5
    ctx->r2 = ADD32(ctx->r3, ctx->r21);
L_8002C9E0:
    // 0x8002C9E0: lbu         $t9, -0x1($v0)
    ctx->r25 = MEM_BU(ctx->r2, -0X1);
    // 0x8002C9E4: addiu       $s3, $s3, -0x1
    ctx->r19 = ADD32(ctx->r19, -0X1);
    // 0x8002C9E8: sll         $t7, $s3, 16
    ctx->r15 = S32(ctx->r19 << 16);
    // 0x8002C9EC: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8002C9F0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8002C9F4: beq         $a0, $t9, L_8002C9E0
    if (ctx->r4 == ctx->r25) {
        // 0x8002C9F8: sra         $s3, $t7, 16
        ctx->r19 = S32(SIGNED(ctx->r15) >> 16);
            goto L_8002C9E0;
    }
    // 0x8002C9F8: sra         $s3, $t7, 16
    ctx->r19 = S32(SIGNED(ctx->r15) >> 16);
L_8002C9FC:
    // 0x8002C9FC: bne         $a0, $at, L_8002CA10
    if (ctx->r4 != ctx->r1) {
        // 0x8002CA00: addu        $v0, $s5, $v1
        ctx->r2 = ADD32(ctx->r21, ctx->r3);
            goto L_8002CA10;
    }
    // 0x8002CA00: addu        $v0, $s5, $v1
    ctx->r2 = ADD32(ctx->r21, ctx->r3);
    // 0x8002CA04: lbu         $t6, 0x0($v0)
    ctx->r14 = MEM_BU(ctx->r2, 0X0);
    // 0x8002CA08: addiu       $t7, $t6, 0x1
    ctx->r15 = ADD32(ctx->r14, 0X1);
    // 0x8002CA0C: sb          $t7, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r15;
L_8002CA10:
    // 0x8002CA10: bgez        $v1, L_8002CA30
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8002CA14: lh          $t6, 0x9A($sp)
        ctx->r14 = MEM_H(ctx->r29, 0X9A);
            goto L_8002CA30;
    }
    // 0x8002CA14: lh          $t6, 0x9A($sp)
    ctx->r14 = MEM_H(ctx->r29, 0X9A);
    // 0x8002CA18: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x8002CA1C: sll         $t8, $s3, 16
    ctx->r24 = S32(ctx->r19 << 16);
    // 0x8002CA20: addiu       $t7, $t6, 0x1
    ctx->r15 = ADD32(ctx->r14, 0X1);
    // 0x8002CA24: sh          $t7, 0x9A($sp)
    MEM_H(0X9A, ctx->r29) = ctx->r15;
    // 0x8002CA28: sra         $s3, $t8, 16
    ctx->r19 = S32(SIGNED(ctx->r24) >> 16);
    // 0x8002CA2C: addiu       $s5, $s5, -0x1
    ctx->r21 = ADD32(ctx->r21, -0X1);
L_8002CA30:
    // 0x8002CA30: lw          $s0, 0xD0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD0);
    // 0x8002CA34: lbu         $s4, 0xD7($sp)
    ctx->r20 = MEM_BU(ctx->r29, 0XD7);
    // 0x8002CA38: or          $s1, $s5, $zero
    ctx->r17 = ctx->r21 | 0;
    // 0x8002CA3C: jal         0x8002BFB0
    // 0x8002CA40: lh          $s2, 0x9A($sp)
    ctx->r18 = MEM_H(ctx->r29, 0X9A);
    func_8002BFB0(rdram, ctx);
        goto after_2;
    // 0x8002CA40: lh          $s2, 0x9A($sp)
    ctx->r18 = MEM_H(ctx->r29, 0X9A);
    after_2:
    // 0x8002CA44: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
L_8002CA48:
    // 0x8002CA48: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x8002CA4C: lw          $s0, 0x24($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X24);
    // 0x8002CA50: lw          $s1, 0x28($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X28);
    // 0x8002CA54: lw          $s2, 0x2C($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X2C);
    // 0x8002CA58: lw          $s3, 0x30($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X30);
    // 0x8002CA5C: lw          $s4, 0x34($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X34);
    // 0x8002CA60: lw          $s5, 0x38($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X38);
    // 0x8002CA64: jr          $ra
    // 0x8002CA68: addiu       $sp, $sp, 0xD0
    ctx->r29 = ADD32(ctx->r29, 0XD0);
    return;
    // 0x8002CA68: addiu       $sp, $sp, 0xD0
    ctx->r29 = ADD32(ctx->r29, 0XD0);
;}
