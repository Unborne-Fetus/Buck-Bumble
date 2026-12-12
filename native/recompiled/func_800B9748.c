#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9748(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9748: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B974C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B9750: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800B9754: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800B9758: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800B975C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B9760: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B9764: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B9768: lw          $v0, 0xC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC);
    // 0x800B976C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B9770: beq         $v0, $zero, L_800B9798
    if (ctx->r2 == 0) {
        // 0x800B9774: addu        $s4, $a3, $zero
        ctx->r20 = ADD32(ctx->r7, 0);
            goto L_800B9798;
    }
    // 0x800B9774: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x800B9778: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B977C: lw          $v1, 0x14($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X14);
    // 0x800B9780: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B9784: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B9788: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B978C: lw          $s3, 0x0($v1)
    ctx->r19 = MEM_W(ctx->r3, 0X0);
    // 0x800B9790: j           L_800B979C
    // 0x800B9794: nop

        goto L_800B979C;
    // 0x800B9794: nop

L_800B9798:
    // 0x800B9798: lw          $s3, 0x14($s1)
    ctx->r19 = MEM_W(ctx->r17, 0X14);
L_800B979C:
    // 0x800B979C: lw          $a0, 0x10($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X10);
    // 0x800B97A0: jal         0x800B81E4
    // 0x800B97A4: nop

    func_800B81E4(rdram, ctx);
        goto after_0;
    // 0x800B97A4: nop

    after_0:
    // 0x800B97A8: lw          $a1, 0x10($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X10);
    // 0x800B97AC: jal         0x800B6E64
    // 0x800B97B0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B6E64(rdram, ctx);
        goto after_1;
    // 0x800B97B0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_1:
    // 0x800B97B4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800B97B8: jal         0x800B80F0
    // 0x800B97BC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_2;
    // 0x800B97BC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_2:
    // 0x800B97C0: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B97C4: lhu         $a0, 0x4($s1)
    ctx->r4 = MEM_HU(ctx->r17, 0X4);
    // 0x800B97C8: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B97CC: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B97D0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B97D4: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B97D8: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B97DC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B97E0: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B97E4: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B97E8: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B97EC: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B97F0: lw          $v1, 0x8($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8);
    // 0x800B97F4: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B97F8: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B97FC: beq         $v0, $zero, L_800B9814
    if (ctx->r2 == 0) {
        // 0x800B9800: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B9814;
    }
    // 0x800B9800: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B9804: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B9808: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B980C: j           L_800B9820
    // 0x800B9810: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B9820;
    // 0x800B9810: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B9814:
    // 0x800B9814: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B9818: bnel        $v0, $zero, L_800B9820
    if (ctx->r2 != 0) {
        // 0x800B981C: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B9820;
    }
    goto skip_0;
    // 0x800B981C: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_0:
L_800B9820:
    // 0x800B9820: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B9824: lhu         $v1, 0x6($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X6);
    // 0x800B9828: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B982C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B9830: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B9834: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B9838: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B983C: lw          $a0, 0x8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8);
    // 0x800B9840: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B9844: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B9848: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B984C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B9850: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B9854: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B9858: beq         $v0, $zero, L_800B9870
    if (ctx->r2 == 0) {
        // 0x800B985C: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B9870;
    }
    // 0x800B985C: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B9860: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B9864: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B9868: j           L_800B987C
    // 0x800B986C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B987C;
    // 0x800B986C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B9870:
    // 0x800B9870: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B9874: bnel        $v0, $zero, L_800B987C
    if (ctx->r2 != 0) {
        // 0x800B9878: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B987C;
    }
    goto skip_1;
    // 0x800B9878: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_1:
L_800B987C:
    // 0x800B987C: lbu         $a0, 0x18($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0X18);
    // 0x800B9880: lbu         $a1, 0x19($s1)
    ctx->r5 = MEM_BU(ctx->r17, 0X19);
    // 0x800B9884: lbu         $a2, 0x1A($s1)
    ctx->r6 = MEM_BU(ctx->r17, 0X1A);
    // 0x800B9888: jal         0x800B81FC
    // 0x800B988C: andi        $a3, $s4, 0xFF
    ctx->r7 = ctx->r20 & 0XFF;
    func_800B81FC(rdram, ctx);
        goto after_3;
    // 0x800B988C: andi        $a3, $s4, 0xFF
    ctx->r7 = ctx->r20 & 0XFF;
    after_3:
    // 0x800B9890: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x800B9894: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B9898: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B989C: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B98A0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B98A4: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B98A8: jal         0x800B8180
    // 0x800B98AC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B8180(rdram, ctx);
        goto after_4;
    // 0x800B98AC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_4:
    // 0x800B98B0: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800B98B4: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800B98B8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B98BC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B98C0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B98C4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B98C8: jr          $ra
    // 0x800B98CC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B98CC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
