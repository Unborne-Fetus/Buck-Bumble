#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800676CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800676CC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800676D0: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800676D4: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800676D8: addiu       $v0, $zero, 0x960
    ctx->r2 = ADD32(0, 0X960);
    // 0x800676DC: sw          $v0, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r2;
    // 0x800676E0: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800676E4: beq         $v1, $v0, L_80067708
    if (ctx->r3 == ctx->r2) {
        // 0x800676E8: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_80067708;
    }
    // 0x800676E8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800676EC: lwc1        $f0, 0x9C($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X9C);
    // 0x800676F0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800676F4: addiu       $a0, $a0, 0x4330
    ctx->r4 = ADD32(ctx->r4, 0X4330);
    // 0x800676F8: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800676FC: mfc1        $a1, $f2
    ctx->r5 = (int32_t)ctx->f2.u32l;
    // 0x80067700: jal         0x80052560
    // 0x80067704: addiu       $a1, $a1, 0x3E8
    ctx->r5 = ADD32(ctx->r5, 0X3E8);
    func_80052560(rdram, ctx);
        goto after_0;
    // 0x80067704: addiu       $a1, $a1, 0x3E8
    ctx->r5 = ADD32(ctx->r5, 0X3E8);
    after_0:
L_80067708:
    // 0x80067708: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8006770C: jr          $ra
    // 0x80067710: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80067710: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
