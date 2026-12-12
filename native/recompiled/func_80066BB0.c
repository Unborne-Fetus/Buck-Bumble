#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80066BB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80066BB0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80066BB4: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80066BB8: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80066BBC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80066BC0: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80066BC4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80066BC8: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x80066BCC: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80066BD0: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x80066BD4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80066BD8: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x80066BDC: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80066BE0: jal         0x800527C8
    // 0x80066BE4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80066BE4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x80066BE8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80066BEC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80066BF0: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80066BF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066BF8: lwc1        $f0, 0x5168($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5168);
    // 0x80066BFC: addiu       $v0, $v0, 0x5260
    ctx->r2 = ADD32(ctx->r2, 0X5260);
    // 0x80066C00: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x80066C04: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x80066C08: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x80066C0C: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x80066C10: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x80066C14: sw          $t0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r8;
    // 0x80066C18: sw          $t1, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r9;
    // 0x80066C1C: sw          $t2, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r10;
    // 0x80066C20: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x80066C24: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x80066C28: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x80066C2C: sw          $t0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->r8;
    // 0x80066C30: sw          $t1, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->r9;
    // 0x80066C34: sw          $t2, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->r10;
    // 0x80066C38: sh          $v0, 0x7C($s4)
    MEM_H(0X7C, ctx->r20) = ctx->r2;
    // 0x80066C3C: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80066C40: sw          $v0, 0x64($s4)
    MEM_W(0X64, ctx->r20) = ctx->r2;
    // 0x80066C44: lui         $v0, 0x3001
    ctx->r2 = S32(0X3001 << 16);
    // 0x80066C48: sw          $s0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r16;
    // 0x80066C4C: addiu       $s0, $s4, 0x40
    ctx->r16 = ADD32(ctx->r20, 0X40);
    // 0x80066C50: sw          $s3, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r19;
    // 0x80066C54: sw          $zero, 0x94($s4)
    MEM_W(0X94, ctx->r20) = 0;
    // 0x80066C58: sw          $v0, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r2;
    // 0x80066C5C: jal         0x80052C28
    // 0x80066C60: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80066C60: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    after_1:
    // 0x80066C64: jal         0x80085DD0
    // 0x80066C68: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_2;
    // 0x80066C68: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x80066C6C: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x80066C70: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80066C74: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
    // 0x80066C78: c.le.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl <= ctx->f4.fl;
    // 0x80066C7C: nop

    // 0x80066C80: bc1f        L_80066CA8
    if (!c1cs) {
        // 0x80066C84: sw          $zero, 0x8C($s4)
        MEM_W(0X8C, ctx->r20) = 0;
            goto L_80066CA8;
    }
    // 0x80066C84: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x80066C88: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066C8C: lwc1        $f0, 0x516C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X516C);
    // 0x80066C90: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066C94: ldc1        $f2, 0x5170($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5170);
    // 0x80066C98: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80066C9C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066CA0: j           L_80066CC4
    // 0x80066CA4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80066CC4;
    // 0x80066CA4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80066CA8:
    // 0x80066CA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066CAC: lwc1        $f0, 0x5178($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5178);
    // 0x80066CB0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066CB4: ldc1        $f2, 0x5180($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5180);
    // 0x80066CB8: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80066CBC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066CC0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80066CC4:
    // 0x80066CC4: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80066CC8: mfc1        $s0, $f6
    ctx->r16 = (int32_t)ctx->f6.u32l;
    // 0x80066CCC: lwc1        $f2, 0x48($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X48);
    // 0x80066CD0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80066CD4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80066CD8: nop

    // 0x80066CDC: bc1f        L_80066D04
    if (!c1cs) {
        // 0x80066CE0: nop
    
            goto L_80066D04;
    }
    // 0x80066CE0: nop

    // 0x80066CE4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066CE8: lwc1        $f0, 0x5188($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5188);
    // 0x80066CEC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80066CF0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066CF4: ldc1        $f2, 0x5190($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5190);
    // 0x80066CF8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066CFC: j           L_80066D20
    // 0x80066D00: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80066D20;
    // 0x80066D00: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80066D04:
    // 0x80066D04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066D08: lwc1        $f0, 0x5198($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5198);
    // 0x80066D0C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80066D10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066D14: ldc1        $f2, 0x51A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X51A0);
    // 0x80066D18: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80066D1C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80066D20:
    // 0x80066D20: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80066D24: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80066D28: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x80066D2C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80066D30: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80066D34: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80066D38: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80066D3C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80066D40: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80066D44: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80066D48: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x80066D4C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80066D50: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80066D54: addiu       $s0, $s0, 0x20
    ctx->r16 = ADD32(ctx->r16, 0X20);
    // 0x80066D58: andi        $s0, $s0, 0x3F
    ctx->r16 = ctx->r16 & 0X3F;
    // 0x80066D5C: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80066D60: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80066D64: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80066D68: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80066D6C: sll         $s0, $s0, 3
    ctx->r16 = S32(ctx->r16 << 3);
    // 0x80066D70: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80066D74: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x80066D78: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x80066D7C: swc1        $f0, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->f0.u32l;
    // 0x80066D80: lbu         $v0, 0x6($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X6);
    // 0x80066D84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80066D88: ldc1        $f2, 0x51A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X51A8);
    // 0x80066D8C: srl         $v0, $v0, 6
    ctx->r2 = S32(U32(ctx->r2) >> 6);
    // 0x80066D90: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x80066D94: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80066D98: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80066D9C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80066DA0: addiu       $a0, $zero, 0x126
    ctx->r4 = ADD32(0, 0X126);
    // 0x80066DA4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80066DA8: jal         0x80083780
    // 0x80066DAC: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80066DAC: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    after_3:
    // 0x80066DB0: jal         0x80083780
    // 0x80066DB4: addiu       $a0, $zero, 0x16
    ctx->r4 = ADD32(0, 0X16);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x80066DB4: addiu       $a0, $zero, 0x16
    ctx->r4 = ADD32(0, 0X16);
    after_4:
    // 0x80066DB8: addiu       $a0, $s4, 0x40
    ctx->r4 = ADD32(ctx->r20, 0X40);
    // 0x80066DBC: addiu       $v0, $zero, 0x126
    ctx->r2 = ADD32(0, 0X126);
    // 0x80066DC0: jal         0x8006A72C
    // 0x80066DC4: sh          $v0, 0x0($s0)
    MEM_H(0X0, ctx->r16) = ctx->r2;
    func_8006A72C(rdram, ctx);
        goto after_5;
    // 0x80066DC4: sh          $v0, 0x0($s0)
    MEM_H(0X0, ctx->r16) = ctx->r2;
    after_5:
    // 0x80066DC8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80066DCC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80066DD0: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x80066DD4: sw          $v0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r2;
    // 0x80066DD8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80066DDC: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x80066DE0: jal         0x8004F7FC
    // 0x80066DE4: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_6;
    // 0x80066DE4: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    after_6:
    // 0x80066DE8: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x80066DEC: ori         $v1, $zero, 0x8419
    ctx->r3 = 0 | 0X8419;
    // 0x80066DF0: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x80066DF4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80066DF8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80066DFC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80066E00: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80066E04: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80066E08: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80066E0C: jr          $ra
    // 0x80066E10: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80066E10: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
