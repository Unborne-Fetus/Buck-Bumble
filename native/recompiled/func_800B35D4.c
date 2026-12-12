#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B35D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B35D4: addiu       $sp, $sp, -0x108
    ctx->r29 = ADD32(ctx->r29, -0X108);
    // 0x800B35D8: sw          $a0, 0x108($sp)
    MEM_W(0X108, ctx->r29) = ctx->r4;
    // 0x800B35DC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B35E0: sw          $ra, 0xFC($sp)
    MEM_W(0XFC, ctx->r29) = ctx->r31;
    // 0x800B35E4: sw          $fp, 0xF8($sp)
    MEM_W(0XF8, ctx->r29) = ctx->r30;
    // 0x800B35E8: sw          $s7, 0xF4($sp)
    MEM_W(0XF4, ctx->r29) = ctx->r23;
    // 0x800B35EC: sw          $s6, 0xF0($sp)
    MEM_W(0XF0, ctx->r29) = ctx->r22;
    // 0x800B35F0: sw          $s5, 0xEC($sp)
    MEM_W(0XEC, ctx->r29) = ctx->r21;
    // 0x800B35F4: sw          $s4, 0xE8($sp)
    MEM_W(0XE8, ctx->r29) = ctx->r20;
    // 0x800B35F8: sw          $s3, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r19;
    // 0x800B35FC: sw          $s2, 0xE0($sp)
    MEM_W(0XE0, ctx->r29) = ctx->r18;
    // 0x800B3600: sw          $s1, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r17;
    // 0x800B3604: sw          $s0, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r16;
    // 0x800B3608: sdc1        $f20, 0x100($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X100, ctx->r29);
    // 0x800B360C: jal         0x800B6D74
    // 0x800B3610: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_0;
    // 0x800B3610: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_0:
    // 0x800B3614: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x800B3618: sh          $v0, 0x5C($sp)
    MEM_H(0X5C, ctx->r29) = ctx->r2;
    // 0x800B361C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B3620: sw          $v0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r2;
    // 0x800B3624: addiu       $v0, $zero, 0x50
    ctx->r2 = ADD32(0, 0X50);
    // 0x800B3628: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800B362C: addiu       $v1, $zero, 0xFF
    ctx->r3 = ADD32(0, 0XFF);
    // 0x800B3630: sw          $v0, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r2;
    // 0x800B3634: addiu       $v0, $zero, 0x1999
    ctx->r2 = ADD32(0, 0X1999);
    // 0x800B3638: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800B363C: sh          $v0, 0x7C($sp)
    MEM_H(0X7C, ctx->r29) = ctx->r2;
    // 0x800B3640: addiu       $v0, $zero, 0x4F
    ctx->r2 = ADD32(0, 0X4F);
    // 0x800B3644: sw          $v0, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r2;
    // 0x800B3648: ori         $v0, $zero, 0xE665
    ctx->r2 = 0 | 0XE665;
    // 0x800B364C: sh          $v0, 0x9C($sp)
    MEM_H(0X9C, ctx->r29) = ctx->r2;
    // 0x800B3650: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B3654: sw          $v0, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r2;
    // 0x800B3658: addiu       $v0, $zero, 0x51
    ctx->r2 = ADD32(0, 0X51);
    // 0x800B365C: sw          $v0, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r2;
    // 0x800B3660: addiu       $v0, $sp, 0x50
    ctx->r2 = ADD32(ctx->r29, 0X50);
    // 0x800B3664: sw          $v0, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r2;
    // 0x800B3668: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B366C: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x800B3670: sw          $zero, 0x68($sp)
    MEM_W(0X68, ctx->r29) = 0;
    // 0x800B3674: sw          $a1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r5;
    // 0x800B3678: sb          $v1, 0x72($sp)
    MEM_B(0X72, ctx->r29) = ctx->r3;
    // 0x800B367C: sb          $v1, 0x71($sp)
    MEM_B(0X71, ctx->r29) = ctx->r3;
    // 0x800B3680: sb          $v1, 0x70($sp)
    MEM_B(0X70, ctx->r29) = ctx->r3;
    // 0x800B3684: sw          $zero, 0x78($sp)
    MEM_W(0X78, ctx->r29) = 0;
    // 0x800B3688: sw          $a2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r6;
    // 0x800B368C: sw          $zero, 0x88($sp)
    MEM_W(0X88, ctx->r29) = 0;
    // 0x800B3690: sw          $a1, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r5;
    // 0x800B3694: sb          $v1, 0x92($sp)
    MEM_B(0X92, ctx->r29) = ctx->r3;
    // 0x800B3698: sb          $v1, 0x91($sp)
    MEM_B(0X91, ctx->r29) = ctx->r3;
    // 0x800B369C: sb          $v1, 0x90($sp)
    MEM_B(0X90, ctx->r29) = ctx->r3;
    // 0x800B36A0: sw          $zero, 0x98($sp)
    MEM_W(0X98, ctx->r29) = 0;
    // 0x800B36A4: sw          $a1, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r5;
    // 0x800B36A8: sw          $a1, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r5;
    // 0x800B36AC: sb          $v1, 0xB1($sp)
    MEM_B(0XB1, ctx->r29) = ctx->r3;
    // 0x800B36B0: sb          $v1, 0xB0($sp)
    MEM_B(0XB0, ctx->r29) = ctx->r3;
    // 0x800B36B4: sb          $zero, 0xB2($sp)
    MEM_B(0XB2, ctx->r29) = 0;
    // 0x800B36B8: sw          $zero, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = 0;
    // 0x800B36BC: sw          $a2, 0xC0($sp)
    MEM_W(0XC0, ctx->r29) = ctx->r6;
    // 0x800B36C0: sw          $zero, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = 0;
    // 0x800B36C4: sw          $zero, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = 0;
    // 0x800B36C8: sb          $v1, 0xD2($sp)
    MEM_B(0XD2, ctx->r29) = ctx->r3;
    // 0x800B36CC: sb          $v1, 0xD1($sp)
    MEM_B(0XD1, ctx->r29) = ctx->r3;
    // 0x800B36D0: sb          $v1, 0xD0($sp)
    MEM_B(0XD0, ctx->r29) = ctx->r3;
    // 0x800B36D4: lw          $v1, 0x13C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X13C);
    // 0x800B36D8: addiu       $v0, $zero, 0x3999
    ctx->r2 = ADD32(0, 0X3999);
    // 0x800B36DC: sh          $v0, 0x9E($sp)
    MEM_H(0X9E, ctx->r29) = ctx->r2;
    // 0x800B36E0: sh          $v0, 0x5E($sp)
    MEM_H(0X5E, ctx->r29) = ctx->r2;
    // 0x800B36E4: sh          $v0, 0x7E($sp)
    MEM_H(0X7E, ctx->r29) = ctx->r2;
    // 0x800B36E8: sw          $zero, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = 0;
    // 0x800B36EC: lw          $s2, 0x13C($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X13C);
    // 0x800B36F0: jal         0x800B81E4
    // 0x800B36F4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800B81E4(rdram, ctx);
        goto after_1;
    // 0x800B36F4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
    // 0x800B36F8: lw          $a1, 0x88($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X88);
    // 0x800B36FC: jal         0x800B6E64
    // 0x800B3700: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_2;
    // 0x800B3700: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_2:
    // 0x800B3704: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B3708: jal         0x800B80F0
    // 0x800B370C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_3;
    // 0x800B370C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_3:
    // 0x800B3710: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B3714: lhu         $a0, 0x7C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X7C);
    // 0x800B3718: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B371C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B3720: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B3724: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B3728: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B372C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3730: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B3734: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B3738: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B373C: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B3740: lw          $v1, 0x80($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X80);
    // 0x800B3744: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B3748: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B374C: beq         $v0, $zero, L_800B3764
    if (ctx->r2 == 0) {
        // 0x800B3750: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B3764;
    }
    // 0x800B3750: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B3754: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B3758: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B375C: j           L_800B3770
    // 0x800B3760: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B3770;
    // 0x800B3760: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B3764:
    // 0x800B3764: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B3768: bnel        $v0, $zero, L_800B3770
    if (ctx->r2 != 0) {
        // 0x800B376C: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B3770;
    }
    goto skip_0;
    // 0x800B376C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_0:
L_800B3770:
    // 0x800B3770: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B3774: lhu         $v1, 0x7E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X7E);
    // 0x800B3778: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B377C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B3780: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B3784: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B3788: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B378C: lw          $a0, 0x80($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X80);
    // 0x800B3790: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3794: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B3798: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B379C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B37A0: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B37A4: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B37A8: beq         $v0, $zero, L_800B37C0
    if (ctx->r2 == 0) {
        // 0x800B37AC: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B37C0;
    }
    // 0x800B37AC: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B37B0: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B37B4: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B37B8: j           L_800B37CC
    // 0x800B37BC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B37CC;
    // 0x800B37BC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B37C0:
    // 0x800B37C0: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B37C4: bnel        $v0, $zero, L_800B37CC
    if (ctx->r2 != 0) {
        // 0x800B37C8: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B37CC;
    }
    goto skip_1;
    // 0x800B37C8: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_1:
L_800B37CC:
    // 0x800B37CC: lbu         $a0, 0x90($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X90);
    // 0x800B37D0: lbu         $a1, 0x91($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X91);
    // 0x800B37D4: lbu         $a2, 0x92($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X92);
    // 0x800B37D8: jal         0x800B81FC
    // 0x800B37DC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_4;
    // 0x800B37DC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_4:
    // 0x800B37E0: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B37E4: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B37E8: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B37EC: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B37F0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B37F4: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B37F8: jal         0x800B8180
    // 0x800B37FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_5;
    // 0x800B37FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_5:
    // 0x800B3800: lw          $v0, 0x64($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X64);
    // 0x800B3804: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B3808: beq         $v0, $zero, L_800B382C
    if (ctx->r2 == 0) {
        // 0x800B380C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B382C;
    }
    // 0x800B380C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B3810: lw          $v1, 0x6C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X6C);
    // 0x800B3814: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B3818: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B381C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B3820: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800B3824: j           L_800B3830
    // 0x800B3828: nop

        goto L_800B3830;
    // 0x800B3828: nop

L_800B382C:
    // 0x800B382C: lw          $s2, 0x6C($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X6C);
L_800B3830:
    // 0x800B3830: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x800B3834: jal         0x800B81E4
    // 0x800B3838: nop

    func_800B81E4(rdram, ctx);
        goto after_6;
    // 0x800B3838: nop

    after_6:
    // 0x800B383C: lw          $a1, 0x68($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X68);
    // 0x800B3840: jal         0x800B6E64
    // 0x800B3844: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_7;
    // 0x800B3844: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_7:
    // 0x800B3848: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B384C: jal         0x800B80F0
    // 0x800B3850: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_8;
    // 0x800B3850: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_8:
    // 0x800B3854: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B3858: lhu         $a0, 0x5C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X5C);
    // 0x800B385C: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B3860: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B3864: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B3868: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B386C: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3870: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3874: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B3878: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B387C: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B3880: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B3884: lw          $v1, 0x60($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X60);
    // 0x800B3888: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B388C: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B3890: beq         $v0, $zero, L_800B38A8
    if (ctx->r2 == 0) {
        // 0x800B3894: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B38A8;
    }
    // 0x800B3894: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B3898: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B389C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B38A0: j           L_800B38B4
    // 0x800B38A4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B38B4;
    // 0x800B38A4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B38A8:
    // 0x800B38A8: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B38AC: bnel        $v0, $zero, L_800B38B4
    if (ctx->r2 != 0) {
        // 0x800B38B0: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B38B4;
    }
    goto skip_2;
    // 0x800B38B0: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_2:
L_800B38B4:
    // 0x800B38B4: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B38B8: lhu         $v1, 0x5E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X5E);
    // 0x800B38BC: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B38C0: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B38C4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B38C8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B38CC: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B38D0: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800B38D4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B38D8: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B38DC: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B38E0: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B38E4: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B38E8: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B38EC: beq         $v0, $zero, L_800B3904
    if (ctx->r2 == 0) {
        // 0x800B38F0: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B3904;
    }
    // 0x800B38F0: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B38F4: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B38F8: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B38FC: j           L_800B3910
    // 0x800B3900: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B3910;
    // 0x800B3900: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B3904:
    // 0x800B3904: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B3908: bnel        $v0, $zero, L_800B3910
    if (ctx->r2 != 0) {
        // 0x800B390C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B3910;
    }
    goto skip_3;
    // 0x800B390C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_3:
L_800B3910:
    // 0x800B3910: lbu         $a0, 0x70($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X70);
    // 0x800B3914: lbu         $a1, 0x71($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X71);
    // 0x800B3918: lbu         $a2, 0x72($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X72);
    // 0x800B391C: jal         0x800B81FC
    // 0x800B3920: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_9;
    // 0x800B3920: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_9:
    // 0x800B3924: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B3928: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B392C: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B3930: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B3934: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3938: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B393C: jal         0x800B8180
    // 0x800B3940: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_10;
    // 0x800B3940: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_10:
    // 0x800B3944: lw          $v0, 0xA4($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XA4);
    // 0x800B3948: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B394C: beq         $v0, $zero, L_800B3970
    if (ctx->r2 == 0) {
        // 0x800B3950: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B3970;
    }
    // 0x800B3950: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B3954: lw          $v1, 0xAC($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XAC);
    // 0x800B3958: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B395C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B3960: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B3964: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800B3968: j           L_800B3974
    // 0x800B396C: nop

        goto L_800B3974;
    // 0x800B396C: nop

L_800B3970:
    // 0x800B3970: lw          $s2, 0xAC($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XAC);
L_800B3974:
    // 0x800B3974: lw          $a0, 0xA8($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA8);
    // 0x800B3978: jal         0x800B81E4
    // 0x800B397C: nop

    func_800B81E4(rdram, ctx);
        goto after_11;
    // 0x800B397C: nop

    after_11:
    // 0x800B3980: lw          $a1, 0xA8($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA8);
    // 0x800B3984: jal         0x800B6E64
    // 0x800B3988: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_12;
    // 0x800B3988: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_12:
    // 0x800B398C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B3990: jal         0x800B80F0
    // 0x800B3994: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_13;
    // 0x800B3994: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_13:
    // 0x800B3998: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B399C: lhu         $a0, 0x9C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X9C);
    // 0x800B39A0: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B39A4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B39A8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B39AC: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B39B0: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B39B4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B39B8: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B39BC: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B39C0: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B39C4: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B39C8: lw          $v1, 0xA0($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XA0);
    // 0x800B39CC: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B39D0: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B39D4: beq         $v0, $zero, L_800B39EC
    if (ctx->r2 == 0) {
        // 0x800B39D8: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B39EC;
    }
    // 0x800B39D8: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B39DC: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B39E0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B39E4: j           L_800B39F8
    // 0x800B39E8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B39F8;
    // 0x800B39E8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B39EC:
    // 0x800B39EC: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B39F0: bnel        $v0, $zero, L_800B39F8
    if (ctx->r2 != 0) {
        // 0x800B39F4: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B39F8;
    }
    goto skip_4;
    // 0x800B39F4: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_4:
L_800B39F8:
    // 0x800B39F8: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B39FC: lhu         $v1, 0x9E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X9E);
    // 0x800B3A00: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B3A04: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B3A08: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B3A0C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B3A10: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3A14: lw          $a0, 0xA0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA0);
    // 0x800B3A18: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3A1C: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B3A20: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B3A24: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B3A28: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B3A2C: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B3A30: beq         $v0, $zero, L_800B3A48
    if (ctx->r2 == 0) {
        // 0x800B3A34: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B3A48;
    }
    // 0x800B3A34: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B3A38: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B3A3C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3A40: j           L_800B3A54
    // 0x800B3A44: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B3A54;
    // 0x800B3A44: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B3A48:
    // 0x800B3A48: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B3A4C: bnel        $v0, $zero, L_800B3A54
    if (ctx->r2 != 0) {
        // 0x800B3A50: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B3A54;
    }
    goto skip_5;
    // 0x800B3A50: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_5:
L_800B3A54:
    // 0x800B3A54: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800B3A58: lui         $s7, 0x8010
    ctx->r23 = S32(0X8010 << 16);
    // 0x800B3A5C: lui         $s5, 0x8000
    ctx->r21 = S32(0X8000 << 16);
    // 0x800B3A60: lbu         $a0, 0xB0($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XB0);
    // 0x800B3A64: lbu         $a1, 0xB1($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XB1);
    // 0x800B3A68: lbu         $a2, 0xB2($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XB2);
    // 0x800B3A6C: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800B3A70: jal         0x800B81FC
    // 0x800B3A74: ori         $s5, $s5, 0x8001
    ctx->r21 = ctx->r21 | 0X8001;
    func_800B81FC(rdram, ctx);
        goto after_14;
    // 0x800B3A74: ori         $s5, $s5, 0x8001
    ctx->r21 = ctx->r21 | 0X8001;
    after_14:
    // 0x800B3A78: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B3A7C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3A80: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B3A84: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B3A88: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3A8C: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B3A90: jal         0x800B8180
    // 0x800B3A94: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_15;
    // 0x800B3A94: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_15:
    // 0x800B3A98: addiu       $v0, $sp, 0x28
    ctx->r2 = ADD32(ctx->r29, 0X28);
    // 0x800B3A9C: addu        $s6, $v0, $zero
    ctx->r22 = ADD32(ctx->r2, 0);
    // 0x800B3AA0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B3AA4: addiu       $fp, $v0, -0x6934
    ctx->r30 = ADD32(ctx->r2, -0X6934);
    // 0x800B3AA8: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x800B3AAC: sw          $v0, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r2;
    // 0x800B3AB0: addiu       $v0, $sp, 0x40
    ctx->r2 = ADD32(ctx->r29, 0X40);
    // 0x800B3AB4: sw          $v0, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r2;
    // 0x800B3AB8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B3ABC: sw          $zero, 0x64($sp)
    MEM_W(0X64, ctx->r29) = 0;
    // 0x800B3AC0: sw          $zero, 0x84($sp)
    MEM_W(0X84, ctx->r29) = 0;
    // 0x800B3AC4: sw          $zero, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = 0;
    // 0x800B3AC8: sw          $s6, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r22;
    // 0x800B3ACC: sw          $v0, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r2;
L_800B3AD0:
    // 0x800B3AD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B3AD4: lwc1        $f0, -0x5858($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5858);
    // 0x800B3AD8: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x800B3ADC: nop

    // 0x800B3AE0: bc1f        L_800B4458
    if (!c1cs) {
        // 0x800B3AE4: nop
    
            goto L_800B4458;
    }
    // 0x800B3AE4: nop

    // 0x800B3AE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B3AEC: lwc1        $f0, -0x5854($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5854);
    // 0x800B3AF0: mul.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
    // 0x800B3AF4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B3AF8: lwc1        $f2, -0x5850($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5850);
    // 0x800B3AFC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800B3B00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B3B04: lwc1        $f2, -0x584C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X584C);
    // 0x800B3B08: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B3B0C: nop

    // 0x800B3B10: bc1tl       L_800B3B28
    if (c1cs) {
        // 0x800B3B14: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B3B28;
    }
    goto skip_6;
    // 0x800B3B14: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_6:
    // 0x800B3B18: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B3B1C: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x800B3B20: j           L_800B3B38
    // 0x800B3B24: nop

        goto L_800B3B38;
    // 0x800B3B24: nop

L_800B3B28:
    // 0x800B3B28: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B3B2C: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B3B30: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x800B3B34: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800B3B38:
    // 0x800B3B38: trunc.w.s   $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    ctx->f4.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x800B3B3C: mfc1        $s4, $f4
    ctx->r20 = (int32_t)ctx->f4.u32l;
    // 0x800B3B40: sll         $v0, $s4, 2
    ctx->r2 = S32(ctx->r20 << 2);
    // 0x800B3B44: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x800B3B48: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3B4C: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800B3B50: sh          $v1, 0xBE($sp)
    MEM_H(0XBE, ctx->r29) = ctx->r3;
    // 0x800B3B54: sh          $v1, 0x9E($sp)
    MEM_H(0X9E, ctx->r29) = ctx->r3;
    // 0x800B3B58: sh          $v1, 0x7E($sp)
    MEM_H(0X7E, ctx->r29) = ctx->r3;
    // 0x800B3B5C: sh          $v1, 0x5E($sp)
    MEM_H(0X5E, ctx->r29) = ctx->r3;
    // 0x800B3B60: lw          $a2, 0x4($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X4);
    // 0x800B3B64: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
    // 0x800B3B68: bne         $a2, $v0, L_800B3B84
    if (ctx->r6 != ctx->r2) {
        // 0x800B3B6C: addiu       $a0, $sp, 0x10
        ctx->r4 = ADD32(ctx->r29, 0X10);
            goto L_800B3B84;
    }
    // 0x800B3B6C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B3B70: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B3B74: jal         0x80028DB4
    // 0x800B3B78: addiu       $a1, $a1, -0x595C
    ctx->r5 = ADD32(ctx->r5, -0X595C);
    func_80028DB4(rdram, ctx);
        goto after_16;
    // 0x800B3B78: addiu       $a1, $a1, -0x595C
    ctx->r5 = ADD32(ctx->r5, -0X595C);
    after_16:
    // 0x800B3B7C: j           L_800B3B94
    // 0x800B3B80: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
        goto L_800B3B94;
    // 0x800B3B80: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
L_800B3B84:
    // 0x800B3B84: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B3B88: jal         0x80028DB4
    // 0x800B3B8C: addiu       $a1, $a1, -0x5954
    ctx->r5 = ADD32(ctx->r5, -0X5954);
    func_80028DB4(rdram, ctx);
        goto after_17;
    // 0x800B3B8C: addiu       $a1, $a1, -0x5954
    ctx->r5 = ADD32(ctx->r5, -0X5954);
    after_17:
    // 0x800B3B90: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
L_800B3B94:
    // 0x800B3B94: sll         $v0, $s4, 2
    ctx->r2 = S32(ctx->r20 << 2);
    // 0x800B3B98: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x800B3B9C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3BA0: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800B3BA4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B3BA8: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800B3BAC: jal         0x80028DB4
    // 0x800B3BB0: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    func_80028DB4(rdram, ctx);
        goto after_18;
    // 0x800B3BB0: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    after_18:
    // 0x800B3BB4: lw          $v0, 0x64($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X64);
    // 0x800B3BB8: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B3BBC: beq         $v0, $zero, L_800B3BE0
    if (ctx->r2 == 0) {
        // 0x800B3BC0: nop
    
            goto L_800B3BE0;
    }
    // 0x800B3BC0: nop

    // 0x800B3BC4: lw          $v0, 0x6C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X6C);
    // 0x800B3BC8: lw          $v1, 0x13C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X13C);
    // 0x800B3BCC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3BD0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3BD4: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x800B3BD8: j           L_800B3BE4
    // 0x800B3BDC: nop

        goto L_800B3BE4;
    // 0x800B3BDC: nop

L_800B3BE0:
    // 0x800B3BE0: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
L_800B3BE4:
    // 0x800B3BE4: lw          $a0, 0x68($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X68);
    // 0x800B3BE8: jal         0x800B81E4
    // 0x800B3BEC: nop

    func_800B81E4(rdram, ctx);
        goto after_19;
    // 0x800B3BEC: nop

    after_19:
    // 0x800B3BF0: lw          $a1, 0x68($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X68);
    // 0x800B3BF4: jal         0x800B6E64
    // 0x800B3BF8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B6E64(rdram, ctx);
        goto after_20;
    // 0x800B3BF8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_20:
    // 0x800B3BFC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B3C00: jal         0x800B80F0
    // 0x800B3C04: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_21;
    // 0x800B3C04: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_21:
    // 0x800B3C08: lhu         $a0, 0x5C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X5C);
    // 0x800B3C0C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B3C10: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B3C14: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B3C18: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3C1C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3C20: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B3C24: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B3C28: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B3C2C: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B3C30: lw          $v1, 0x60($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X60);
    // 0x800B3C34: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B3C38: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B3C3C: beq         $v0, $zero, L_800B3C54
    if (ctx->r2 == 0) {
        // 0x800B3C40: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B3C54;
    }
    // 0x800B3C40: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B3C44: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B3C48: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3C4C: j           L_800B3C60
    // 0x800B3C50: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B3C60;
    // 0x800B3C50: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B3C54:
    // 0x800B3C54: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B3C58: bnel        $v0, $zero, L_800B3C60
    if (ctx->r2 != 0) {
        // 0x800B3C5C: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B3C60;
    }
    goto skip_7;
    // 0x800B3C5C: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_7:
L_800B3C60:
    // 0x800B3C60: lhu         $v1, 0x5E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X5E);
    // 0x800B3C64: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B3C68: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B3C6C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B3C70: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3C74: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800B3C78: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3C7C: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B3C80: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B3C84: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B3C88: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B3C8C: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B3C90: beq         $v0, $zero, L_800B3CA8
    if (ctx->r2 == 0) {
        // 0x800B3C94: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B3CA8;
    }
    // 0x800B3C94: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B3C98: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B3C9C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3CA0: j           L_800B3CB4
    // 0x800B3CA4: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B3CB4;
    // 0x800B3CA4: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B3CA8:
    // 0x800B3CA8: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B3CAC: bnel        $v0, $zero, L_800B3CB4
    if (ctx->r2 != 0) {
        // 0x800B3CB0: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B3CB4;
    }
    goto skip_8;
    // 0x800B3CB0: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_8:
L_800B3CB4:
    // 0x800B3CB4: lbu         $a0, 0x70($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X70);
    // 0x800B3CB8: lbu         $a1, 0x71($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X71);
    // 0x800B3CBC: lbu         $a2, 0x72($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X72);
    // 0x800B3CC0: jal         0x800B81FC
    // 0x800B3CC4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_22;
    // 0x800B3CC4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_22:
    // 0x800B3CC8: mtc1        $s2, $f4
    ctx->f4.u32l = ctx->r18;
    // 0x800B3CCC: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3CD0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B3CD4: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B3CD8: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3CDC: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B3CE0: jal         0x800B8180
    // 0x800B3CE4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B8180(rdram, ctx);
        goto after_23;
    // 0x800B3CE4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_23:
    // 0x800B3CE8: lw          $v0, 0xA4($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XA4);
    // 0x800B3CEC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B3CF0: beq         $v0, $zero, L_800B3D14
    if (ctx->r2 == 0) {
        // 0x800B3CF4: nop
    
            goto L_800B3D14;
    }
    // 0x800B3CF4: nop

    // 0x800B3CF8: lw          $v0, 0xAC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XAC);
    // 0x800B3CFC: lw          $v1, 0x13C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X13C);
    // 0x800B3D00: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3D04: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3D08: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x800B3D0C: j           L_800B3D18
    // 0x800B3D10: nop

        goto L_800B3D18;
    // 0x800B3D10: nop

L_800B3D14:
    // 0x800B3D14: lw          $s1, 0xAC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XAC);
L_800B3D18:
    // 0x800B3D18: lw          $a0, 0xA8($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA8);
    // 0x800B3D1C: jal         0x800B81E4
    // 0x800B3D20: nop

    func_800B81E4(rdram, ctx);
        goto after_24;
    // 0x800B3D20: nop

    after_24:
    // 0x800B3D24: lw          $a1, 0xA8($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA8);
    // 0x800B3D28: jal         0x800B6E64
    // 0x800B3D2C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B6E64(rdram, ctx);
        goto after_25;
    // 0x800B3D2C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_25:
    // 0x800B3D30: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B3D34: jal         0x800B80F0
    // 0x800B3D38: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_26;
    // 0x800B3D38: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_26:
    // 0x800B3D3C: lhu         $a0, 0x9C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X9C);
    // 0x800B3D40: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B3D44: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B3D48: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B3D4C: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3D50: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3D54: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B3D58: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B3D5C: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B3D60: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B3D64: lw          $v1, 0xA0($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XA0);
    // 0x800B3D68: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B3D6C: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B3D70: beq         $v0, $zero, L_800B3D88
    if (ctx->r2 == 0) {
        // 0x800B3D74: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B3D88;
    }
    // 0x800B3D74: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B3D78: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B3D7C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3D80: j           L_800B3D94
    // 0x800B3D84: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B3D94;
    // 0x800B3D84: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B3D88:
    // 0x800B3D88: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B3D8C: bnel        $v0, $zero, L_800B3D94
    if (ctx->r2 != 0) {
        // 0x800B3D90: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B3D94;
    }
    goto skip_9;
    // 0x800B3D90: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_9:
L_800B3D94:
    // 0x800B3D94: lhu         $v1, 0x9E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X9E);
    // 0x800B3D98: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B3D9C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B3DA0: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B3DA4: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3DA8: lw          $a0, 0xA0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA0);
    // 0x800B3DAC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3DB0: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B3DB4: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B3DB8: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B3DBC: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B3DC0: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B3DC4: beq         $v0, $zero, L_800B3DDC
    if (ctx->r2 == 0) {
        // 0x800B3DC8: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B3DDC;
    }
    // 0x800B3DC8: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B3DCC: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B3DD0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3DD4: j           L_800B3DE8
    // 0x800B3DD8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B3DE8;
    // 0x800B3DD8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B3DDC:
    // 0x800B3DDC: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B3DE0: bnel        $v0, $zero, L_800B3DE8
    if (ctx->r2 != 0) {
        // 0x800B3DE4: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B3DE8;
    }
    goto skip_10;
    // 0x800B3DE4: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_10:
L_800B3DE8:
    // 0x800B3DE8: lbu         $a0, 0xB0($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XB0);
    // 0x800B3DEC: lbu         $a1, 0xB1($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XB1);
    // 0x800B3DF0: lbu         $a2, 0xB2($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XB2);
    // 0x800B3DF4: jal         0x800B81FC
    // 0x800B3DF8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_27;
    // 0x800B3DF8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_27:
    // 0x800B3DFC: mtc1        $s2, $f4
    ctx->f4.u32l = ctx->r18;
    // 0x800B3E00: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3E04: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B3E08: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B3E0C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3E10: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B3E14: jal         0x800B8180
    // 0x800B3E18: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B8180(rdram, ctx);
        goto after_28;
    // 0x800B3E18: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_28:
    // 0x800B3E1C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B3E20: lw          $v0, 0x7BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7BEC);
    // 0x800B3E24: bnel        $s4, $v0, L_800B41B0
    if (ctx->r20 != ctx->r2) {
        // 0x800B3E28: addiu       $a0, $sp, 0x28
        ctx->r4 = ADD32(ctx->r29, 0X28);
            goto L_800B41B0;
    }
    goto skip_11;
    // 0x800B3E28: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    skip_11:
    // 0x800B3E2C: lw          $t0, 0x108($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X108);
    // 0x800B3E30: lw          $v0, 0x40($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X40);
    // 0x800B3E34: bnel        $v0, $zero, L_800B41B0
    if (ctx->r2 != 0) {
        // 0x800B3E38: addiu       $a0, $sp, 0x28
        ctx->r4 = ADD32(ctx->r29, 0X28);
            goto L_800B41B0;
    }
    goto skip_12;
    // 0x800B3E38: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    skip_12:
    // 0x800B3E3C: addu        $a0, $s6, $zero
    ctx->r4 = ADD32(ctx->r22, 0);
    // 0x800B3E40: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B3E44: addiu       $a1, $a1, -0x585C
    ctx->r5 = ADD32(ctx->r5, -0X585C);
    // 0x800B3E48: sll         $a2, $s4, 2
    ctx->r6 = S32(ctx->r20 << 2);
    // 0x800B3E4C: addu        $a2, $a2, $s4
    ctx->r6 = ADD32(ctx->r6, ctx->r20);
    // 0x800B3E50: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x800B3E54: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x800B3E58: addiu       $t0, $t0, -0x692C
    ctx->r8 = ADD32(ctx->r8, -0X692C);
    // 0x800B3E5C: jal         0x80028DB4
    // 0x800B3E60: addu        $a2, $a2, $t0
    ctx->r6 = ADD32(ctx->r6, ctx->r8);
    func_80028DB4(rdram, ctx);
        goto after_29;
    // 0x800B3E60: addu        $a2, $a2, $t0
    ctx->r6 = ADD32(ctx->r6, ctx->r8);
    after_29:
    // 0x800B3E64: jal         0x800297EC
    // 0x800B3E68: addu        $a0, $s6, $zero
    ctx->r4 = ADD32(ctx->r22, 0);
    func_800297EC(rdram, ctx);
        goto after_30;
    // 0x800B3E68: addu        $a0, $s6, $zero
    ctx->r4 = ADD32(ctx->r22, 0);
    after_30:
    // 0x800B3E6C: addu        $v0, $v0, $s6
    ctx->r2 = ADD32(ctx->r2, ctx->r22);
    // 0x800B3E70: sb          $zero, -0x1($v0)
    MEM_B(-0X1, ctx->r2) = 0;
    // 0x800B3E74: lw          $v1, 0x84($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X84);
    // 0x800B3E78: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800B3E7C: sb          $v0, 0x92($sp)
    MEM_B(0X92, ctx->r29) = ctx->r2;
    // 0x800B3E80: sb          $v0, 0x91($sp)
    MEM_B(0X91, ctx->r29) = ctx->r2;
    // 0x800B3E84: andi        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 & 0X1;
    // 0x800B3E88: beq         $v1, $zero, L_800B3EAC
    if (ctx->r3 == 0) {
        // 0x800B3E8C: sb          $v0, 0x90($sp)
        MEM_B(0X90, ctx->r29) = ctx->r2;
            goto L_800B3EAC;
    }
    // 0x800B3E8C: sb          $v0, 0x90($sp)
    MEM_B(0X90, ctx->r29) = ctx->r2;
    // 0x800B3E90: lw          $v0, 0x8C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X8C);
    // 0x800B3E94: lw          $v1, 0x13C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X13C);
    // 0x800B3E98: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3E9C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3EA0: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x800B3EA4: j           L_800B3EB0
    // 0x800B3EA8: nop

        goto L_800B3EB0;
    // 0x800B3EA8: nop

L_800B3EAC:
    // 0x800B3EAC: lw          $s1, 0x8C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X8C);
L_800B3EB0:
    // 0x800B3EB0: lw          $a0, 0x88($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X88);
    // 0x800B3EB4: jal         0x800B81E4
    // 0x800B3EB8: nop

    func_800B81E4(rdram, ctx);
        goto after_31;
    // 0x800B3EB8: nop

    after_31:
    // 0x800B3EBC: lw          $a1, 0x88($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X88);
    // 0x800B3EC0: jal         0x800B6E64
    // 0x800B3EC4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B6E64(rdram, ctx);
        goto after_32;
    // 0x800B3EC4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_32:
    // 0x800B3EC8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B3ECC: jal         0x800B80F0
    // 0x800B3ED0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_33;
    // 0x800B3ED0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_33:
    // 0x800B3ED4: lhu         $a0, 0x7C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X7C);
    // 0x800B3ED8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B3EDC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B3EE0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B3EE4: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3EE8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3EEC: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B3EF0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B3EF4: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B3EF8: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B3EFC: lw          $v1, 0x80($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X80);
    // 0x800B3F00: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B3F04: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B3F08: beq         $v0, $zero, L_800B3F20
    if (ctx->r2 == 0) {
        // 0x800B3F0C: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B3F20;
    }
    // 0x800B3F0C: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B3F10: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B3F14: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3F18: j           L_800B3F2C
    // 0x800B3F1C: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B3F2C;
    // 0x800B3F1C: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B3F20:
    // 0x800B3F20: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B3F24: bnel        $v0, $zero, L_800B3F2C
    if (ctx->r2 != 0) {
        // 0x800B3F28: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B3F2C;
    }
    goto skip_13;
    // 0x800B3F28: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_13:
L_800B3F2C:
    // 0x800B3F2C: lhu         $v1, 0x7E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X7E);
    // 0x800B3F30: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B3F34: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B3F38: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B3F3C: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3F40: lw          $a0, 0x80($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X80);
    // 0x800B3F44: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B3F48: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B3F4C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B3F50: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B3F54: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B3F58: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B3F5C: beq         $v0, $zero, L_800B3F74
    if (ctx->r2 == 0) {
        // 0x800B3F60: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B3F74;
    }
    // 0x800B3F60: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B3F64: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B3F68: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B3F6C: j           L_800B3F80
    // 0x800B3F70: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B3F80;
    // 0x800B3F70: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B3F74:
    // 0x800B3F74: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B3F78: bnel        $v0, $zero, L_800B3F80
    if (ctx->r2 != 0) {
        // 0x800B3F7C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B3F80;
    }
    goto skip_14;
    // 0x800B3F7C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_14:
L_800B3F80:
    // 0x800B3F80: lbu         $a0, 0x90($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X90);
    // 0x800B3F84: lbu         $a1, 0x91($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X91);
    // 0x800B3F88: lbu         $a2, 0x92($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X92);
    // 0x800B3F8C: jal         0x800B81FC
    // 0x800B3F90: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_34;
    // 0x800B3F90: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_34:
    // 0x800B3F94: mtc1        $s2, $f4
    ctx->f4.u32l = ctx->r18;
    // 0x800B3F98: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3F9C: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B3FA0: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B3FA4: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B3FA8: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B3FAC: jal         0x800B8180
    // 0x800B3FB0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B8180(rdram, ctx);
        goto after_35;
    // 0x800B3FB0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_35:
    // 0x800B3FB4: jal         0x80019E80
    // 0x800B3FB8: sll         $s0, $s4, 2
    ctx->r16 = S32(ctx->r20 << 2);
    osGetTime_recomp(rdram, ctx);
        goto after_36;
    // 0x800B3FB8: sll         $s0, $s4, 2
    ctx->r16 = S32(ctx->r20 << 2);
    after_36:
    // 0x800B3FBC: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x800B3FC0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B3FC4: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800B3FC8: jal         0x800B6E64
    // 0x800B3FCC: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    func_800B6E64(rdram, ctx);
        goto after_37;
    // 0x800B3FCC: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    after_37:
    // 0x800B3FD0: lui         $a0, 0x6666
    ctx->r4 = S32(0X6666 << 16);
    // 0x800B3FD4: ori         $a0, $a0, 0x6667
    ctx->r4 = ctx->r4 | 0X6667;
    // 0x800B3FD8: sll         $v1, $v0, 16
    ctx->r3 = S32(ctx->r2 << 16);
    // 0x800B3FDC: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800B3FE0: addu        $s0, $s0, $s4
    ctx->r16 = ADD32(ctx->r16, ctx->r20);
    // 0x800B3FE4: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x800B3FE8: mult        $v1, $a0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B3FEC: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x800B3FF0: addiu       $t0, $t0, -0x692C
    ctx->r8 = ADD32(ctx->r8, -0X692C);
    // 0x800B3FF4: addu        $a0, $s0, $t0
    ctx->r4 = ADD32(ctx->r16, ctx->r8);
    // 0x800B3FF8: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B3FFC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4000: sra         $v0, $t0, 7
    ctx->r2 = S32(SIGNED(ctx->r8) >> 7);
    // 0x800B4004: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B4008: addiu       $v0, $v0, 0x1999
    ctx->r2 = ADD32(ctx->r2, 0X1999);
    // 0x800B400C: jal         0x800297EC
    // 0x800B4010: sh          $v0, 0xBC($sp)
    MEM_H(0XBC, ctx->r29) = ctx->r2;
    func_800297EC(rdram, ctx);
        goto after_38;
    // 0x800B4010: sh          $v0, 0xBC($sp)
    MEM_H(0XBC, ctx->r29) = ctx->r2;
    after_38:
    // 0x800B4014: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x800B4018: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800B401C: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800B4020: sll         $a0, $s2, 4
    ctx->r4 = S32(ctx->r18 << 4);
    // 0x800B4024: srl         $v1, $s3, 28
    ctx->r3 = S32(U32(ctx->r19) >> 28);
    // 0x800B4028: or          $a0, $a0, $v1
    ctx->r4 = ctx->r4 | ctx->r3;
    // 0x800B402C: sll         $a1, $s3, 4
    ctx->r5 = S32(ctx->r19 << 4);
    // 0x800B4030: sltu        $v1, $a1, $s3
    ctx->r3 = ctx->r5 < ctx->r19 ? 1 : 0;
    // 0x800B4034: subu        $a1, $a1, $s3
    ctx->r5 = SUB32(ctx->r5, ctx->r19);
    // 0x800B4038: subu        $a0, $a0, $s2
    ctx->r4 = SUB32(ctx->r4, ctx->r18);
    // 0x800B403C: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4040: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B4044: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B4048: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B404C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B4050: lbu         $v0, 0x8($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X8);
    // 0x800B4054: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B4058: srl         $v1, $a1, 30
    ctx->r3 = S32(U32(ctx->r5) >> 30);
    // 0x800B405C: or          $a0, $a0, $v1
    ctx->r4 = ctx->r4 | ctx->r3;
    // 0x800B4060: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800B4064: sb          $zero, 0x51($sp)
    MEM_B(0X51, ctx->r29) = 0;
    // 0x800B4068: jal         0x8002D010
    // 0x800B406C: sb          $v0, 0x50($sp)
    MEM_B(0X50, ctx->r29) = ctx->r2;
    func_8002D010(rdram, ctx);
        goto after_39;
    // 0x800B406C: sb          $v0, 0x50($sp)
    MEM_B(0X50, ctx->r29) = ctx->r2;
    after_39:
    // 0x800B4070: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B4074: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800B4078: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x800B407C: jal         0x8002D590
    // 0x800B4080: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D590(rdram, ctx);
        goto after_40;
    // 0x800B4080: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_40:
    // 0x800B4084: bne         $v0, $zero, L_800B409C
    if (ctx->r2 != 0) {
        // 0x800B4088: nop
    
            goto L_800B409C;
    }
    // 0x800B4088: nop

    // 0x800B408C: bne         $v0, $zero, L_800B4448
    if (ctx->r2 != 0) {
        // 0x800B4090: sltiu       $v0, $v1, 0x10
        ctx->r2 = ctx->r3 < 0X10 ? 1 : 0;
            goto L_800B4448;
    }
    // 0x800B4090: sltiu       $v0, $v1, 0x10
    ctx->r2 = ctx->r3 < 0X10 ? 1 : 0;
    // 0x800B4094: bne         $v0, $zero, L_800B4448
    if (ctx->r2 != 0) {
        // 0x800B4098: nop
    
            goto L_800B4448;
    }
    // 0x800B4098: nop

L_800B409C:
    // 0x800B409C: lw          $v0, 0xC4($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XC4);
    // 0x800B40A0: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B40A4: beq         $v0, $zero, L_800B40C8
    if (ctx->r2 == 0) {
        // 0x800B40A8: nop
    
            goto L_800B40C8;
    }
    // 0x800B40A8: nop

    // 0x800B40AC: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
    // 0x800B40B0: lw          $v1, 0x13C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X13C);
    // 0x800B40B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B40B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B40BC: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x800B40C0: j           L_800B40CC
    // 0x800B40C4: nop

        goto L_800B40CC;
    // 0x800B40C4: nop

L_800B40C8:
    // 0x800B40C8: lw          $s1, 0xCC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XCC);
L_800B40CC:
    // 0x800B40CC: lw          $a0, 0xC8($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XC8);
    // 0x800B40D0: jal         0x800B81E4
    // 0x800B40D4: nop

    func_800B81E4(rdram, ctx);
        goto after_41;
    // 0x800B40D4: nop

    after_41:
    // 0x800B40D8: lw          $a1, 0xC8($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XC8);
    // 0x800B40DC: jal         0x800B6E64
    // 0x800B40E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B6E64(rdram, ctx);
        goto after_42;
    // 0x800B40E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_42:
    // 0x800B40E4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B40E8: jal         0x800B80F0
    // 0x800B40EC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_43;
    // 0x800B40EC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_43:
    // 0x800B40F0: lhu         $a0, 0xBC($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0XBC);
    // 0x800B40F4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B40F8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B40FC: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4100: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4104: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4108: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B410C: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4110: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B4114: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4118: lw          $v1, 0xC0($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XC0);
    // 0x800B411C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4120: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B4124: beq         $v0, $zero, L_800B413C
    if (ctx->r2 == 0) {
        // 0x800B4128: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B413C;
    }
    // 0x800B4128: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B412C: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B4130: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4134: j           L_800B4148
    // 0x800B4138: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B4148;
    // 0x800B4138: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B413C:
    // 0x800B413C: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B4140: bnel        $v0, $zero, L_800B4148
    if (ctx->r2 != 0) {
        // 0x800B4144: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B4148;
    }
    goto skip_15;
    // 0x800B4144: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_15:
L_800B4148:
    // 0x800B4148: lhu         $v1, 0xBE($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0XBE);
    // 0x800B414C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B4150: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B4154: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B4158: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B415C: lw          $a0, 0xC0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XC0);
    // 0x800B4160: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4164: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B4168: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B416C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B4170: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B4174: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B4178: beq         $v0, $zero, L_800B4190
    if (ctx->r2 == 0) {
        // 0x800B417C: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B4190;
    }
    // 0x800B417C: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B4180: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B4184: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4188: j           L_800B419C
    // 0x800B418C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B419C;
    // 0x800B418C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B4190:
    // 0x800B4190: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B4194: bnel        $v0, $zero, L_800B419C
    if (ctx->r2 != 0) {
        // 0x800B4198: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B419C;
    }
    goto skip_16;
    // 0x800B4198: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_16:
L_800B419C:
    // 0x800B419C: lbu         $a0, 0xD0($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XD0);
    // 0x800B41A0: lbu         $a1, 0xD1($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XD1);
    // 0x800B41A4: lbu         $a2, 0xD2($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XD2);
    // 0x800B41A8: j           L_800B4420
    // 0x800B41AC: nop

        goto L_800B4420;
    // 0x800B41AC: nop

L_800B41B0:
    // 0x800B41B0: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B41B4: addiu       $a1, $a1, -0x585C
    ctx->r5 = ADD32(ctx->r5, -0X585C);
    // 0x800B41B8: sll         $a2, $s4, 2
    ctx->r6 = S32(ctx->r20 << 2);
    // 0x800B41BC: addu        $a2, $a2, $s4
    ctx->r6 = ADD32(ctx->r6, ctx->r20);
    // 0x800B41C0: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x800B41C4: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x800B41C8: addiu       $t0, $t0, -0x692C
    ctx->r8 = ADD32(ctx->r8, -0X692C);
    // 0x800B41CC: jal         0x80028DB4
    // 0x800B41D0: addu        $a2, $a2, $t0
    ctx->r6 = ADD32(ctx->r6, ctx->r8);
    func_80028DB4(rdram, ctx);
        goto after_44;
    // 0x800B41D0: addu        $a2, $a2, $t0
    ctx->r6 = ADD32(ctx->r6, ctx->r8);
    after_44:
    // 0x800B41D4: lw          $v0, 0x84($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X84);
    // 0x800B41D8: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B41DC: beq         $v0, $zero, L_800B4200
    if (ctx->r2 == 0) {
        // 0x800B41E0: nop
    
            goto L_800B4200;
    }
    // 0x800B41E0: nop

    // 0x800B41E4: lw          $v0, 0x8C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X8C);
    // 0x800B41E8: lw          $v1, 0x13C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X13C);
    // 0x800B41EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B41F0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B41F4: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x800B41F8: j           L_800B4204
    // 0x800B41FC: nop

        goto L_800B4204;
    // 0x800B41FC: nop

L_800B4200:
    // 0x800B4200: lw          $s1, 0x8C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X8C);
L_800B4204:
    // 0x800B4204: lw          $a0, 0x88($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X88);
    // 0x800B4208: jal         0x800B81E4
    // 0x800B420C: nop

    func_800B81E4(rdram, ctx);
        goto after_45;
    // 0x800B420C: nop

    after_45:
    // 0x800B4210: lw          $a1, 0x88($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X88);
    // 0x800B4214: jal         0x800B6E64
    // 0x800B4218: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B6E64(rdram, ctx);
        goto after_46;
    // 0x800B4218: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_46:
    // 0x800B421C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B4220: jal         0x800B80F0
    // 0x800B4224: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_47;
    // 0x800B4224: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_47:
    // 0x800B4228: lhu         $a0, 0x7C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X7C);
    // 0x800B422C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B4230: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B4234: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4238: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B423C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4240: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B4244: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4248: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B424C: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4250: lw          $v1, 0x80($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X80);
    // 0x800B4254: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4258: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B425C: beq         $v0, $zero, L_800B4274
    if (ctx->r2 == 0) {
        // 0x800B4260: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B4274;
    }
    // 0x800B4260: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B4264: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B4268: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B426C: j           L_800B4280
    // 0x800B4270: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B4280;
    // 0x800B4270: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B4274:
    // 0x800B4274: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B4278: bnel        $v0, $zero, L_800B4280
    if (ctx->r2 != 0) {
        // 0x800B427C: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B4280;
    }
    goto skip_17;
    // 0x800B427C: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_17:
L_800B4280:
    // 0x800B4280: lhu         $v1, 0x7E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X7E);
    // 0x800B4284: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B4288: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B428C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B4290: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4294: lw          $a0, 0x80($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X80);
    // 0x800B4298: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B429C: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B42A0: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B42A4: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B42A8: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B42AC: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B42B0: beq         $v0, $zero, L_800B42C8
    if (ctx->r2 == 0) {
        // 0x800B42B4: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B42C8;
    }
    // 0x800B42B4: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B42B8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B42BC: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B42C0: j           L_800B42D4
    // 0x800B42C4: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B42D4;
    // 0x800B42C4: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B42C8:
    // 0x800B42C8: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B42CC: bnel        $v0, $zero, L_800B42D4
    if (ctx->r2 != 0) {
        // 0x800B42D0: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B42D4;
    }
    goto skip_18;
    // 0x800B42D0: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_18:
L_800B42D4:
    // 0x800B42D4: lbu         $a0, 0x90($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X90);
    // 0x800B42D8: lbu         $a1, 0x91($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X91);
    // 0x800B42DC: lbu         $a2, 0x92($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X92);
    // 0x800B42E0: jal         0x800B81FC
    // 0x800B42E4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_48;
    // 0x800B42E4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_48:
    // 0x800B42E8: mtc1        $s2, $f4
    ctx->f4.u32l = ctx->r18;
    // 0x800B42EC: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B42F0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B42F4: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B42F8: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B42FC: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B4300: jal         0x800B8180
    // 0x800B4304: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B8180(rdram, ctx);
        goto after_49;
    // 0x800B4304: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_49:
    // 0x800B4308: lw          $v1, 0x84($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X84);
    // 0x800B430C: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800B4310: sb          $v0, 0x92($sp)
    MEM_B(0X92, ctx->r29) = ctx->r2;
    // 0x800B4314: sb          $v0, 0x91($sp)
    MEM_B(0X91, ctx->r29) = ctx->r2;
    // 0x800B4318: andi        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 & 0X1;
    // 0x800B431C: beq         $v1, $zero, L_800B4340
    if (ctx->r3 == 0) {
        // 0x800B4320: sb          $v0, 0x90($sp)
        MEM_B(0X90, ctx->r29) = ctx->r2;
            goto L_800B4340;
    }
    // 0x800B4320: sb          $v0, 0x90($sp)
    MEM_B(0X90, ctx->r29) = ctx->r2;
    // 0x800B4324: lw          $v0, 0x8C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X8C);
    // 0x800B4328: lw          $v1, 0x13C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X13C);
    // 0x800B432C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4330: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4334: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x800B4338: j           L_800B4344
    // 0x800B433C: nop

        goto L_800B4344;
    // 0x800B433C: nop

L_800B4340:
    // 0x800B4340: lw          $s1, 0x8C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X8C);
L_800B4344:
    // 0x800B4344: lw          $a0, 0x88($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X88);
    // 0x800B4348: jal         0x800B81E4
    // 0x800B434C: nop

    func_800B81E4(rdram, ctx);
        goto after_50;
    // 0x800B434C: nop

    after_50:
    // 0x800B4350: lw          $a1, 0x88($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X88);
    // 0x800B4354: jal         0x800B6E64
    // 0x800B4358: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B6E64(rdram, ctx);
        goto after_51;
    // 0x800B4358: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_51:
    // 0x800B435C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B4360: jal         0x800B80F0
    // 0x800B4364: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_52;
    // 0x800B4364: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_52:
    // 0x800B4368: lhu         $a0, 0x7C($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X7C);
    // 0x800B436C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B4370: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B4374: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4378: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B437C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4380: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B4384: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4388: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B438C: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4390: lw          $v1, 0x80($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X80);
    // 0x800B4394: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4398: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B439C: beq         $v0, $zero, L_800B43B4
    if (ctx->r2 == 0) {
        // 0x800B43A0: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B43B4;
    }
    // 0x800B43A0: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B43A4: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B43A8: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B43AC: j           L_800B43C0
    // 0x800B43B0: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B43C0;
    // 0x800B43B0: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B43B4:
    // 0x800B43B4: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B43B8: bnel        $v0, $zero, L_800B43C0
    if (ctx->r2 != 0) {
        // 0x800B43BC: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B43C0;
    }
    goto skip_19;
    // 0x800B43BC: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_19:
L_800B43C0:
    // 0x800B43C0: lhu         $v1, 0x7E($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X7E);
    // 0x800B43C4: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B43C8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B43CC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B43D0: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B43D4: lw          $a0, 0x80($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X80);
    // 0x800B43D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B43DC: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B43E0: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B43E4: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B43E8: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B43EC: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B43F0: beq         $v0, $zero, L_800B4408
    if (ctx->r2 == 0) {
        // 0x800B43F4: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B4408;
    }
    // 0x800B43F4: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B43F8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B43FC: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4400: j           L_800B4414
    // 0x800B4404: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B4414;
    // 0x800B4404: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B4408:
    // 0x800B4408: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B440C: bnel        $v0, $zero, L_800B4414
    if (ctx->r2 != 0) {
        // 0x800B4410: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B4414;
    }
    goto skip_20;
    // 0x800B4410: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_20:
L_800B4414:
    // 0x800B4414: lbu         $a0, 0x90($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X90);
    // 0x800B4418: lbu         $a1, 0x91($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X91);
    // 0x800B441C: lbu         $a2, 0x92($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X92);
L_800B4420:
    // 0x800B4420: jal         0x800B81FC
    // 0x800B4424: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_53;
    // 0x800B4424: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_53:
    // 0x800B4428: mtc1        $s2, $f4
    ctx->f4.u32l = ctx->r18;
    // 0x800B442C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B4430: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B4434: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B4438: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B443C: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B4440: jal         0x800B8180
    // 0x800B4444: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800B8180(rdram, ctx);
        goto after_54;
    // 0x800B4444: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_54:
L_800B4448:
    // 0x800B4448: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B444C: lwc1        $f0, -0x5848($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5848);
    // 0x800B4450: j           L_800B3AD0
    // 0x800B4454: add.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f0.fl;
        goto L_800B3AD0;
    // 0x800B4454: add.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f0.fl;
L_800B4458:
    // 0x800B4458: lw          $ra, 0xFC($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XFC);
    // 0x800B445C: lw          $fp, 0xF8($sp)
    ctx->r30 = MEM_W(ctx->r29, 0XF8);
    // 0x800B4460: lw          $s7, 0xF4($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XF4);
    // 0x800B4464: lw          $s6, 0xF0($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XF0);
    // 0x800B4468: lw          $s5, 0xEC($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XEC);
    // 0x800B446C: lw          $s4, 0xE8($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XE8);
    // 0x800B4470: lw          $s3, 0xE4($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XE4);
    // 0x800B4474: lw          $s2, 0xE0($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XE0);
    // 0x800B4478: lw          $s1, 0xDC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XDC);
    // 0x800B447C: lw          $s0, 0xD8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD8);
    // 0x800B4480: ldc1        $f20, 0x100($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X100);
    // 0x800B4484: jr          $ra
    // 0x800B4488: addiu       $sp, $sp, 0x108
    ctx->r29 = ADD32(ctx->r29, 0X108);
    return;
    // 0x800B4488: addiu       $sp, $sp, 0x108
    ctx->r29 = ADD32(ctx->r29, 0X108);
;}
