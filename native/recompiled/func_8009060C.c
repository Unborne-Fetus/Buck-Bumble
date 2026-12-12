#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009060C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009060C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80090610: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80090614: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80090618: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009061C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80090620: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80090624: mtc1        $a2, $f20
    ctx->f20.u32l = ctx->r6;
    // 0x80090628: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8009062C: jal         0x800527C8
    // 0x80090630: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80090630: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80090634: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80090638: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009063C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80090640: addiu       $v0, $v0, -0x6EE0
    ctx->r2 = ADD32(ctx->r2, -0X6EE0);
    // 0x80090644: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80090648: lw          $a3, 0x0($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X0);
    // 0x8009064C: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x80090650: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x80090654: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x80090658: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x8009065C: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x80090660: jal         0x80052C28
    // 0x80090664: swc1        $f20, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80090664: swc1        $f20, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f20.u32l;
    after_1:
    // 0x80090668: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009066C: addiu       $a0, $a0, 0x50E0
    ctx->r4 = ADD32(ctx->r4, 0X50E0);
    // 0x80090670: lui         $a1, 0x8040
    ctx->r5 = S32(0X8040 << 16);
    // 0x80090674: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090678: lwc1        $f0, -0x6D10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6D10);
    // 0x8009067C: lui         $a2, 0x3F19
    ctx->r6 = S32(0X3F19 << 16);
    // 0x80090680: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80090684: addiu       $a1, $a1, -0x3730
    ctx->r5 = ADD32(ctx->r5, -0X3730);
    // 0x80090688: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x8009068C: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80090690: jal         0x80054364
    // 0x80090694: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80054364(rdram, ctx);
        goto after_2;
    // 0x80090694: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x80090698: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8009069C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800906A0: sw          $zero, 0x94($v0)
    MEM_W(0X94, ctx->r2) = 0;
    // 0x800906A4: sw          $zero, 0x8C($v0)
    MEM_W(0X8C, ctx->r2) = 0;
    // 0x800906A8: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800906AC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800906B0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800906B4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800906B8: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x800906BC: jr          $ra
    // 0x800906C0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800906C0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
