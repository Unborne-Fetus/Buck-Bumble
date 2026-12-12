#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098ADC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098ADC: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80098AE0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80098AE4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80098AE8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80098AEC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80098AF0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80098AF4: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x80098AF8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80098AFC: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x80098B00: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80098B04: jal         0x800527C8
    // 0x80098B08: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80098B08: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x80098B0C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80098B10: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80098B14: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098B18: ldc1        $f20, -0x68E0($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X68E0);
    // 0x80098B1C: addiu       $v0, $v0, -0x6988
    ctx->r2 = ADD32(ctx->r2, -0X6988);
    // 0x80098B20: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x80098B24: addiu       $v0, $s2, 0x98
    ctx->r2 = ADD32(ctx->r18, 0X98);
    // 0x80098B28: sw          $zero, 0x98($s2)
    MEM_W(0X98, ctx->r18) = 0;
    // 0x80098B2C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80098B30: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80098B34: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x80098B38: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x80098B3C: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x80098B40: sw          $t0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r8;
    // 0x80098B44: sw          $t1, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r9;
    // 0x80098B48: sw          $t2, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r10;
    // 0x80098B4C: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80098B50: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80098B54: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80098B58: swc1        $f2, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f2.u32l;
    // 0x80098B5C: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    // 0x80098B60: jal         0x80052C28
    // 0x80098B64: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80098B64: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x80098B68: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80098B6C: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80098B70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098B74: lwc1        $f0, -0x68D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X68D8);
    // 0x80098B78: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x80098B7C: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x80098B80: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80098B84: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x80098B88: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80098B8C: sw          $v1, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r3;
    // 0x80098B90: sh          $v0, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r2;
    // 0x80098B94: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
L_80098B98:
    // 0x80098B98: jal         0x80086AF8
    // 0x80098B9C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_2;
    // 0x80098B9C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_2:
    // 0x80098BA0: beq         $v0, $zero, L_80098BC0
    if (ctx->r2 == 0) {
        // 0x80098BA4: nop
    
            goto L_80098BC0;
    }
    // 0x80098BA4: nop

    // 0x80098BA8: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80098BAC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80098BB0: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80098BB4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80098BB8: j           L_80098B98
    // 0x80098BBC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
        goto L_80098B98;
    // 0x80098BBC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_80098BC0:
    // 0x80098BC0: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80098BC4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80098BC8: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x80098BCC: nop

    // 0x80098BD0: bc1f        L_80098C10
    if (!c1cs) {
        // 0x80098BD4: mov.s       $f22, $f2
        CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    ctx->f22.fl = ctx->f2.fl;
            goto L_80098C10;
    }
    // 0x80098BD4: mov.s       $f22, $f2
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    ctx->f22.fl = ctx->f2.fl;
    // 0x80098BD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098BDC: ldc1        $f20, -0x68D0($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X68D0);
L_80098BE0:
    // 0x80098BE0: jal         0x80086AF8
    // 0x80098BE4: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x80098BE4: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_3:
    // 0x80098BE8: bne         $v0, $zero, L_80098C14
    if (ctx->r2 != 0) {
        // 0x80098BEC: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80098C14;
    }
    // 0x80098BEC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80098BF0: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80098BF4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80098BF8: sub.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d - ctx->f20.d;
    // 0x80098BFC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80098C00: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x80098C04: nop

    // 0x80098C08: bc1t        L_80098BE0
    if (c1cs) {
        // 0x80098C0C: swc1        $f0, 0x44($s2)
        MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
            goto L_80098BE0;
    }
    // 0x80098C0C: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_80098C10:
    // 0x80098C10: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80098C14:
    // 0x80098C14: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80098C18: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x80098C1C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80098C20: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    // 0x80098C24: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x80098C28: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80098C2C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098C30: ldc1        $f2, -0x68C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X68C8);
    // 0x80098C34: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x80098C38: sw          $zero, 0x90($s2)
    MEM_W(0X90, ctx->r18) = 0;
    // 0x80098C3C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80098C40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80098C44: sw          $zero, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = 0;
    // 0x80098C48: sh          $v0, 0x82($s2)
    MEM_H(0X82, ctx->r18) = ctx->r2;
    // 0x80098C4C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80098C50: jal         0x8004F7FC
    // 0x80098C54: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x80098C54: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    after_4:
    // 0x80098C58: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x80098C5C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80098C60: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80098C64: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80098C68: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80098C6C: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x80098C70: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80098C74: jr          $ra
    // 0x80098C78: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80098C78: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    // 0x80098C7C: nop

;}
