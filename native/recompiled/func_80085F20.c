#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80085F20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80085F20: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x80085F24: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
    // 0x80085F28: sw          $zero, 0x4($sp)
    MEM_W(0X4, ctx->r29) = 0;
    // 0x80085F2C: sw          $zero, 0x8($sp)
    MEM_W(0X8, ctx->r29) = 0;
    // 0x80085F30: lw          $t2, 0x0($a0)
    ctx->r10 = MEM_W(ctx->r4, 0X0);
    // 0x80085F34: lw          $t3, 0x4($a0)
    ctx->r11 = MEM_W(ctx->r4, 0X4);
    // 0x80085F38: lw          $t4, 0x8($a0)
    ctx->r12 = MEM_W(ctx->r4, 0X8);
    // 0x80085F3C: sw          $t2, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r10;
    // 0x80085F40: sw          $t3, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r11;
    // 0x80085F44: sw          $t4, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r12;
    // 0x80085F48: lwc1        $f2, 0x0($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X0);
    // 0x80085F4C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085F50: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80085F54: nop

    // 0x80085F58: bc1f        L_80085F80
    if (!c1cs) {
        // 0x80085F5C: nop
    
            goto L_80085F80;
    }
    // 0x80085F5C: nop

    // 0x80085F60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085F64: lwc1        $f0, -0x7C50($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7C50);
    // 0x80085F68: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085F6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085F70: ldc1        $f2, -0x7C48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7C48);
    // 0x80085F74: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085F78: j           L_80085F9C
    // 0x80085F7C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80085F9C;
    // 0x80085F7C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80085F80:
    // 0x80085F80: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085F84: lwc1        $f0, -0x7C40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7C40);
    // 0x80085F88: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085F8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085F90: ldc1        $f2, -0x7C38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7C38);
    // 0x80085F94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085F98: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80085F9C:
    // 0x80085F9C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80085FA0: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80085FA4: lwc1        $f2, 0x8($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X8);
    // 0x80085FA8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085FAC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80085FB0: nop

    // 0x80085FB4: bc1f        L_80085FDC
    if (!c1cs) {
        // 0x80085FB8: nop
    
            goto L_80085FDC;
    }
    // 0x80085FB8: nop

    // 0x80085FBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085FC0: lwc1        $f0, -0x7C30($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7C30);
    // 0x80085FC4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085FC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085FCC: ldc1        $f2, -0x7C28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7C28);
    // 0x80085FD0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085FD4: j           L_80085FF8
    // 0x80085FD8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80085FF8;
    // 0x80085FD8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80085FDC:
    // 0x80085FDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085FE0: lwc1        $f0, -0x7C20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7C20);
    // 0x80085FE4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085FE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085FEC: ldc1        $f2, -0x7C18($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7C18);
    // 0x80085FF0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085FF4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80085FF8:
    // 0x80085FF8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80085FFC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80086000: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80086004: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80086008: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8008600C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80086010: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80086014: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80086018: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8008601C: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80086020: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80086024: addu        $a3, $a0, $v0
    ctx->r7 = ADD32(ctx->r4, ctx->r2);
    // 0x80086028: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8008602C: addiu       $a1, $a1, -0x5B30
    ctx->r5 = ADD32(ctx->r5, -0X5B30);
    // 0x80086030: lhu         $v0, 0x0($a3)
    ctx->r2 = MEM_HU(ctx->r7, 0X0);
    // 0x80086034: lhu         $a2, 0x2($a3)
    ctx->r6 = MEM_HU(ctx->r7, 0X2);
    // 0x80086038: lhu         $a0, 0x4($a3)
    ctx->r4 = MEM_HU(ctx->r7, 0X4);
    // 0x8008603C: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x80086040: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80086044: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80086048: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8008604C: sll         $v0, $a2, 3
    ctx->r2 = S32(ctx->r6 << 3);
    // 0x80086050: subu        $v0, $v0, $a2
    ctx->r2 = SUB32(ctx->r2, ctx->r6);
    // 0x80086054: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80086058: addu        $t0, $v0, $a1
    ctx->r8 = ADD32(ctx->r2, ctx->r5);
    // 0x8008605C: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x80086060: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x80086064: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80086068: addu        $t1, $v0, $a1
    ctx->r9 = ADD32(ctx->r2, ctx->r5);
    // 0x8008606C: lh          $a0, 0x8($v1)
    ctx->r4 = MEM_H(ctx->r3, 0X8);
    // 0x80086070: beq         $a2, $zero, L_8008607C
    if (ctx->r6 == 0) {
        // 0x80086074: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8008607C;
    }
    // 0x80086074: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80086078: lh          $a1, 0x8($t0)
    ctx->r5 = MEM_H(ctx->r8, 0X8);
L_8008607C:
    // 0x8008607C: lhu         $v0, 0x4($a3)
    ctx->r2 = MEM_HU(ctx->r7, 0X4);
    // 0x80086080: beq         $v0, $zero, L_8008608C
    if (ctx->r2 == 0) {
        // 0x80086084: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8008608C;
    }
    // 0x80086084: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x80086088: lh          $v1, 0x8($t1)
    ctx->r3 = MEM_H(ctx->r9, 0X8);
L_8008608C:
    // 0x8008608C: slt         $v0, $a0, $a1
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x80086090: bnel        $v0, $zero, L_80086098
    if (ctx->r2 != 0) {
        // 0x80086094: addu        $a1, $a0, $zero
        ctx->r5 = ADD32(ctx->r4, 0);
            goto L_80086098;
    }
    goto skip_0;
    // 0x80086094: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    skip_0:
L_80086098:
    // 0x80086098: lbu         $v0, 0x6($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X6);
    // 0x8008609C: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800860A0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800860A4: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800860A8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800860AC: slt         $v0, $a1, $a0
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x800860B0: beq         $v0, $zero, L_800860BC
    if (ctx->r2 == 0) {
        // 0x800860B4: sll         $v1, $v1, 3
        ctx->r3 = S32(ctx->r3 << 3);
            goto L_800860BC;
    }
    // 0x800860B4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800860B8: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
L_800860BC:
    // 0x800860BC: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x800860C0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800860C4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800860C8: jr          $ra
    // 0x800860CC: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x800860CC: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
