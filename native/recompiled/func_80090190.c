#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090190(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090190: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80090194: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80090198: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8009019C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800901A0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800901A4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800901A8: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x800901AC: jal         0x800527C8
    // 0x800901B0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800901B0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x800901B4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x800901B8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800901BC: addiu       $v0, $v0, -0x6F18
    ctx->r2 = ADD32(ctx->r2, -0X6F18);
    // 0x800901C0: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800901C4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800901C8: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x800901CC: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x800901D0: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x800901D4: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x800901D8: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x800901DC: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x800901E0: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800901E4: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x800901E8: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800901EC: jal         0x800A1014
    // 0x800901F0: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x800901F0: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_1:
    // 0x800901F4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800901F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800901FC: jal         0x800527C8
    // 0x80090200: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_2;
    // 0x80090200: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_2:
    // 0x80090204: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090208: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009020C: lwc1        $f20, -0x6D34($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6D34);
    // 0x80090210: addiu       $v0, $v0, -0x6F50
    ctx->r2 = ADD32(ctx->r2, -0X6F50);
    // 0x80090214: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80090218: lw          $a3, 0x40($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X40);
    // 0x8009021C: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x80090220: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x80090224: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x80090228: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x8009022C: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
L_80090230:
    // 0x80090230: jal         0x80086AF8
    // 0x80090234: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x80090234: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_3:
    // 0x80090238: bne         $v0, $zero, L_80090250
    if (ctx->r2 != 0) {
        // 0x8009023C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_80090250;
    }
    // 0x8009023C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80090240: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80090244: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x80090248: j           L_80090230
    // 0x8009024C: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
        goto L_80090230;
    // 0x8009024C: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
L_80090250:
    // 0x80090250: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x80090254: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80090258: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009025C: lwc1        $f2, -0x6D30($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6D30);
    // 0x80090260: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80090264: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80090268: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x8009026C: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80090270: jal         0x80052C28
    // 0x80090274: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_4;
    // 0x80090274: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    after_4:
    // 0x80090278: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009027C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80090280: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x80090284: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80090288: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8009028C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80090290: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090294: lwc1        $f0, -0x6D2C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6D2C);
    // 0x80090298: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8009029C: sb          $v0, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r2;
    // 0x800902A0: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x800902A4: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x800902A8: lhu         $a2, 0x7E($s1)
    ctx->r6 = MEM_HU(ctx->r17, 0X7E);
    // 0x800902AC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800902B0: sw          $zero, 0x8C($a1)
    MEM_W(0X8C, ctx->r5) = 0;
    // 0x800902B4: sw          $zero, 0x94($a1)
    MEM_W(0X94, ctx->r5) = 0;
    // 0x800902B8: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
    // 0x800902BC: sw          $zero, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = 0;
    // 0x800902C0: sw          $zero, 0x90($a1)
    MEM_W(0X90, ctx->r5) = 0;
    // 0x800902C4: sb          $v1, 0x85($a1)
    MEM_B(0X85, ctx->r5) = ctx->r3;
    // 0x800902C8: sh          $a2, 0xA0($a1)
    MEM_H(0XA0, ctx->r5) = ctx->r6;
    // 0x800902CC: jal         0x8004F7FC
    // 0x800902D0: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_5;
    // 0x800902D0: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    after_5:
    // 0x800902D4: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800902D8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800902DC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800902E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800902E4: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x800902E8: jr          $ra
    // 0x800902EC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800902EC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
