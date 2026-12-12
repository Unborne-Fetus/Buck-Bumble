#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0AE4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0AE4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A0AE8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800A0AEC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800A0AF0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A0AF4: addiu       $v0, $v0, 0x73E0
    ctx->r2 = ADD32(ctx->r2, 0X73E0);
    // 0x800A0AF8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A0AFC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800A0B00: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800A0B04: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800A0B08: addiu       $a0, $s0, 0x5230
    ctx->r4 = ADD32(ctx->r16, 0X5230);
    // 0x800A0B0C: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800A0B10: lui         $a2, 0x800A
    ctx->r6 = S32(0X800A << 16);
    // 0x800A0B14: addiu       $a2, $a2, 0x500
    ctx->r6 = ADD32(ctx->r6, 0X500);
    // 0x800A0B18: jal         0x80017950
    // 0x800A0B1C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    osCreateThread_recomp(rdram, ctx);
        goto after_0;
    // 0x800A0B1C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_0:
    // 0x800A0B20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A0B24: sw          $zero, 0x7574($v0)
    MEM_W(0X7574, ctx->r2) = 0;
    // 0x800A0B28: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800A0B2C: lui         $a1, 0x801B
    ctx->r5 = S32(0X801B << 16);
    // 0x800A0B30: addiu       $v0, $a1, 0x1DB0
    ctx->r2 = ADD32(ctx->r5, 0X1DB0);
    // 0x800A0B34: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800A0B38: sw          $v1, 0x7570($a2)
    MEM_W(0X7570, ctx->r6) = ctx->r3;
    // 0x800A0B3C: lui         $a0, 0xDF00
    ctx->r4 = S32(0XDF00 << 16);
    // 0x800A0B40: sw          $a0, 0x1DB0($a1)
    MEM_W(0X1DB0, ctx->r5) = ctx->r4;
    // 0x800A0B44: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A0B48: addiu       $v1, $v0, 0x328
    ctx->r3 = ADD32(ctx->r2, 0X328);
    // 0x800A0B4C: sw          $v1, 0x7570($a2)
    MEM_W(0X7570, ctx->r6) = ctx->r3;
    // 0x800A0B50: sw          $a0, 0x320($v0)
    MEM_W(0X320, ctx->r2) = ctx->r4;
    // 0x800A0B54: sw          $zero, 0x324($v0)
    MEM_W(0X324, ctx->r2) = 0;
    // 0x800A0B58: addiu       $a1, $v0, 0x640
    ctx->r5 = ADD32(ctx->r2, 0X640);
    // 0x800A0B5C: addiu       $v1, $v0, 0x648
    ctx->r3 = ADD32(ctx->r2, 0X648);
    // 0x800A0B60: sw          $v1, 0x7570($a2)
    MEM_W(0X7570, ctx->r6) = ctx->r3;
    // 0x800A0B64: sw          $a0, 0x640($v0)
    MEM_W(0X640, ctx->r2) = ctx->r4;
    // 0x800A0B68: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A0B6C: sw          $v0, 0x7570($a2)
    MEM_W(0X7570, ctx->r6) = ctx->r2;
    // 0x800A0B70: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A0B74: sw          $a1, 0x7590($v0)
    MEM_W(0X7590, ctx->r2) = ctx->r5;
    // 0x800A0B78: jal         0x800295B0
    // 0x800A0B7C: addiu       $a0, $s0, 0x5230
    ctx->r4 = ADD32(ctx->r16, 0X5230);
    osStartThread_recomp(rdram, ctx);
        goto after_1;
    // 0x800A0B7C: addiu       $a0, $s0, 0x5230
    ctx->r4 = ADD32(ctx->r16, 0X5230);
    after_1:
    // 0x800A0B80: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800A0B84: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800A0B88: jr          $ra
    // 0x800A0B8C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A0B8C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
