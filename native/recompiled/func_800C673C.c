#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C673C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C673C: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x800C6740: sw          $s3, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r19;
    // 0x800C6744: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800C6748: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C674C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6750: ldc1        $f2, -0x41A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X41A8);
    // 0x800C6754: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x800C6758: sw          $ra, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r31;
    // 0x800C675C: sw          $s4, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r20;
    // 0x800C6760: sw          $s2, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r18;
    // 0x800C6764: sw          $s1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r17;
    // 0x800C6768: sw          $s0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r16;
    // 0x800C676C: sdc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X88, ctx->r29);
    // 0x800C6770: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800C6774: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C6778: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800C677C: lwc1        $f20, 0xCC($s3)
    ctx->f20.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C6780: lw          $v1, 0x98($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X98);
    // 0x800C6784: swc1        $f0, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->f0.u32l;
    // 0x800C6788: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C678C: lh          $v0, 0x7C($s3)
    ctx->r2 = MEM_H(ctx->r19, 0X7C);
    // 0x800C6790: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6794: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800C6798: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800C679C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C67A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C67A4: ldc1        $f2, -0x41A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X41A0);
    // 0x800C67A8: lw          $v0, 0xBC($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XBC);
    // 0x800C67AC: mul.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f2.d);
    // 0x800C67B0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800C67B4: sw          $v1, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r3;
    // 0x800C67B8: trunc.w.d   $f18, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 0);
    ctx->f18.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C67BC: mfc1        $v1, $f18
    ctx->r3 = (int32_t)ctx->f18.u32l;
    // 0x800C67C0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C67C4: sw          $v0, 0xBC($s3)
    MEM_W(0XBC, ctx->r19) = ctx->r2;
    // 0x800C67C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C67CC: lw          $v1, 0xBC($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XBC);
    // 0x800C67D0: trunc.w.d   $f18, $f4
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 4);
    ctx->f18.u32l = TRUNC_W_D(ctx->f4.d);
    // 0x800C67D4: swc1        $f18, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = ctx->f18.u32l;
    // 0x800C67D8: bgez        $v1, L_800C6808
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800C67DC: addiu       $v0, $zero, 0xB
        ctx->r2 = ADD32(0, 0XB);
            goto L_800C6808;
    }
    // 0x800C67DC: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x800C67E0: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x800C67E4: beq         $v1, $v0, L_800C6808
    if (ctx->r3 == ctx->r2) {
        // 0x800C67E8: addiu       $v1, $zero, 0x10
        ctx->r3 = ADD32(0, 0X10);
            goto L_800C6808;
    }
    // 0x800C67E8: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
    // 0x800C67EC: lw          $v0, 0xB8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XB8);
    // 0x800C67F0: sw          $v1, 0xBC($s3)
    MEM_W(0XBC, ctx->r19) = ctx->r3;
    // 0x800C67F4: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
    // 0x800C67F8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C67FC: bne         $v0, $v1, L_800C6808
    if (ctx->r2 != ctx->r3) {
        // 0x800C6800: sw          $v0, 0xB8($s3)
        MEM_W(0XB8, ctx->r19) = ctx->r2;
            goto L_800C6808;
    }
    // 0x800C6800: sw          $v0, 0xB8($s3)
    MEM_W(0XB8, ctx->r19) = ctx->r2;
    // 0x800C6804: sw          $zero, 0xB8($s3)
    MEM_W(0XB8, ctx->r19) = 0;
L_800C6808:
    // 0x800C6808: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800C680C: beq         $v0, $zero, L_800C6818
    if (ctx->r2 == 0) {
        // 0x800C6810: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800C6818;
    }
    // 0x800C6810: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C6814: sw          $v0, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->r2;
L_800C6818:
    // 0x800C6818: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C681C: lwc1        $f6, -0x4198($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4198);
    // 0x800C6820: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C6824: mul.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x800C6828: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800C682C: lwc1        $f2, 0xCC($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C6830: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6834: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800C6838: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    // 0x800C683C: swc1        $f4, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f4.u32l;
    // 0x800C6840: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6844: mul.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x800C6848: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C684C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800C6850: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C6854: lui         $s4, 0x800E
    ctx->r20 = S32(0X800E << 16);
    // 0x800C6858: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C685C: addu        $s1, $s3, $zero
    ctx->r17 = ADD32(ctx->r19, 0);
    // 0x800C6860: swc1        $f2, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f2.u32l;
    // 0x800C6864: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
L_800C6868:
    // 0x800C6868: slti        $v0, $s2, 0x4
    ctx->r2 = SIGNED(ctx->r18) < 0X4 ? 1 : 0;
    // 0x800C686C: beq         $v0, $zero, L_800C68C8
    if (ctx->r2 == 0) {
        // 0x800C6870: addiu       $v0, $s3, 0x40
        ctx->r2 = ADD32(ctx->r19, 0X40);
            goto L_800C68C8;
    }
    // 0x800C6870: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800C6874: lhu         $a1, 0xAC($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0XAC);
    // 0x800C6878: jal         0x8009F9EC
    // 0x800C687C: addiu       $a0, $s4, 0x2408
    ctx->r4 = ADD32(ctx->r20, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C687C: addiu       $a0, $s4, 0x2408
    ctx->r4 = ADD32(ctx->r20, 0X2408);
    after_0:
    // 0x800C6880: beq         $v0, $zero, L_800C76B8
    if (ctx->r2 == 0) {
        // 0x800C6884: addu        $v1, $v0, $zero
        ctx->r3 = ADD32(ctx->r2, 0);
            goto L_800C76B8;
    }
    // 0x800C6884: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800C6888: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C688C: lwc1        $f2, 0x90($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X90);
    // 0x800C6890: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C6894: addiu       $v0, $v1, 0x90
    ctx->r2 = ADD32(ctx->r3, 0X90);
    // 0x800C6898: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x800C689C: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C68A0: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C68A4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C68A8: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C68AC: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800C68B0: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C68B4: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C68B8: addiu       $s1, $s1, 0x2
    ctx->r17 = ADD32(ctx->r17, 0X2);
    // 0x800C68BC: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x800C68C0: j           L_800C6868
    // 0x800C68C4: swc1        $f2, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f2.u32l;
        goto L_800C6868;
    // 0x800C68C4: swc1        $f2, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f2.u32l;
L_800C68C8:
    // 0x800C68C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C68CC: lwc1        $f4, -0x4194($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4194);
    // 0x800C68D0: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C68D4: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800C68D8: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x800C68DC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C68E0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800C68E4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C68E8: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800C68EC: swc1        $f2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f2.u32l;
    // 0x800C68F0: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800C68F4: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800C68F8: lwc1        $f2, 0xCC($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C68FC: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x800C6900: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C6904: sltiu       $v0, $v1, 0xD
    ctx->r2 = ctx->r3 < 0XD ? 1 : 0;
    // 0x800C6908: beq         $v0, $zero, L_800C76DC
    if (ctx->r2 == 0) {
        // 0x800C690C: swc1        $f0, 0x44($s3)
        MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
            goto L_800C76DC;
    }
    // 0x800C690C: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    // 0x800C6910: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C6914: addiu       $v0, $v0, -0x4190
    ctx->r2 = ADD32(ctx->r2, -0X4190);
    // 0x800C6918: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C691C: addu        $v1, $v1, $v0
    gpr jr_addend_800C6924 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800C6920: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800C6924: jr          $v0
    // 0x800C6928: nop

    switch (jr_addend_800C6924 >> 2) {
        case 0: goto L_800C692C; break;
        case 1: goto L_800C69B0; break;
        case 2: goto L_800C6A04; break;
        case 3: goto L_800C6A04; break;
        case 4: goto L_800C6CA0; break;
        case 5: goto L_800C76DC; break;
        case 6: goto L_800C76DC; break;
        case 7: goto L_800C76DC; break;
        case 8: goto L_800C6ED4; break;
        case 9: goto L_800C71CC; break;
        case 10: goto L_800C71CC; break;
        case 11: goto L_800C73E8; break;
        case 12: goto L_800C7680; break;
        default: switch_error(__func__, 0x800C6924, 0x8004BE70);
    }
    // 0x800C6928: nop

L_800C692C:
    // 0x800C692C: addiu       $s0, $zero, 0x2
    ctx->r16 = ADD32(0, 0X2);
    // 0x800C6930: addiu       $v1, $s3, 0x40
    ctx->r3 = ADD32(ctx->r19, 0X40);
    // 0x800C6934: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C6938: sw          $s0, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r16;
    // 0x800C693C: lwc1        $f0, -0x6C40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x800C6940: addiu       $v0, $v0, -0x6C40
    ctx->r2 = ADD32(ctx->r2, -0X6C40);
    // 0x800C6944: lwc1        $f6, 0x40($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C6948: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800C694C: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800C6950: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6954: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800C6958: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C695C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6960: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C6964: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x800C6968: swc1        $f4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f4.u32l;
    // 0x800C696C: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x800C6970: lw          $v0, 0x60($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X60);
    // 0x800C6974: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C6978: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800C697C: addiu       $a1, $sp, 0x28
    ctx->r5 = ADD32(ctx->r29, 0X28);
    // 0x800C6980: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C6984: lw          $a2, 0x90($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X90);
    // 0x800C6988: jal         0x80053F50
    // 0x800C698C: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_1;
    // 0x800C698C: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_1:
    // 0x800C6990: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6994: lwc1        $f0, -0x415C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X415C);
    // 0x800C6998: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x800C699C: sw          $zero, 0x64($s3)
    MEM_W(0X64, ctx->r19) = 0;
    // 0x800C69A0: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x800C69A4: sw          $s0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r16;
    // 0x800C69A8: j           L_800C76DC
    // 0x800C69AC: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
        goto L_800C76DC;
    // 0x800C69AC: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
L_800C69B0:
    // 0x800C69B0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C69B4: lw          $v1, 0x60($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X60);
    // 0x800C69B8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C69BC: sw          $v0, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r2;
    // 0x800C69C0: lbu         $v0, 0xC8B($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0XC8B);
    // 0x800C69C4: addiu       $a1, $s3, 0x30
    ctx->r5 = ADD32(ctx->r19, 0X30);
    // 0x800C69C8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C69CC: lw          $a2, 0x90($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X90);
    // 0x800C69D0: jal         0x80053F50
    // 0x800C69D4: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_2;
    // 0x800C69D4: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_2:
    // 0x800C69D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C69DC: lwc1        $f0, -0x4158($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4158);
    // 0x800C69E0: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x800C69E4: addiu       $v0, $zero, 0x96
    ctx->r2 = ADD32(0, 0X96);
    // 0x800C69E8: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800C69EC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C69F0: sw          $zero, 0x64($s3)
    MEM_W(0X64, ctx->r19) = 0;
    // 0x800C69F4: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x800C69F8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
    // 0x800C69FC: j           L_800C76DC
    // 0x800C6A00: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
        goto L_800C76DC;
    // 0x800C6A00: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
L_800C6A04:
    // 0x800C6A04: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C6A08: addiu       $a3, $sp, 0x68
    ctx->r7 = ADD32(ctx->r29, 0X68);
    // 0x800C6A0C: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x800C6A10: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800C6A14: lw          $a1, 0x90($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X90);
    // 0x800C6A18: addiu       $v0, $sp, 0x6C
    ctx->r2 = ADD32(ctx->r29, 0X6C);
    // 0x800C6A1C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C6A20: jal         0x80053CA4
    // 0x800C6A24: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_3;
    // 0x800C6A24: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_3:
    // 0x800C6A28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6A2C: lwc1        $f2, -0x4154($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4154);
    // 0x800C6A30: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C6A34: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800C6A38: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C6A3C: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6A40: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800C6A44: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6A48: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C6A4C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6A50: lwc1        $f8, -0x4150($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X4150);
    // 0x800C6A54: mul.s       $f2, $f6, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800C6A58: nop

    // 0x800C6A5C: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x800C6A60: nop

    // 0x800C6A64: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x800C6A68: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x800C6A6C: swc1        $f4, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f4.u32l;
    // 0x800C6A70: swc1        $f0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f0.u32l;
    // 0x800C6A74: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800C6A78: swc1        $f10, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f10.u32l;
    // 0x800C6A7C: swc1        $f8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f8.u32l;
    // 0x800C6A80: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C6A84: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800C6A88: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x800C6A8C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6A90: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x800C6A94: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6A98: sub.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f10.fl;
    // 0x800C6A9C: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x800C6AA0: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C6AA4: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x800C6AA8: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x800C6AAC: lw          $t2, 0x2C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X2C);
    // 0x800C6AB0: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x800C6AB4: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x800C6AB8: sw          $t2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r10;
    // 0x800C6ABC: sw          $t3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r11;
    // 0x800C6AC0: lwc1        $f0, 0x1C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X1C);
    // 0x800C6AC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6AC8: ldc1        $f2, -0x4148($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4148);
    // 0x800C6ACC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6AD0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C6AD4: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x800C6AD8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6ADC: jal         0x80086AF8
    // 0x800C6AE0: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_4;
    // 0x800C6AE0: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x800C6AE4: beq         $v0, $zero, L_800C6B08
    if (ctx->r2 == 0) {
        // 0x800C6AE8: nop
    
            goto L_800C6B08;
    }
    // 0x800C6AE8: nop

    // 0x800C6AEC: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6AF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6AF4: ldc1        $f2, -0x4140($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4140);
    // 0x800C6AF8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6AFC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C6B00: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6B04: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
L_800C6B08:
    // 0x800C6B08: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800C6B0C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800C6B10: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C6B14: bltz        $v1, L_800C6B64
    if (SIGNED(ctx->r3) < 0) {
        // 0x800C6B18: sw          $v0, 0x94($s3)
        MEM_W(0X94, ctx->r19) = ctx->r2;
            goto L_800C6B64;
    }
    // 0x800C6B18: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800C6B1C: lwc1        $f4, 0x6C($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X6C);
    // 0x800C6B20: mul.s       $f0, $f4, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800C6B24: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6B28: ldc1        $f2, -0x4138($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4138);
    // 0x800C6B2C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6B30: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C6B34: nop

    // 0x800C6B38: bc1f        L_800C6B7C
    if (!c1cs) {
        // 0x800C6B3C: nop
    
            goto L_800C6B7C;
    }
    // 0x800C6B3C: nop

    // 0x800C6B40: lwc1        $f0, 0xA0($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XA0);
    // 0x800C6B44: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6B48: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800C6B4C: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800C6B50: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6B54: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x800C6B58: nop

    // 0x800C6B5C: bc1f        L_800C6B7C
    if (!c1cs) {
        // 0x800C6B60: nop
    
            goto L_800C6B7C;
    }
    // 0x800C6B60: nop

L_800C6B64:
    // 0x800C6B64: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x800C6B68: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C6B6C: bne         $v1, $v0, L_800C6BCC
    if (ctx->r3 != ctx->r2) {
        // 0x800C6B70: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800C6BCC;
    }
    // 0x800C6B70: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800C6B74: j           L_800C6BCC
    // 0x800C6B78: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
        goto L_800C6BCC;
    // 0x800C6B78: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
L_800C6B7C:
    // 0x800C6B7C: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x800C6B80: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C6B84: beq         $v1, $v0, L_800C6BD0
    if (ctx->r3 == ctx->r2) {
        // 0x800C6B88: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_800C6BD0;
    }
    // 0x800C6B88: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C6B8C: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C6B90: jal         0x80053D38
    // 0x800C6B94: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    func_80053D38(rdram, ctx);
        goto after_5;
    // 0x800C6B94: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    after_5:
    // 0x800C6B98: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6B9C: ldc1        $f2, -0x4130($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4130);
    // 0x800C6BA0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6BA4: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C6BA8: nop

    // 0x800C6BAC: bc1f        L_800C6BD0
    if (!c1cs) {
        // 0x800C6BB0: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_800C6BD0;
    }
    // 0x800C6BB0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C6BB4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x800C6BB8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800C6BBC: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x800C6BC0: jal         0x8005326C
    // 0x800C6BC4: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    func_8005326C(rdram, ctx);
        goto after_6;
    // 0x800C6BC4: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    after_6:
    // 0x800C6BC8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_800C6BCC:
    // 0x800C6BCC: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800C6BD0:
    // 0x800C6BD0: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C6BD4: jal         0x80052C28
    // 0x800C6BD8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_7;
    // 0x800C6BD8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_7:
    // 0x800C6BDC: lwc1        $f2, 0x5C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6BE0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6BE4: ldc1        $f0, -0x4128($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4128);
    // 0x800C6BE8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C6BEC: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C6BF0: nop

    // 0x800C6BF4: bc1f        L_800C6C10
    if (!c1cs) {
        // 0x800C6BF8: nop
    
            goto L_800C6C10;
    }
    // 0x800C6BF8: nop

    // 0x800C6BFC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6C00: ldc1        $f0, -0x4120($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4120);
    // 0x800C6C04: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x800C6C08: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6C0C: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
L_800C6C10:
    // 0x800C6C10: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6C14: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C6C18: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C6C1C: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C6C20: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6C24: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6C28: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6C2C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C6C30: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6C34: lwc1        $f0, -0x4118($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4118);
    // 0x800C6C38: mul.s       $f10, $f6, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C6C3C: nop

    // 0x800C6C40: mul.s       $f8, $f4, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6C44: nop

    // 0x800C6C48: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C6C4C: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x800C6C50: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x800C6C54: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x800C6C58: swc1        $f10, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f10.u32l;
    // 0x800C6C5C: swc1        $f8, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f8.u32l;
    // 0x800C6C60: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C6C64: lwc1        $f0, 0xC0($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XC0);
    // 0x800C6C68: sub.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f10.fl;
    // 0x800C6C6C: addiu       $v0, $s3, 0xC0
    ctx->r2 = ADD32(ctx->r19, 0XC0);
    // 0x800C6C70: swc1        $f0, 0xC0($s3)
    MEM_W(0XC0, ctx->r19) = ctx->f0.u32l;
    // 0x800C6C74: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6C78: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x800C6C7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6C80: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C6C84: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6C88: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C6C8C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6C90: lwc1        $f2, 0x6C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X6C);
    // 0x800C6C94: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800C6C98: j           L_800C76DC
    // 0x800C6C9C: swc1        $f2, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->f2.u32l;
        goto L_800C76DC;
    // 0x800C6C9C: swc1        $f2, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->f2.u32l;
L_800C6CA0:
    // 0x800C6CA0: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6CA4: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C6CA8: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C6CAC: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C6CB0: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6CB4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6CB8: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6CBC: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C6CC0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6CC4: lwc1        $f0, -0x4114($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4114);
    // 0x800C6CC8: mul.s       $f10, $f6, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C6CCC: nop

    // 0x800C6CD0: mul.s       $f8, $f4, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6CD4: nop

    // 0x800C6CD8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C6CDC: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x800C6CE0: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x800C6CE4: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x800C6CE8: swc1        $f10, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f10.u32l;
    // 0x800C6CEC: swc1        $f8, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f8.u32l;
    // 0x800C6CF0: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C6CF4: lwc1        $f0, 0xC0($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XC0);
    // 0x800C6CF8: sub.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f10.fl;
    // 0x800C6CFC: addiu       $v0, $s3, 0xC0
    ctx->r2 = ADD32(ctx->r19, 0XC0);
    // 0x800C6D00: swc1        $f0, 0xC0($s3)
    MEM_W(0XC0, ctx->r19) = ctx->f0.u32l;
    // 0x800C6D04: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6D08: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x800C6D0C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6D10: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C6D14: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6D18: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C6D1C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6D20: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800C6D24: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6D28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6D2C: ldc1        $f2, -0x4110($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4110);
    // 0x800C6D30: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6D34: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C6D38: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C6D3C: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C6D40: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x800C6D44: addiu       $a3, $sp, 0x68
    ctx->r7 = ADD32(ctx->r29, 0X68);
    // 0x800C6D48: lui         $a2, 0x3F33
    ctx->r6 = S32(0X3F33 << 16);
    // 0x800C6D4C: ori         $a2, $a2, 0x3333
    ctx->r6 = ctx->r6 | 0X3333;
    // 0x800C6D50: addiu       $v0, $s3, 0xA0
    ctx->r2 = ADD32(ctx->r19, 0XA0);
    // 0x800C6D54: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6D58: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
    // 0x800C6D5C: jal         0x80053CA4
    // 0x800C6D60: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_8;
    // 0x800C6D60: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_8:
    // 0x800C6D64: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C6D68: jal         0x80052C28
    // 0x800C6D6C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_9;
    // 0x800C6D6C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_9:
    // 0x800C6D70: lwc1        $f0, 0x68($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X68);
    // 0x800C6D74: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6D78: ldc1        $f2, -0x4108($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4108);
    // 0x800C6D7C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6D80: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C6D84: nop

    // 0x800C6D88: bc1f        L_800C6D94
    if (!c1cs) {
        // 0x800C6D8C: addiu       $v0, $zero, 0x8
        ctx->r2 = ADD32(0, 0X8);
            goto L_800C6D94;
    }
    // 0x800C6D8C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800C6D90: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800C6D94:
    // 0x800C6D94: jal         0x80085DD0
    // 0x800C6D98: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_10;
    // 0x800C6D98: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    after_10:
    // 0x800C6D9C: lwc1        $f2, 0xCC($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C6DA0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C6DA4: lwc1        $f4, 0xC4($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0XC4);
    // 0x800C6DA8: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800C6DAC: nop

    // 0x800C6DB0: bc1f        L_800C6DC8
    if (!c1cs) {
        // 0x800C6DB4: cvt.d.s     $f0, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
            goto L_800C6DC8;
    }
    // 0x800C6DB4: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800C6DB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6DBC: ldc1        $f2, -0x4100($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4100);
    // 0x800C6DC0: j           L_800C6DD4
    // 0x800C6DC4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800C6DD4;
    // 0x800C6DC4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800C6DC8:
    // 0x800C6DC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6DCC: ldc1        $f2, -0x40F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X40F8);
    // 0x800C6DD0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800C6DD4:
    // 0x800C6DD4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6DD8: swc1        $f0, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->f0.u32l;
    // 0x800C6DDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6DE0: lwc1        $f2, -0x40F0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X40F0);
    // 0x800C6DE4: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C6DE8: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800C6DEC: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C6DF0: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6DF4: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800C6DF8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6DFC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C6E00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6E04: lwc1        $f8, -0x40EC($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X40EC);
    // 0x800C6E08: mul.s       $f2, $f6, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800C6E0C: nop

    // 0x800C6E10: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x800C6E14: nop

    // 0x800C6E18: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x800C6E1C: swc1        $f6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f6.u32l;
    // 0x800C6E20: swc1        $f4, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->f4.u32l;
    // 0x800C6E24: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x800C6E28: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800C6E2C: swc1        $f10, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f10.u32l;
    // 0x800C6E30: swc1        $f8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f8.u32l;
    // 0x800C6E34: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C6E38: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800C6E3C: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x800C6E40: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6E44: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x800C6E48: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6E4C: sub.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f10.fl;
    // 0x800C6E50: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x800C6E54: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C6E58: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x800C6E5C: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x800C6E60: lw          $t2, 0x2C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X2C);
    // 0x800C6E64: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x800C6E68: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x800C6E6C: sw          $t2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r10;
    // 0x800C6E70: sw          $t3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r11;
    // 0x800C6E74: lwc1        $f0, 0x1C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X1C);
    // 0x800C6E78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6E7C: ldc1        $f2, -0x40E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X40E8);
    // 0x800C6E80: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6E84: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C6E88: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800C6E8C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x800C6E90: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6E94: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x800C6E98: lw          $v1, 0x94($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X94);
    // 0x800C6E9C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800C6EA0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800C6EA4: beq         $v1, $v0, L_800C6EBC
    if (ctx->r3 == ctx->r2) {
        // 0x800C6EA8: sw          $v1, 0x94($s3)
        MEM_W(0X94, ctx->r19) = ctx->r3;
            goto L_800C6EBC;
    }
    // 0x800C6EA8: sw          $v1, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r3;
    // 0x800C6EAC: jal         0x80086AF8
    // 0x800C6EB0: nop

    func_80086AF8(rdram, ctx);
        goto after_11;
    // 0x800C6EB0: nop

    after_11:
    // 0x800C6EB4: beq         $v0, $zero, L_800C6EC0
    if (ctx->r2 == 0) {
        // 0x800C6EB8: nop
    
            goto L_800C6EC0;
    }
    // 0x800C6EB8: nop

L_800C6EBC:
    // 0x800C6EBC: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_800C6EC0:
    // 0x800C6EC0: beq         $s0, $zero, L_800C76DC
    if (ctx->r16 == 0) {
        // 0x800C6EC4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C76DC;
    }
    // 0x800C6EC4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C6EC8: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x800C6ECC: j           L_800C76DC
    // 0x800C6ED0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800C76DC;
    // 0x800C6ED0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800C6ED4:
    // 0x800C6ED4: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6ED8: lwc1        $f8, 0x30($s3)
    ctx->f8.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C6EDC: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800C6EE0: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C6EE4: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6EE8: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C6EEC: lwc1        $f4, 0x8($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6EF0: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6EF4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6EF8: lwc1        $f0, -0x40E0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X40E0);
    // 0x800C6EFC: mul.s       $f10, $f8, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800C6F00: nop

    // 0x800C6F04: mul.s       $f12, $f6, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C6F08: nop

    // 0x800C6F0C: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C6F10: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6F14: lwc1        $f2, -0x40DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X40DC);
    // 0x800C6F18: mul.s       $f14, $f10, $f2
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f14.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x800C6F1C: nop

    // 0x800C6F20: mul.s       $f16, $f12, $f2
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f16.fl = MUL_S(ctx->f12.fl, ctx->f2.fl);
    // 0x800C6F24: swc1        $f8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f8.u32l;
    // 0x800C6F28: swc1        $f6, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f6.u32l;
    // 0x800C6F2C: swc1        $f4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f4.u32l;
    // 0x800C6F30: swc1        $f10, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f10.u32l;
    // 0x800C6F34: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C6F38: swc1        $f12, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f12.u32l;
    // 0x800C6F3C: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x800C6F40: swc1        $f14, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f14.u32l;
    // 0x800C6F44: swc1        $f16, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f16.u32l;
    // 0x800C6F48: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x800C6F4C: lwc1        $f0, 0xC0($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XC0);
    // 0x800C6F50: sub.s       $f0, $f0, $f14
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f14.fl;
    // 0x800C6F54: addiu       $v0, $s3, 0xC0
    ctx->r2 = ADD32(ctx->r19, 0XC0);
    // 0x800C6F58: swc1        $f0, 0xC0($s3)
    MEM_W(0XC0, ctx->r19) = ctx->f0.u32l;
    // 0x800C6F5C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C6F60: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x800C6F64: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6F68: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C6F6C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C6F70: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C6F74: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C6F78: jal         0x80013C20
    // 0x800C6F7C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_12;
    // 0x800C6F7C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    after_12:
    // 0x800C6F80: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C6F84: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800C6F88: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800C6F8C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C6F90: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6F94: ldc1        $f0, -0x40D8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X40D8);
    // 0x800C6F98: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C6F9C: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x800C6FA0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C6FA4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C6FA8: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800C6FAC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C6FB0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C6FB4: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C6FB8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C6FBC: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C6FC0: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C6FC4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6FC8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C6FCC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6FD0: ldc1        $f2, -0x40D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X40D0);
    // 0x800C6FD4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C6FD8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C6FDC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C6FE0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C6FE4: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x800C6FE8: addiu       $a3, $sp, 0x68
    ctx->r7 = ADD32(ctx->r29, 0X68);
    // 0x800C6FEC: lui         $a2, 0x3F99
    ctx->r6 = S32(0X3F99 << 16);
    // 0x800C6FF0: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x800C6FF4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C6FF8: addiu       $v0, $s3, 0xA0
    ctx->r2 = ADD32(ctx->r19, 0XA0);
    // 0x800C6FFC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C7000: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
    // 0x800C7004: jal         0x80053CA4
    // 0x800C7008: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_13;
    // 0x800C7008: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_13:
    // 0x800C700C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C7010: lw          $v0, 0xBC($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XBC);
    // 0x800C7014: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C7018: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C701C: jal         0x80052C28
    // 0x800C7020: sw          $v0, 0xBC($s3)
    MEM_W(0XBC, ctx->r19) = ctx->r2;
    func_80052C28(rdram, ctx);
        goto after_14;
    // 0x800C7020: sw          $v0, 0xBC($s3)
    MEM_W(0XBC, ctx->r19) = ctx->r2;
    after_14:
    // 0x800C7024: jal         0x80085DD0
    // 0x800C7028: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_15;
    // 0x800C7028: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    after_15:
    // 0x800C702C: lwc1        $f2, 0xCC($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C7030: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C7034: lwc1        $f4, 0xC4($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0XC4);
    // 0x800C7038: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800C703C: nop

    // 0x800C7040: bc1f        L_800C7058
    if (!c1cs) {
        // 0x800C7044: cvt.d.s     $f0, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
            goto L_800C7058;
    }
    // 0x800C7044: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800C7048: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C704C: ldc1        $f2, -0x40C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X40C8);
    // 0x800C7050: j           L_800C7064
    // 0x800C7054: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800C7064;
    // 0x800C7054: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800C7058:
    // 0x800C7058: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C705C: ldc1        $f2, -0x40C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X40C0);
    // 0x800C7060: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800C7064:
    // 0x800C7064: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C7068: swc1        $f0, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->f0.u32l;
    // 0x800C706C: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800C7070: slti        $v0, $v0, 0x65
    ctx->r2 = SIGNED(ctx->r2) < 0X65 ? 1 : 0;
    // 0x800C7074: bne         $v0, $zero, L_800C70AC
    if (ctx->r2 != 0) {
        // 0x800C7078: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800C70AC;
    }
    // 0x800C7078: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C707C: lwc1        $f2, 0x44($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800C7080: lwc1        $f0, -0x6C3C($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C3C);
    // 0x800C7084: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C7088: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C708C: ldc1        $f0, -0x40B8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X40B8);
    // 0x800C7090: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C7094: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C7098: lwc1        $f0, 0xCC($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C709C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C70A0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C70A4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C70A8: swc1        $f0, 0xCC($s3)
    MEM_W(0XCC, ctx->r19) = ctx->f0.u32l;
L_800C70AC:
    // 0x800C70AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C70B0: lwc1        $f2, -0x40B0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X40B0);
    // 0x800C70B4: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C70B8: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800C70BC: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C70C0: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C70C4: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800C70C8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C70CC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C70D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C70D4: lwc1        $f8, -0x40AC($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X40AC);
    // 0x800C70D8: mul.s       $f2, $f6, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800C70DC: nop

    // 0x800C70E0: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x800C70E4: nop

    // 0x800C70E8: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x800C70EC: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x800C70F0: swc1        $f4, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f4.u32l;
    // 0x800C70F4: swc1        $f0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f0.u32l;
    // 0x800C70F8: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800C70FC: swc1        $f10, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f10.u32l;
    // 0x800C7100: swc1        $f8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f8.u32l;
    // 0x800C7104: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800C7108: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800C710C: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x800C7110: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C7114: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x800C7118: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C711C: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800C7120: sub.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f10.fl;
    // 0x800C7124: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x800C7128: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C712C: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x800C7130: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x800C7134: lw          $t2, 0x2C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X2C);
    // 0x800C7138: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x800C713C: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x800C7140: sw          $t2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r10;
    // 0x800C7144: sw          $t3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r11;
    // 0x800C7148: lwc1        $f0, 0x1C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X1C);
    // 0x800C714C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7150: ldc1        $f2, -0x40A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X40A8);
    // 0x800C7154: lwc1        $f4, 0x68($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X68);
    // 0x800C7158: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C715C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C7160: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7164: lwc1        $f2, -0x40A0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X40A0);
    // 0x800C7168: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x800C716C: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x800C7170: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C7174: bc1t        L_800C71A0
    if (c1cs) {
        // 0x800C7178: swc1        $f0, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
            goto L_800C71A0;
    }
    // 0x800C7178: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x800C717C: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800C7180: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
    // 0x800C7184: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C7188: beq         $v0, $v1, L_800C71A0
    if (ctx->r2 == ctx->r3) {
        // 0x800C718C: sw          $v0, 0x94($s3)
        MEM_W(0X94, ctx->r19) = ctx->r2;
            goto L_800C71A0;
    }
    // 0x800C718C: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800C7190: jal         0x80086AF8
    // 0x800C7194: nop

    func_80086AF8(rdram, ctx);
        goto after_16;
    // 0x800C7194: nop

    after_16:
    // 0x800C7198: beq         $v0, $zero, L_800C71A4
    if (ctx->r2 == 0) {
        // 0x800C719C: nop
    
            goto L_800C71A4;
    }
    // 0x800C719C: nop

L_800C71A0:
    // 0x800C71A0: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_800C71A4:
    // 0x800C71A4: beq         $s0, $zero, L_800C76DC
    if (ctx->r16 == 0) {
        // 0x800C71A8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C76DC;
    }
    // 0x800C71A8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C71AC: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C71B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C71B4: ldc1        $f2, -0x4098($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4098);
    // 0x800C71B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C71BC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C71C0: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x800C71C4: j           L_800C7388
    // 0x800C71C8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800C7388;
    // 0x800C71C8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800C71CC:
    // 0x800C71CC: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C71D0: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800C71D4: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C71D8: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800C71DC: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C71E0: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C71E4: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C71E8: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C71EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C71F0: lwc1        $f0, -0x4090($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4090);
    // 0x800C71F4: mul.s       $f10, $f6, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C71F8: nop

    // 0x800C71FC: mul.s       $f8, $f4, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C7200: nop

    // 0x800C7204: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C7208: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x800C720C: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x800C7210: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x800C7214: swc1        $f10, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f10.u32l;
    // 0x800C7218: swc1        $f8, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f8.u32l;
    // 0x800C721C: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C7220: lwc1        $f0, 0xC0($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XC0);
    // 0x800C7224: sub.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f10.fl;
    // 0x800C7228: addiu       $v0, $s3, 0xC0
    ctx->r2 = ADD32(ctx->r19, 0XC0);
    // 0x800C722C: swc1        $f0, 0xC0($s3)
    MEM_W(0XC0, ctx->r19) = ctx->f0.u32l;
    // 0x800C7230: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C7234: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x800C7238: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C723C: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C7240: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C7244: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C7248: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C724C: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    // 0x800C7250: jal         0x80085DD0
    // 0x800C7254: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_17;
    // 0x800C7254: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    after_17:
    // 0x800C7258: lwc1        $f2, 0xCC($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C725C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C7260: lwc1        $f2, 0xC4($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XC4);
    // 0x800C7264: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C7268: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C726C: ldc1        $f4, -0x4088($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4088);
    // 0x800C7270: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C7274: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800C7278: lw          $a0, 0x94($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X94);
    // 0x800C727C: andi        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 & 0X1;
    // 0x800C7280: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C7284: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C7288: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800C728C: sw          $a0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r4;
    // 0x800C7290: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C7294: beq         $v0, $zero, L_800C735C
    if (ctx->r2 == 0) {
        // 0x800C7298: swc1        $f2, 0xC4($s3)
        MEM_W(0XC4, ctx->r19) = ctx->f2.u32l;
            goto L_800C735C;
    }
    // 0x800C7298: swc1        $f2, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->f2.u32l;
    // 0x800C729C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C72A0: addiu       $a3, $sp, 0x68
    ctx->r7 = ADD32(ctx->r29, 0X68);
    // 0x800C72A4: lui         $a2, 0x3ECC
    ctx->r6 = S32(0X3ECC << 16);
    // 0x800C72A8: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800C72AC: lw          $a1, 0x90($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X90);
    // 0x800C72B0: addiu       $v0, $s3, 0xA0
    ctx->r2 = ADD32(ctx->r19, 0XA0);
    // 0x800C72B4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C72B8: jal         0x80053CA4
    // 0x800C72BC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_18;
    // 0x800C72BC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_18:
    // 0x800C72C0: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C72C4: jal         0x80052C28
    // 0x800C72C8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_19;
    // 0x800C72C8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_19:
    // 0x800C72CC: lwc1        $f2, 0x9C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X9C);
    // 0x800C72D0: lwc1        $f0, 0x68($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X68);
    // 0x800C72D4: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C72D8: nop

    // 0x800C72DC: bc1fl       L_800C76DC
    if (!c1cs) {
        // 0x800C72E0: swc1        $f0, 0x9C($s3)
        MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
            goto L_800C76DC;
    }
    goto skip_0;
    // 0x800C72E0: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
    skip_0:
    // 0x800C72E4: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C72E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C72EC: ldc1        $f2, -0x4080($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4080);
    // 0x800C72F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C72F4: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800C72F8: nop

    // 0x800C72FC: bc1f        L_800C7350
    if (!c1cs) {
        // 0x800C7300: nop
    
            goto L_800C7350;
    }
    // 0x800C7300: nop

    // 0x800C7304: jal         0x80013C20
    // 0x800C7308: nop

    func_80013C20(rdram, ctx);
        goto after_20;
    // 0x800C7308: nop

    after_20:
    // 0x800C730C: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800C7310: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800C7314: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C7318: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C731C: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x800C7320: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C7324: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x800C7328: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C732C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C7330: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C7334: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C7338: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C733C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C7340: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C7344: addiu       $v0, $v0, 0x118
    ctx->r2 = ADD32(ctx->r2, 0X118);
    // 0x800C7348: j           L_800C76DC
    // 0x800C734C: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
        goto L_800C76DC;
    // 0x800C734C: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
L_800C7350:
    // 0x800C7350: lwc1        $f0, 0x68($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X68);
    // 0x800C7354: j           L_800C76DC
    // 0x800C7358: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
        goto L_800C76DC;
    // 0x800C7358: swc1        $f0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f0.u32l;
L_800C735C:
    // 0x800C735C: lwc1        $f2, 0x5C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C7360: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7364: ldc1        $f0, -0x4078($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4078);
    // 0x800C7368: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C736C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800C7370: nop

    // 0x800C7374: bc1f        L_800C7394
    if (!c1cs) {
        // 0x800C7378: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800C7394;
    }
    // 0x800C7378: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800C737C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7380: ldc1        $f0, -0x4070($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4070);
    // 0x800C7384: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
L_800C7388:
    // 0x800C7388: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C738C: j           L_800C76DC
    // 0x800C7390: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
        goto L_800C76DC;
    // 0x800C7390: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
L_800C7394:
    // 0x800C7394: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x800C7398: beq         $v1, $v0, L_800C76E0
    if (ctx->r3 == ctx->r2) {
        // 0x800C739C: nor         $v0, $zero, $a0
        ctx->r2 = ~(0 | ctx->r4);
            goto L_800C76E0;
    }
    // 0x800C739C: nor         $v0, $zero, $a0
    ctx->r2 = ~(0 | ctx->r4);
    // 0x800C73A0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800C73A4: bne         $v0, $zero, L_800C76E4
    if (ctx->r2 != 0) {
        // 0x800C73A8: addiu       $v0, $zero, 0xC
        ctx->r2 = ADD32(0, 0XC);
            goto L_800C76E4;
    }
    // 0x800C73A8: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800C73AC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C73B0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C73B4: jal         0x80053D38
    // 0x800C73B8: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    func_80053D38(rdram, ctx);
        goto after_21;
    // 0x800C73B8: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    after_21:
    // 0x800C73BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C73C0: ldc1        $f2, -0x4068($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4068);
    // 0x800C73C4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C73C8: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C73CC: nop

    // 0x800C73D0: bc1f        L_800C76DC
    if (!c1cs) {
        // 0x800C73D4: addiu       $v0, $zero, 0x12C
        ctx->r2 = ADD32(0, 0X12C);
            goto L_800C76DC;
    }
    // 0x800C73D4: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x800C73D8: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800C73DC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800C73E0: j           L_800C76DC
    // 0x800C73E4: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800C76DC;
    // 0x800C73E4: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800C73E8:
    // 0x800C73E8: lwc1        $f2, 0x5C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800C73EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C73F0: ldc1        $f0, -0x4060($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4060);
    // 0x800C73F4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C73F8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C73FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7400: ldc1        $f4, -0x4058($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4058);
    // 0x800C7404: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C7408: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
    // 0x800C740C: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800C7410: lwc1        $f0, 0xCC($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C7414: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C7418: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C741C: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800C7420: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800C7424: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800C7428: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C742C: swc1        $f0, 0xCC($s3)
    MEM_W(0XCC, ctx->r19) = ctx->f0.u32l;
    // 0x800C7430: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C7434: bne         $v0, $zero, L_800C74F4
    if (ctx->r2 != 0) {
        // 0x800C7438: swc1        $f2, 0x5C($s3)
        MEM_W(0X5C, ctx->r19) = ctx->f2.u32l;
            goto L_800C74F4;
    }
    // 0x800C7438: swc1        $f2, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f2.u32l;
    // 0x800C743C: jal         0x80013C20
    // 0x800C7440: nop

    func_80013C20(rdram, ctx);
        goto after_22;
    // 0x800C7440: nop

    after_22:
    // 0x800C7444: andi        $v0, $v0, 0x7F
    ctx->r2 = ctx->r2 & 0X7F;
    // 0x800C7448: sltiu       $v0, $v0, 0x3D
    ctx->r2 = ctx->r2 < 0X3D ? 1 : 0;
    // 0x800C744C: bne         $v0, $zero, L_800C74F8
    if (ctx->r2 != 0) {
        // 0x800C7450: addiu       $s4, $s3, 0x40
        ctx->r20 = ADD32(ctx->r19, 0X40);
            goto L_800C74F8;
    }
    // 0x800C7450: addiu       $s4, $s3, 0x40
    ctx->r20 = ADD32(ctx->r19, 0X40);
    // 0x800C7454: jal         0x800A1014
    // 0x800C7458: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_23;
    // 0x800C7458: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_23:
    // 0x800C745C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C7460: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    // 0x800C7464: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C7468: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x800C746C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C7470: addiu       $v0, $zero, 0x35
    ctx->r2 = ADD32(0, 0X35);
    // 0x800C7474: jal         0x8008810C
    // 0x800C7478: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_24;
    // 0x800C7478: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_24:
    // 0x800C747C: jal         0x800A1014
    // 0x800C7480: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_25;
    // 0x800C7480: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_25:
    // 0x800C7484: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C7488: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C748C: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    // 0x800C7490: lui         $a1, 0x3FA6
    ctx->r5 = S32(0X3FA6 << 16);
    // 0x800C7494: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x800C7498: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C749C: jal         0x8008810C
    // 0x800C74A0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_26;
    // 0x800C74A0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_26:
    // 0x800C74A4: jal         0x800A1014
    // 0x800C74A8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_27;
    // 0x800C74A8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_27:
    // 0x800C74AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C74B0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C74B4: lui         $a1, 0x3F66
    ctx->r5 = S32(0X3F66 << 16);
    // 0x800C74B8: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x800C74BC: jal         0x80089408
    // 0x800C74C0: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
    func_80089408(rdram, ctx);
        goto after_28;
    // 0x800C74C0: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
    after_28:
    // 0x800C74C4: jal         0x800A1014
    // 0x800C74C8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_29;
    // 0x800C74C8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_29:
    // 0x800C74CC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C74D0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C74D4: lui         $a1, 0x3F33
    ctx->r5 = S32(0X3F33 << 16);
    // 0x800C74D8: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800C74DC: jal         0x80089408
    // 0x800C74E0: addiu       $a3, $zero, 0xBE
    ctx->r7 = ADD32(0, 0XBE);
    func_80089408(rdram, ctx);
        goto after_30;
    // 0x800C74E0: addiu       $a3, $zero, 0xBE
    ctx->r7 = ADD32(0, 0XBE);
    after_30:
    // 0x800C74E4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C74E8: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800C74EC: jal         0x8005326C
    // 0x800C74F0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_31;
    // 0x800C74F0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_31:
L_800C74F4:
    // 0x800C74F4: addiu       $s4, $s3, 0x40
    ctx->r20 = ADD32(ctx->r19, 0X40);
L_800C74F8:
    // 0x800C74F8: jal         0x80086AF8
    // 0x800C74FC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80086AF8(rdram, ctx);
        goto after_32;
    // 0x800C74FC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_32:
    // 0x800C7500: bne         $v0, $zero, L_800C7528
    if (ctx->r2 != 0) {
        // 0x800C7504: nop
    
            goto L_800C7528;
    }
    // 0x800C7504: nop

    // 0x800C7508: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800C750C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800C7510: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800C7514: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C7518: c.le.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d <= ctx->f2.d;
    // 0x800C751C: nop

    // 0x800C7520: bc1f        L_800C7768
    if (!c1cs) {
        // 0x800C7524: nop
    
            goto L_800C7768;
    }
    // 0x800C7524: nop

L_800C7528:
    // 0x800C7528: jal         0x800A1014
    // 0x800C752C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_33;
    // 0x800C752C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_33:
    // 0x800C7530: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C7534: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x800C7538: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C753C: lui         $a1, 0x4080
    ctx->r5 = S32(0X4080 << 16);
    // 0x800C7540: addiu       $s1, $zero, 0x10
    ctx->r17 = ADD32(0, 0X10);
    // 0x800C7544: jal         0x80088B88
    // 0x800C7548: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_80088B88(rdram, ctx);
        goto after_34;
    // 0x800C7548: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_34:
    // 0x800C754C: jal         0x800A1014
    // 0x800C7550: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_35;
    // 0x800C7550: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_35:
    // 0x800C7554: jal         0x80013C20
    // 0x800C7558: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_36;
    // 0x800C7558: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_36:
    // 0x800C755C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C7560: lui         $s2, 0x8888
    ctx->r18 = S32(0X8888 << 16);
    // 0x800C7564: ori         $s2, $s2, 0x8889
    ctx->r18 = ctx->r18 | 0X8889;
    // 0x800C7568: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C756C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C7570: lui         $a1, 0x4066
    ctx->r5 = S32(0X4066 << 16);
    // 0x800C7574: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x800C7578: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x800C757C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800C7580: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C7584: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x800C7588: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800C758C: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800C7590: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C7594: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C7598: jal         0x80088B88
    // 0x800C759C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_37;
    // 0x800C759C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_37:
    // 0x800C75A0: jal         0x800A1014
    // 0x800C75A4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x800C75A4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_38:
    // 0x800C75A8: jal         0x80013C20
    // 0x800C75AC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_39;
    // 0x800C75AC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_39:
    // 0x800C75B0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C75B4: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x800C75B8: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x800C75BC: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x800C75C0: multu       $a0, $v1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C75C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C75C8: lui         $a1, 0x402C
    ctx->r5 = S32(0X402C << 16);
    // 0x800C75CC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C75D0: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x800C75D4: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800C75D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C75DC: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x800C75E0: sll         $a3, $v1, 1
    ctx->r7 = S32(ctx->r3 << 1);
    // 0x800C75E4: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x800C75E8: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800C75EC: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800C75F0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800C75F4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C75F8: jal         0x80088B88
    // 0x800C75FC: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_40;
    // 0x800C75FC: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_40:
    // 0x800C7600: jal         0x800A1014
    // 0x800C7604: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_41;
    // 0x800C7604: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_41:
    // 0x800C7608: jal         0x80013C20
    // 0x800C760C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_42;
    // 0x800C760C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_42:
    // 0x800C7610: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C7614: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C7618: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C761C: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x800C7620: lui         $a1, 0x4089
    ctx->r5 = S32(0X4089 << 16);
    // 0x800C7624: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800C7628: addiu       $v1, $zero, 0x11
    ctx->r3 = ADD32(0, 0X11);
    // 0x800C762C: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x800C7630: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C7634: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x800C7638: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800C763C: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800C7640: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C7644: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C7648: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C764C: jal         0x80088B88
    // 0x800C7650: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    func_80088B88(rdram, ctx);
        goto after_43;
    // 0x800C7650: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    after_43:
    // 0x800C7654: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C7658: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800C765C: jal         0x8005326C
    // 0x800C7660: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_44;
    // 0x800C7660: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_44:
    // 0x800C7664: jal         0x800A0160
    // 0x800C7668: addiu       $a0, $zero, 0x1388
    ctx->r4 = ADD32(0, 0X1388);
    func_800A0160(rdram, ctx);
        goto after_45;
    // 0x800C7668: addiu       $a0, $zero, 0x1388
    ctx->r4 = ADD32(0, 0X1388);
    after_45:
    // 0x800C766C: addiu       $v0, $zero, 0xC8
    ctx->r2 = ADD32(0, 0XC8);
    // 0x800C7670: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800C7674: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800C7678: j           L_800C7768
    // 0x800C767C: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800C7768;
    // 0x800C767C: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800C7680:
    // 0x800C7680: lw          $v1, 0x94($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X94);
    // 0x800C7684: lwc1        $f0, 0xCC($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C7688: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C768C: ldc1        $f2, -0x4050($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4050);
    // 0x800C7690: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C7694: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
    // 0x800C7698: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C769C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800C76A0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C76A4: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800C76A8: sw          $v1, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r3;
    // 0x800C76AC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C76B0: bgtz        $v0, L_800C76DC
    if (SIGNED(ctx->r2) > 0) {
        // 0x800C76B4: swc1        $f0, 0xCC($s3)
        MEM_W(0XCC, ctx->r19) = ctx->f0.u32l;
            goto L_800C76DC;
    }
    // 0x800C76B4: swc1        $f0, 0xCC($s3)
    MEM_W(0XCC, ctx->r19) = ctx->f0.u32l;
L_800C76B8:
    // 0x800C76B8: beq         $s3, $zero, L_800C7768
    if (ctx->r19 == 0) {
        // 0x800C76BC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C7768;
    }
    // 0x800C76BC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C76C0: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x800C76C4: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C76C8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C76CC: jalr        $v0
    // 0x800C76D0: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_46;
    // 0x800C76D0: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_46:
    // 0x800C76D4: j           L_800C7768
    // 0x800C76D8: nop

        goto L_800C7768;
    // 0x800C76D8: nop

L_800C76DC:
    // 0x800C76DC: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
L_800C76E0:
    // 0x800C76E0: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
L_800C76E4:
    // 0x800C76E4: beq         $v1, $v0, L_800C7734
    if (ctx->r3 == ctx->r2) {
        // 0x800C76E8: nop
    
            goto L_800C7734;
    }
    // 0x800C76E8: nop

    // 0x800C76EC: lwc1        $f2, 0xCC($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XCC);
    // 0x800C76F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C76F4: ldc1        $f0, -0x4048($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4048);
    // 0x800C76F8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C76FC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C7700: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7704: ldc1        $f4, -0x4040($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4040);
    // 0x800C7708: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800C770C: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C7710: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C7714: sub.s       $f20, $f2, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f20.fl = ctx->f2.fl - ctx->f20.fl;
    // 0x800C7718: lwc1        $f4, 0x44($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800C771C: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x800C7720: lwc1        $f0, 0xC4($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XC4);
    // 0x800C7724: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x800C7728: swc1        $f2, 0xCC($s3)
    MEM_W(0XCC, ctx->r19) = ctx->f2.u32l;
    // 0x800C772C: swc1        $f4, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f4.u32l;
    // 0x800C7730: swc1        $f0, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->f0.u32l;
L_800C7734:
    // 0x800C7734: lh          $v0, 0x7C($s3)
    ctx->r2 = MEM_H(ctx->r19, 0X7C);
    // 0x800C7738: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C773C: ldc1        $f2, -0x4038($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4038);
    // 0x800C7740: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C7744: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C7748: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C774C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800C7750: trunc.w.d   $f18, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 0);
    ctx->f18.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C7754: mfc1        $v0, $f18
    ctx->r2 = (int32_t)ctx->f18.u32l;
    // 0x800C7758: bne         $v0, $zero, L_800C7768
    if (ctx->r2 != 0) {
        // 0x800C775C: sw          $v0, 0x5964($v1)
        MEM_W(0X5964, ctx->r3) = ctx->r2;
            goto L_800C7768;
    }
    // 0x800C775C: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
    // 0x800C7760: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C7764: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
L_800C7768:
    // 0x800C7768: lw          $ra, 0x84($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X84);
    // 0x800C776C: lw          $s4, 0x80($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X80);
    // 0x800C7770: lw          $s3, 0x7C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X7C);
    // 0x800C7774: lw          $s2, 0x78($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X78);
    // 0x800C7778: lw          $s1, 0x74($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X74);
    // 0x800C777C: lw          $s0, 0x70($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X70);
    // 0x800C7780: ldc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X88);
    // 0x800C7784: jr          $ra
    // 0x800C7788: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x800C7788: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
