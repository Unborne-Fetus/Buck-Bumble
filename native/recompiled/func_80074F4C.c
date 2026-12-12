#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80074F4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80074F4C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80074F50: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80074F54: lw          $v0, -0x1C48($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1C48);
    // 0x80074F58: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80074F5C: beq         $v0, $zero, L_800750AC
    if (ctx->r2 == 0) {
        // 0x80074F60: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800750AC;
    }
    // 0x80074F60: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80074F64: lw          $v0, 0x8C($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8C);
    // 0x80074F68: beq         $v0, $zero, L_80074F78
    if (ctx->r2 == 0) {
        // 0x80074F6C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80074F78;
    }
    // 0x80074F6C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80074F70: j           L_800750AC
    // 0x80074F74: sw          $v0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r2;
        goto L_800750AC;
    // 0x80074F74: sw          $v0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r2;
L_80074F78:
    // 0x80074F78: lwc1        $f2, 0x40($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X40);
    // 0x80074F7C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80074F80: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80074F84: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80074F88: nop

    // 0x80074F8C: bc1f        L_80074FB4
    if (!c1cs) {
        // 0x80074F90: sw          $v0, 0x8C($a2)
        MEM_W(0X8C, ctx->r6) = ctx->r2;
            goto L_80074FB4;
    }
    // 0x80074F90: sw          $v0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r2;
    // 0x80074F94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074F98: lwc1        $f0, 0x6660($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6660);
    // 0x80074F9C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074FA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074FA4: ldc1        $f2, 0x6668($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6668);
    // 0x80074FA8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074FAC: j           L_80074FD0
    // 0x80074FB0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80074FD0;
    // 0x80074FB0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80074FB4:
    // 0x80074FB4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074FB8: lwc1        $f0, 0x6670($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6670);
    // 0x80074FBC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074FC0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074FC4: ldc1        $f2, 0x6678($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6678);
    // 0x80074FC8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074FCC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80074FD0:
    // 0x80074FD0: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80074FD4: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80074FD8: lwc1        $f2, 0x48($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X48);
    // 0x80074FDC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80074FE0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80074FE4: nop

    // 0x80074FE8: bc1f        L_80075010
    if (!c1cs) {
        // 0x80074FEC: nop
    
            goto L_80075010;
    }
    // 0x80074FEC: nop

    // 0x80074FF0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074FF4: lwc1        $f0, 0x6680($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6680);
    // 0x80074FF8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074FFC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075000: ldc1        $f2, 0x6688($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6688);
    // 0x80075004: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80075008: j           L_8007502C
    // 0x8007500C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007502C;
    // 0x8007500C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80075010:
    // 0x80075010: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075014: lwc1        $f0, 0x6690($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6690);
    // 0x80075018: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007501C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075020: ldc1        $f2, 0x6698($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6698);
    // 0x80075024: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80075028: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007502C:
    // 0x8007502C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80075030: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80075034: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80075038: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8007503C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80075040: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80075044: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x80075048: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8007504C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80075050: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80075054: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80075058: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007505C: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x80075060: addiu       $v1, $v1, -0x18FC
    ctx->r3 = ADD32(ctx->r3, -0X18FC);
    // 0x80075064: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80075068: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007506C: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x80075070: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x80075074: sh          $v0, 0x4($a0)
    MEM_H(0X4, ctx->r4) = ctx->r2;
    // 0x80075078: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x8007507C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80075080: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
    // 0x80075084: sltiu       $v0, $v0, 0x4
    ctx->r2 = ctx->r2 < 0X4 ? 1 : 0;
    // 0x80075088: bne         $v0, $zero, L_800750AC
    if (ctx->r2 != 0) {
        // 0x8007508C: nop
    
            goto L_800750AC;
    }
    // 0x8007508C: nop

    // 0x80075090: beq         $a2, $zero, L_800750AC
    if (ctx->r6 == 0) {
        // 0x80075094: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800750AC;
    }
    // 0x80075094: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80075098: lw          $v0, 0x88($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X88);
    // 0x8007509C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800750A0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800750A4: jalr        $v0
    // 0x800750A8: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x800750A8: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    after_0:
L_800750AC:
    // 0x800750AC: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800750B0: jr          $ra
    // 0x800750B4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800750B4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
