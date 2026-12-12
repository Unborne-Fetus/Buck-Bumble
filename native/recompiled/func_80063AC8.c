#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80063AC8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80063AC8: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x80063ACC: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80063AD0: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80063AD4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80063AD8: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80063ADC: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x80063AE0: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80063AE4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80063AE8: sdc1        $f28, 0x58($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X58, ctx->r29);
    // 0x80063AEC: sdc1        $f26, 0x50($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X50, ctx->r29);
    // 0x80063AF0: sdc1        $f24, 0x48($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X48, ctx->r29);
    // 0x80063AF4: sdc1        $f22, 0x40($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X40, ctx->r29);
    // 0x80063AF8: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80063AFC: jal         0x800527C8
    // 0x80063B00: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80063B00: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80063B04: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x80063B08: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80063B0C: addiu       $a0, $zero, 0x511
    ctx->r4 = ADD32(0, 0X511);
    // 0x80063B10: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80063B14: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80063B18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063B1C: lwc1        $f26, 0x4B64($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X4B64);
    // 0x80063B20: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063B24: lwc1        $f22, 0x4B68($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X4B68);
    // 0x80063B28: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063B2C: lwc1        $f24, 0x4B6C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X4B6C);
    // 0x80063B30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063B34: lwc1        $f0, 0x4B70($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4B70);
    // 0x80063B38: addiu       $v0, $v0, 0x4D10
    ctx->r2 = ADD32(ctx->r2, 0X4D10);
    // 0x80063B3C: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x80063B40: addiu       $v0, $s3, 0x8C
    ctx->r2 = ADD32(ctx->r19, 0X8C);
    // 0x80063B44: swc1        $f20, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->f20.u32l;
    // 0x80063B48: swc1        $f20, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f20.u32l;
    // 0x80063B4C: swc1        $f20, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f20.u32l;
    // 0x80063B50: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x80063B54: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x80063B58: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x80063B5C: sw          $a3, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r7;
    // 0x80063B60: sw          $t0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r8;
    // 0x80063B64: sw          $t1, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r9;
    // 0x80063B68: sw          $zero, 0x64($s3)
    MEM_W(0X64, ctx->r19) = 0;
    // 0x80063B6C: sw          $v1, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r3;
    // 0x80063B70: jal         0x80083780
    // 0x80063B74: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_1;
    // 0x80063B74: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    after_1:
    // 0x80063B78: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80063B7C: addiu       $s2, $v1, 0x3DD0
    ctx->r18 = ADD32(ctx->r3, 0X3DD0);
    // 0x80063B80: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x80063B84: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80063B88: swc1        $f20, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f20.u32l;
    // 0x80063B8C: swc1        $f20, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f20.u32l;
    // 0x80063B90: lw          $a3, 0x10($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X10);
    // 0x80063B94: lw          $t0, 0x14($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X14);
    // 0x80063B98: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80063B9C: sw          $a3, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r7;
    // 0x80063BA0: sw          $t0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r8;
    // 0x80063BA4: sw          $t1, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r9;
    // 0x80063BA8: lwc1        $f0, 0x6C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X6C);
    // 0x80063BAC: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063BB0: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80063BB4: swc1        $f20, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f20.u32l;
    // 0x80063BB8: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80063BBC: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80063BC0: addiu       $t2, $v1, 0x3DD0
    ctx->r10 = ADD32(ctx->r3, 0X3DD0);
    // 0x80063BC4: lw          $a3, 0x10($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X10);
    // 0x80063BC8: lw          $t0, 0x14($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X14);
    // 0x80063BCC: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80063BD0: sw          $a3, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r7;
    // 0x80063BD4: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x80063BD8: sw          $t1, 0x8($t2)
    MEM_W(0X8, ctx->r10) = ctx->r9;
    // 0x80063BDC: addu        $v1, $s2, $zero
    ctx->r3 = ADD32(ctx->r18, 0);
    // 0x80063BE0: lwc1        $f0, 0x6C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X6C);
    // 0x80063BE4: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063BE8: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80063BEC: swc1        $f20, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f20.u32l;
    // 0x80063BF0: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80063BF4: lw          $a3, 0x10($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X10);
    // 0x80063BF8: lw          $t0, 0x14($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X14);
    // 0x80063BFC: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80063C00: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x80063C04: sw          $t0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r8;
    // 0x80063C08: sw          $t1, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r9;
L_80063C0C:
    // 0x80063C0C: c.lt.s      $f20, $f26
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 26);
    c1cs = ctx->f20.fl < ctx->f26.fl;
    // 0x80063C10: nop

    // 0x80063C14: bc1f        L_80063C94
    if (!c1cs) {
        // 0x80063C18: addu        $s0, $s2, $zero
        ctx->r16 = ADD32(ctx->r18, 0);
            goto L_80063C94;
    }
    // 0x80063C18: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    // 0x80063C1C: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063C20: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063C24: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
    // 0x80063C28: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x80063C2C: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063C30: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x80063C34: swc1        $f22, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f22.u32l;
    // 0x80063C38: jal         0x80052C28
    // 0x80063C3C: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80063C3C: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    after_2:
    // 0x80063C40: lw          $a3, 0x30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X30);
    // 0x80063C44: lw          $t0, 0x34($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X34);
    // 0x80063C48: lw          $t1, 0x38($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X38);
    // 0x80063C4C: sw          $a3, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r7;
    // 0x80063C50: sw          $t0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r8;
    // 0x80063C54: sw          $t1, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r9;
    // 0x80063C58: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x80063C5C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063C60: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    // 0x80063C64: add.s       $f20, $f20, $f22
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
    // 0x80063C68: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x80063C6C: jal         0x80052C28
    // 0x80063C70: swc1        $f24, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f24.u32l;
    func_80052C28(rdram, ctx);
        goto after_3;
    // 0x80063C70: swc1        $f24, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f24.u32l;
    after_3:
    // 0x80063C74: lw          $a3, 0x30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X30);
    // 0x80063C78: lw          $t0, 0x34($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X34);
    // 0x80063C7C: lw          $t1, 0x38($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X38);
    // 0x80063C80: sw          $a3, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r7;
    // 0x80063C84: sw          $t0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r8;
    // 0x80063C88: sw          $t1, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->r9;
    // 0x80063C8C: j           L_80063C0C
    // 0x80063C90: nop

        goto L_80063C0C;
    // 0x80063C90: nop

L_80063C94:
    // 0x80063C94: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80063C98: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063C9C: lwc1        $f28, 0x4B74($at)
    ctx->f28.u32l = MEM_W(ctx->r1, 0X4B74);
    // 0x80063CA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063CA4: lwc1        $f26, 0x4B78($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X4B78);
    // 0x80063CA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063CAC: lwc1        $f24, 0x4B7C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X4B7C);
    // 0x80063CB0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063CB4: lwc1        $f22, 0x4B80($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X4B80);
L_80063CB8:
    // 0x80063CB8: c.lt.s      $f20, $f28
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 28);
    c1cs = ctx->f20.fl < ctx->f28.fl;
    // 0x80063CBC: nop

    // 0x80063CC0: bc1f        L_80063D40
    if (!c1cs) {
        // 0x80063CC4: addu        $s0, $s2, $zero
        ctx->r16 = ADD32(ctx->r18, 0);
            goto L_80063D40;
    }
    // 0x80063CC4: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    // 0x80063CC8: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063CCC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063CD0: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
    // 0x80063CD4: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x80063CD8: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063CDC: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x80063CE0: swc1        $f26, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f26.u32l;
    // 0x80063CE4: jal         0x80052C28
    // 0x80063CE8: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_4;
    // 0x80063CE8: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    after_4:
    // 0x80063CEC: lw          $a3, 0x30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X30);
    // 0x80063CF0: lw          $t0, 0x34($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X34);
    // 0x80063CF4: lw          $t1, 0x38($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X38);
    // 0x80063CF8: sw          $a3, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r7;
    // 0x80063CFC: sw          $t0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r8;
    // 0x80063D00: sw          $t1, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r9;
    // 0x80063D04: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x80063D08: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063D0C: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    // 0x80063D10: add.s       $f20, $f20, $f22
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
    // 0x80063D14: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x80063D18: jal         0x80052C28
    // 0x80063D1C: swc1        $f24, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f24.u32l;
    func_80052C28(rdram, ctx);
        goto after_5;
    // 0x80063D1C: swc1        $f24, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f24.u32l;
    after_5:
    // 0x80063D20: lw          $a3, 0x30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X30);
    // 0x80063D24: lw          $t0, 0x34($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X34);
    // 0x80063D28: lw          $t1, 0x38($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X38);
    // 0x80063D2C: sw          $a3, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r7;
    // 0x80063D30: sw          $t0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r8;
    // 0x80063D34: sw          $t1, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->r9;
    // 0x80063D38: j           L_80063CB8
    // 0x80063D3C: nop

        goto L_80063CB8;
    // 0x80063D3C: nop

L_80063D40:
    // 0x80063D40: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80063D44: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063D48: lwc1        $f28, 0x4B84($at)
    ctx->f28.u32l = MEM_W(ctx->r1, 0X4B84);
    // 0x80063D4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063D50: lwc1        $f26, 0x4B88($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X4B88);
    // 0x80063D54: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063D58: lwc1        $f24, 0x4B8C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X4B8C);
    // 0x80063D5C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063D60: lwc1        $f22, 0x4B90($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X4B90);
L_80063D64:
    // 0x80063D64: c.lt.s      $f20, $f28
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 28);
    c1cs = ctx->f20.fl < ctx->f28.fl;
    // 0x80063D68: nop

    // 0x80063D6C: bc1f        L_80063DEC
    if (!c1cs) {
        // 0x80063D70: addu        $s0, $s2, $zero
        ctx->r16 = ADD32(ctx->r18, 0);
            goto L_80063DEC;
    }
    // 0x80063D70: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    // 0x80063D74: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063D78: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063D7C: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
    // 0x80063D80: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x80063D84: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x80063D88: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x80063D8C: swc1        $f26, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f26.u32l;
    // 0x80063D90: jal         0x80052C28
    // 0x80063D94: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x80063D94: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    after_6:
    // 0x80063D98: lw          $a3, 0x30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X30);
    // 0x80063D9C: lw          $t0, 0x34($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X34);
    // 0x80063DA0: lw          $t1, 0x38($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X38);
    // 0x80063DA4: sw          $a3, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r7;
    // 0x80063DA8: sw          $t0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r8;
    // 0x80063DAC: sw          $t1, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r9;
    // 0x80063DB0: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x80063DB4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063DB8: swc1        $f20, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f20.u32l;
    // 0x80063DBC: add.s       $f20, $f20, $f22
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f22.fl;
    // 0x80063DC0: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x80063DC4: jal         0x80052C28
    // 0x80063DC8: swc1        $f24, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f24.u32l;
    func_80052C28(rdram, ctx);
        goto after_7;
    // 0x80063DC8: swc1        $f24, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f24.u32l;
    after_7:
    // 0x80063DCC: lw          $a3, 0x30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X30);
    // 0x80063DD0: lw          $t0, 0x34($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X34);
    // 0x80063DD4: lw          $t1, 0x38($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X38);
    // 0x80063DD8: sw          $a3, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r7;
    // 0x80063DDC: sw          $t0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r8;
    // 0x80063DE0: sw          $t1, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->r9;
    // 0x80063DE4: j           L_80063D64
    // 0x80063DE8: nop

        goto L_80063D64;
    // 0x80063DE8: nop

L_80063DEC:
    // 0x80063DEC: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80063DF0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063DF4: sw          $zero, 0x50($s3)
    MEM_W(0X50, ctx->r19) = 0;
    // 0x80063DF8: jal         0x80052C28
    // 0x80063DFC: sw          $zero, 0x54($s3)
    MEM_W(0X54, ctx->r19) = 0;
    func_80052C28(rdram, ctx);
        goto after_8;
    // 0x80063DFC: sw          $zero, 0x54($s3)
    MEM_W(0X54, ctx->r19) = 0;
    after_8:
    // 0x80063E00: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80063E04: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80063E08: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80063E0C: lui         $a2, 0x200
    ctx->r6 = S32(0X200 << 16);
    // 0x80063E10: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80063E14: jal         0x8004F7FC
    // 0x80063E18: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_9;
    // 0x80063E18: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    after_9:
    // 0x80063E1C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80063E20: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80063E24: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80063E28: jal         0x8005326C
    // 0x80063E2C: sw          $zero, 0x98($s3)
    MEM_W(0X98, ctx->r19) = 0;
    func_8005326C(rdram, ctx);
        goto after_10;
    // 0x80063E2C: sw          $zero, 0x98($s3)
    MEM_W(0X98, ctx->r19) = 0;
    after_10:
    // 0x80063E30: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x80063E34: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x80063E38: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80063E3C: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80063E40: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80063E44: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80063E48: ldc1        $f28, 0x58($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X58);
    // 0x80063E4C: ldc1        $f26, 0x50($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X50);
    // 0x80063E50: ldc1        $f24, 0x48($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X48);
    // 0x80063E54: ldc1        $f22, 0x40($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X40);
    // 0x80063E58: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80063E5C: jr          $ra
    // 0x80063E60: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x80063E60: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
