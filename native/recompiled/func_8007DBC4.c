#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007DBC4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007DBC4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007DBC8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007DBCC: jal         0x80022F60
    // 0x8007DBD0: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x8007DBD0: nop

    after_0:
    // 0x8007DBD4: lui         $v1, 0x2AAA
    ctx->r3 = S32(0X2AAA << 16);
    // 0x8007DBD8: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x8007DBDC: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007DBE0: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8007DBE4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007DBE8: ldc1        $f0, 0x79A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X79A0);
    // 0x8007DBEC: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007DBF0: sra         $a0, $t0, 1
    ctx->r4 = S32(SIGNED(ctx->r8) >> 1);
    // 0x8007DBF4: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x8007DBF8: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8007DBFC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007DC00: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007DC04: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007DC08: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007DC0C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8007DC10: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x8007DC14: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007DC18: ldc1        $f0, 0x79A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X79A8);
    // 0x8007DC1C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8007DC20: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x8007DC24: addiu       $a1, $a1, -0x5648
    ctx->r5 = ADD32(ctx->r5, -0X5648);
    // 0x8007DC28: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8007DC2C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007DC30: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8007DC34: mfc1        $a3, $f2
    ctx->r7 = (int32_t)ctx->f2.u32l;
    // 0x8007DC38: jal         0x80055C50
    // 0x8007DC3C: addiu       $a0, $a0, 0x2D50
    ctx->r4 = ADD32(ctx->r4, 0X2D50);
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x8007DC3C: addiu       $a0, $a0, 0x2D50
    ctx->r4 = ADD32(ctx->r4, 0X2D50);
    after_1:
    // 0x8007DC40: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007DC44: jr          $ra
    // 0x8007DC48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007DC48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
