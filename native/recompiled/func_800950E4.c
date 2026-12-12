#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800950E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800950E4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800950E8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800950EC: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800950F0: addiu       $s0, $s0, 0x7260
    ctx->r16 = ADD32(ctx->r16, 0X7260);
    // 0x800950F4: addiu       $v0, $s0, 0x88
    ctx->r2 = ADD32(ctx->r16, 0X88);
    // 0x800950F8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800950FC: sw          $zero, 0x88($s0)
    MEM_W(0X88, ctx->r16) = 0;
    // 0x80095100: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80095104: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80095108: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x8009510C: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x80095110: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80095114: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80095118: addiu       $v0, $s0, 0x4
    ctx->r2 = ADD32(ctx->r16, 0X4);
    // 0x8009511C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80095120: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80095124: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x80095128: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x8009512C: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    // 0x80095130: jal         0x80096AE0
    // 0x80095134: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    func_80096AE0(rdram, ctx);
        goto after_0;
    // 0x80095134: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    after_0:
    // 0x80095138: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x8009513C: sb          $v0, 0xAF($s0)
    MEM_B(0XAF, ctx->r16) = ctx->r2;
    // 0x80095140: sb          $v0, 0xAE($s0)
    MEM_B(0XAE, ctx->r16) = ctx->r2;
    // 0x80095144: sb          $v0, 0xAD($s0)
    MEM_B(0XAD, ctx->r16) = ctx->r2;
    // 0x80095148: sb          $v0, 0xAC($s0)
    MEM_B(0XAC, ctx->r16) = ctx->r2;
    // 0x8009514C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095150: sw          $zero, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = 0;
    // 0x80095154: sw          $zero, 0x733C($v0)
    MEM_W(0X733C, ctx->r2) = 0;
    // 0x80095158: addiu       $v0, $v0, 0x733C
    ctx->r2 = ADD32(ctx->r2, 0X733C);
    // 0x8009515C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80095160: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80095164: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80095168: sw          $zero, 0x5120($v0)
    MEM_W(0X5120, ctx->r2) = 0;
    // 0x8009516C: addiu       $v0, $v0, 0x5120
    ctx->r2 = ADD32(ctx->r2, 0X5120);
    // 0x80095170: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80095174: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80095178: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8009517C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80095180: jr          $ra
    // 0x80095184: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80095184: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
