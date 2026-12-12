#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008003C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008003C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80080040: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80080044: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80080048: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008004C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80080050: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80080054: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x80080058: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8008005C: jal         0x800527C8
    // 0x80080060: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80080060: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x80080064: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80080068: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8008006C: addiu       $v0, $v0, 0x7BD8
    ctx->r2 = ADD32(ctx->r2, 0X7BD8);
    // 0x80080070: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80080074: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x80080078: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x8008007C: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x80080080: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x80080084: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x80080088: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x8008008C: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x80080090: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x80080094: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x80080098: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x8008009C: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x800800A0: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x800800A4: jal         0x80052C28
    // 0x800800A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800800A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800800AC: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800800B0: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800800B4: addiu       $a0, $zero, 0x50B
    ctx->r4 = ADD32(0, 0X50B);
    // 0x800800B8: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800800BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800800C0: lwc1        $f0, 0x7C54($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7C54);
    // 0x800800C4: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800800C8: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800800CC: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x800800D0: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x800800D4: sw          $s1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r17;
    // 0x800800D8: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x800800DC: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x800800E0: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x800800E4: jal         0x80083780
    // 0x800800E8: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800800E8: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x800800EC: jal         0x80083780
    // 0x800800F0: addiu       $a0, $zero, 0x50C
    ctx->r4 = ADD32(0, 0X50C);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800800F0: addiu       $a0, $zero, 0x50C
    ctx->r4 = ADD32(0, 0X50C);
    after_3:
    // 0x800800F4: jal         0x80083780
    // 0x800800F8: addiu       $a0, $zero, 0x50D
    ctx->r4 = ADD32(0, 0X50D);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x800800F8: addiu       $a0, $zero, 0x50D
    ctx->r4 = ADD32(0, 0X50D);
    after_4:
    // 0x800800FC: jal         0x80083780
    // 0x80080100: addiu       $a0, $zero, 0x50E
    ctx->r4 = ADD32(0, 0X50E);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x80080100: addiu       $a0, $zero, 0x50E
    ctx->r4 = ADD32(0, 0X50E);
    after_5:
    // 0x80080104: jal         0x80083780
    // 0x80080108: addiu       $a0, $zero, 0x50F
    ctx->r4 = ADD32(0, 0X50F);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x80080108: addiu       $a0, $zero, 0x50F
    ctx->r4 = ADD32(0, 0X50F);
    after_6:
    // 0x8008010C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80080110: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80080114: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80080118: addiu       $v0, $zero, 0x320
    ctx->r2 = ADD32(0, 0X320);
    // 0x8008011C: lui         $a2, 0x8000
    ctx->r6 = S32(0X8000 << 16);
    // 0x80080120: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80080124: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80080128: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x8008012C: sb          $s1, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r17;
    // 0x80080130: jal         0x8004F7FC
    // 0x80080134: sw          $v0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x80080134: sw          $v0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r2;
    after_7:
    // 0x80080138: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8008013C: ori         $v1, $zero, 0x8202
    ctx->r3 = 0 | 0X8202;
    // 0x80080140: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x80080144: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80080148: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008014C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80080150: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80080154: jr          $ra
    // 0x80080158: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80080158: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x8008015C: nop

;}
