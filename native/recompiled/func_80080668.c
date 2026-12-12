#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80080668(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80080668: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8008066C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80080670: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80080674: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80080678: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8008067C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80080680: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80080684: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80080688: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008068C: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x80080690: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x80080694: beq         $v1, $zero, L_800807B0
    if (ctx->r3 == 0) {
        // 0x80080698: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800807B0;
    }
    // 0x80080698: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008069C: bne         $v1, $v0, L_800807B0
    if (ctx->r3 != ctx->r2) {
        // 0x800806A0: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_800807B0;
    }
    // 0x800806A0: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800806A4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800806A8: addiu       $s5, $v0, 0x7DE0
    ctx->r21 = ADD32(ctx->r2, 0X7DE0);
    // 0x800806AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800806B0: lwc1        $f20, 0x7CE4($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X7CE4);
    // 0x800806B4: addiu       $s4, $zero, 0x40
    ctx->r20 = ADD32(0, 0X40);
    // 0x800806B8: lui         $s3, 0x2001
    ctx->r19 = S32(0X2001 << 16);
    // 0x800806BC: ori         $s3, $s3, 0x1
    ctx->r19 = ctx->r19 | 0X1;
L_800806C0:
    // 0x800806C0: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x800806C4: sltu        $v0, $s2, $v0
    ctx->r2 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x800806C8: beq         $v0, $zero, L_80080794
    if (ctx->r2 == 0) {
        // 0x800806CC: nop
    
            goto L_80080794;
    }
    // 0x800806CC: nop

    // 0x800806D0: jal         0x800A1014
    // 0x800806D4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800806D4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_0:
    // 0x800806D8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800806DC: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x800806E0: jal         0x800527C8
    // 0x800806E4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x800806E4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800806E8: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800806EC: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x800806F0: sw          $s5, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r21;
    // 0x800806F4: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x800806F8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800806FC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80080700: lw          $a3, 0x40($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X40);
    // 0x80080704: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x80080708: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x8008070C: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x80080710: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x80080714: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x80080718: lw          $a3, 0x50($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X50);
    // 0x8008071C: lw          $t0, 0x54($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X54);
    // 0x80080720: lw          $t1, 0x58($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X58);
    // 0x80080724: sw          $a3, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r7;
    // 0x80080728: sw          $t0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r8;
    // 0x8008072C: sw          $t1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r9;
    // 0x80080730: jal         0x80052C28
    // 0x80080734: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80080734: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x80080738: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008073C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80080740: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80080744: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80080748: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x8008074C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80080750: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x80080754: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x80080758: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8008075C: lwc1        $f0, 0x7CE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7CE8);
    // 0x80080760: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    // 0x80080764: swc1        $f20, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f20.u32l;
    // 0x80080768: sw          $s4, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r20;
    // 0x8008076C: sw          $s3, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r19;
    // 0x80080770: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80080774: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80080778: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x8008077C: jal         0x8004F7FC
    // 0x80080780: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x80080780: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x80080784: lw          $v0, 0x70($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X70);
    // 0x80080788: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8008078C: j           L_800806C0
    // 0x80080790: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
        goto L_800806C0;
    // 0x80080790: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
L_80080794:
    // 0x80080794: beq         $s1, $zero, L_800807B0
    if (ctx->r17 == 0) {
        // 0x80080798: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800807B0;
    }
    // 0x80080798: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008079C: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x800807A0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800807A4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800807A8: jalr        $v0
    // 0x800807AC: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_4;
    // 0x800807AC: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_4:
L_800807B0:
    // 0x800807B0: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800807B4: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800807B8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800807BC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800807C0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800807C4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800807C8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800807CC: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x800807D0: jr          $ra
    // 0x800807D4: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800807D4: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
