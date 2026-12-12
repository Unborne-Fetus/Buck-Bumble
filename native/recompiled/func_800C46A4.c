#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C46A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C46A4: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800C46A8: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x800C46AC: mtc1        $a2, $f20
    ctx->f20.u32l = ctx->r6;
    // 0x800C46B0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C46B4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800C46B8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C46BC: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800C46C0: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800C46C4: lw          $s3, 0x48($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X48);
    // 0x800C46C8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C46CC: lw          $s0, 0x4C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X4C);
    // 0x800C46D0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x800C46D4: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800C46D8: jal         0x800527C8
    // 0x800C46DC: sw          $a3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r7;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C46DC: sw          $a3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r7;
    after_0:
    // 0x800C46E0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C46E4: addiu       $v0, $v0, -0x4648
    ctx->r2 = ADD32(ctx->r2, -0X4648);
    // 0x800C46E8: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x800C46EC: addiu       $v0, $s2, 0x98
    ctx->r2 = ADD32(ctx->r18, 0X98);
    // 0x800C46F0: sw          $zero, 0x98($s2)
    MEM_W(0X98, ctx->r18) = 0;
    // 0x800C46F4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C46F8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C46FC: sh          $s1, 0x94($s2)
    MEM_H(0X94, ctx->r18) = ctx->r17;
    // 0x800C4700: andi        $a1, $s1, 0xFFFF
    ctx->r5 = ctx->r17 & 0XFFFF;
    // 0x800C4704: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C4708: jal         0x8009F9EC
    // 0x800C470C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_1;
    // 0x800C470C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_1:
    // 0x800C4710: lw          $t0, 0x40($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X40);
    // 0x800C4714: lw          $t1, 0x44($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X44);
    // 0x800C4718: lw          $t2, 0x48($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X48);
    // 0x800C471C: sw          $t0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r8;
    // 0x800C4720: sw          $t1, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r9;
    // 0x800C4724: sw          $t2, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r10;
    // 0x800C4728: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x800C472C: sw          $zero, 0x54($s2)
    MEM_W(0X54, ctx->r18) = 0;
    // 0x800C4730: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x800C4734: beq         $s0, $zero, L_800C4750
    if (ctx->r16 == 0) {
        // 0x800C4738: sw          $s0, 0xA8($s2)
        MEM_W(0XA8, ctx->r18) = ctx->r16;
            goto L_800C4750;
    }
    // 0x800C4738: sw          $s0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->r16;
    // 0x800C473C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C4740: lwc1        $f0, -0x4514($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4514);
    // 0x800C4744: mul.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
    // 0x800C4748: j           L_800C4758
    // 0x800C474C: nop

        goto L_800C4758;
    // 0x800C474C: nop

L_800C4750:
    // 0x800C4750: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C4754: lwc1        $f0, -0x4510($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4510);
L_800C4758:
    // 0x800C4758: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800C475C: jal         0x80052C28
    // 0x800C4760: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800C4760: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_2:
    // 0x800C4764: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800C4768: bne         $s3, $v0, L_800C4788
    if (ctx->r19 != ctx->r2) {
        // 0x800C476C: ori         $v0, $zero, 0x8000
        ctx->r2 = 0 | 0X8000;
            goto L_800C4788;
    }
    // 0x800C476C: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800C4770: lw          $v0, 0x90($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X90);
    // 0x800C4774: sh          $zero, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = 0;
    // 0x800C4778: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x800C477C: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
    // 0x800C4780: j           L_800C479C
    // 0x800C4784: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C479C;
    // 0x800C4784: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C4788:
    // 0x800C4788: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800C478C: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800C4790: sh          $s3, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r19;
    // 0x800C4794: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x800C4798: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
L_800C479C:
    // 0x800C479C: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x800C47A0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800C47A4: swc1        $f20, 0x6C($v0)
    MEM_W(0X6C, ctx->r2) = ctx->f20.u32l;
    // 0x800C47A8: lw          $t0, 0x3C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X3C);
    // 0x800C47AC: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x800C47B0: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x800C47B4: sw          $t0, 0x98($v0)
    MEM_W(0X98, ctx->r2) = ctx->r8;
    // 0x800C47B8: sw          $t1, 0x9C($v0)
    MEM_W(0X9C, ctx->r2) = ctx->r9;
    // 0x800C47BC: sw          $t2, 0xA0($v0)
    MEM_W(0XA0, ctx->r2) = ctx->r10;
    // 0x800C47C0: sb          $zero, 0xA4($v0)
    MEM_B(0XA4, ctx->r2) = 0;
    // 0x800C47C4: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800C47C8: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800C47CC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C47D0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C47D4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C47D8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C47DC: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x800C47E0: jr          $ra
    // 0x800C47E4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800C47E4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    // 0x800C47E8: nop

    // 0x800C47EC: nop

;}
