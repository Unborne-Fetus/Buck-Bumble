#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80074A8C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80074A8C: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x80074A90: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x80074A94: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80074A98: sw          $s1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r17;
    // 0x80074A9C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80074AA0: sw          $ra, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r31;
    // 0x80074AA4: sw          $s3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r19;
    // 0x80074AA8: sw          $s2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r18;
    // 0x80074AAC: sdc1        $f30, 0x88($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X88, ctx->r29);
    // 0x80074AB0: sdc1        $f28, 0x80($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X80, ctx->r29);
    // 0x80074AB4: sdc1        $f26, 0x78($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X78, ctx->r29);
    // 0x80074AB8: sdc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X70, ctx->r29);
    // 0x80074ABC: sdc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X68, ctx->r29);
    // 0x80074AC0: sdc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X60, ctx->r29);
    // 0x80074AC4: jal         0x800527C8
    // 0x80074AC8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80074AC8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80074ACC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80074AD0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80074AD4: addiu       $v0, $v0, 0x6710
    ctx->r2 = ADD32(ctx->r2, 0X6710);
    // 0x80074AD8: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80074ADC: addiu       $s3, $sp, 0x28
    ctx->r19 = ADD32(ctx->r29, 0X28);
    // 0x80074AE0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80074AE4: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80074AE8: sw          $zero, 0x4($s3)
    MEM_W(0X4, ctx->r19) = 0;
    // 0x80074AEC: sw          $zero, 0x8($s3)
    MEM_W(0X8, ctx->r19) = 0;
    // 0x80074AF0: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x80074AF4: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x80074AF8: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x80074AFC: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x80074B00: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x80074B04: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x80074B08: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    // 0x80074B0C: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80074B10: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80074B14: jal         0x80052C28
    // 0x80074B18: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80074B18: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    after_1:
    // 0x80074B1C: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x80074B20: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80074B24: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80074B28: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80074B2C: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80074B30: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80074B34: jal         0x800A1014
    // 0x80074B38: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x80074B38: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
    after_2:
    // 0x80074B3C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074B40: lwc1        $f20, 0x65D4($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X65D4);
    // 0x80074B44: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80074B48: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80074B4C: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80074B50: jal         0x8006C4A0
    // 0x80074B54: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8006C4A0(rdram, ctx);
        goto after_3;
    // 0x80074B54: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x80074B58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074B5C: lwc1        $f0, 0x65D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X65D8);
    // 0x80074B60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074B64: lwc1        $f26, 0x65DC($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X65DC);
    // 0x80074B68: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074B6C: lwc1        $f28, 0x65E0($at)
    ctx->f28.u32l = MEM_W(ctx->r1, 0X65E0);
    // 0x80074B70: addiu       $s1, $sp, 0x38
    ctx->r17 = ADD32(ctx->r29, 0X38);
    // 0x80074B74: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x80074B78: swc1        $f26, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f26.u32l;
    // 0x80074B7C: swc1        $f28, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f28.u32l;
    // 0x80074B80: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x80074B84: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x80074B88: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x80074B8C: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    // 0x80074B90: sw          $t1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r9;
    // 0x80074B94: sw          $t2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r10;
    // 0x80074B98: jal         0x800A1014
    // 0x80074B9C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x80074B9C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_4:
    // 0x80074BA0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80074BA4: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80074BA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074BAC: lwc1        $f22, 0x65E4($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X65E4);
    // 0x80074BB0: lhu         $a1, 0x7E($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X7E);
    // 0x80074BB4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074BB8: lwc1        $f24, 0x65E8($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X65E8);
    // 0x80074BBC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074BC0: lwc1        $f2, 0x65EC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X65EC);
    // 0x80074BC4: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x80074BC8: addiu       $s2, $zero, 0x14
    ctx->r18 = ADD32(0, 0X14);
    // 0x80074BCC: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80074BD0: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x80074BD4: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80074BD8: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x80074BDC: jal         0x80074818
    // 0x80074BE0: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    func_80074818(rdram, ctx);
        goto after_5;
    // 0x80074BE0: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    after_5:
    // 0x80074BE4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074BE8: lwc1        $f0, 0x65F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X65F0);
    // 0x80074BEC: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x80074BF0: swc1        $f26, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f26.u32l;
    // 0x80074BF4: swc1        $f28, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f28.u32l;
    // 0x80074BF8: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x80074BFC: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x80074C00: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x80074C04: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    // 0x80074C08: sw          $t1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r9;
    // 0x80074C0C: sw          $t2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r10;
    // 0x80074C10: jal         0x800A1014
    // 0x80074C14: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x80074C14: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_6:
    // 0x80074C18: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80074C1C: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x80074C20: lhu         $a1, 0x7E($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X7E);
    // 0x80074C24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074C28: lwc1        $f30, 0x65F4($at)
    ctx->f30.u32l = MEM_W(ctx->r1, 0X65F4);
    // 0x80074C2C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074C30: lwc1        $f0, 0x65F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X65F8);
    // 0x80074C34: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80074C38: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80074C3C: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    // 0x80074C40: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x80074C44: swc1        $f30, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f30.u32l;
    // 0x80074C48: jal         0x80074818
    // 0x80074C4C: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_80074818(rdram, ctx);
        goto after_7;
    // 0x80074C4C: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_7:
    // 0x80074C50: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074C54: lwc1        $f28, 0x65FC($at)
    ctx->f28.u32l = MEM_W(ctx->r1, 0X65FC);
    // 0x80074C58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074C5C: lwc1        $f0, 0x6600($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6600);
    // 0x80074C60: swc1        $f28, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f28.u32l;
    // 0x80074C64: swc1        $f26, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f26.u32l;
    // 0x80074C68: swc1        $f0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f0.u32l;
    // 0x80074C6C: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x80074C70: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x80074C74: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x80074C78: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    // 0x80074C7C: sw          $t1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r9;
    // 0x80074C80: sw          $t2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r10;
    // 0x80074C84: jal         0x800A1014
    // 0x80074C88: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x80074C88: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_8:
    // 0x80074C8C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80074C90: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x80074C94: lhu         $a1, 0x7E($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X7E);
    // 0x80074C98: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074C9C: lwc1        $f0, 0x6604($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6604);
    // 0x80074CA0: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80074CA4: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80074CA8: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80074CAC: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    // 0x80074CB0: swc1        $f30, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f30.u32l;
    // 0x80074CB4: jal         0x80074818
    // 0x80074CB8: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_80074818(rdram, ctx);
        goto after_9;
    // 0x80074CB8: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_9:
    // 0x80074CBC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074CC0: lwc1        $f0, 0x6608($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6608);
    // 0x80074CC4: swc1        $f28, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f28.u32l;
    // 0x80074CC8: swc1        $f26, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f26.u32l;
    // 0x80074CCC: swc1        $f0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f0.u32l;
    // 0x80074CD0: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x80074CD4: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x80074CD8: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x80074CDC: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    // 0x80074CE0: sw          $t1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r9;
    // 0x80074CE4: sw          $t2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r10;
    // 0x80074CE8: jal         0x800A1014
    // 0x80074CEC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x80074CEC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_10:
    // 0x80074CF0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80074CF4: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x80074CF8: lhu         $a1, 0x7E($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X7E);
    // 0x80074CFC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074D00: lwc1        $f2, 0x660C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X660C);
    // 0x80074D04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074D08: lwc1        $f0, 0x6610($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6610);
    // 0x80074D0C: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80074D10: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x80074D14: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80074D18: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    // 0x80074D1C: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x80074D20: jal         0x80074818
    // 0x80074D24: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_80074818(rdram, ctx);
        goto after_11;
    // 0x80074D24: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_11:
    // 0x80074D28: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80074D2C: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80074D30: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x80074D34: lw          $ra, 0x58($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X58);
    // 0x80074D38: lw          $s3, 0x54($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X54);
    // 0x80074D3C: lw          $s2, 0x50($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X50);
    // 0x80074D40: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    // 0x80074D44: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x80074D48: ldc1        $f30, 0x88($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X88);
    // 0x80074D4C: ldc1        $f28, 0x80($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X80);
    // 0x80074D50: ldc1        $f26, 0x78($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X78);
    // 0x80074D54: ldc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X70);
    // 0x80074D58: ldc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X68);
    // 0x80074D5C: ldc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X60);
    // 0x80074D60: jr          $ra
    // 0x80074D64: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x80074D64: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
