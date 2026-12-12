#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA638(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA638: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800CA63C: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800CA640: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800CA644: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800CA648: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800CA64C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800CA650: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x800CA654: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800CA658: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x800CA65C: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800CA660: jal         0x800527C8
    // 0x800CA664: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800CA664: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_0:
    // 0x800CA668: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CA66C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800CA670: addiu       $v0, $v0, -0x3BF8
    ctx->r2 = ADD32(ctx->r2, -0X3BF8);
    // 0x800CA674: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800CA678: lhu         $v0, 0x7E($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X7E);
    // 0x800CA67C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800CA680: sh          $v0, 0x90($s1)
    MEM_H(0X90, ctx->r17) = ctx->r2;
    // 0x800CA684: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x800CA688: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x800CA68C: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x800CA690: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x800CA694: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x800CA698: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x800CA69C: lw          $t0, 0x50($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X50);
    // 0x800CA6A0: lw          $t1, 0x54($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X54);
    // 0x800CA6A4: lw          $t2, 0x58($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X58);
    // 0x800CA6A8: sw          $t0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r8;
    // 0x800CA6AC: sw          $t1, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r9;
    // 0x800CA6B0: sw          $t2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r10;
    // 0x800CA6B4: jal         0x80052C28
    // 0x800CA6B8: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800CA6B8: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
    after_1:
    // 0x800CA6BC: lui         $v0, 0x2101
    ctx->r2 = S32(0X2101 << 16);
    // 0x800CA6C0: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800CA6C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800CA6C8: lwc1        $f0, -0x3B80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3B80);
    // 0x800CA6CC: addiu       $a0, $zero, 0x500
    ctx->r4 = ADD32(0, 0X500);
    // 0x800CA6D0: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800CA6D4: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800CA6D8: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800CA6DC: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x800CA6E0: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x800CA6E4: jal         0x80083780
    // 0x800CA6E8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800CA6E8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x800CA6EC: jal         0x80083780
    // 0x800CA6F0: addiu       $a0, $zero, 0x501
    ctx->r4 = ADD32(0, 0X501);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800CA6F0: addiu       $a0, $zero, 0x501
    ctx->r4 = ADD32(0, 0X501);
    after_3:
    // 0x800CA6F4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800CA6F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA6FC: bne         $v1, $v0, L_800CA724
    if (ctx->r3 != ctx->r2) {
        // 0x800CA700: nop
    
            goto L_800CA724;
    }
    // 0x800CA700: nop

    // 0x800CA704: jal         0x800A1014
    // 0x800CA708: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x800CA708: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_4:
    // 0x800CA70C: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x800CA710: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800CA714: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800CA718: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800CA71C: j           L_800CA740
    // 0x800CA720: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
        goto L_800CA740;
    // 0x800CA720: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
L_800CA724:
    // 0x800CA724: jal         0x800A1014
    // 0x800CA728: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x800CA728: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_5:
    // 0x800CA72C: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x800CA730: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800CA734: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800CA738: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800CA73C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
L_800CA740:
    // 0x800CA740: jal         0x800CA00C
    // 0x800CA744: nop

    func_800CA00C(rdram, ctx);
        goto after_6;
    // 0x800CA744: nop

    after_6:
    // 0x800CA748: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA74C: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x800CA750: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800CA754: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800CA758: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800CA75C: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800CA760: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800CA764: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800CA768: jr          $ra
    // 0x800CA76C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800CA76C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
