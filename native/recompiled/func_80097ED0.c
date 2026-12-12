#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80097ED0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80097ED0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80097ED4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80097ED8: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x80097EDC: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80097EE0: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x80097EE4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80097EE8: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x80097EEC: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80097EF0: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x80097EF4: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80097EF8: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x80097EFC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80097F00: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80097F04: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80097F08: jal         0x800527C8
    // 0x80097F0C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80097F0C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_0:
    // 0x80097F10: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x80097F14: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80097F18: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80097F1C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80097F20: lwc1        $f0, -0x6A60($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6A60);
    // 0x80097F24: addiu       $v0, $v0, -0x69F8
    ctx->r2 = ADD32(ctx->r2, -0X69F8);
    // 0x80097F28: sw          $v0, 0x88($s5)
    MEM_W(0X88, ctx->r21) = ctx->r2;
    // 0x80097F2C: addiu       $v0, $zero, 0x24E
    ctx->r2 = ADD32(0, 0X24E);
    // 0x80097F30: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x80097F34: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x80097F38: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x80097F3C: sw          $t0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->r8;
    // 0x80097F40: sw          $t1, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->r9;
    // 0x80097F44: sw          $t2, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->r10;
    // 0x80097F48: lw          $t0, 0x0($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X0);
    // 0x80097F4C: lw          $t1, 0x4($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X4);
    // 0x80097F50: lw          $t2, 0x8($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X8);
    // 0x80097F54: sw          $t0, 0x50($s5)
    MEM_W(0X50, ctx->r21) = ctx->r8;
    // 0x80097F58: sw          $t1, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->r9;
    // 0x80097F5C: sw          $t2, 0x58($s5)
    MEM_W(0X58, ctx->r21) = ctx->r10;
    // 0x80097F60: sh          $v0, 0x92($s5)
    MEM_H(0X92, ctx->r21) = ctx->r2;
    // 0x80097F64: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x80097F68: sb          $s0, 0x90($s5)
    MEM_B(0X90, ctx->r21) = ctx->r16;
    // 0x80097F6C: sh          $v0, 0x7C($s5)
    MEM_H(0X7C, ctx->r21) = ctx->r2;
    // 0x80097F70: sw          $s1, 0x94($s5)
    MEM_W(0X94, ctx->r21) = ctx->r17;
    // 0x80097F74: sw          $zero, 0x64($s5)
    MEM_W(0X64, ctx->r21) = 0;
    // 0x80097F78: sw          $zero, 0x68($s5)
    MEM_W(0X68, ctx->r21) = 0;
    // 0x80097F7C: jal         0x80052C28
    // 0x80097F80: swc1        $f0, 0x6C($s5)
    MEM_W(0X6C, ctx->r21) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80097F80: swc1        $f0, 0x6C($s5)
    MEM_W(0X6C, ctx->r21) = ctx->f0.u32l;
    after_1:
    // 0x80097F84: lwc1        $f2, 0x40($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X40);
    // 0x80097F88: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80097F8C: sb          $zero, 0x91($s5)
    MEM_B(0X91, ctx->r21) = 0;
    // 0x80097F90: sw          $zero, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = 0;
    // 0x80097F94: sw          $s4, 0x9C($s5)
    MEM_W(0X9C, ctx->r21) = ctx->r20;
    // 0x80097F98: sw          $zero, 0x98($s5)
    MEM_W(0X98, ctx->r21) = 0;
    // 0x80097F9C: sw          $zero, 0xA4($s5)
    MEM_W(0XA4, ctx->r21) = 0;
    // 0x80097FA0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80097FA4: nop

    // 0x80097FA8: bc1f        L_80097FD0
    if (!c1cs) {
        // 0x80097FAC: swc1        $f0, 0x5C($s5)
        MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
            goto L_80097FD0;
    }
    // 0x80097FAC: swc1        $f0, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
    // 0x80097FB0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80097FB4: lwc1        $f0, -0x6A5C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6A5C);
    // 0x80097FB8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80097FBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80097FC0: ldc1        $f2, -0x6A58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6A58);
    // 0x80097FC4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80097FC8: j           L_80097FEC
    // 0x80097FCC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80097FEC;
    // 0x80097FCC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80097FD0:
    // 0x80097FD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80097FD4: lwc1        $f0, -0x6A50($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6A50);
    // 0x80097FD8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80097FDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80097FE0: ldc1        $f2, -0x6A48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6A48);
    // 0x80097FE4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80097FE8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80097FEC:
    // 0x80097FEC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80097FF0: mfc1        $s1, $f4
    ctx->r17 = (int32_t)ctx->f4.u32l;
    // 0x80097FF4: lwc1        $f2, 0x48($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X48);
    // 0x80097FF8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80097FFC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80098000: nop

    // 0x80098004: bc1f        L_8009802C
    if (!c1cs) {
        // 0x80098008: nop
    
            goto L_8009802C;
    }
    // 0x80098008: nop

    // 0x8009800C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098010: lwc1        $f0, -0x6A40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6A40);
    // 0x80098014: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80098018: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009801C: ldc1        $f2, -0x6A38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6A38);
    // 0x80098020: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80098024: j           L_80098048
    // 0x80098028: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80098048;
    // 0x80098028: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009802C:
    // 0x8009802C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098030: lwc1        $f0, -0x6A30($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6A30);
    // 0x80098034: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80098038: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009803C: ldc1        $f2, -0x6A28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6A28);
    // 0x80098040: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80098044: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80098048:
    // 0x80098048: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009804C: mfc1        $s0, $f4
    ctx->r16 = (int32_t)ctx->f4.u32l;
    // 0x80098050: addiu       $v0, $s1, 0x20
    ctx->r2 = ADD32(ctx->r17, 0X20);
    // 0x80098054: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80098058: addiu       $v1, $s0, 0x20
    ctx->r3 = ADD32(ctx->r16, 0X20);
    // 0x8009805C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80098060: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80098064: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x80098068: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009806C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80098070: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80098074: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80098078: lbu         $v0, 0x6($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X6);
    // 0x8009807C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098080: lwc1        $f2, -0x6A20($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6A20);
    // 0x80098084: srl         $v0, $v0, 6
    ctx->r2 = S32(U32(ctx->r2) >> 6);
    // 0x80098088: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x8009808C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80098090: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80098094: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80098098: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8009809C: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800980A0: jal         0x80052C28
    // 0x800980A4: swc1        $f0, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800980A4: swc1        $f0, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->f0.u32l;
    after_2:
    // 0x800980A8: addiu       $a0, $s5, 0x40
    ctx->r4 = ADD32(ctx->r21, 0X40);
    // 0x800980AC: sll         $v0, $s1, 2
    ctx->r2 = S32(ctx->r17 << 2);
    // 0x800980B0: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800980B4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800980B8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800980BC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800980C0: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800980C4: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800980C8: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800980CC: swc1        $f0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->f0.u32l;
    // 0x800980D0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800980D4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800980D8: jal         0x80085DD0
    // 0x800980DC: swc1        $f0, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_3;
    // 0x800980DC: swc1        $f0, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->f0.u32l;
    after_3:
    // 0x800980E0: addu        $v0, $s5, $zero
    ctx->r2 = ADD32(ctx->r21, 0);
    // 0x800980E4: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800980E8: swc1        $f0, 0x44($v0)
    MEM_W(0X44, ctx->r2) = ctx->f0.u32l;
    // 0x800980EC: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800980F0: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800980F4: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800980F8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800980FC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80098100: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80098104: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80098108: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009810C: jr          $ra
    // 0x80098110: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80098110: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
