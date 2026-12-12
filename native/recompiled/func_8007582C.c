#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007582C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007582C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80075830: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80075834: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80075838: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8007583C: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80075840: bne         $v0, $zero, L_80075890
    if (ctx->r2 != 0) {
        // 0x80075844: nop
    
            goto L_80075890;
    }
    // 0x80075844: nop

    // 0x80075848: jal         0x80053404
    // 0x8007584C: nop

    func_80053404(rdram, ctx);
        goto after_0;
    // 0x8007584C: nop

    after_0:
    // 0x80075850: lw          $v0, 0x94($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X94);
    // 0x80075854: bne         $v0, $zero, L_8007587C
    if (ctx->r2 != 0) {
        // 0x80075858: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8007587C;
    }
    // 0x80075858: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007585C: jal         0x800A1014
    // 0x80075860: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x80075860: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_1:
    // 0x80075864: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80075868: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8007586C: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x80075870: jal         0x8008BFAC
    // 0x80075874: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_2;
    // 0x80075874: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x80075878: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8007587C:
    // 0x8007587C: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
    // 0x80075880: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x80075884: bgtz        $v0, L_80075890
    if (SIGNED(ctx->r2) > 0) {
        // 0x80075888: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80075890;
    }
    // 0x80075888: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007588C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80075890:
    // 0x80075890: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80075894: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80075898: jr          $ra
    // 0x8007589C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007589C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
