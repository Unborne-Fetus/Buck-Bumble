#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009BB50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009BB50: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8009BB54: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009BB58: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009BB5C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009BB60: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8009BB64: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009BB68: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8009BB6C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8009BB70: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x8009BB74: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8009BB78: jal         0x800527C8
    // 0x8009BB7C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8009BB7C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8009BB80: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009BB84: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009BB88: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8009BB8C: addiu       $v0, $v0, -0x6460
    ctx->r2 = ADD32(ctx->r2, -0X6460);
    // 0x8009BB90: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8009BB94: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x8009BB98: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x8009BB9C: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x8009BBA0: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x8009BBA4: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x8009BBA8: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x8009BBAC: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x8009BBB0: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x8009BBB4: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x8009BBB8: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x8009BBBC: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x8009BBC0: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x8009BBC4: jal         0x80052C28
    // 0x8009BBC8: sw          $s3, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r19;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8009BBC8: sw          $s3, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r19;
    after_1:
    // 0x8009BBCC: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x8009BBD0: ori         $v1, $v1, 0x3
    ctx->r3 = ctx->r3 | 0X3;
    // 0x8009BBD4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009BBD8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009BBDC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8009BBE0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009BBE4: lwc1        $f0, -0x6418($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6418);
    // 0x8009BBE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009BBEC: lwc1        $f2, -0x6414($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6414);
    // 0x8009BBF0: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x8009BBF4: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x8009BBF8: lw          $v1, 0x7450($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X7450);
    // 0x8009BBFC: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8009BC00: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8009BC04: lui         $v0, 0x100
    ctx->r2 = S32(0X100 << 16);
    // 0x8009BC08: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x8009BC0C: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x8009BC10: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x8009BC14: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BC18: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x8009BC1C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8009BC20: sw          $v1, 0x7450($a2)
    MEM_W(0X7450, ctx->r6) = ctx->r3;
    // 0x8009BC24: lui         $a2, 0x100
    ctx->r6 = S32(0X100 << 16);
    // 0x8009BC28: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x8009BC2C: swc1        $f2, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f2.u32l;
    // 0x8009BC30: jal         0x8004F7FC
    // 0x8009BC34: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8009BC34: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    after_2:
    // 0x8009BC38: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8009BC3C: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8009BC40: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8009BC44: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009BC48: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009BC4C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009BC50: jr          $ra
    // 0x8009BC54: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8009BC54: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8009BC58: nop

    // 0x8009BC5C: nop

;}
