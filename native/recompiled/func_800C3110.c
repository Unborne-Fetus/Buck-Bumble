#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C3110(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C3110: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800C3114: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x800C3118: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C311C: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x800C3120: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800C3124: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800C3128: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x800C312C: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x800C3130: sdc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X58, ctx->r29);
    // 0x800C3134: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x800C3138: jal         0x800527C8
    // 0x800C313C: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C313C: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800C3140: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C3144: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3148: lwc1        $f22, -0x4720($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X4720);
    // 0x800C314C: addiu       $v0, $v0, -0x45D8
    ctx->r2 = ADD32(ctx->r2, -0X45D8);
    // 0x800C3150: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800C3154: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x800C3158: addiu       $v0, $s1, 0x94
    ctx->r2 = ADD32(ctx->r17, 0X94);
    // 0x800C315C: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x800C3160: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C3164: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C3168: lw          $t0, 0x40($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X40);
    // 0x800C316C: lw          $t1, 0x44($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X44);
    // 0x800C3170: lw          $t2, 0x48($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X48);
    // 0x800C3174: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x800C3178: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x800C317C: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x800C3180: lw          $t0, 0x50($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X50);
    // 0x800C3184: lw          $t1, 0x54($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X54);
    // 0x800C3188: lw          $t2, 0x58($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X58);
    // 0x800C318C: sw          $t0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r8;
    // 0x800C3190: sw          $t1, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r9;
    // 0x800C3194: sw          $t2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r10;
    // 0x800C3198: jal         0x80052C28
    // 0x800C319C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C319C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800C31A0: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800C31A4: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800C31A8: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800C31AC: lhu         $v0, 0x7E($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X7E);
    // 0x800C31B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C31B4: lwc1        $f0, -0x471C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X471C);
    // 0x800C31B8: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800C31BC: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800C31C0: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800C31C4: addiu       $a0, $s1, 0xA8
    ctx->r4 = ADD32(ctx->r17, 0XA8);
    // 0x800C31C8: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800C31CC: sw          $zero, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = 0;
    // 0x800C31D0: sw          $zero, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = 0;
    // 0x800C31D4: sh          $v0, 0x90($s1)
    MEM_H(0X90, ctx->r17) = ctx->r2;
    // 0x800C31D8: addiu       $v0, $zero, 0x32
    ctx->r2 = ADD32(0, 0X32);
    // 0x800C31DC: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800C31E0: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800C31E4: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800C31E8: sw          $t0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r8;
    // 0x800C31EC: sw          $t1, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r9;
    // 0x800C31F0: sw          $t2, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r10;
    // 0x800C31F4: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x800C31F8: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800C31FC: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x800C3200: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x800C3204: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x800C3208: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800C320C: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x800C3210: jal         0x80096D20
    // 0x800C3214: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    func_80096D20(rdram, ctx);
        goto after_2;
    // 0x800C3214: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    after_2:
    // 0x800C3218: addiu       $a0, $zero, 0x525
    ctx->r4 = ADD32(0, 0X525);
    // 0x800C321C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C3220: jal         0x80083780
    // 0x800C3224: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800C3224: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_3:
    // 0x800C3228: jal         0x80083780
    // 0x800C322C: addiu       $a0, $zero, 0x526
    ctx->r4 = ADD32(0, 0X526);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x800C322C: addiu       $a0, $zero, 0x526
    ctx->r4 = ADD32(0, 0X526);
    after_4:
    // 0x800C3230: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    // 0x800C3234: jal         0x800A1014
    // 0x800C3238: sw          $zero, 0xE8($s1)
    MEM_W(0XE8, ctx->r17) = 0;
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x800C3238: sw          $zero, 0xE8($s1)
    MEM_W(0XE8, ctx->r17) = 0;
    after_5:
    // 0x800C323C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C3240: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C3244: lhu         $s2, 0x7E($s1)
    ctx->r18 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C3248: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C324C: lwc1        $f0, -0x4718($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4718);
    // 0x800C3250: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3254: lwc1        $f2, -0x4714($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4714);
    // 0x800C3258: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x800C325C: swc1        $f20, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f20.u32l;
    // 0x800C3260: swc1        $f0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f0.u32l;
    // 0x800C3264: jal         0x800527C8
    // 0x800C3268: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    func_800527C8(rdram, ctx);
        goto after_6;
    // 0x800C3268: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    after_6:
    // 0x800C326C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C3270: addiu       $v0, $v0, -0x4648
    ctx->r2 = ADD32(ctx->r2, -0X4648);
    // 0x800C3274: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800C3278: addiu       $v0, $s0, 0x98
    ctx->r2 = ADD32(ctx->r16, 0X98);
    // 0x800C327C: swc1        $f20, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->f20.u32l;
    // 0x800C3280: swc1        $f20, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f20.u32l;
    // 0x800C3284: swc1        $f20, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f20.u32l;
    // 0x800C3288: sh          $s2, 0x94($s0)
    MEM_H(0X94, ctx->r16) = ctx->r18;
    // 0x800C328C: andi        $a1, $s2, 0xFFFF
    ctx->r5 = ctx->r18 & 0XFFFF;
    // 0x800C3290: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C3294: jal         0x8009F9EC
    // 0x800C3298: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_7;
    // 0x800C3298: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_7:
    // 0x800C329C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C32A0: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x800C32A4: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C32A8: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x800C32AC: lw          $t0, 0x40($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X40);
    // 0x800C32B0: lw          $t1, 0x44($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X44);
    // 0x800C32B4: lw          $t2, 0x48($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X48);
    // 0x800C32B8: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800C32BC: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800C32C0: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800C32C4: swc1        $f20, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f20.u32l;
    // 0x800C32C8: swc1        $f20, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f20.u32l;
    // 0x800C32CC: swc1        $f20, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f20.u32l;
    // 0x800C32D0: jal         0x80052C28
    // 0x800C32D4: sw          $s2, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r18;
    func_80052C28(rdram, ctx);
        goto after_8;
    // 0x800C32D4: sw          $s2, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r18;
    after_8:
    // 0x800C32D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C32DC: lwc1        $f0, -0x4710($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4710);
    // 0x800C32E0: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x800C32E4: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800C32E8: sh          $zero, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = 0;
    // 0x800C32EC: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x800C32F0: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x800C32F4: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x800C32F8: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
    // 0x800C32FC: lw          $t0, 0x2C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X2C);
    // 0x800C3300: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x800C3304: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x800C3308: sw          $t0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r8;
    // 0x800C330C: sw          $t1, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r9;
    // 0x800C3310: sw          $t2, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r10;
    // 0x800C3314: sb          $zero, 0xA4($s0)
    MEM_B(0XA4, ctx->r16) = 0;
    // 0x800C3318: sb          $s2, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r18;
    // 0x800C331C: sw          $s0, 0xE8($v0)
    MEM_W(0XE8, ctx->r2) = ctx->r16;
    // 0x800C3320: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x800C3324: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x800C3328: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x800C332C: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x800C3330: ldc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X58);
    // 0x800C3334: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x800C3338: jr          $ra
    // 0x800C333C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800C333C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
