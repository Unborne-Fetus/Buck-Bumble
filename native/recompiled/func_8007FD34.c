#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FD34(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FD34: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007FD38: ldc1        $f2, 0x7C48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7C48);
    // 0x8007FD3C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007FD40: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007FD44: lwc1        $f0, 0x8C($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8C);
    // 0x8007FD48: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8007FD4C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007FD50: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007FD54: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x8007FD58: addiu       $a0, $a0, 0x2E10
    ctx->r4 = ADD32(ctx->r4, 0X2E10);
    // 0x8007FD5C: addiu       $a1, $a1, -0x5648
    ctx->r5 = ADD32(ctx->r5, -0X5648);
    // 0x8007FD60: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007FD64: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x8007FD68: jal         0x80055C50
    // 0x8007FD6C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8007FD6C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x8007FD70: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007FD74: jr          $ra
    // 0x8007FD78: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007FD78: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
