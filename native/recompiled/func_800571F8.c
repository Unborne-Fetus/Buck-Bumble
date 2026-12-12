#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800571F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800571F8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800571FC: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x80057200: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80057204: sw          $v0, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r2;
    // 0x80057208: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005720C: lwc1        $f0, 0xA4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0XA4);
    // 0x80057210: addiu       $a0, $v0, 0x3A50
    ctx->r4 = ADD32(ctx->r2, 0X3A50);
    // 0x80057214: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80057218: mfc1        $a1, $f2
    ctx->r5 = (int32_t)ctx->f2.u32l;
    // 0x8005721C: jal         0x80052560
    // 0x80057220: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80052560(rdram, ctx);
        goto after_0;
    // 0x80057220: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x80057224: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80057228: jr          $ra
    // 0x8005722C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8005722C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
