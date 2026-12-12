#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800527C8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800527C8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800527CC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800527D0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800527D4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800527D8: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800527DC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800527E0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800527E4: addiu       $v0, $v0, 0x3BD8
    ctx->r2 = ADD32(ctx->r2, 0X3BD8);
    // 0x800527E8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800527EC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800527F0: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800527F4: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x800527F8: sw          $zero, 0x30($s1)
    MEM_W(0X30, ctx->r17) = 0;
    // 0x800527FC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80052800: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80052804: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x80052808: sw          $zero, 0x40($s1)
    MEM_W(0X40, ctx->r17) = 0;
    // 0x8005280C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80052810: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80052814: addiu       $v0, $s1, 0x50
    ctx->r2 = ADD32(ctx->r17, 0X50);
    // 0x80052818: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x8005281C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80052820: jal         0x80019E60
    // 0x80052824: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    osGetThreadPri_recomp(rdram, ctx);
        goto after_0;
    // 0x80052824: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    after_0:
    // 0x80052828: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8005282C: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    // 0x80052830: jal         0x80028640
    // 0x80052834: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_1;
    // 0x80052834: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    after_1:
    // 0x80052838: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8005283C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    // 0x80052840: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80052844: jal         0x8009F968
    // 0x80052848: sb          $zero, 0x85($s1)
    MEM_B(0X85, ctx->r17) = 0;
    func_8009F968(rdram, ctx);
        goto after_2;
    // 0x80052848: sb          $zero, 0x85($s1)
    MEM_B(0X85, ctx->r17) = 0;
    after_2:
    // 0x8005284C: sll         $v0, $s0, 1
    ctx->r2 = S32(ctx->r16 << 1);
    // 0x80052850: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80052854: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80052858: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8005285C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80052860: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80052864: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80052868: subu        $v0, $v0, $s0
    ctx->r2 = SUB32(ctx->r2, ctx->r16);
    // 0x8005286C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80052870: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80052874: addiu       $v1, $v1, 0x7460
    ctx->r3 = ADD32(ctx->r3, 0X7460);
    // 0x80052878: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005287C: sw          $v0, 0x60($s1)
    MEM_W(0X60, ctx->r17) = ctx->r2;
    // 0x80052880: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80052884: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x80052888: sw          $zero, 0x8($s1)
    MEM_W(0X8, ctx->r17) = 0;
    // 0x8005288C: sw          $zero, 0x0($s1)
    MEM_W(0X0, ctx->r17) = 0;
    // 0x80052890: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80052894: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x80052898: sw          $v1, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r3;
    // 0x8005289C: sw          $s1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r17;
    // 0x800528A0: lw          $v0, 0x4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X4);
    // 0x800528A4: bnel        $v0, $zero, L_800528AC
    if (ctx->r2 != 0) {
        // 0x800528A8: sw          $s1, 0x8($v0)
        MEM_W(0X8, ctx->r2) = ctx->r17;
            goto L_800528AC;
    }
    goto skip_0;
    // 0x800528A8: sw          $s1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r17;
    skip_0:
L_800528AC:
    // 0x800528AC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800528B0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800528B4: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800528B8: sh          $zero, 0x80($s1)
    MEM_H(0X80, ctx->r17) = 0;
    // 0x800528BC: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x800528C0: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800528C4: sb          $zero, 0x84($s1)
    MEM_B(0X84, ctx->r17) = 0;
    // 0x800528C8: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
    // 0x800528CC: sw          $zero, 0x78($s1)
    MEM_W(0X78, ctx->r17) = 0;
    // 0x800528D0: sw          $zero, 0x74($s1)
    MEM_W(0X74, ctx->r17) = 0;
    // 0x800528D4: sh          $zero, 0x82($s1)
    MEM_H(0X82, ctx->r17) = 0;
    // 0x800528D8: sb          $zero, 0x86($s1)
    MEM_B(0X86, ctx->r17) = 0;
    // 0x800528DC: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
    // 0x800528E0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800528E4: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x800528E8: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x800528EC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x800528F0: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x800528F4: jal         0x80028640
    // 0x800528F8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    osSetThreadPri_recomp(rdram, ctx);
        goto after_3;
    // 0x800528F8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_3:
    // 0x800528FC: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80052900: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80052904: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80052908: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8005290C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80052910: jr          $ra
    // 0x80052914: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80052914: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
