#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076FC4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076FC4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80076FC8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80076FCC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80076FD0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80076FD4: jal         0x80085DD0
    // 0x80076FD8: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_0;
    // 0x80076FD8: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_0:
    // 0x80076FDC: lw          $v0, 0x94($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X94);
    // 0x80076FE0: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x80076FE4: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x80076FE8: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80076FEC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80076FF0: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
    // 0x80076FF4: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x80076FF8: mflo        $t0
    ctx->r8 = lo;
    // 0x80076FFC: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x80077000: mtc1        $t0, $f2
    ctx->f2.u32l = ctx->r8;
    // 0x80077004: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80077008: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007700C: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80077010: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80077014: jal         0x80055C50
    // 0x80077018: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x80077018: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    after_1:
    // 0x8007701C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80077020: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80077024: jr          $ra
    // 0x80077028: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80077028: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
