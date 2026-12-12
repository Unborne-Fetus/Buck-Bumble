#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80054248(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80054248: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8005424C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80054250: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80054254: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80054258: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8005425C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80054260: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80054264: addiu       $v0, $v0, 0x3BD8
    ctx->r2 = ADD32(ctx->r2, 0X3BD8);
    // 0x80054268: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8005426C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80054270: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80054274: addiu       $v0, $s0, 0x30
    ctx->r2 = ADD32(ctx->r16, 0X30);
    // 0x80054278: sw          $zero, 0x30($s0)
    MEM_W(0X30, ctx->r16) = 0;
    // 0x8005427C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054280: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80054284: addiu       $v0, $s0, 0x40
    ctx->r2 = ADD32(ctx->r16, 0X40);
    // 0x80054288: sw          $zero, 0x40($s0)
    MEM_W(0X40, ctx->r16) = 0;
    // 0x8005428C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054290: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80054294: addiu       $v0, $s0, 0x50
    ctx->r2 = ADD32(ctx->r16, 0X50);
    // 0x80054298: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x8005429C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800542A0: jal         0x80019E60
    // 0x800542A4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    osGetThreadPri_recomp(rdram, ctx);
        goto after_0;
    // 0x800542A4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    after_0:
    // 0x800542A8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800542AC: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    // 0x800542B0: jal         0x80028640
    // 0x800542B4: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_1;
    // 0x800542B4: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    after_1:
    // 0x800542B8: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800542BC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    // 0x800542C0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800542C4: jal         0x8009F968
    // 0x800542C8: sb          $zero, 0x85($s0)
    MEM_B(0X85, ctx->r16) = 0;
    func_8009F968(rdram, ctx);
        goto after_2;
    // 0x800542C8: sb          $zero, 0x85($s0)
    MEM_B(0X85, ctx->r16) = 0;
    after_2:
    // 0x800542CC: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x800542D0: sw          $zero, 0x8($s0)
    MEM_W(0X8, ctx->r16) = 0;
    // 0x800542D4: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
    // 0x800542D8: sw          $s1, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r17;
    // 0x800542DC: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800542E0: sw          $s0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r16;
    // 0x800542E4: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x800542E8: bnel        $v0, $zero, L_800542F0
    if (ctx->r2 != 0) {
        // 0x800542EC: sw          $s0, 0x8($v0)
        MEM_W(0X8, ctx->r2) = ctx->r16;
            goto L_800542F0;
    }
    goto skip_0;
    // 0x800542EC: sw          $s0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r16;
    skip_0:
L_800542F0:
    // 0x800542F0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800542F4: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x800542F8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800542FC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x80054300: sh          $zero, 0x80($s0)
    MEM_H(0X80, ctx->r16) = 0;
    // 0x80054304: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80054308: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x8005430C: sb          $zero, 0x84($s0)
    MEM_B(0X84, ctx->r16) = 0;
    // 0x80054310: sw          $zero, 0x70($s0)
    MEM_W(0X70, ctx->r16) = 0;
    // 0x80054314: sw          $zero, 0x78($s0)
    MEM_W(0X78, ctx->r16) = 0;
    // 0x80054318: sw          $zero, 0x74($s0)
    MEM_W(0X74, ctx->r16) = 0;
    // 0x8005431C: sh          $zero, 0x82($s0)
    MEM_H(0X82, ctx->r16) = 0;
    // 0x80054320: sb          $zero, 0x86($s0)
    MEM_B(0X86, ctx->r16) = 0;
    // 0x80054324: sw          $v0, 0x60($s0)
    MEM_W(0X60, ctx->r16) = ctx->r2;
    // 0x80054328: swc1        $f0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->f0.u32l;
    // 0x8005432C: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    // 0x80054330: swc1        $f0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->f0.u32l;
    // 0x80054334: swc1        $f0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
    // 0x80054338: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    // 0x8005433C: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    // 0x80054340: jal         0x80028640
    // 0x80054344: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    osSetThreadPri_recomp(rdram, ctx);
        goto after_3;
    // 0x80054344: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x80054348: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8005434C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80054350: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80054354: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80054358: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8005435C: jr          $ra
    // 0x80054360: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80054360: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
