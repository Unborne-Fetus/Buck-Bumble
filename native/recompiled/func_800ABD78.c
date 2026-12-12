#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800ABD78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800ABD78: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800ABD7C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800ABD80: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800ABD84: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800ABD88: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800ABD8C: addiu       $v0, $v0, -0x1A90
    ctx->r2 = ADD32(ctx->r2, -0X1A90);
    // 0x800ABD90: sll         $v1, $s2, 2
    ctx->r3 = S32(ctx->r18 << 2);
    // 0x800ABD94: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800ABD98: addu        $s0, $v1, $v0
    ctx->r16 = ADD32(ctx->r3, ctx->r2);
    // 0x800ABD9C: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x800ABDA0: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x800ABDA4: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x800ABDA8: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800ABDAC: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800ABDB0: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800ABDB4: lw          $a1, 0x0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X0);
    // 0x800ABDB8: jal         0x800AC204
    // 0x800ABDBC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    func_800AC204(rdram, ctx);
        goto after_0;
    // 0x800ABDBC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    after_0:
    // 0x800ABDC0: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800ABDC4: lw          $v0, 0x1C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1C);
    // 0x800ABDC8: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x800ABDCC: beq         $v0, $zero, L_800AC19C
    if (ctx->r2 == 0) {
        // 0x800ABDD0: lui         $a3, 0xED00
        ctx->r7 = S32(0XED00 << 16);
            goto L_800AC19C;
    }
    // 0x800ABDD0: lui         $a3, 0xED00
    ctx->r7 = S32(0XED00 << 16);
    // 0x800ABDD4: jal         0x80019E80
    // 0x800ABDD8: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800ABDD8: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    after_1:
    // 0x800ABDDC: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x800ABDE0: lw          $a0, 0x40($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X40);
    // 0x800ABDE4: lw          $a1, 0x44($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X44);
    // 0x800ABDE8: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800ABDEC: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800ABDF0: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800ABDF4: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800ABDF8: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800ABDFC: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800ABE00: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800ABE04: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800ABE08: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800ABE0C: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800ABE10: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800ABE14: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800ABE18: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800ABE1C: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800ABE20: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800ABE24: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800ABE28: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800ABE2C: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800ABE30: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ABE34: jal         0x8002D010
    // 0x800ABE38: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_2;
    // 0x800ABE38: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_2:
    // 0x800ABE3C: lw          $a0, 0x1C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1C);
    // 0x800ABE40: andi        $a0, $a0, 0x1
    ctx->r4 = ctx->r4 & 0X1;
    // 0x800ABE44: beq         $a0, $zero, L_800ABE8C
    if (ctx->r4 == 0) {
        // 0x800ABE48: addu        $a1, $v1, $zero
        ctx->r5 = ADD32(ctx->r3, 0);
            goto L_800ABE8C;
    }
    // 0x800ABE48: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800ABE4C: lw          $a0, 0x24($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X24);
    // 0x800ABE50: sltu        $v0, $a1, $a0
    ctx->r2 = ctx->r5 < ctx->r4 ? 1 : 0;
    // 0x800ABE54: beq         $v0, $zero, L_800ABE8C
    if (ctx->r2 == 0) {
        // 0x800ABE58: sll         $v1, $a1, 8
        ctx->r3 = S32(ctx->r5 << 8);
            goto L_800ABE8C;
    }
    // 0x800ABE58: sll         $v1, $a1, 8
    ctx->r3 = S32(ctx->r5 << 8);
    // 0x800ABE5C: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800ABE60: divu        $zero, $v1, $a0
    lo = S32(U32(ctx->r3) / U32(ctx->r4)); hi = S32(U32(ctx->r3) % U32(ctx->r4));
    // 0x800ABE64: bne         $a0, $zero, L_800ABE70
    if (ctx->r4 != 0) {
        // 0x800ABE68: nop
    
            goto L_800ABE70;
    }
    // 0x800ABE68: nop

    // 0x800ABE6C: break       7
    do_break(2148187756);
L_800ABE70:
    // 0x800ABE70: mflo        $v1
    ctx->r3 = lo;
    // 0x800ABE74: lw          $v0, 0x2C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X2C);
    // 0x800ABE78: srl         $s6, $v0, 24
    ctx->r22 = S32(U32(ctx->r2) >> 24);
    // 0x800ABE7C: srl         $s5, $v0, 16
    ctx->r21 = S32(U32(ctx->r2) >> 16);
    // 0x800ABE80: srl         $s7, $v0, 8
    ctx->r23 = S32(U32(ctx->r2) >> 8);
    // 0x800ABE84: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800ABE88: subu        $s4, $v0, $v1
    ctx->r20 = SUB32(ctx->r2, ctx->r3);
L_800ABE8C:
    // 0x800ABE8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800ABE90: addiu       $a1, $v0, -0x1A90
    ctx->r5 = ADD32(ctx->r2, -0X1A90);
    // 0x800ABE94: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800ABE98: addu        $s0, $v0, $a1
    ctx->r16 = ADD32(ctx->r2, ctx->r5);
    // 0x800ABE9C: lw          $a0, 0x0($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X0);
    // 0x800ABEA0: lw          $v0, 0x1C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1C);
    // 0x800ABEA4: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800ABEA8: beq         $v0, $zero, L_800ABF80
    if (ctx->r2 == 0) {
        // 0x800ABEAC: nop
    
            goto L_800ABF80;
    }
    // 0x800ABEAC: nop

    // 0x800ABEB0: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x800ABEB4: beq         $v0, $zero, L_800ABF80
    if (ctx->r2 == 0) {
        // 0x800ABEB8: nop
    
            goto L_800ABF80;
    }
    // 0x800ABEB8: nop

    // 0x800ABEBC: lw          $v0, 0x68($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X68);
    // 0x800ABEC0: lw          $v1, 0x6C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X6C);
    // 0x800ABEC4: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800ABEC8: beq         $v0, $zero, L_800ABF80
    if (ctx->r2 == 0) {
        // 0x800ABECC: nop
    
            goto L_800ABF80;
    }
    // 0x800ABECC: nop

    // 0x800ABED0: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800ABED4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800ABED8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800ABEDC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800ABEE0: lw          $v0, 0x2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X2C);
    // 0x800ABEE4: srl         $s6, $v0, 24
    ctx->r22 = S32(U32(ctx->r2) >> 24);
    // 0x800ABEE8: srl         $s5, $v0, 16
    ctx->r21 = S32(U32(ctx->r2) >> 16);
    // 0x800ABEEC: jal         0x80019E80
    // 0x800ABEF0: srl         $s7, $v0, 8
    ctx->r23 = S32(U32(ctx->r2) >> 8);
    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x800ABEF0: srl         $s7, $v0, 8
    ctx->r23 = S32(U32(ctx->r2) >> 8);
    after_3:
    // 0x800ABEF4: lw          $a0, 0x68($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X68);
    // 0x800ABEF8: lw          $a1, 0x6C($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X6C);
    // 0x800ABEFC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800ABF00: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800ABF04: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800ABF08: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800ABF0C: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800ABF10: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800ABF14: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800ABF18: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800ABF1C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800ABF20: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800ABF24: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800ABF28: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800ABF2C: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800ABF30: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800ABF34: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800ABF38: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800ABF3C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800ABF40: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800ABF44: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ABF48: jal         0x8002D010
    // 0x800ABF4C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_4;
    // 0x800ABF4C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_4:
    // 0x800ABF50: lw          $a1, 0x0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X0);
    // 0x800ABF54: sll         $a0, $v1, 8
    ctx->r4 = S32(ctx->r3 << 8);
    // 0x800ABF58: lw          $a1, 0x28($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X28);
    // 0x800ABF5C: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800ABF60: divu        $zero, $a0, $a1
    lo = S32(U32(ctx->r4) / U32(ctx->r5)); hi = S32(U32(ctx->r4) % U32(ctx->r5));
    // 0x800ABF64: bne         $a1, $zero, L_800ABF70
    if (ctx->r5 != 0) {
        // 0x800ABF68: nop
    
            goto L_800ABF70;
    }
    // 0x800ABF68: nop

    // 0x800ABF6C: break       7
    do_break(2148188012);
L_800ABF70:
    // 0x800ABF70: mflo        $a0
    ctx->r4 = lo;
    // 0x800ABF74: slt         $v0, $s4, $a0
    ctx->r2 = SIGNED(ctx->r20) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x800ABF78: bnel        $v0, $zero, L_800ABF80
    if (ctx->r2 != 0) {
        // 0x800ABF7C: addu        $s4, $a0, $zero
        ctx->r20 = ADD32(ctx->r4, 0);
            goto L_800ABF80;
    }
    goto skip_0;
    // 0x800ABF7C: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    skip_0:
L_800ABF80:
    // 0x800ABF80: bltzl       $s4, L_800ABF88
    if (SIGNED(ctx->r20) < 0) {
        // 0x800ABF84: addu        $s4, $zero, $zero
        ctx->r20 = ADD32(0, 0);
            goto L_800ABF88;
    }
    goto skip_1;
    // 0x800ABF84: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    skip_1:
L_800ABF88:
    // 0x800ABF88: slti        $v0, $s4, 0x100
    ctx->r2 = SIGNED(ctx->r20) < 0X100 ? 1 : 0;
    // 0x800ABF8C: beql        $v0, $zero, L_800ABF94
    if (ctx->r2 == 0) {
        // 0x800ABF90: addiu       $s4, $zero, 0xFF
        ctx->r20 = ADD32(0, 0XFF);
            goto L_800ABF94;
    }
    goto skip_2;
    // 0x800ABF90: addiu       $s4, $zero, 0xFF
    ctx->r20 = ADD32(0, 0XFF);
    skip_2:
L_800ABF94:
    // 0x800ABF94: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x800ABF98: bne         $v0, $zero, L_800ABFC4
    if (ctx->r2 != 0) {
        // 0x800ABF9C: nop
    
            goto L_800ABFC4;
    }
    // 0x800ABF9C: nop

    // 0x800ABFA0: jal         0x80019E80
    // 0x800ABFA4: addiu       $s4, $zero, 0xFF
    ctx->r20 = ADD32(0, 0XFF);
    osGetTime_recomp(rdram, ctx);
        goto after_5;
    // 0x800ABFA4: addiu       $s4, $zero, 0xFF
    ctx->r20 = ADD32(0, 0XFF);
    after_5:
    // 0x800ABFA8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800ABFAC: addiu       $a0, $a0, -0x1A90
    ctx->r4 = ADD32(ctx->r4, -0X1A90);
    // 0x800ABFB0: sll         $a1, $s2, 2
    ctx->r5 = S32(ctx->r18 << 2);
    // 0x800ABFB4: addu        $a1, $a1, $a0
    ctx->r5 = ADD32(ctx->r5, ctx->r4);
    // 0x800ABFB8: lw          $a0, 0x0($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X0);
    // 0x800ABFBC: sw          $v0, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->r2;
    // 0x800ABFC0: sw          $v1, 0x44($a0)
    MEM_W(0X44, ctx->r4) = ctx->r3;
L_800ABFC4:
    // 0x800ABFC4: blez        $s4, L_800AC198
    if (SIGNED(ctx->r20) <= 0) {
        // 0x800ABFC8: lui         $a2, 0x8000
        ctx->r6 = S32(0X8000 << 16);
            goto L_800AC198;
    }
    // 0x800ABFC8: lui         $a2, 0x8000
    ctx->r6 = S32(0X8000 << 16);
    // 0x800ABFCC: ori         $a2, $a2, 0x8000
    ctx->r6 = ctx->r6 | 0X8000;
    // 0x800ABFD0: lui         $a3, 0xD9FF
    ctx->r7 = S32(0XD9FF << 16);
    // 0x800ABFD4: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
    // 0x800ABFD8: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800ABFDC: ori         $t0, $t0, 0x800
    ctx->r8 = ctx->r8 | 0X800;
    // 0x800ABFE0: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800ABFE4: ori         $t1, $t1, 0xF00
    ctx->r9 = ctx->r9 | 0XF00;
    // 0x800ABFE8: lui         $t2, 0xE300
    ctx->r10 = S32(0XE300 << 16);
    // 0x800ABFEC: ori         $t2, $t2, 0xD01
    ctx->r10 = ctx->r10 | 0XD01;
    // 0x800ABFF0: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800ABFF4: ori         $t3, $t3, 0x1201
    ctx->r11 = ctx->r11 | 0X1201;
    // 0x800ABFF8: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800ABFFC: ori         $t4, $t4, 0x1E01
    ctx->r12 = ctx->r12 | 0X1E01;
    // 0x800AC000: lui         $t6, 0xE200
    ctx->r14 = S32(0XE200 << 16);
    // 0x800AC004: ori         $t6, $t6, 0x1C
    ctx->r14 = ctx->r14 | 0X1C;
    // 0x800AC008: lui         $t5, 0x50
    ctx->r13 = S32(0X50 << 16);
    // 0x800AC00C: ori         $t5, $t5, 0x41C8
    ctx->r13 = ctx->r13 | 0X41C8;
    // 0x800AC010: lui         $t7, 0xE300
    ctx->r15 = S32(0XE300 << 16);
    // 0x800AC014: ori         $t7, $t7, 0xA01
    ctx->r15 = ctx->r15 | 0XA01;
    // 0x800AC018: lui         $s0, 0xE300
    ctx->r16 = S32(0XE300 << 16);
    // 0x800AC01C: ori         $s0, $s0, 0x1001
    ctx->r16 = ctx->r16 | 0X1001;
    // 0x800AC020: lui         $s2, 0xFCFF
    ctx->r18 = S32(0XFCFF << 16);
    // 0x800AC024: ori         $s2, $s2, 0xFFFF
    ctx->r18 = ctx->r18 | 0XFFFF;
    // 0x800AC028: lui         $s1, 0xFFFD
    ctx->r17 = S32(0XFFFD << 16);
    // 0x800AC02C: ori         $s1, $s1, 0xF6FB
    ctx->r17 = ctx->r17 | 0XF6FB;
    // 0x800AC030: lui         $s3, 0xE450
    ctx->r19 = S32(0XE450 << 16);
    // 0x800AC034: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800AC038: ori         $s3, $s3, 0x3C0
    ctx->r19 = ctx->r19 | 0X3C0;
    // 0x800AC03C: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800AC040: lui         $v0, 0xD700
    ctx->r2 = S32(0XD700 << 16);
    // 0x800AC044: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800AC048: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AC04C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800AC050: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x800AC054: addiu       $v1, $a0, 0x8
    ctx->r3 = ADD32(ctx->r4, 0X8);
    // 0x800AC058: lui         $v0, 0xD900
    ctx->r2 = S32(0XD900 << 16);
    // 0x800AC05C: addiu       $a2, $a0, 0x10
    ctx->r6 = ADD32(ctx->r4, 0X10);
    // 0x800AC060: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AC064: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800AC068: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800AC06C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC070: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AC074: sw          $a3, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r7;
    // 0x800AC078: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800AC07C: addiu       $v1, $a0, 0x18
    ctx->r3 = ADD32(ctx->r4, 0X18);
    // 0x800AC080: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800AC084: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800AC088: addiu       $v0, $a0, 0x20
    ctx->r2 = ADD32(ctx->r4, 0X20);
    // 0x800AC08C: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC090: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC094: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800AC098: sw          $t0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r8;
    // 0x800AC09C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC0A0: addiu       $v1, $a0, 0x28
    ctx->r3 = ADD32(ctx->r4, 0X28);
    // 0x800AC0A4: addiu       $a2, $a0, 0x30
    ctx->r6 = ADD32(ctx->r4, 0X30);
    // 0x800AC0A8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC0AC: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC0B0: sw          $t1, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r9;
    // 0x800AC0B4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AC0B8: sw          $t2, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r10;
    // 0x800AC0BC: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC0C0: addiu       $v1, $a0, 0x38
    ctx->r3 = ADD32(ctx->r4, 0X38);
    // 0x800AC0C4: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800AC0C8: sw          $t3, 0x30($a0)
    MEM_W(0X30, ctx->r4) = ctx->r11;
    // 0x800AC0CC: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800AC0D0: addiu       $v0, $a0, 0x40
    ctx->r2 = ADD32(ctx->r4, 0X40);
    // 0x800AC0D4: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC0D8: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC0DC: sw          $t4, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r12;
    // 0x800AC0E0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC0E4: addiu       $v1, $a0, 0x48
    ctx->r3 = ADD32(ctx->r4, 0X48);
    // 0x800AC0E8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC0EC: sw          $t6, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->r14;
    // 0x800AC0F0: sw          $t5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r13;
    // 0x800AC0F4: addiu       $v0, $a0, 0x50
    ctx->r2 = ADD32(ctx->r4, 0X50);
    // 0x800AC0F8: addiu       $a2, $a0, 0x58
    ctx->r6 = ADD32(ctx->r4, 0X58);
    // 0x800AC0FC: addiu       $a3, $a0, 0x60
    ctx->r7 = ADD32(ctx->r4, 0X60);
    // 0x800AC100: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC104: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC108: sw          $t7, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->r15;
    // 0x800AC10C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC110: sw          $s0, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->r16;
    // 0x800AC114: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AC118: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800AC11C: sll         $v1, $s6, 24
    ctx->r3 = S32(ctx->r22 << 24);
    // 0x800AC120: sw          $v0, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->r2;
    // 0x800AC124: andi        $v0, $s5, 0xFF
    ctx->r2 = ctx->r21 & 0XFF;
    // 0x800AC128: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800AC12C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AC130: andi        $v0, $s7, 0xFF
    ctx->r2 = ctx->r23 & 0XFF;
    // 0x800AC134: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800AC138: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AC13C: andi        $v0, $s4, 0xFF
    ctx->r2 = ctx->r20 & 0XFF;
    // 0x800AC140: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AC144: addiu       $v0, $a0, 0x68
    ctx->r2 = ADD32(ctx->r4, 0X68);
    // 0x800AC148: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800AC14C: addiu       $v1, $a0, 0x70
    ctx->r3 = ADD32(ctx->r4, 0X70);
    // 0x800AC150: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC154: addiu       $a2, $a0, 0x78
    ctx->r6 = ADD32(ctx->r4, 0X78);
    // 0x800AC158: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800AC15C: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC160: sw          $s2, 0x60($a0)
    MEM_W(0X60, ctx->r4) = ctx->r18;
    // 0x800AC164: sw          $s1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r17;
    // 0x800AC168: sw          $s3, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->r19;
    // 0x800AC16C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AC170: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800AC174: sw          $v0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->r2;
    // 0x800AC178: addiu       $v0, $a0, 0x80
    ctx->r2 = ADD32(ctx->r4, 0X80);
    // 0x800AC17C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC180: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC184: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC188: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800AC18C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC190: sw          $v0, 0x78($a0)
    MEM_W(0X78, ctx->r4) = ctx->r2;
    // 0x800AC194: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
L_800AC198:
    // 0x800AC198: lui         $a3, 0xED00
    ctx->r7 = S32(0XED00 << 16);
L_800AC19C:
    // 0x800AC19C: ori         $a3, $a3, 0x40
    ctx->r7 = ctx->r7 | 0X40;
    // 0x800AC1A0: lui         $a2, 0x50
    ctx->r6 = S32(0X50 << 16);
    // 0x800AC1A4: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800AC1A8: ori         $a2, $a2, 0x380
    ctx->r6 = ctx->r6 | 0X380;
    // 0x800AC1AC: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800AC1B0: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800AC1B4: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AC1B8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800AC1BC: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800AC1C0: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800AC1C4: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x800AC1C8: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x800AC1CC: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x800AC1D0: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x800AC1D4: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x800AC1D8: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800AC1DC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800AC1E0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800AC1E4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800AC1E8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AC1EC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AC1F0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800AC1F4: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800AC1F8: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800AC1FC: jr          $ra
    // 0x800AC200: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800AC200: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
