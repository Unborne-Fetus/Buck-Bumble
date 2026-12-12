#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800926AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800926AC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800926B0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800926B4: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800926B8: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800926BC: lw          $a1, 0x5F30($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X5F30);
    // 0x800926C0: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x800926C4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800926C8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800926CC: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x800926D0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800926D4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800926D8: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x800926DC: sw          $a1, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r5;
    // 0x800926E0: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800926E4: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800926E8: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800926EC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800926F0: lbu         $v0, 0xAC($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XAC);
    // 0x800926F4: lbu         $v1, 0xAD($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0XAD);
    // 0x800926F8: lbu         $a0, 0xAE($a2)
    ctx->r4 = MEM_BU(ctx->r6, 0XAE);
    // 0x800926FC: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80092700: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x80092704: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80092708: sll         $a0, $a0, 8
    ctx->r4 = S32(ctx->r4 << 8);
    // 0x8009270C: lbu         $v1, 0xAF($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0XAF);
    // 0x80092710: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x80092714: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80092718: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x8009271C: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80092720: lw          $v1, 0xC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC);
    // 0x80092724: lhu         $a1, 0x2($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X2);
    // 0x80092728: lhu         $a2, 0x6($v0)
    ctx->r6 = MEM_HU(ctx->r2, 0X6);
    // 0x8009272C: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80092730: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80092734: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80092738: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009273C: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x80092740: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80092744: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80092748: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x8009274C: jal         0x800AA3B8
    // 0x80092750: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800AA3B8(rdram, ctx);
        goto after_0;
    // 0x80092750: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_0:
    // 0x80092754: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80092758: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009275C: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80092760: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80092764: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80092768: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8009276C: jr          $ra
    // 0x80092770: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80092770: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
