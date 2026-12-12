#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007CBEC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007CBEC: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x8007CBF0: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x8007CBF4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8007CBF8: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x8007CBFC: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x8007CC00: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x8007CC04: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x8007CC08: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x8007CC0C: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x8007CC10: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x8007CC14: blez        $v0, L_8007CC20
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8007CC18: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8007CC20;
    }
    // 0x8007CC18: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CC1C: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
L_8007CC20:
    // 0x8007CC20: lw          $v0, 0xA4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA4);
    // 0x8007CC24: beq         $v0, $zero, L_8007CC68
    if (ctx->r2 == 0) {
        // 0x8007CC28: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8007CC68;
    }
    // 0x8007CC28: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CC2C: bne         $v0, $zero, L_8007CC68
    if (ctx->r2 != 0) {
        // 0x8007CC30: sw          $v0, 0xA4($s2)
        MEM_W(0XA4, ctx->r18) = ctx->r2;
            goto L_8007CC68;
    }
    // 0x8007CC30: sw          $v0, 0xA4($s2)
    MEM_W(0XA4, ctx->r18) = ctx->r2;
    // 0x8007CC34: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8007CC38: addiu       $a1, $zero, 0x14
    ctx->r5 = ADD32(0, 0X14);
    // 0x8007CC3C: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8007CC40: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8007CC44: addiu       $a3, $a3, 0x2D10
    ctx->r7 = ADD32(ctx->r7, 0X2D10);
    // 0x8007CC48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CC4C: lwc1        $f0, 0x7680($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7680);
    // 0x8007CC50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007CC54: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8007CC58: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8007CC5C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8007CC60: jal         0x8008C480
    // 0x8007CC64: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_0;
    // 0x8007CC64: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_0:
L_8007CC68:
    // 0x8007CC68: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x8007CC6C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x8007CC70: beq         $v1, $s3, L_8007D0AC
    if (ctx->r3 == ctx->r19) {
        // 0x8007CC74: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_8007D0AC;
    }
    // 0x8007CC74: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8007CC78: beql        $v0, $zero, L_8007CC90
    if (ctx->r2 == 0) {
        // 0x8007CC7C: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8007CC90;
    }
    goto skip_0;
    // 0x8007CC7C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_0:
    // 0x8007CC80: beq         $v1, $zero, L_8007CCA0
    if (ctx->r3 == 0) {
        // 0x8007CC84: nop
    
            goto L_8007CCA0;
    }
    // 0x8007CC84: nop

    // 0x8007CC88: j           L_8007D0AC
    // 0x8007CC8C: nop

        goto L_8007D0AC;
    // 0x8007CC8C: nop

L_8007CC90:
    // 0x8007CC90: beq         $v1, $v0, L_8007CE68
    if (ctx->r3 == ctx->r2) {
        // 0x8007CC94: nop
    
            goto L_8007CE68;
    }
    // 0x8007CC94: nop

    // 0x8007CC98: j           L_8007D0AC
    // 0x8007CC9C: nop

        goto L_8007D0AC;
    // 0x8007CC9C: nop

L_8007CCA0:
    // 0x8007CCA0: lbu         $v0, 0x90($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X90);
    // 0x8007CCA4: beq         $v0, $zero, L_8007CE40
    if (ctx->r2 == 0) {
        // 0x8007CCA8: nop
    
            goto L_8007CE40;
    }
    // 0x8007CCA8: nop

    // 0x8007CCAC: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x8007CCB0: beq         $v0, $zero, L_8007D0AC
    if (ctx->r2 == 0) {
        // 0x8007CCB4: nop
    
            goto L_8007D0AC;
    }
    // 0x8007CCB4: nop

    // 0x8007CCB8: lhu         $v0, 0x92($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X92);
    // 0x8007CCBC: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x8007CCC0: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8007CCC4: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x8007CCC8: slti        $v0, $v0, 0x259
    ctx->r2 = SIGNED(ctx->r2) < 0X259 ? 1 : 0;
    // 0x8007CCCC: bne         $v0, $zero, L_8007D0AC
    if (ctx->r2 != 0) {
        // 0x8007CCD0: sh          $v1, 0x92($s2)
        MEM_H(0X92, ctx->r18) = ctx->r3;
            goto L_8007D0AC;
    }
    // 0x8007CCD0: sh          $v1, 0x92($s2)
    MEM_H(0X92, ctx->r18) = ctx->r3;
    // 0x8007CCD4: addiu       $v0, $zero, 0x226
    ctx->r2 = ADD32(0, 0X226);
    // 0x8007CCD8: sh          $v0, 0x92($s2)
    MEM_H(0X92, ctx->r18) = ctx->r2;
    // 0x8007CCDC: lw          $t0, 0x50($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X50);
    // 0x8007CCE0: lw          $t1, 0x54($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X54);
    // 0x8007CCE4: lw          $t2, 0x58($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X58);
    // 0x8007CCE8: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x8007CCEC: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x8007CCF0: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x8007CCF4: jal         0x800A1014
    // 0x8007CCF8: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8007CCF8: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_1:
    // 0x8007CCFC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8007CD00: lw          $a1, 0x94($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X94);
    // 0x8007CD04: lw          $s1, 0x9C($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X9C);
    // 0x8007CD08: jal         0x800527C8
    // 0x8007CD0C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_2;
    // 0x8007CD0C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x8007CD10: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007CD14: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007CD18: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007CD1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CD20: lwc1        $f0, 0x7684($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7684);
    // 0x8007CD24: addiu       $v0, $v0, 0x78C8
    ctx->r2 = ADD32(ctx->r2, 0X78C8);
    // 0x8007CD28: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8007CD2C: addiu       $v0, $s0, 0xA0
    ctx->r2 = ADD32(ctx->r16, 0XA0);
    // 0x8007CD30: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x8007CD34: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8007CD38: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8007CD3C: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x8007CD40: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x8007CD44: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x8007CD48: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x8007CD4C: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x8007CD50: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x8007CD54: lw          $t0, 0x20($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X20);
    // 0x8007CD58: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x8007CD5C: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8007CD60: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x8007CD64: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x8007CD68: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x8007CD6C: jal         0x80052C28
    // 0x8007CD70: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_3;
    // 0x8007CD70: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x8007CD74: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x8007CD78: ori         $v1, $v1, 0x4001
    ctx->r3 = ctx->r3 | 0X4001;
    // 0x8007CD7C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007CD80: sw          $s1, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = ctx->r17;
    // 0x8007CD84: sll         $s1, $s1, 1
    ctx->r17 = S32(ctx->r17 << 1);
    // 0x8007CD88: addiu       $s1, $s1, -0x1
    ctx->r17 = ADD32(ctx->r17, -0X1);
    // 0x8007CD8C: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x8007CD90: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x8007CD94: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x8007CD98: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x8007CD9C: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x8007CDA0: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x8007CDA4: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x8007CDA8: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8007CDAC: jal         0x80013C20
    // 0x8007CDB0: sh          $s1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r17;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x8007CDB0: sh          $s1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r17;
    after_4:
    // 0x8007CDB4: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8007CDB8: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x8007CDBC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007CDC0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007CDC4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007CDC8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007CDCC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8007CDD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CDD4: lwc1        $f2, 0x7688($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7688);
    // 0x8007CDD8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8007CDDC: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    // 0x8007CDE0: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007CDE4: srl         $a3, $t0, 6
    ctx->r7 = S32(U32(ctx->r8) >> 6);
    // 0x8007CDE8: sll         $v1, $a3, 1
    ctx->r3 = S32(ctx->r7 << 1);
    // 0x8007CDEC: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8007CDF0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007CDF4: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8007CDF8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007CDFC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007CE00: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007CE04: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007CE08: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007CE0C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007CE10: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8007CE14: sw          $v0, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r2;
    // 0x8007CE18: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x8007CE1C: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x8007CE20: jal         0x8004F7FC
    // 0x8007CE24: swc1        $f0, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = ctx->f0.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_5;
    // 0x8007CE24: swc1        $f0, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = ctx->f0.u32l;
    after_5:
    // 0x8007CE28: lbu         $v0, 0x90($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X90);
    // 0x8007CE2C: lhu         $v1, 0x7E($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X7E);
    // 0x8007CE30: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CE34: sb          $v0, 0x90($s2)
    MEM_B(0X90, ctx->r18) = ctx->r2;
    // 0x8007CE38: j           L_8007D0AC
    // 0x8007CE3C: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
        goto L_8007D0AC;
    // 0x8007CE3C: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
L_8007CE40:
    // 0x8007CE40: lw          $v0, 0x60($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X60);
    // 0x8007CE44: lw          $v1, 0xC88($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC88);
    // 0x8007CE48: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8007CE4C: sw          $v1, 0xC88($v0)
    MEM_W(0XC88, ctx->r2) = ctx->r3;
    // 0x8007CE50: lbu         $v0, 0x91($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X91);
    // 0x8007CE54: sh          $zero, 0x92($s2)
    MEM_H(0X92, ctx->r18) = 0;
    // 0x8007CE58: sw          $s3, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r19;
    // 0x8007CE5C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007CE60: j           L_8007D0AC
    // 0x8007CE64: sb          $v0, 0x91($s2)
    MEM_B(0X91, ctx->r18) = ctx->r2;
        goto L_8007D0AC;
    // 0x8007CE64: sb          $v0, 0x91($s2)
    MEM_B(0X91, ctx->r18) = ctx->r2;
L_8007CE68:
    // 0x8007CE68: lw          $a1, 0x70($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X70);
    // 0x8007CE6C: beq         $a1, $zero, L_8007CE84
    if (ctx->r5 == 0) {
        // 0x8007CE70: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_8007CE84;
    }
    // 0x8007CE70: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8007CE74: jal         0x80053B6C
    // 0x8007CE78: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_6;
    // 0x8007CE78: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_6:
    // 0x8007CE7C: j           L_8007D0AC
    // 0x8007CE80: sw          $zero, 0x70($s2)
    MEM_W(0X70, ctx->r18) = 0;
        goto L_8007D0AC;
    // 0x8007CE80: sw          $zero, 0x70($s2)
    MEM_W(0X70, ctx->r18) = 0;
L_8007CE84:
    // 0x8007CE84: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8007CE88: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007CE8C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8007CE90: nop

    // 0x8007CE94: bc1f        L_8007CEBC
    if (!c1cs) {
        // 0x8007CE98: nop
    
            goto L_8007CEBC;
    }
    // 0x8007CE98: nop

    // 0x8007CE9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CEA0: lwc1        $f0, 0x768C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X768C);
    // 0x8007CEA4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007CEA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CEAC: ldc1        $f2, 0x7690($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7690);
    // 0x8007CEB0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007CEB4: j           L_8007CED8
    // 0x8007CEB8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007CED8;
    // 0x8007CEB8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8007CEBC:
    // 0x8007CEBC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CEC0: lwc1        $f0, 0x7698($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7698);
    // 0x8007CEC4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007CEC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CECC: ldc1        $f2, 0x76A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X76A0);
    // 0x8007CED0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007CED4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007CED8:
    // 0x8007CED8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8007CEDC: mfc1        $s3, $f4
    ctx->r19 = (int32_t)ctx->f4.u32l;
    // 0x8007CEE0: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8007CEE4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007CEE8: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8007CEEC: nop

    // 0x8007CEF0: bc1f        L_8007CF18
    if (!c1cs) {
        // 0x8007CEF4: nop
    
            goto L_8007CF18;
    }
    // 0x8007CEF4: nop

    // 0x8007CEF8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CEFC: lwc1        $f0, 0x76A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X76A8);
    // 0x8007CF00: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007CF04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CF08: ldc1        $f2, 0x76B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X76B0);
    // 0x8007CF0C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007CF10: j           L_8007CF34
    // 0x8007CF14: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007CF34;
    // 0x8007CF14: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8007CF18:
    // 0x8007CF18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CF1C: lwc1        $f0, 0x76B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X76B8);
    // 0x8007CF20: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007CF24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CF28: ldc1        $f2, 0x76C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X76C0);
    // 0x8007CF2C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007CF30: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007CF34:
    // 0x8007CF34: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8007CF38: mfc1        $s1, $f4
    ctx->r17 = (int32_t)ctx->f4.u32l;
    // 0x8007CF3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8007CF40: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x8007CF44: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x8007CF48: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8007CF4C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007CF50: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007CF54: sll         $v0, $s1, 2
    ctx->r2 = S32(ctx->r17 << 2);
    // 0x8007CF58: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8007CF5C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8007CF60: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x8007CF64: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007CF68: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007CF6C: jal         0x800A1014
    // 0x8007CF70: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x8007CF70: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    after_7:
    // 0x8007CF74: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007CF78: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x8007CF7C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007CF80: lui         $a1, 0x4033
    ctx->r5 = S32(0X4033 << 16);
    // 0x8007CF84: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8007CF88: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007CF8C: jal         0x80088B88
    // 0x8007CF90: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_8;
    // 0x8007CF90: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_8:
    // 0x8007CF94: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8007CF98: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CF9C: lwc1        $f20, 0x76C8($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X76C8);
    // 0x8007CFA0: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x8007CFA4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8007CFA8: jal         0x800A1014
    // 0x8007CFAC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x8007CFAC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_9:
    // 0x8007CFB0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007CFB4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007CFB8: lwc1        $f22, 0x76CC($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X76CC);
    // 0x8007CFBC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007CFC0: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x8007CFC4: addiu       $a3, $zero, 0xC
    ctx->r7 = ADD32(0, 0XC);
    // 0x8007CFC8: jal         0x80088B88
    // 0x8007CFCC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_10;
    // 0x8007CFCC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_10:
    // 0x8007CFD0: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8007CFD4: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x8007CFD8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8007CFDC: jal         0x800A1014
    // 0x8007CFE0: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x8007CFE0: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_11:
    // 0x8007CFE4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007CFE8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007CFEC: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x8007CFF0: addiu       $a3, $zero, 0x18
    ctx->r7 = ADD32(0, 0X18);
    // 0x8007CFF4: jal         0x80088B88
    // 0x8007CFF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_12;
    // 0x8007CFF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_12:
    // 0x8007CFFC: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8007D000: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D004: lwc1        $f2, 0x76D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X76D0);
    // 0x8007D008: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007D00C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8007D010: jal         0x800A1014
    // 0x8007D014: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x8007D014: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_13:
    // 0x8007D018: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007D01C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007D020: lui         $a1, 0x400C
    ctx->r5 = S32(0X400C << 16);
    // 0x8007D024: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8007D028: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007D02C: jal         0x80088B88
    // 0x8007D030: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_14;
    // 0x8007D030: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_14:
    // 0x8007D034: jal         0x800A1014
    // 0x8007D038: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x8007D038: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_15:
    // 0x8007D03C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007D040: addiu       $a2, $zero, 0x12C
    ctx->r6 = ADD32(0, 0X12C);
    // 0x8007D044: lui         $a1, 0x3FC0
    ctx->r5 = S32(0X3FC0 << 16);
    // 0x8007D048: jal         0x8008BDA8
    // 0x8007D04C: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    func_8008BDA8(rdram, ctx);
        goto after_16;
    // 0x8007D04C: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_16:
    // 0x8007D050: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8007D054: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8007D058: jal         0x8005326C
    // 0x8007D05C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_17;
    // 0x8007D05C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_17:
    // 0x8007D060: addiu       $v0, $s3, 0x20
    ctx->r2 = ADD32(ctx->r19, 0X20);
    // 0x8007D064: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8007D068: addiu       $v1, $s1, 0x20
    ctx->r3 = ADD32(ctx->r17, 0X20);
    // 0x8007D06C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8007D070: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8007D074: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8007D078: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8007D07C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8007D080: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007D084: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8007D088: addiu       $v1, $zero, 0x16
    ctx->r3 = ADD32(0, 0X16);
    // 0x8007D08C: beq         $s2, $zero, L_8007D0AC
    if (ctx->r18 == 0) {
        // 0x8007D090: sh          $v1, 0x0($v0)
        MEM_H(0X0, ctx->r2) = ctx->r3;
            goto L_8007D0AC;
    }
    // 0x8007D090: sh          $v1, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r3;
    // 0x8007D094: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x8007D098: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007D09C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007D0A0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007D0A4: jalr        $v0
    // 0x8007D0A8: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_18;
    // 0x8007D0A8: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_18:
L_8007D0AC:
    // 0x8007D0AC: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x8007D0B0: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x8007D0B4: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x8007D0B8: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x8007D0BC: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8007D0C0: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x8007D0C4: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x8007D0C8: jr          $ra
    // 0x8007D0CC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x8007D0CC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
