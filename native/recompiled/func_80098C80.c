#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098C80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098C80: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x80098C84: sw          $s3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r19;
    // 0x80098C88: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80098C8C: sw          $s0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r16;
    // 0x80098C90: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80098C94: sw          $s1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r17;
    // 0x80098C98: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x80098C9C: sw          $s2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r18;
    // 0x80098CA0: lw          $s2, 0x68($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X68);
    // 0x80098CA4: sw          $ra, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r31;
    // 0x80098CA8: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x80098CAC: jal         0x800527C8
    // 0x80098CB0: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80098CB0: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x80098CB4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80098CB8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80098CBC: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x80098CC0: addiu       $v0, $v0, -0x66F8
    ctx->r2 = ADD32(ctx->r2, -0X66F8);
    // 0x80098CC4: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x80098CC8: addiu       $v0, $s3, 0xA8
    ctx->r2 = ADD32(ctx->r19, 0XA8);
    // 0x80098CCC: sw          $zero, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = 0;
    // 0x80098CD0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80098CD4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80098CD8: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x80098CDC: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x80098CE0: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x80098CE4: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x80098CE8: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x80098CEC: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x80098CF0: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    // 0x80098CF4: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x80098CF8: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x80098CFC: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x80098D00: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x80098D04: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x80098D08: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x80098D0C: sw          $zero, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = 0;
    // 0x80098D10: sw          $zero, 0xAC($s3)
    MEM_W(0XAC, ctx->r19) = 0;
    // 0x80098D14: sw          $zero, 0xB0($s3)
    MEM_W(0XB0, ctx->r19) = 0;
    // 0x80098D18: jal         0x80052C28
    // 0x80098D1C: sw          $s2, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->r18;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80098D1C: sw          $s2, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->r18;
    after_1:
    // 0x80098D20: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80098D24: addiu       $a0, $a0, 0x5130
    ctx->r4 = ADD32(ctx->r4, 0X5130);
    // 0x80098D28: lui         $a1, 0x803F
    ctx->r5 = S32(0X803F << 16);
    // 0x80098D2C: addiu       $a1, $a1, -0x36A8
    ctx->r5 = ADD32(ctx->r5, -0X36A8);
    // 0x80098D30: addiu       $s1, $zero, 0x2000
    ctx->r17 = ADD32(0, 0X2000);
    // 0x80098D34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098D38: lwc1        $f20, -0x68C0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X68C0);
    // 0x80098D3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098D40: lwc1        $f0, -0x68BC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X68BC);
    // 0x80098D44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098D48: lwc1        $f2, -0x68B8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X68B8);
    // 0x80098D4C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098D50: lwc1        $f4, -0x68B4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X68B4);
    // 0x80098D54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098D58: lwc1        $f6, -0x68B0($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X68B0);
    // 0x80098D5C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80098D60: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80098D64: sw          $s1, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r17;
    // 0x80098D68: sw          $zero, 0x68($s3)
    MEM_W(0X68, ctx->r19) = 0;
    // 0x80098D6C: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x80098D70: sw          $zero, 0x98($s3)
    MEM_W(0X98, ctx->r19) = 0;
    // 0x80098D74: sw          $v0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->r2;
    // 0x80098D78: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    // 0x80098D7C: swc1        $f2, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->f2.u32l;
    // 0x80098D80: swc1        $f4, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->f4.u32l;
    // 0x80098D84: jal         0x80054364
    // 0x80098D88: swc1        $f6, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f6.u32l;
    func_80054364(rdram, ctx);
        goto after_2;
    // 0x80098D88: swc1        $f6, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f6.u32l;
    after_2:
    // 0x80098D8C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80098D90: addiu       $a0, $a0, 0x5150
    ctx->r4 = ADD32(ctx->r4, 0X5150);
    // 0x80098D94: lui         $a1, 0x803F
    ctx->r5 = S32(0X803F << 16);
    // 0x80098D98: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80098D9C: jal         0x80054364
    // 0x80098DA0: addiu       $a1, $a1, -0xEB8
    ctx->r5 = ADD32(ctx->r5, -0XEB8);
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x80098DA0: addiu       $a1, $a1, -0xEB8
    ctx->r5 = ADD32(ctx->r5, -0XEB8);
    after_3:
    // 0x80098DA4: lw          $v1, 0xA4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XA4);
    // 0x80098DA8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80098DAC: bne         $v1, $v0, L_80098DB8
    if (ctx->r3 != ctx->r2) {
        // 0x80098DB0: addiu       $a1, $zero, 0x5
        ctx->r5 = ADD32(0, 0X5);
            goto L_80098DB8;
    }
    // 0x80098DB0: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80098DB4: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
L_80098DB8:
    // 0x80098DB8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80098DBC: jal         0x80085DD0
    // 0x80098DC0: sh          $a1, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = ctx->r5;
    func_80085DD0(rdram, ctx);
        goto after_4;
    // 0x80098DC0: sh          $a1, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = ctx->r5;
    after_4:
    // 0x80098DC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098DC8: ldc1        $f2, -0x68A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X68A8);
    // 0x80098DCC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80098DD0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80098DD4: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x80098DD8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80098DDC: jal         0x800A1014
    // 0x80098DE0: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x80098DE0: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    after_5:
    // 0x80098DE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098DE8: lwc1        $f0, -0x68A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X68A0);
    // 0x80098DEC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098DF0: lwc1        $f2, -0x689C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X689C);
    // 0x80098DF4: addiu       $v1, $sp, 0x28
    ctx->r3 = ADD32(ctx->r29, 0X28);
    // 0x80098DF8: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80098DFC: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x80098E00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098E04: lwc1        $f0, -0x6898($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6898);
    // 0x80098E08: swc1        $f2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f2.u32l;
    // 0x80098E0C: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80098E10: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
    // 0x80098E14: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80098E18: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80098E1C: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x80098E20: lw          $v1, 0x30($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X30);
    // 0x80098E24: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80098E28: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x80098E2C: lw          $a2, 0x28($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X28);
    // 0x80098E30: lw          $a3, 0x2C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X2C);
    // 0x80098E34: jal         0x80099F78
    // 0x80098E38: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_80099F78(rdram, ctx);
        goto after_6;
    // 0x80098E38: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_6:
    // 0x80098E3C: beql        $v0, $zero, L_80098E4C
    if (ctx->r2 == 0) {
        // 0x80098E40: sh          $zero, 0xA0($s3)
        MEM_H(0XA0, ctx->r19) = 0;
            goto L_80098E4C;
    }
    goto skip_0;
    // 0x80098E40: sh          $zero, 0xA0($s3)
    MEM_H(0XA0, ctx->r19) = 0;
    skip_0:
    // 0x80098E44: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x80098E48: sh          $v0, 0xA0($s3)
    MEM_H(0XA0, ctx->r19) = ctx->r2;
L_80098E4C:
    // 0x80098E4C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80098E50: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80098E54: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80098E58: addiu       $a2, $zero, 0x2000
    ctx->r6 = ADD32(0, 0X2000);
    // 0x80098E5C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80098E60: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    // 0x80098E64: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x80098E68: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
    // 0x80098E6C: jal         0x8004F7FC
    // 0x80098E70: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x80098E70: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    after_7:
    // 0x80098E74: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x80098E78: lw          $ra, 0x48($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X48);
    // 0x80098E7C: lw          $s3, 0x44($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X44);
    // 0x80098E80: lw          $s2, 0x40($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X40);
    // 0x80098E84: lw          $s1, 0x3C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X3C);
    // 0x80098E88: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x80098E8C: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x80098E90: jr          $ra
    // 0x80098E94: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x80098E94: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
