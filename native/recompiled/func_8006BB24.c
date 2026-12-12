#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006BB24(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006BB24: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8006BB28: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8006BB2C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8006BB30: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006BB34: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8006BB38: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8006BB3C: mtc1        $a2, $f20
    ctx->f20.u32l = ctx->r6;
    // 0x8006BB40: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006BB44: lw          $s1, 0x38($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X38);
    // 0x8006BB48: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8006BB4C: jal         0x800527C8
    // 0x8006BB50: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006BB50: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x8006BB54: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006BB58: addiu       $v0, $v0, 0x69B0
    ctx->r2 = ADD32(ctx->r2, 0X69B0);
    // 0x8006BB5C: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x8006BB60: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x8006BB64: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x8006BB68: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x8006BB6C: sw          $t0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r8;
    // 0x8006BB70: sw          $t1, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r9;
    // 0x8006BB74: sw          $t2, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r10;
    // 0x8006BB78: lwc1        $f6, 0x40($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8006BB7C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8006BB80: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8006BB84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BB88: lwc1        $f4, 0x5A50($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X5A50);
    // 0x8006BB8C: lui         $v0, 0x40
    ctx->r2 = S32(0X40 << 16);
    // 0x8006BB90: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x8006BB94: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8006BB98: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x8006BB9C: sh          $zero, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = 0;
    // 0x8006BBA0: c.le.s      $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f2.fl <= ctx->f6.fl;
    // 0x8006BBA4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BBA8: ldc1        $f2, 0x5A58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A58);
    // 0x8006BBAC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BBB0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006BBB4: swc1        $f4, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f4.u32l;
    // 0x8006BBB8: sw          $s1, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->r17;
    // 0x8006BBBC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006BBC0: bc1f        L_8006BBE8
    if (!c1cs) {
        // 0x8006BBC4: swc1        $f0, 0x44($s2)
        MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
            goto L_8006BBE8;
    }
    // 0x8006BBC4: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    // 0x8006BBC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BBCC: lwc1        $f0, 0x5A60($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A60);
    // 0x8006BBD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BBD4: ldc1        $f2, 0x5A68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A68);
    // 0x8006BBD8: div.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8006BBDC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BBE0: j           L_8006BC04
    // 0x8006BBE4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006BC04;
    // 0x8006BBE4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006BBE8:
    // 0x8006BBE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BBEC: lwc1        $f0, 0x5A70($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A70);
    // 0x8006BBF0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BBF4: ldc1        $f2, 0x5A78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A78);
    // 0x8006BBF8: div.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8006BBFC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BC00: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006BC04:
    // 0x8006BC04: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006BC08: mfc1        $s1, $f8
    ctx->r17 = (int32_t)ctx->f8.u32l;
    // 0x8006BC0C: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8006BC10: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006BC14: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006BC18: nop

    // 0x8006BC1C: bc1f        L_8006BC44
    if (!c1cs) {
        // 0x8006BC20: nop
    
            goto L_8006BC44;
    }
    // 0x8006BC20: nop

    // 0x8006BC24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BC28: lwc1        $f0, 0x5A80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A80);
    // 0x8006BC2C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006BC30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BC34: ldc1        $f2, 0x5A88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A88);
    // 0x8006BC38: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BC3C: j           L_8006BC60
    // 0x8006BC40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006BC60;
    // 0x8006BC40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006BC44:
    // 0x8006BC44: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BC48: lwc1        $f0, 0x5A90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A90);
    // 0x8006BC4C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006BC50: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BC54: ldc1        $f2, 0x5A98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A98);
    // 0x8006BC58: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BC5C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006BC60:
    // 0x8006BC60: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006BC64: mfc1        $s0, $f8
    ctx->r16 = (int32_t)ctx->f8.u32l;
    // 0x8006BC68: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    // 0x8006BC6C: sll         $v0, $s1, 2
    ctx->r2 = S32(ctx->r17 << 2);
    // 0x8006BC70: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8006BC74: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006BC78: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006BC7C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006BC80: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x8006BC84: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8006BC88: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006BC8C: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x8006BC90: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006BC94: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006BC98: jal         0x80085DD0
    // 0x8006BC9C: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_1;
    // 0x8006BC9C: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x8006BCA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BCA4: ldc1        $f2, 0x5AA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5AA0);
    // 0x8006BCA8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BCAC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006BCB0: addiu       $a0, $zero, 0x156
    ctx->r4 = ADD32(0, 0X156);
    // 0x8006BCB4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006BCB8: jal         0x80083780
    // 0x8006BCBC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8006BCBC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_2:
    // 0x8006BCC0: jal         0x80083780
    // 0x8006BCC4: addiu       $a0, $zero, 0x158
    ctx->r4 = ADD32(0, 0X158);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x8006BCC4: addiu       $a0, $zero, 0x158
    ctx->r4 = ADD32(0, 0X158);
    after_3:
    // 0x8006BCC8: jal         0x80083780
    // 0x8006BCCC: addiu       $a0, $zero, 0x15A
    ctx->r4 = ADD32(0, 0X15A);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x8006BCCC: addiu       $a0, $zero, 0x15A
    ctx->r4 = ADD32(0, 0X15A);
    after_4:
    // 0x8006BCD0: jal         0x80083780
    // 0x8006BCD4: addiu       $a0, $zero, 0x15B
    ctx->r4 = ADD32(0, 0X15B);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x8006BCD4: addiu       $a0, $zero, 0x15B
    ctx->r4 = ADD32(0, 0X15B);
    after_5:
    // 0x8006BCD8: addiu       $a1, $zero, 0x156
    ctx->r5 = ADD32(0, 0X156);
    // 0x8006BCDC: addiu       $v0, $s1, 0x20
    ctx->r2 = ADD32(ctx->r17, 0X20);
    // 0x8006BCE0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006BCE4: addiu       $v1, $s0, 0x20
    ctx->r3 = ADD32(ctx->r16, 0X20);
    // 0x8006BCE8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006BCEC: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006BCF0: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8006BCF4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006BCF8: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006BCFC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006BD00: lw          $v1, 0x94($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X94);
    // 0x8006BD04: beq         $v1, $zero, L_8006BD10
    if (ctx->r3 == 0) {
        // 0x8006BD08: addu        $v0, $v0, $a0
        ctx->r2 = ADD32(ctx->r2, ctx->r4);
            goto L_8006BD10;
    }
    // 0x8006BD08: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006BD0C: addiu       $a1, $zero, 0x15A
    ctx->r5 = ADD32(0, 0X15A);
L_8006BD10:
    // 0x8006BD10: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8006BD14: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8006BD18: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
    // 0x8006BD1C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8006BD20: nop

    // 0x8006BD24: bc1f        L_8006BD50
    if (!c1cs) {
        // 0x8006BD28: sh          $a1, 0x4($v0)
        MEM_H(0X4, ctx->r2) = ctx->r5;
            goto L_8006BD50;
    }
    // 0x8006BD28: sh          $a1, 0x4($v0)
    MEM_H(0X4, ctx->r2) = ctx->r5;
    // 0x8006BD2C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BD30: ldc1        $f4, 0x5AA8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X5AA8);
    // 0x8006BD34: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
L_8006BD38:
    // 0x8006BD38: cvt.s.d     $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f20.fl = CVT_S_D(ctx->f0.d);
    // 0x8006BD3C: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
    // 0x8006BD40: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8006BD44: nop

    // 0x8006BD48: bc1tl       L_8006BD38
    if (c1cs) {
        // 0x8006BD4C: add.d       $f0, $f0, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
            goto L_8006BD38;
    }
    goto skip_0;
    // 0x8006BD4C: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    skip_0:
L_8006BD50:
    // 0x8006BD50: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x8006BD54: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x8006BD58: trunc.w.s   $f8, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    ctx->f8.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x8006BD5C: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x8006BD60: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x8006BD64: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006BD68: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BD6C: ldc1        $f2, 0x5AB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5AB0);
    // 0x8006BD70: mfhi        $t0
    ctx->r8 = hi;
    // 0x8006BD74: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x8006BD78: sra         $v1, $v1, 6
    ctx->r3 = S32(SIGNED(ctx->r3) >> 6);
    // 0x8006BD7C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8006BD80: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8006BD84: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006BD88: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006BD8C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8006BD90: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8006BD94: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8006BD98: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006BD9C: jal         0x80052C28
    // 0x8006BDA0: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x8006BDA0: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    after_6:
    // 0x8006BDA4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8006BDA8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8006BDAC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x8006BDB0: lui         $a2, 0x40
    ctx->r6 = S32(0X40 << 16);
    // 0x8006BDB4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006BDB8: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x8006BDBC: jal         0x8004F7FC
    // 0x8006BDC0: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x8006BDC0: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    after_7:
    // 0x8006BDC4: jal         0x800A1014
    // 0x8006BDC8: addiu       $a0, $zero, 0xC8
    ctx->r4 = ADD32(0, 0XC8);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x8006BDC8: addiu       $a0, $zero, 0xC8
    ctx->r4 = ADD32(0, 0XC8);
    after_8:
    // 0x8006BDCC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006BDD0: addiu       $v0, $s1, 0x20
    ctx->r2 = ADD32(ctx->r17, 0X20);
    // 0x8006BDD4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006BDD8: addiu       $v1, $s0, 0x20
    ctx->r3 = ADD32(ctx->r16, 0X20);
    // 0x8006BDDC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006BDE0: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8006BDE4: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8006BDE8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006BDEC: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006BDF0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006BDF4: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8006BDF8: addiu       $a1, $s2, 0x40
    ctx->r5 = ADD32(ctx->r18, 0X40);
    // 0x8006BDFC: lbu         $a2, 0x6($v0)
    ctx->r6 = MEM_BU(ctx->r2, 0X6);
    // 0x8006BE00: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8006BE04: jal         0x8008AB78
    // 0x8006BE08: srl         $a2, $a2, 6
    ctx->r6 = S32(U32(ctx->r6) >> 6);
    func_8008AB78(rdram, ctx);
        goto after_9;
    // 0x8006BE08: srl         $a2, $a2, 6
    ctx->r6 = S32(U32(ctx->r6) >> 6);
    after_9:
    // 0x8006BE0C: beql        $v0, $zero, L_8006BE1C
    if (ctx->r2 == 0) {
        // 0x8006BE10: sh          $zero, 0x98($s2)
        MEM_H(0X98, ctx->r18) = 0;
            goto L_8006BE1C;
    }
    goto skip_1;
    // 0x8006BE10: sh          $zero, 0x98($s2)
    MEM_H(0X98, ctx->r18) = 0;
    skip_1:
    // 0x8006BE14: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x8006BE18: sh          $v0, 0x98($s2)
    MEM_H(0X98, ctx->r18) = ctx->r2;
L_8006BE1C:
    // 0x8006BE1C: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8006BE20: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8006BE24: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8006BE28: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006BE2C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006BE30: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8006BE34: jr          $ra
    // 0x8006BE38: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8006BE38: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
