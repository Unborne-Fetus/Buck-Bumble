#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80072BF4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80072BF4: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x80072BF8: sw          $s4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r20;
    // 0x80072BFC: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80072C00: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x80072C04: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80072C08: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x80072C0C: sw          $ra, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r31;
    // 0x80072C10: sw          $fp, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r30;
    // 0x80072C14: sw          $s7, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r23;
    // 0x80072C18: sw          $s6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r22;
    // 0x80072C1C: sw          $s5, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r21;
    // 0x80072C20: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x80072C24: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x80072C28: jal         0x800527C8
    // 0x80072C2C: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80072C2C: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    after_0:
    // 0x80072C30: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80072C34: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80072C38: addiu       $v0, $v0, 0x6898
    ctx->r2 = ADD32(ctx->r2, 0X6898);
    // 0x80072C3C: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x80072C40: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x80072C44: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80072C48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072C4C: lwc1        $f0, 0x641C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X641C);
    // 0x80072C50: addiu       $s0, $zero, 0x2
    ctx->r16 = ADD32(0, 0X2);
    // 0x80072C54: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80072C58: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80072C5C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80072C60: sw          $zero, 0x50($s4)
    MEM_W(0X50, ctx->r20) = 0;
    // 0x80072C64: sw          $zero, 0x54($s4)
    MEM_W(0X54, ctx->r20) = 0;
    // 0x80072C68: sw          $zero, 0x58($s4)
    MEM_W(0X58, ctx->r20) = 0;
    // 0x80072C6C: sw          $s0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r16;
    // 0x80072C70: jal         0x80052C28
    // 0x80072C74: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80072C74: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    after_1:
    // 0x80072C78: lw          $t1, 0x0($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X0);
    // 0x80072C7C: lw          $t2, 0x4($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X4);
    // 0x80072C80: lw          $t3, 0x8($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X8);
    // 0x80072C84: sw          $t1, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r9;
    // 0x80072C88: sw          $t2, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r10;
    // 0x80072C8C: sw          $t3, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r11;
    // 0x80072C90: lwc1        $f2, 0x40($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X40);
    // 0x80072C94: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80072C98: sw          $zero, 0x64($s4)
    MEM_W(0X64, ctx->r20) = 0;
    // 0x80072C9C: sw          $zero, 0x68($s4)
    MEM_W(0X68, ctx->r20) = 0;
    // 0x80072CA0: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x80072CA4: sb          $s0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r16;
    // 0x80072CA8: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80072CAC: swc1        $f0, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->f0.u32l;
    // 0x80072CB0: bc1f        L_80072CD8
    if (!c1cs) {
        // 0x80072CB4: swc1        $f0, 0xA8($s4)
        MEM_W(0XA8, ctx->r20) = ctx->f0.u32l;
            goto L_80072CD8;
    }
    // 0x80072CB4: swc1        $f0, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->f0.u32l;
    // 0x80072CB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072CBC: lwc1        $f0, 0x6420($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6420);
    // 0x80072CC0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80072CC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072CC8: ldc1        $f2, 0x6428($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6428);
    // 0x80072CCC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80072CD0: j           L_80072CF4
    // 0x80072CD4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80072CF4;
    // 0x80072CD4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80072CD8:
    // 0x80072CD8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072CDC: lwc1        $f0, 0x6430($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6430);
    // 0x80072CE0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80072CE4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072CE8: ldc1        $f2, 0x6438($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6438);
    // 0x80072CEC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80072CF0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80072CF4:
    // 0x80072CF4: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80072CF8: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80072CFC: lwc1        $f2, 0x48($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X48);
    // 0x80072D00: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80072D04: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80072D08: nop

    // 0x80072D0C: bc1f        L_80072D34
    if (!c1cs) {
        // 0x80072D10: sw          $v0, 0x90($s4)
        MEM_W(0X90, ctx->r20) = ctx->r2;
            goto L_80072D34;
    }
    // 0x80072D10: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
    // 0x80072D14: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072D18: lwc1        $f0, 0x6440($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6440);
    // 0x80072D1C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80072D20: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072D24: ldc1        $f2, 0x6448($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6448);
    // 0x80072D28: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80072D2C: j           L_80072D50
    // 0x80072D30: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80072D50;
    // 0x80072D30: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80072D34:
    // 0x80072D34: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072D38: lwc1        $f0, 0x6450($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6450);
    // 0x80072D3C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80072D40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072D44: ldc1        $f2, 0x6458($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6458);
    // 0x80072D48: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80072D4C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80072D50:
    // 0x80072D50: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80072D54: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80072D58: sw          $v1, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->r3;
    // 0x80072D5C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x80072D60: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80072D64: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80072D68: addiu       $s0, $a0, -0x2000
    ctx->r16 = ADD32(ctx->r4, -0X2000);
    // 0x80072D6C: lw          $v0, 0x90($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X90);
    // 0x80072D70: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80072D74: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80072D78: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072D7C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80072D80: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80072D84: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80072D88: lhu         $v1, 0x2($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X2);
    // 0x80072D8C: addiu       $v0, $zero, 0x5B7
    ctx->r2 = ADD32(0, 0X5B7);
    // 0x80072D90: beq         $v1, $v0, L_80072DB0
    if (ctx->r3 == ctx->r2) {
        // 0x80072D94: nop
    
            goto L_80072DB0;
    }
    // 0x80072D94: nop

    // 0x80072D98: beq         $s4, $zero, L_80073284
    if (ctx->r20 == 0) {
        // 0x80072D9C: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_80073284;
    }
    // 0x80072D9C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80072DA0: jal         0x80075980
    // 0x80072DA4: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80075980(rdram, ctx);
        goto after_2;
    // 0x80072DA4: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_2:
    // 0x80072DA8: j           L_80073288
    // 0x80072DAC: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
        goto L_80073288;
    // 0x80072DAC: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
L_80072DB0:
    // 0x80072DB0: jal         0x80083780
    // 0x80072DB4: addiu       $a0, $zero, 0x5B5
    ctx->r4 = ADD32(0, 0X5B5);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80072DB4: addiu       $a0, $zero, 0x5B5
    ctx->r4 = ADD32(0, 0X5B5);
    after_3:
    // 0x80072DB8: jal         0x80083780
    // 0x80072DBC: addiu       $a0, $zero, 0x5B6
    ctx->r4 = ADD32(0, 0X5B6);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x80072DBC: addiu       $a0, $zero, 0x5B6
    ctx->r4 = ADD32(0, 0X5B6);
    after_4:
    // 0x80072DC0: jal         0x80083780
    // 0x80072DC4: addiu       $a0, $zero, 0x5B7
    ctx->r4 = ADD32(0, 0X5B7);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x80072DC4: addiu       $a0, $zero, 0x5B7
    ctx->r4 = ADD32(0, 0X5B7);
    after_5:
    // 0x80072DC8: jal         0x80083780
    // 0x80072DCC: addiu       $a0, $zero, 0x5B8
    ctx->r4 = ADD32(0, 0X5B8);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x80072DCC: addiu       $a0, $zero, 0x5B8
    ctx->r4 = ADD32(0, 0X5B8);
    after_6:
    // 0x80072DD0: jal         0x80083780
    // 0x80072DD4: addiu       $a0, $zero, 0x5B9
    ctx->r4 = ADD32(0, 0X5B9);
    func_80083780(rdram, ctx);
        goto after_7;
    // 0x80072DD4: addiu       $a0, $zero, 0x5B9
    ctx->r4 = ADD32(0, 0X5B9);
    after_7:
    // 0x80072DD8: jal         0x80083780
    // 0x80072DDC: addiu       $a0, $zero, 0x5BA
    ctx->r4 = ADD32(0, 0X5BA);
    func_80083780(rdram, ctx);
        goto after_8;
    // 0x80072DDC: addiu       $a0, $zero, 0x5BA
    ctx->r4 = ADD32(0, 0X5BA);
    after_8:
    // 0x80072DE0: jal         0x80083780
    // 0x80072DE4: addiu       $a0, $zero, 0x5BB
    ctx->r4 = ADD32(0, 0X5BB);
    func_80083780(rdram, ctx);
        goto after_9;
    // 0x80072DE4: addiu       $a0, $zero, 0x5BB
    ctx->r4 = ADD32(0, 0X5BB);
    after_9:
    // 0x80072DE8: jal         0x80083780
    // 0x80072DEC: addiu       $a0, $zero, 0x5BC
    ctx->r4 = ADD32(0, 0X5BC);
    func_80083780(rdram, ctx);
        goto after_10;
    // 0x80072DEC: addiu       $a0, $zero, 0x5BC
    ctx->r4 = ADD32(0, 0X5BC);
    after_10:
    // 0x80072DF0: jal         0x80083780
    // 0x80072DF4: addiu       $a0, $zero, 0x5BD
    ctx->r4 = ADD32(0, 0X5BD);
    func_80083780(rdram, ctx);
        goto after_11;
    // 0x80072DF4: addiu       $a0, $zero, 0x5BD
    ctx->r4 = ADD32(0, 0X5BD);
    after_11:
    // 0x80072DF8: jal         0x80083780
    // 0x80072DFC: addiu       $a0, $zero, 0x5C1
    ctx->r4 = ADD32(0, 0X5C1);
    func_80083780(rdram, ctx);
        goto after_12;
    // 0x80072DFC: addiu       $a0, $zero, 0x5C1
    ctx->r4 = ADD32(0, 0X5C1);
    after_12:
    // 0x80072E00: jal         0x80083780
    // 0x80072E04: addiu       $a0, $zero, 0x5C2
    ctx->r4 = ADD32(0, 0X5C2);
    func_80083780(rdram, ctx);
        goto after_13;
    // 0x80072E04: addiu       $a0, $zero, 0x5C2
    ctx->r4 = ADD32(0, 0X5C2);
    after_13:
    // 0x80072E08: jal         0x80083780
    // 0x80072E0C: addiu       $a0, $zero, 0x5C3
    ctx->r4 = ADD32(0, 0X5C3);
    func_80083780(rdram, ctx);
        goto after_14;
    // 0x80072E0C: addiu       $a0, $zero, 0x5C3
    ctx->r4 = ADD32(0, 0X5C3);
    after_14:
    // 0x80072E10: jal         0x80083780
    // 0x80072E14: addiu       $a0, $zero, 0x5C4
    ctx->r4 = ADD32(0, 0X5C4);
    func_80083780(rdram, ctx);
        goto after_15;
    // 0x80072E14: addiu       $a0, $zero, 0x5C4
    ctx->r4 = ADD32(0, 0X5C4);
    after_15:
    // 0x80072E18: jal         0x80083780
    // 0x80072E1C: addiu       $a0, $zero, 0x5C5
    ctx->r4 = ADD32(0, 0X5C5);
    func_80083780(rdram, ctx);
        goto after_16;
    // 0x80072E1C: addiu       $a0, $zero, 0x5C5
    ctx->r4 = ADD32(0, 0X5C5);
    after_16:
    // 0x80072E20: jal         0x80083780
    // 0x80072E24: addiu       $a0, $zero, 0x5C6
    ctx->r4 = ADD32(0, 0X5C6);
    func_80083780(rdram, ctx);
        goto after_17;
    // 0x80072E24: addiu       $a0, $zero, 0x5C6
    ctx->r4 = ADD32(0, 0X5C6);
    after_17:
    // 0x80072E28: lw          $a0, 0x90($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X90);
    // 0x80072E2C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80072E30: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x80072E34: lw          $a1, 0x94($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X94);
    // 0x80072E38: addiu       $v0, $a0, 0x21
    ctx->r2 = ADD32(ctx->r4, 0X21);
    // 0x80072E3C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072E40: addiu       $v1, $a1, 0x20
    ctx->r3 = ADD32(ctx->r5, 0X20);
    // 0x80072E44: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80072E48: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80072E4C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80072E50: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80072E54: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80072E58: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072E5C: addiu       $a2, $zero, 0x5BA
    ctx->r6 = ADD32(0, 0X5BA);
    // 0x80072E60: bne         $v0, $a2, L_80072E74
    if (ctx->r2 != ctx->r6) {
        // 0x80072E64: addiu       $v0, $a0, 0x1F
        ctx->r2 = ADD32(ctx->r4, 0X1F);
            goto L_80072E74;
    }
    // 0x80072E64: addiu       $v0, $a0, 0x1F
    ctx->r2 = ADD32(ctx->r4, 0X1F);
    // 0x80072E68: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80072E6C: j           L_80072EEC
    // 0x80072E70: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
        goto L_80072EEC;
    // 0x80072E70: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
L_80072E74:
    // 0x80072E74: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072E78: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80072E7C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80072E80: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80072E84: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072E88: bne         $v0, $a2, L_80072E9C
    if (ctx->r2 != ctx->r6) {
        // 0x80072E8C: addiu       $v0, $a0, 0x20
        ctx->r2 = ADD32(ctx->r4, 0X20);
            goto L_80072E9C;
    }
    // 0x80072E8C: addiu       $v0, $a0, 0x20
    ctx->r2 = ADD32(ctx->r4, 0X20);
    // 0x80072E90: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80072E94: j           L_80072EEC
    // 0x80072E98: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
        goto L_80072EEC;
    // 0x80072E98: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
L_80072E9C:
    // 0x80072E9C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072EA0: addiu       $v1, $a1, 0x21
    ctx->r3 = ADD32(ctx->r5, 0X21);
    // 0x80072EA4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80072EA8: sll         $a0, $v0, 3
    ctx->r4 = S32(ctx->r2 << 3);
    // 0x80072EAC: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80072EB0: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x80072EB4: addu        $v1, $v1, $s0
    ctx->r3 = ADD32(ctx->r3, ctx->r16);
    // 0x80072EB8: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x80072EBC: bne         $v0, $a2, L_80072ECC
    if (ctx->r2 != ctx->r6) {
        // 0x80072EC0: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80072ECC;
    }
    // 0x80072EC0: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80072EC4: j           L_80072EE8
    // 0x80072EC8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80072EE8;
    // 0x80072EC8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80072ECC:
    // 0x80072ECC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072ED0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80072ED4: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80072ED8: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80072EDC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072EE0: bne         $v0, $a2, L_80072EEC
    if (ctx->r2 != ctx->r6) {
        // 0x80072EE4: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80072EEC;
    }
    // 0x80072EE4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80072EE8:
    // 0x80072EE8: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
L_80072EEC:
    // 0x80072EEC: lw          $v0, 0x20($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X20);
    // 0x80072EF0: beq         $v0, $zero, L_80072F00
    if (ctx->r2 == 0) {
        // 0x80072EF4: nop
    
            goto L_80072F00;
    }
    // 0x80072EF4: nop

    // 0x80072EF8: j           L_80072F0C
    // 0x80072EFC: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
        goto L_80072F0C;
    // 0x80072EFC: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
L_80072F00:
    // 0x80072F00: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80072F04: bnel        $v0, $zero, L_80072F0C
    if (ctx->r2 != 0) {
        // 0x80072F08: sw          $v0, 0x9C($s4)
        MEM_W(0X9C, ctx->r20) = ctx->r2;
            goto L_80072F0C;
    }
    goto skip_0;
    // 0x80072F08: sw          $v0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r2;
    skip_0:
L_80072F0C:
    // 0x80072F0C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80072F10: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x80072F14: addiu       $t0, $v1, -0x2000
    ctx->r8 = ADD32(ctx->r3, -0X2000);
    // 0x80072F18: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80072F1C: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x80072F20: lw          $a2, 0x94($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X94);
    // 0x80072F24: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80072F28: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072F2C: addiu       $a0, $a2, 0x20
    ctx->r4 = ADD32(ctx->r6, 0X20);
    // 0x80072F30: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80072F34: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80072F38: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x80072F3C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80072F40: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x80072F44: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072F48: addiu       $a3, $zero, 0x5B6
    ctx->r7 = ADD32(0, 0X5B6);
    // 0x80072F4C: bne         $v0, $a3, L_80072F60
    if (ctx->r2 != ctx->r7) {
        // 0x80072F50: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80072F60;
    }
    // 0x80072F50: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80072F54: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80072F58: j           L_80072FD8
    // 0x80072F5C: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
        goto L_80072FD8;
    // 0x80072F5C: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
L_80072F60:
    // 0x80072F60: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072F64: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80072F68: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80072F6C: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x80072F70: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072F74: bne         $v0, $a3, L_80072F88
    if (ctx->r2 != ctx->r7) {
        // 0x80072F78: addiu       $v0, $a1, 0x20
        ctx->r2 = ADD32(ctx->r5, 0X20);
            goto L_80072F88;
    }
    // 0x80072F78: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x80072F7C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80072F80: j           L_80072FD8
    // 0x80072F84: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
        goto L_80072FD8;
    // 0x80072F84: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
L_80072F88:
    // 0x80072F88: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072F8C: addiu       $v1, $a2, 0x21
    ctx->r3 = ADD32(ctx->r6, 0X21);
    // 0x80072F90: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80072F94: sll         $a0, $v0, 3
    ctx->r4 = S32(ctx->r2 << 3);
    // 0x80072F98: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80072F9C: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x80072FA0: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x80072FA4: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x80072FA8: bne         $v0, $a3, L_80072FB8
    if (ctx->r2 != ctx->r7) {
        // 0x80072FAC: addiu       $v0, $a2, 0x1F
        ctx->r2 = ADD32(ctx->r6, 0X1F);
            goto L_80072FB8;
    }
    // 0x80072FAC: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
    // 0x80072FB0: j           L_80072FD4
    // 0x80072FB4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80072FD4;
    // 0x80072FB4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80072FB8:
    // 0x80072FB8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072FBC: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80072FC0: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80072FC4: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x80072FC8: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072FCC: bne         $v0, $a3, L_80072FD8
    if (ctx->r2 != ctx->r7) {
        // 0x80072FD0: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80072FD8;
    }
    // 0x80072FD0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80072FD4:
    // 0x80072FD4: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
L_80072FD8:
    // 0x80072FD8: lw          $v0, 0x20($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X20);
    // 0x80072FDC: beq         $v0, $zero, L_80072FEC
    if (ctx->r2 == 0) {
        // 0x80072FE0: nop
    
            goto L_80072FEC;
    }
    // 0x80072FE0: nop

    // 0x80072FE4: j           L_80072FF8
    // 0x80072FE8: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
        goto L_80072FF8;
    // 0x80072FE8: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
L_80072FEC:
    // 0x80072FEC: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80072FF0: bnel        $v0, $zero, L_80072FF8
    if (ctx->r2 != 0) {
        // 0x80072FF4: sw          $v0, 0x9C($s4)
        MEM_W(0X9C, ctx->r20) = ctx->r2;
            goto L_80072FF8;
    }
    goto skip_1;
    // 0x80072FF4: sw          $v0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r2;
    skip_1:
L_80072FF8:
    // 0x80072FF8: addu        $fp, $zero, $zero
    ctx->r30 = ADD32(0, 0);
    // 0x80072FFC: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80073000: lw          $s5, 0x90($s4)
    ctx->r21 = MEM_W(ctx->r20, 0X90);
    // 0x80073004: lw          $s2, 0x94($s4)
    ctx->r18 = MEM_W(ctx->r20, 0X94);
L_80073008:
    // 0x80073008: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8007300C: slti        $v0, $t2, 0x3
    ctx->r2 = SIGNED(ctx->r10) < 0X3 ? 1 : 0;
    // 0x80073010: beq         $v0, $zero, L_80073274
    if (ctx->r2 == 0) {
        // 0x80073014: addu        $s3, $zero, $zero
        ctx->r19 = ADD32(0, 0);
            goto L_80073274;
    }
    // 0x80073014: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x80073018: addiu       $v0, $s5, 0x20
    ctx->r2 = ADD32(ctx->r21, 0X20);
    // 0x8007301C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073020: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80073024: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x80073028: sll         $v0, $s5, 2
    ctx->r2 = S32(ctx->r21 << 2);
    // 0x8007302C: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80073030: sll         $s6, $v0, 5
    ctx->r22 = S32(ctx->r2 << 5);
    // 0x80073034: addiu       $s7, $zero, 0x2
    ctx->r23 = ADD32(0, 0X2);
L_80073038:
    // 0x80073038: slti        $v0, $s3, 0x3
    ctx->r2 = SIGNED(ctx->r19) < 0X3 ? 1 : 0;
    // 0x8007303C: beq         $v0, $zero, L_80073254
    if (ctx->r2 == 0) {
        // 0x80073040: addiu       $v1, $s2, 0x20
        ctx->r3 = ADD32(ctx->r18, 0X20);
            goto L_80073254;
    }
    // 0x80073040: addiu       $v1, $s2, 0x20
    ctx->r3 = ADD32(ctx->r18, 0X20);
    // 0x80073044: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80073048: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8007304C: lui         $t3, 0x803D
    ctx->r11 = S32(0X803D << 16);
    // 0x80073050: addiu       $t3, $t3, -0x2000
    ctx->r11 = ADD32(ctx->r11, -0X2000);
    // 0x80073054: addu        $v1, $v1, $t3
    ctx->r3 = ADD32(ctx->r3, ctx->r11);
    // 0x80073058: sll         $v0, $s3, 3
    ctx->r2 = S32(ctx->r19 << 3);
    // 0x8007305C: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x80073060: lui         $t1, 0x800D
    ctx->r9 = S32(0X800D << 16);
    // 0x80073064: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x80073068: addiu       $t1, $t1, -0x1870
    ctx->r9 = ADD32(ctx->r9, -0X1870);
    // 0x8007306C: addu        $v1, $t4, $v1
    ctx->r3 = ADD32(ctx->r12, ctx->r3);
    // 0x80073070: lbu         $a0, 0x6($v1)
    ctx->r4 = MEM_BU(ctx->r3, 0X6);
    // 0x80073074: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x80073078: sh          $s5, 0x2($v0)
    MEM_H(0X2, ctx->r2) = ctx->r21;
    // 0x8007307C: sh          $s2, 0x6($v0)
    MEM_H(0X6, ctx->r2) = ctx->r18;
    // 0x80073080: andi        $a1, $a0, 0x3F
    ctx->r5 = ctx->r4 & 0X3F;
    // 0x80073084: srl         $a0, $a0, 6
    ctx->r4 = S32(U32(ctx->r4) >> 6);
    // 0x80073088: sh          $a0, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r4;
    // 0x8007308C: sh          $a1, 0x4($v0)
    MEM_H(0X4, ctx->r2) = ctx->r5;
    // 0x80073090: lhu         $v1, 0x4($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X4);
    // 0x80073094: addiu       $v0, $zero, 0x5C2
    ctx->r2 = ADD32(0, 0X5C2);
    // 0x80073098: bne         $v1, $v0, L_8007315C
    if (ctx->r3 != ctx->r2) {
        // 0x8007309C: addiu       $v0, $zero, 0x5C1
        ctx->r2 = ADD32(0, 0X5C1);
            goto L_8007315C;
    }
    // 0x8007309C: addiu       $v0, $zero, 0x5C1
    ctx->r2 = ADD32(0, 0X5C1);
    // 0x800730A0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800730A4: mtc1        $s6, $f0
    ctx->f0.u32l = ctx->r22;
    // 0x800730A8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800730AC: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800730B0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800730B4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800730B8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800730BC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800730C0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800730C4: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800730C8: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800730CC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800730D0: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800730D4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800730D8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800730DC: jal         0x800A1014
    // 0x800730E0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x800730E0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_18:
    // 0x800730E4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800730E8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800730EC: lhu         $s1, 0x7E($s4)
    ctx->r17 = MEM_HU(ctx->r20, 0X7E);
    // 0x800730F0: jal         0x800527C8
    // 0x800730F4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_19;
    // 0x800730F4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_19:
    // 0x800730F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800730FC: lui         $t2, 0x8004
    ctx->r10 = S32(0X8004 << 16);
    // 0x80073100: addiu       $t2, $t2, 0x6EF0
    ctx->r10 = ADD32(ctx->r10, 0X6EF0);
    // 0x80073104: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80073108: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007310C: lwc1        $f0, 0x6460($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6460);
    // 0x80073110: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x80073114: sw          $t2, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r10;
    // 0x80073118: lw          $t3, 0x10($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X10);
    // 0x8007311C: lw          $t4, 0x14($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X14);
    // 0x80073120: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80073124: sw          $t3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r11;
    // 0x80073128: sw          $t4, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r12;
    // 0x8007312C: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x80073130: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80073134: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x80073138: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x8007313C: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80073140: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80073144: jal         0x80052C28
    // 0x80073148: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_20;
    // 0x80073148: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_20:
    // 0x8007314C: addiu       $t3, $zero, 0x5C9
    ctx->r11 = ADD32(0, 0X5C9);
    // 0x80073150: andi        $a0, $t3, 0xFFFF
    ctx->r4 = ctx->r11 & 0XFFFF;
    // 0x80073154: j           L_80073218
    // 0x80073158: sh          $t3, 0x94($s0)
    MEM_H(0X94, ctx->r16) = ctx->r11;
        goto L_80073218;
    // 0x80073158: sh          $t3, 0x94($s0)
    MEM_H(0X94, ctx->r16) = ctx->r11;
L_8007315C:
    // 0x8007315C: bne         $v1, $v0, L_80073244
    if (ctx->r3 != ctx->r2) {
        // 0x80073160: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_80073244;
    }
    // 0x80073160: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x80073164: mtc1        $s6, $f0
    ctx->f0.u32l = ctx->r22;
    // 0x80073168: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007316C: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x80073170: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80073174: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80073178: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x8007317C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80073180: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80073184: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x80073188: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8007318C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80073190: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x80073194: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80073198: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007319C: jal         0x800A1014
    // 0x800731A0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_21;
    // 0x800731A0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_21:
    // 0x800731A4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800731A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800731AC: lhu         $s1, 0x7E($s4)
    ctx->r17 = MEM_HU(ctx->r20, 0X7E);
    // 0x800731B0: jal         0x800527C8
    // 0x800731B4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_22;
    // 0x800731B4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_22:
    // 0x800731B8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800731BC: lui         $t4, 0x8004
    ctx->r12 = S32(0X8004 << 16);
    // 0x800731C0: addiu       $t4, $t4, 0x6EF0
    ctx->r12 = ADD32(ctx->r12, 0X6EF0);
    // 0x800731C4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800731C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800731CC: lwc1        $f0, 0x6464($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6464);
    // 0x800731D0: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x800731D4: sw          $t4, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r12;
    // 0x800731D8: lw          $t1, 0x10($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X10);
    // 0x800731DC: lw          $t2, 0x14($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X14);
    // 0x800731E0: lw          $t3, 0x18($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X18);
    // 0x800731E4: sw          $t1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r9;
    // 0x800731E8: sw          $t2, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r10;
    // 0x800731EC: sw          $t3, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r11;
    // 0x800731F0: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x800731F4: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800731F8: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x800731FC: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80073200: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80073204: jal         0x80052C28
    // 0x80073208: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_23;
    // 0x80073208: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_23:
    // 0x8007320C: addiu       $t1, $zero, 0x5C8
    ctx->r9 = ADD32(0, 0X5C8);
    // 0x80073210: andi        $a0, $t1, 0xFFFF
    ctx->r4 = ctx->r9 & 0XFFFF;
    // 0x80073214: sh          $t1, 0x94($s0)
    MEM_H(0X94, ctx->r16) = ctx->r9;
L_80073218:
    // 0x80073218: sb          $s7, 0x98($s0)
    MEM_B(0X98, ctx->r16) = ctx->r23;
    // 0x8007321C: jal         0x80083780
    // 0x80073220: sh          $s1, 0x9A($s0)
    MEM_H(0X9A, ctx->r16) = ctx->r17;
    func_80083780(rdram, ctx);
        goto after_24;
    // 0x80073220: sh          $s1, 0x9A($s0)
    MEM_H(0X9A, ctx->r16) = ctx->r17;
    after_24:
    // 0x80073224: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x80073228: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x8007322C: sb          $s7, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r23;
    // 0x80073230: jal         0x8006A72C
    // 0x80073234: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    func_8006A72C(rdram, ctx);
        goto after_25;
    // 0x80073234: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    after_25:
    // 0x80073238: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x8007323C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80073240: sw          $v1, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r3;
L_80073244:
    // 0x80073244: lw          $v0, 0x9C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X9C);
    // 0x80073248: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x8007324C: j           L_80073038
    // 0x80073250: addu        $s2, $s2, $v0
    ctx->r18 = ADD32(ctx->r18, ctx->r2);
        goto L_80073038;
    // 0x80073250: addu        $s2, $s2, $v0
    ctx->r18 = ADD32(ctx->r18, ctx->r2);
L_80073254:
    // 0x80073254: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80073258: addiu       $fp, $fp, 0x18
    ctx->r30 = ADD32(ctx->r30, 0X18);
    // 0x8007325C: addiu       $t2, $t2, 0x1
    ctx->r10 = ADD32(ctx->r10, 0X1);
    // 0x80073260: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x80073264: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x80073268: lw          $s2, 0x94($s4)
    ctx->r18 = MEM_W(ctx->r20, 0X94);
    // 0x8007326C: j           L_80073008
    // 0x80073270: addu        $s5, $s5, $v0
    ctx->r21 = ADD32(ctx->r21, ctx->r2);
        goto L_80073008;
    // 0x80073270: addu        $s5, $s5, $v0
    ctx->r21 = ADD32(ctx->r21, ctx->r2);
L_80073274:
    // 0x80073274: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80073278: lw          $v0, 0x6E50($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E50);
    // 0x8007327C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80073280: sw          $v0, 0x6E50($v1)
    MEM_W(0X6E50, ctx->r3) = ctx->r2;
L_80073284:
    // 0x80073284: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
L_80073288:
    // 0x80073288: lw          $ra, 0x54($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X54);
    // 0x8007328C: lw          $fp, 0x50($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X50);
    // 0x80073290: lw          $s7, 0x4C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X4C);
    // 0x80073294: lw          $s6, 0x48($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X48);
    // 0x80073298: lw          $s5, 0x44($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X44);
    // 0x8007329C: lw          $s4, 0x40($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X40);
    // 0x800732A0: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x800732A4: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x800732A8: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800732AC: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800732B0: jr          $ra
    // 0x800732B4: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x800732B4: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
