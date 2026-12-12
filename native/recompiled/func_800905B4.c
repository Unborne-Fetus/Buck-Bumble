#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800905B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800905B4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800905B8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800905BC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800905C0: sw          $v0, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->r2;
    // 0x800905C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800905C8: lw          $a1, 0x8C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X8C);
    // 0x800905CC: addiu       $a0, $v0, 0x50E0
    ctx->r4 = ADD32(ctx->r2, 0X50E0);
    // 0x800905D0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800905D4: jal         0x80052560
    // 0x800905D8: sra         $a1, $a1, 2
    ctx->r5 = S32(SIGNED(ctx->r5) >> 2);
    func_80052560(rdram, ctx);
        goto after_0;
    // 0x800905D8: sra         $a1, $a1, 2
    ctx->r5 = S32(SIGNED(ctx->r5) >> 2);
    after_0:
    // 0x800905DC: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800905E0: jr          $ra
    // 0x800905E4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800905E4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
