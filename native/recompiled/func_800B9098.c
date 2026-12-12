#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9098(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9098: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B909C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B90A0: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B90A4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B90A8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B90AC: lw          $v1, -0x1898($a1)
    ctx->r3 = MEM_W(ctx->r5, -0X1898);
    // 0x800B90B0: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x800B90B4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B90B8: beq         $v1, $zero, L_800B90C8
    if (ctx->r3 == 0) {
        // 0x800B90BC: sw          $v0, -0x36BC($a0)
        MEM_W(-0X36BC, ctx->r4) = ctx->r2;
            goto L_800B90C8;
    }
    // 0x800B90BC: sw          $v0, -0x36BC($a0)
    MEM_W(-0X36BC, ctx->r4) = ctx->r2;
    // 0x800B90C0: j           L_800B90D0
    // 0x800B90C4: sw          $zero, -0x1898($a1)
    MEM_W(-0X1898, ctx->r5) = 0;
        goto L_800B90D0;
    // 0x800B90C4: sw          $zero, -0x1898($a1)
    MEM_W(-0X1898, ctx->r5) = 0;
L_800B90C8:
    // 0x800B90C8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B90CC: sw          $v0, -0x1898($a1)
    MEM_W(-0X1898, ctx->r5) = ctx->r2;
L_800B90D0:
    // 0x800B90D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B90D4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B90D8: lw          $a0, 0x128($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X128);
    // 0x800B90DC: lw          $a1, 0x130($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X130);
    // 0x800B90E0: sw          $zero, 0x128($v0)
    MEM_W(0X128, ctx->r2) = 0;
    // 0x800B90E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B90E8: sw          $zero, 0x130($v1)
    MEM_W(0X130, ctx->r3) = 0;
    // 0x800B90EC: sw          $a0, 0x7A50($v0)
    MEM_W(0X7A50, ctx->r2) = ctx->r4;
    // 0x800B90F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B90F4: jal         0x800A035C
    // 0x800B90F8: sw          $a1, 0x7A54($v0)
    MEM_W(0X7A54, ctx->r2) = ctx->r5;
    func_800A035C(rdram, ctx);
        goto after_0;
    // 0x800B90F8: sw          $a1, 0x7A54($v0)
    MEM_W(0X7A54, ctx->r2) = ctx->r5;
    after_0:
    // 0x800B90FC: addiu       $a0, $zero, 0x2D
    ctx->r4 = ADD32(0, 0X2D);
    // 0x800B9100: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9104: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9108: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B910C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B9110: jal         0x800B8E04
    // 0x800B9114: sw          $v0, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r2;
    func_800B8E04(rdram, ctx);
        goto after_1;
    // 0x800B9114: sw          $v0, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r2;
    after_1:
    // 0x800B9118: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B911C: jal         0x800B8DD8
    // 0x800B9120: sw          $a0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r4;
    func_800B8DD8(rdram, ctx);
        goto after_2;
    // 0x800B9120: sw          $a0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r4;
    after_2:
    // 0x800B9124: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B9128: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B912C: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x800B9130: jr          $ra
    // 0x800B9134: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9134: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
