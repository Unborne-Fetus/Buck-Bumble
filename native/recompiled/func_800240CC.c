#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800240CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800240CC: addiu       $sp, $sp, -0xA8
    ctx->r29 = ADD32(ctx->r29, -0XA8);
    // 0x800240D0: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800240D4: or          $s3, $a0, $zero
    ctx->r19 = ctx->r4 | 0;
    // 0x800240D8: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800240DC: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x800240E0: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800240E4: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800240E8: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800240EC: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800240F0: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800240F4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800240F8: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800240FC: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80024100: lw          $t6, 0xB8($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XB8);
    // 0x80024104: sw          $zero, 0x80($sp)
    MEM_W(0X80, ctx->r29) = 0;
    // 0x80024108: or          $s6, $a2, $zero
    ctx->r22 = ctx->r6 | 0;
    // 0x8002410C: sw          $t6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r14;
    // 0x80024110: lw          $t9, 0x4($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X4);
    // 0x80024114: jalr        $t9
    // 0x80024118: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_0;
    // 0x80024118: nop

    after_0:
    // 0x8002411C: sll         $s1, $s6, 1
    ctx->r17 = S32(ctx->r22 << 1);
    // 0x80024120: lui         $t8, 0xC00
    ctx->r24 = S32(0XC00 << 16);
    // 0x80024124: lui         $t2, 0x6C0
    ctx->r10 = S32(0X6C0 << 16);
    // 0x80024128: lui         $t3, 0xC00
    ctx->r11 = S32(0XC00 << 16);
    // 0x8002412C: lui         $t4, 0x800
    ctx->r12 = S32(0X800 << 16);
    // 0x80024130: andi        $t1, $s1, 0xFFFF
    ctx->r9 = ctx->r17 & 0XFFFF;
    // 0x80024134: lui         $t7, 0x800
    ctx->r15 = S32(0X800 << 16);
    // 0x80024138: ori         $t2, $t2, 0x6C0
    ctx->r10 = ctx->r10 | 0X6C0;
    // 0x8002413C: ori         $t8, $t8, 0xDA83
    ctx->r24 = ctx->r24 | 0XDA83;
    // 0x80024140: ori         $t4, $t4, 0x6C0
    ctx->r12 = ctx->r12 | 0X6C0;
    // 0x80024144: ori         $t3, $t3, 0x5A82
    ctx->r11 = ctx->r11 | 0X5A82;
    // 0x80024148: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x8002414C: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x80024150: sw          $t8, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r24;
    // 0x80024154: sw          $t2, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r10;
    // 0x80024158: sw          $t3, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r11;
    // 0x8002415C: sw          $t4, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r12;
    // 0x80024160: lw          $a1, 0x18($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X18);
    // 0x80024164: addiu       $t5, $v0, 0x18
    ctx->r13 = ADD32(ctx->r2, 0X18);
    // 0x80024168: or          $s5, $zero, $zero
    ctx->r21 = 0 | 0;
    // 0x8002416C: addiu       $s2, $zero, 0x140
    ctx->r18 = ADD32(0, 0X140);
    // 0x80024170: sw          $t5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r13;
    // 0x80024174: sw          $t1, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r9;
    // 0x80024178: sw          $s1, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r17;
    // 0x8002417C: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80024180: addiu       $a2, $zero, 0x6C0
    ctx->r6 = ADD32(0, 0X6C0);
    // 0x80024184: jal         0x80023920
    // 0x80024188: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    func_80023920(rdram, ctx);
        goto after_1;
    // 0x80024188: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    after_1:
    // 0x8002418C: lw          $v1, 0x80($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X80);
    // 0x80024190: lui         $t6, 0x200
    ctx->r14 = S32(0X200 << 16);
    // 0x80024194: ori         $t6, $t6, 0x800
    ctx->r14 = ctx->r14 | 0X800;
    // 0x80024198: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x8002419C: sw          $s1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r17;
    // 0x800241A0: lbu         $t9, 0x24($s3)
    ctx->r25 = MEM_BU(ctx->r19, 0X24);
    // 0x800241A4: addiu       $s0, $v0, 0x8
    ctx->r16 = ADD32(ctx->r2, 0X8);
    // 0x800241A8: or          $s7, $zero, $zero
    ctx->r23 = 0 | 0;
    // 0x800241AC: blezl       $t9, L_8002438C
    if (SIGNED(ctx->r25) <= 0) {
        // 0x800241B0: lw          $v1, 0x1C($s3)
        ctx->r3 = MEM_W(ctx->r19, 0X1C);
            goto L_8002438C;
    }
    goto skip_0;
    // 0x800241B0: lw          $v1, 0x1C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X1C);
    skip_0:
    // 0x800241B4: lw          $v0, 0x18($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X18);
L_800241B8:
    // 0x800241B8: lw          $t7, 0x20($s3)
    ctx->r15 = MEM_W(ctx->r19, 0X20);
    // 0x800241BC: sll         $t8, $s7, 2
    ctx->r24 = S32(ctx->r23 << 2);
    // 0x800241C0: addu        $t8, $t8, $s7
    ctx->r24 = ADD32(ctx->r24, ctx->r23);
    // 0x800241C4: sll         $t8, $t8, 3
    ctx->r24 = S32(ctx->r24 << 3);
    // 0x800241C8: addu        $s1, $t7, $t8
    ctx->r17 = ADD32(ctx->r15, ctx->r24);
    // 0x800241CC: lw          $t2, 0x0($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X0);
    // 0x800241D0: lw          $t5, 0x4($s1)
    ctx->r13 = MEM_W(ctx->r17, 0X4);
    // 0x800241D4: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x800241D8: negu        $t3, $t2
    ctx->r11 = SUB32(0, ctx->r10);
    // 0x800241DC: sll         $t4, $t3, 1
    ctx->r12 = S32(ctx->r11 << 1);
    // 0x800241E0: negu        $t6, $t5
    ctx->r14 = SUB32(0, ctx->r13);
    // 0x800241E4: addu        $s4, $v0, $t4
    ctx->r20 = ADD32(ctx->r2, ctx->r12);
    // 0x800241E8: sll         $t9, $t6, 1
    ctx->r25 = S32(ctx->r14 << 1);
    // 0x800241EC: bne         $s4, $v1, L_80024214
    if (ctx->r20 != ctx->r3) {
        // 0x800241F0: addu        $fp, $v0, $t9
        ctx->r30 = ADD32(ctx->r2, ctx->r25);
            goto L_80024214;
    }
    // 0x800241F0: addu        $fp, $v0, $t9
    ctx->r30 = ADD32(ctx->r2, ctx->r25);
    // 0x800241F4: or          $t7, $s2, $zero
    ctx->r15 = ctx->r18 | 0;
    // 0x800241F8: sll         $s2, $s5, 16
    ctx->r18 = S32(ctx->r21 << 16);
    // 0x800241FC: sll         $s5, $t7, 16
    ctx->r21 = S32(ctx->r15 << 16);
    // 0x80024200: sra         $t2, $s5, 16
    ctx->r10 = S32(SIGNED(ctx->r21) >> 16);
    // 0x80024204: sra         $t8, $s2, 16
    ctx->r24 = S32(SIGNED(ctx->r18) >> 16);
    // 0x80024208: or          $s2, $t8, $zero
    ctx->r18 = ctx->r24 | 0;
    // 0x8002420C: b           L_8002422C
    // 0x80024210: or          $s5, $t2, $zero
    ctx->r21 = ctx->r10 | 0;
        goto L_8002422C;
    // 0x80024210: or          $s5, $t2, $zero
    ctx->r21 = ctx->r10 | 0;
L_80024214:
    // 0x80024214: or          $a1, $s4, $zero
    ctx->r5 = ctx->r20 | 0;
    // 0x80024218: or          $a2, $s5, $zero
    ctx->r6 = ctx->r21 | 0;
    // 0x8002421C: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80024220: jal         0x80023AA8
    // 0x80024224: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_80023AA8(rdram, ctx);
        goto after_2;
    // 0x80024224: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_2:
    // 0x80024228: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_8002422C:
    // 0x8002422C: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80024230: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x80024234: or          $a2, $s2, $zero
    ctx->r6 = ctx->r18 | 0;
    // 0x80024238: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x8002423C: jal         0x80023C34
    // 0x80024240: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_80023C34(rdram, ctx);
        goto after_3;
    // 0x80024240: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_3:
    // 0x80024244: lh          $a0, 0x8($s1)
    ctx->r4 = MEM_H(ctx->r17, 0X8);
    // 0x80024248: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8002424C: lui         $at, 0xC00
    ctx->r1 = S32(0XC00 << 16);
    // 0x80024250: beq         $a0, $zero, L_800242A4
    if (ctx->r4 == 0) {
        // 0x80024254: andi        $t4, $a0, 0xFFFF
        ctx->r12 = ctx->r4 & 0XFFFF;
            goto L_800242A4;
    }
    // 0x80024254: andi        $t4, $a0, 0xFFFF
    ctx->r12 = ctx->r4 & 0XFFFF;
    // 0x80024258: sll         $t9, $s5, 16
    ctx->r25 = S32(ctx->r21 << 16);
    // 0x8002425C: andi        $t7, $s2, 0xFFFF
    ctx->r15 = ctx->r18 & 0XFFFF;
    // 0x80024260: or          $t8, $t9, $t7
    ctx->r24 = ctx->r25 | ctx->r15;
    // 0x80024264: or          $t5, $t4, $at
    ctx->r13 = ctx->r12 | ctx->r1;
    // 0x80024268: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x8002426C: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x80024270: lw          $t2, 0x24($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X24);
    // 0x80024274: addiu       $s0, $v0, 0x8
    ctx->r16 = ADD32(ctx->r2, 0X8);
    // 0x80024278: bnel        $t2, $zero, L_800242A8
    if (ctx->r10 != 0) {
        // 0x8002427C: lh          $v1, 0xA($s1)
        ctx->r3 = MEM_H(ctx->r17, 0XA);
            goto L_800242A8;
    }
    goto skip_1;
    // 0x8002427C: lh          $v1, 0xA($s1)
    ctx->r3 = MEM_H(ctx->r17, 0XA);
    skip_1:
    // 0x80024280: lw          $t3, 0x20($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X20);
    // 0x80024284: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80024288: or          $a1, $fp, $zero
    ctx->r5 = ctx->r30 | 0;
    // 0x8002428C: bne         $t3, $zero, L_800242A4
    if (ctx->r11 != 0) {
        // 0x80024290: or          $a2, $s2, $zero
        ctx->r6 = ctx->r18 | 0;
            goto L_800242A4;
    }
    // 0x80024290: or          $a2, $s2, $zero
    ctx->r6 = ctx->r18 | 0;
    // 0x80024294: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80024298: jal         0x80023920
    // 0x8002429C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_80023920(rdram, ctx);
        goto after_4;
    // 0x8002429C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_4:
    // 0x800242A0: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_800242A4:
    // 0x800242A4: lh          $v1, 0xA($s1)
    ctx->r3 = MEM_H(ctx->r17, 0XA);
L_800242A8:
    // 0x800242A8: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
    // 0x800242AC: lui         $at, 0xC00
    ctx->r1 = S32(0XC00 << 16);
    // 0x800242B0: beq         $v1, $zero, L_800242F0
    if (ctx->r3 == 0) {
        // 0x800242B4: andi        $t5, $v1, 0xFFFF
        ctx->r13 = ctx->r3 & 0XFFFF;
            goto L_800242F0;
    }
    // 0x800242B4: andi        $t5, $v1, 0xFFFF
    ctx->r13 = ctx->r3 & 0XFFFF;
    // 0x800242B8: sll         $t7, $s2, 16
    ctx->r15 = S32(ctx->r18 << 16);
    // 0x800242BC: andi        $t8, $s5, 0xFFFF
    ctx->r24 = ctx->r21 & 0XFFFF;
    // 0x800242C0: or          $t2, $t7, $t8
    ctx->r10 = ctx->r15 | ctx->r24;
    // 0x800242C4: or          $t6, $t5, $at
    ctx->r14 = ctx->r13 | ctx->r1;
    // 0x800242C8: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x800242CC: sw          $t2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r10;
    // 0x800242D0: addiu       $s0, $s0, 0x8
    ctx->r16 = ADD32(ctx->r16, 0X8);
    // 0x800242D4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800242D8: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x800242DC: or          $a1, $s4, $zero
    ctx->r5 = ctx->r20 | 0;
    // 0x800242E0: or          $a2, $s5, $zero
    ctx->r6 = ctx->r21 | 0;
    // 0x800242E4: jal         0x80023920
    // 0x800242E8: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    func_80023920(rdram, ctx);
        goto after_5;
    // 0x800242E8: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    after_5:
    // 0x800242EC: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_800242F0:
    // 0x800242F0: lw          $a0, 0x20($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X20);
    // 0x800242F4: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    // 0x800242F8: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    // 0x800242FC: beql        $a0, $zero, L_80024314
    if (ctx->r4 == 0) {
        // 0x80024300: lw          $t3, 0x24($s1)
        ctx->r11 = MEM_W(ctx->r17, 0X24);
            goto L_80024314;
    }
    goto skip_2;
    // 0x80024300: lw          $t3, 0x24($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X24);
    skip_2:
    // 0x80024304: jal         0x80023868
    // 0x80024308: or          $a3, $s0, $zero
    ctx->r7 = ctx->r16 | 0;
    func_80023868(rdram, ctx);
        goto after_6;
    // 0x80024308: or          $a3, $s0, $zero
    ctx->r7 = ctx->r16 | 0;
    after_6:
    // 0x8002430C: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80024310: lw          $t3, 0x24($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X24);
L_80024314:
    // 0x80024314: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80024318: or          $a1, $fp, $zero
    ctx->r5 = ctx->r30 | 0;
    // 0x8002431C: bne         $t3, $zero, L_80024334
    if (ctx->r11 != 0) {
        // 0x80024320: or          $a2, $s2, $zero
        ctx->r6 = ctx->r18 | 0;
            goto L_80024334;
    }
    // 0x80024320: or          $a2, $s2, $zero
    ctx->r6 = ctx->r18 | 0;
    // 0x80024324: or          $a3, $s6, $zero
    ctx->r7 = ctx->r22 | 0;
    // 0x80024328: jal         0x80023920
    // 0x8002432C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_80023920(rdram, ctx);
        goto after_7;
    // 0x8002432C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_7:
    // 0x80024330: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_80024334:
    // 0x80024334: lh          $v1, 0xC($s1)
    ctx->r3 = MEM_H(ctx->r17, 0XC);
    // 0x80024338: addiu       $s7, $s7, 0x1
    ctx->r23 = ADD32(ctx->r23, 0X1);
    // 0x8002433C: sll         $t4, $s7, 16
    ctx->r12 = S32(ctx->r23 << 16);
    // 0x80024340: beq         $v1, $zero, L_8002436C
    if (ctx->r3 == 0) {
        // 0x80024344: sra         $s7, $t4, 16
        ctx->r23 = S32(SIGNED(ctx->r12) >> 16);
            goto L_8002436C;
    }
    // 0x80024344: sra         $s7, $t4, 16
    ctx->r23 = S32(SIGNED(ctx->r12) >> 16);
    // 0x80024348: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
    // 0x8002434C: andi        $t5, $v1, 0xFFFF
    ctx->r13 = ctx->r3 & 0XFFFF;
    // 0x80024350: lui         $at, 0xC00
    ctx->r1 = S32(0XC00 << 16);
    // 0x80024354: sll         $t7, $s2, 16
    ctx->r15 = S32(ctx->r18 << 16);
    // 0x80024358: ori         $t8, $t7, 0x800
    ctx->r24 = ctx->r15 | 0X800;
    // 0x8002435C: or          $t6, $t5, $at
    ctx->r14 = ctx->r13 | ctx->r1;
    // 0x80024360: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x80024364: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x80024368: addiu       $s0, $s0, 0x8
    ctx->r16 = ADD32(ctx->r16, 0X8);
L_8002436C:
    // 0x8002436C: lbu         $t6, 0x24($s3)
    ctx->r14 = MEM_BU(ctx->r19, 0X24);
    // 0x80024370: lw          $t2, 0x4($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X4);
    // 0x80024374: lw          $v0, 0x18($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X18);
    // 0x80024378: slt         $at, $s7, $t6
    ctx->r1 = SIGNED(ctx->r23) < SIGNED(ctx->r14) ? 1 : 0;
    // 0x8002437C: sll         $t3, $t2, 1
    ctx->r11 = S32(ctx->r10 << 1);
    // 0x80024380: bne         $at, $zero, L_800241B8
    if (ctx->r1 != 0) {
        // 0x80024384: addu        $v1, $v0, $t3
        ctx->r3 = ADD32(ctx->r2, ctx->r11);
            goto L_800241B8;
    }
    // 0x80024384: addu        $v1, $v0, $t3
    ctx->r3 = ADD32(ctx->r2, ctx->r11);
    // 0x80024388: lw          $v1, 0x1C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X1C);
L_8002438C:
    // 0x8002438C: lw          $t9, 0x18($s3)
    ctx->r25 = MEM_W(ctx->r19, 0X18);
    // 0x80024390: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x80024394: lw          $t3, 0x14($s3)
    ctx->r11 = MEM_W(ctx->r19, 0X14);
    // 0x80024398: sll         $t2, $v1, 1
    ctx->r10 = S32(ctx->r3 << 1);
    // 0x8002439C: addu        $t8, $t9, $t7
    ctx->r24 = ADD32(ctx->r25, ctx->r15);
    // 0x800243A0: addu        $t4, $t3, $t2
    ctx->r12 = ADD32(ctx->r11, ctx->r10);
    // 0x800243A4: sltu        $at, $t4, $t8
    ctx->r1 = ctx->r12 < ctx->r24 ? 1 : 0;
    // 0x800243A8: beq         $at, $zero, L_800243B8
    if (ctx->r1 == 0) {
        // 0x800243AC: sw          $t8, 0x18($s3)
        MEM_W(0X18, ctx->r19) = ctx->r24;
            goto L_800243B8;
    }
    // 0x800243AC: sw          $t8, 0x18($s3)
    MEM_W(0X18, ctx->r19) = ctx->r24;
    // 0x800243B0: subu        $t5, $t8, $t2
    ctx->r13 = SUB32(ctx->r24, ctx->r10);
    // 0x800243B4: sw          $t5, 0x18($s3)
    MEM_W(0X18, ctx->r19) = ctx->r13;
L_800243B8:
    // 0x800243B8: lui         $t6, 0xA00
    ctx->r14 = S32(0XA00 << 16);
    // 0x800243BC: ori         $t6, $t6, 0x800
    ctx->r14 = ctx->r14 | 0X800;
    // 0x800243C0: or          $v1, $s0, $zero
    ctx->r3 = ctx->r16 | 0;
    // 0x800243C4: sw          $t6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r14;
    // 0x800243C8: lw          $t9, 0x48($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X48);
    // 0x800243CC: lui         $at, 0x6C0
    ctx->r1 = S32(0X6C0 << 16);
    // 0x800243D0: addiu       $v0, $s0, 0x8
    ctx->r2 = ADD32(ctx->r16, 0X8);
    // 0x800243D4: or          $t7, $t9, $at
    ctx->r15 = ctx->r25 | ctx->r1;
    // 0x800243D8: sw          $t7, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r15;
    // 0x800243DC: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x800243E0: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x800243E4: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800243E8: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800243EC: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800243F0: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800243F4: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800243F8: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800243FC: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80024400: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80024404: jr          $ra
    // 0x80024408: addiu       $sp, $sp, 0xA8
    ctx->r29 = ADD32(ctx->r29, 0XA8);
    return;
    // 0x80024408: addiu       $sp, $sp, 0xA8
    ctx->r29 = ADD32(ctx->r29, 0XA8);
    // 0x8002440C: nop

;}
