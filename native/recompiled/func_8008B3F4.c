#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B3F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B3F4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8008B3F8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8008B3FC: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8008B400: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008B404: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8008B408: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8008B40C: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8008B410: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008B414: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x8008B418: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8008B41C: jal         0x800527C8
    // 0x8008B420: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008B420: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8008B424: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008B428: addiu       $v0, $v0, -0x75B8
    ctx->r2 = ADD32(ctx->r2, -0X75B8);
    // 0x8008B42C: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x8008B430: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x8008B434: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x8008B438: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x8008B43C: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x8008B440: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x8008B444: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x8008B448: sw          $s1, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r17;
    // 0x8008B44C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8008B450: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    // 0x8008B454: sw          $zero, 0x50($s3)
    MEM_W(0X50, ctx->r19) = 0;
    // 0x8008B458: sw          $zero, 0x54($s3)
    MEM_W(0X54, ctx->r19) = 0;
    // 0x8008B45C: sw          $zero, 0x58($s3)
    MEM_W(0X58, ctx->r19) = 0;
    // 0x8008B460: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x8008B464: sb          $s2, 0xA0($s3)
    MEM_B(0XA0, ctx->r19) = ctx->r18;
    // 0x8008B468: sw          $zero, 0x98($s3)
    MEM_W(0X98, ctx->r19) = 0;
    // 0x8008B46C: bne         $v0, $a0, L_8008B47C
    if (ctx->r2 != ctx->r4) {
        // 0x8008B470: sb          $zero, 0xA1($s3)
        MEM_B(0XA1, ctx->r19) = 0;
            goto L_8008B47C;
    }
    // 0x8008B470: sb          $zero, 0xA1($s3)
    MEM_B(0XA1, ctx->r19) = 0;
    // 0x8008B474: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008B478: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8008B47C:
    // 0x8008B47C: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x8008B480: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008B484: lwc1        $f0, -0x7580($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7580);
    // 0x8008B488: addiu       $v1, $zero, 0x64
    ctx->r3 = ADD32(0, 0X64);
    // 0x8008B48C: sw          $zero, 0x90($v0)
    MEM_W(0X90, ctx->r2) = 0;
    // 0x8008B490: sw          $zero, 0x64($v0)
    MEM_W(0X64, ctx->r2) = 0;
    // 0x8008B494: sw          $zero, 0x68($v0)
    MEM_W(0X68, ctx->r2) = 0;
    // 0x8008B498: sw          $v1, 0x9C($v0)
    MEM_W(0X9C, ctx->r2) = ctx->r3;
    // 0x8008B49C: sb          $a0, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r4;
    // 0x8008B4A0: swc1        $f0, 0x6C($v0)
    MEM_W(0X6C, ctx->r2) = ctx->f0.u32l;
    // 0x8008B4A4: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8008B4A8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8008B4AC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008B4B0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008B4B4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008B4B8: jr          $ra
    // 0x8008B4BC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8008B4BC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
