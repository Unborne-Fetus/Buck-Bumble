#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098114(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098114: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80098118: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8009811C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80098120: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80098124: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80098128: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8009812C: sdc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X38, ctx->r29);
    // 0x80098130: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x80098134: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80098138: blez        $v0, L_80098144
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8009813C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80098144;
    }
    // 0x8009813C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80098140: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
L_80098144:
    // 0x80098144: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x80098148: bne         $v0, $zero, L_80098370
    if (ctx->r2 != 0) {
        // 0x8009814C: nop
    
            goto L_80098370;
    }
    // 0x8009814C: nop

    // 0x80098150: lbu         $v0, 0x90($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X90);
    // 0x80098154: beq         $v0, $zero, L_80098348
    if (ctx->r2 == 0) {
        // 0x80098158: nop
    
            goto L_80098348;
    }
    // 0x80098158: nop

    // 0x8009815C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80098160: beq         $v0, $zero, L_80098370
    if (ctx->r2 == 0) {
        // 0x80098164: nop
    
            goto L_80098370;
    }
    // 0x80098164: nop

    // 0x80098168: lhu         $v0, 0x92($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X92);
    // 0x8009816C: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x80098170: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80098174: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80098178: slti        $v0, $v0, 0x259
    ctx->r2 = SIGNED(ctx->r2) < 0X259 ? 1 : 0;
    // 0x8009817C: bne         $v0, $zero, L_80098370
    if (ctx->r2 != 0) {
        // 0x80098180: sh          $v1, 0x92($s1)
        MEM_H(0X92, ctx->r17) = ctx->r3;
            goto L_80098370;
    }
    // 0x80098180: sh          $v1, 0x92($s1)
    MEM_H(0X92, ctx->r17) = ctx->r3;
    // 0x80098184: addiu       $v0, $zero, 0x226
    ctx->r2 = ADD32(0, 0X226);
    // 0x80098188: sh          $v0, 0x92($s1)
    MEM_H(0X92, ctx->r17) = ctx->r2;
    // 0x8009818C: lw          $a3, 0x50($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X50);
    // 0x80098190: lw          $t0, 0x54($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X54);
    // 0x80098194: lw          $t1, 0x58($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X58);
    // 0x80098198: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x8009819C: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x800981A0: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x800981A4: jal         0x800A1014
    // 0x800981A8: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800981A8: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_0:
    // 0x800981AC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800981B0: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x800981B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800981B8: lwc1        $f20, -0x6A0C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6A0C);
    // 0x800981BC: lw          $s2, 0x9C($s1)
    ctx->r18 = MEM_W(ctx->r17, 0X9C);
    // 0x800981C0: jal         0x800527C8
    // 0x800981C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x800981C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800981C8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800981CC: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800981D0: addiu       $v0, $v0, -0x69C0
    ctx->r2 = ADD32(ctx->r2, -0X69C0);
    // 0x800981D4: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800981D8: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x800981DC: lw          $a3, 0x40($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X40);
    // 0x800981E0: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x800981E4: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x800981E8: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x800981EC: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800981F0: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800981F4: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800981F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800981FC: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80098200: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80098204: jal         0x80052C28
    // 0x80098208: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80098208: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x8009820C: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80098210: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80098214: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098218: lwc1        $f0, -0x6A08($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6A08);
    // 0x8009821C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x80098220: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80098224: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80098228: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x8009822C: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80098230: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x80098234: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
L_80098238:
    // 0x80098238: jal         0x80086AF8
    // 0x8009823C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x8009823C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_3:
    // 0x80098240: beq         $v0, $zero, L_80098258
    if (ctx->r2 == 0) {
        // 0x80098244: nop
    
            goto L_80098258;
    }
    // 0x80098244: nop

    // 0x80098248: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8009824C: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x80098250: j           L_80098238
    // 0x80098254: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
        goto L_80098238;
    // 0x80098254: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
L_80098258:
    // 0x80098258: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8009825C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80098260: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x80098264: nop

    // 0x80098268: bc1f        L_800982A4
    if (!c1cs) {
        // 0x8009826C: mov.s       $f20, $f2
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    ctx->f20.fl = ctx->f2.fl;
            goto L_800982A4;
    }
    // 0x8009826C: mov.s       $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    ctx->f20.fl = ctx->f2.fl;
    // 0x80098270: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098274: lwc1        $f22, -0x6A04($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X6A04);
L_80098278:
    // 0x80098278: jal         0x80086AF8
    // 0x8009827C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_4;
    // 0x8009827C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_4:
    // 0x80098280: bne         $v0, $zero, L_800982A0
    if (ctx->r2 != 0) {
        // 0x80098284: nop
    
            goto L_800982A0;
    }
    // 0x80098284: nop

    // 0x80098288: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8009828C: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x80098290: c.le.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl <= ctx->f0.fl;
    // 0x80098294: nop

    // 0x80098298: bc1t        L_80098278
    if (c1cs) {
        // 0x8009829C: swc1        $f0, 0x44($s0)
        MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
            goto L_80098278;
    }
    // 0x8009829C: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
L_800982A0:
    // 0x800982A0: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
L_800982A4:
    // 0x800982A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800982A8: lwc1        $f2, -0x6A00($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6A00);
    // 0x800982AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800982B0: lwc1        $f4, -0x69FC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X69FC);
    // 0x800982B4: addiu       $a0, $zero, 0x518
    ctx->r4 = ADD32(0, 0X518);
    // 0x800982B8: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x800982BC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800982C0: sw          $s2, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r18;
    // 0x800982C4: swc1        $f4, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f4.u32l;
    // 0x800982C8: jal         0x80083780
    // 0x800982CC: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x800982CC: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    after_5:
    // 0x800982D0: jal         0x80083780
    // 0x800982D4: addiu       $a0, $zero, 0x519
    ctx->r4 = ADD32(0, 0X519);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x800982D4: addiu       $a0, $zero, 0x519
    ctx->r4 = ADD32(0, 0X519);
    after_6:
    // 0x800982D8: jal         0x80083780
    // 0x800982DC: addiu       $a0, $zero, 0x51A
    ctx->r4 = ADD32(0, 0X51A);
    func_80083780(rdram, ctx);
        goto after_7;
    // 0x800982DC: addiu       $a0, $zero, 0x51A
    ctx->r4 = ADD32(0, 0X51A);
    after_7:
    // 0x800982E0: jal         0x80083780
    // 0x800982E4: addiu       $a0, $zero, 0x51B
    ctx->r4 = ADD32(0, 0X51B);
    func_80083780(rdram, ctx);
        goto after_8;
    // 0x800982E4: addiu       $a0, $zero, 0x51B
    ctx->r4 = ADD32(0, 0X51B);
    after_8:
    // 0x800982E8: jal         0x80083780
    // 0x800982EC: addiu       $a0, $zero, 0x51C
    ctx->r4 = ADD32(0, 0X51C);
    func_80083780(rdram, ctx);
        goto after_9;
    // 0x800982EC: addiu       $a0, $zero, 0x51C
    ctx->r4 = ADD32(0, 0X51C);
    after_9:
    // 0x800982F0: jal         0x80083780
    // 0x800982F4: addiu       $a0, $zero, 0x51D
    ctx->r4 = ADD32(0, 0X51D);
    func_80083780(rdram, ctx);
        goto after_10;
    // 0x800982F4: addiu       $a0, $zero, 0x51D
    ctx->r4 = ADD32(0, 0X51D);
    after_10:
    // 0x800982F8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800982FC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80098300: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80098304: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80098308: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x8009830C: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x80098310: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x80098314: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x80098318: jal         0x8004F7FC
    // 0x8009831C: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_11;
    // 0x8009831C: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    after_11:
    // 0x80098320: beq         $s0, $zero, L_80098370
    if (ctx->r16 == 0) {
        // 0x80098324: nop
    
            goto L_80098370;
    }
    // 0x80098324: nop

    // 0x80098328: lbu         $v0, 0x90($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X90);
    // 0x8009832C: lhu         $v1, 0x7E($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X7E);
    // 0x80098330: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80098334: sb          $v0, 0x90($s1)
    MEM_B(0X90, ctx->r17) = ctx->r2;
    // 0x80098338: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
    // 0x8009833C: lw          $v0, 0x70($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X70);
    // 0x80098340: j           L_80098370
    // 0x80098344: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
        goto L_80098370;
    // 0x80098344: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
L_80098348:
    // 0x80098348: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x8009834C: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x80098350: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80098354: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
    // 0x80098358: lbu         $v0, 0x91($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X91);
    // 0x8009835C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80098360: sh          $zero, 0x92($s1)
    MEM_H(0X92, ctx->r17) = 0;
    // 0x80098364: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80098368: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009836C: sb          $v0, 0x91($s1)
    MEM_B(0X91, ctx->r17) = ctx->r2;
L_80098370:
    // 0x80098370: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80098374: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80098378: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8009837C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80098380: ldc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X38);
    // 0x80098384: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x80098388: jr          $ra
    // 0x8009838C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8009838C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
