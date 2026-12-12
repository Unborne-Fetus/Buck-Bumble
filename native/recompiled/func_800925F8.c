#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800925F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800925F8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800925FC: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80092600: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80092604: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80092608: lw          $a1, 0x5F30($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X5F30);
    // 0x8009260C: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x80092610: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x80092614: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80092618: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x8009261C: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x80092620: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80092624: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x80092628: sw          $a1, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r5;
    // 0x8009262C: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80092630: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80092634: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80092638: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8009263C: lbu         $v0, 0xAC($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XAC);
    // 0x80092640: lbu         $v1, 0xAD($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0XAD);
    // 0x80092644: lbu         $a0, 0xAE($a2)
    ctx->r4 = MEM_BU(ctx->r6, 0XAE);
    // 0x80092648: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x8009264C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x80092650: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80092654: sll         $a0, $a0, 8
    ctx->r4 = S32(ctx->r4 << 8);
    // 0x80092658: lbu         $v1, 0xAF($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0XAF);
    // 0x8009265C: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x80092660: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80092664: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80092668: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x8009266C: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80092670: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
    // 0x80092674: lhu         $a1, 0x2($a0)
    ctx->r5 = MEM_HU(ctx->r4, 0X2);
    // 0x80092678: lhu         $a2, 0x6($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X6);
    // 0x8009267C: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    // 0x80092680: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80092684: jal         0x800AA3B8
    // 0x80092688: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_800AA3B8(rdram, ctx);
        goto after_0;
    // 0x80092688: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_0:
    // 0x8009268C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80092690: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092694: addiu       $v0, $v0, 0x4C
    ctx->r2 = ADD32(ctx->r2, 0X4C);
    // 0x80092698: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8009269C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800926A0: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800926A4: jr          $ra
    // 0x800926A8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800926A8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
