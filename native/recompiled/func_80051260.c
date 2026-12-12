#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051260(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051260: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80051264: sb          $v0, 0xCD($a0)
    MEM_B(0XCD, ctx->r4) = ctx->r2;
    // 0x80051268: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x8005126C: beq         $v0, $zero, L_8005127C
    if (ctx->r2 == 0) {
        // 0x80051270: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8005127C;
    }
    // 0x80051270: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80051274: lwc1        $f0, 0x64($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X64);
    // 0x80051278: swc1        $f0, 0x4C($a0)
    MEM_W(0X4C, ctx->r4) = ctx->f0.u32l;
L_8005127C:
    // 0x8005127C: jr          $ra
    // 0x80051280: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80051280: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
