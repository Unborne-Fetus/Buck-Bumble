#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FBEC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FBEC: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8007FBF0: addiu       $v0, $zero, 0x190
    ctx->r2 = ADD32(0, 0X190);
    // 0x8007FBF4: lui         $a3, 0xDE00
    ctx->r7 = S32(0XDE00 << 16);
    // 0x8007FBF8: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x8007FBFC: addiu       $a2, $a2, -0x5B30
    ctx->r6 = ADD32(ctx->r6, -0X5B30);
    // 0x8007FC00: sw          $v0, 0xB0($a0)
    MEM_W(0XB0, ctx->r4) = ctx->r2;
    // 0x8007FC04: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8007FC08: lw          $a1, 0x5F30($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X5F30);
    // 0x8007FC0C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x8007FC10: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x8007FC14: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x8007FC18: lw          $v0, 0xD34($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XD34);
    // 0x8007FC1C: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x8007FC20: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x8007FC24: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007FC28: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x8007FC2C: lwc1        $f0, 0xAC($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0XAC);
    // 0x8007FC30: addiu       $v1, $v1, 0x2E98
    ctx->r3 = ADD32(ctx->r3, 0X2E98);
    // 0x8007FC34: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8007FC38: mfc1        $v0, $f2
    ctx->r2 = (int32_t)ctx->f2.u32l;
    // 0x8007FC3C: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x8007FC40: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007FC44: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007FC48: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8007FC4C: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x8007FC50: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x8007FC54: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007FC58: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007FC5C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8007FC60: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8007FC64: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x8007FC68: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x8007FC6C: jr          $ra
    // 0x8007FC70: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    return;
    // 0x8007FC70: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
;}
