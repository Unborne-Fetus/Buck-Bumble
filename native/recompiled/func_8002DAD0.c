#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002DAD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002DAD0: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x8002DAD4: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x8002DAD8: bgez        $a2, L_8002DAF4
    if (SIGNED(ctx->r6) >= 0) {
        // 0x8002DADC: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8002DAF4;
    }
    // 0x8002DADC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8002DAE0: negu        $a3, $a3
    ctx->r7 = SUB32(0, ctx->r7);
    // 0x8002DAE4: negu        $a2, $a2
    ctx->r6 = SUB32(0, ctx->r6);
    // 0x8002DAE8: sltu        $v0, $zero, $a3
    ctx->r2 = 0 < ctx->r7 ? 1 : 0;
    // 0x8002DAEC: subu        $a2, $a2, $v0
    ctx->r6 = SUB32(ctx->r6, ctx->r2);
    // 0x8002DAF0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
L_8002DAF4:
    // 0x8002DAF4: lui         $v0, 0x1F
    ctx->r2 = S32(0X1F << 16);
    // 0x8002DAF8: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002DAFC: sltu        $v0, $v0, $a2
    ctx->r2 = ctx->r2 < ctx->r6 ? 1 : 0;
    // 0x8002DB00: beq         $v0, $zero, L_8002DB20
    if (ctx->r2 == 0) {
        // 0x8002DB04: andi        $v0, $a3, 0x7FF
        ctx->r2 = ctx->r7 & 0X7FF;
            goto L_8002DB20;
    }
    // 0x8002DB04: andi        $v0, $a3, 0x7FF
    ctx->r2 = ctx->r7 & 0X7FF;
    // 0x8002DB08: beq         $v0, $zero, L_8002DB24
    if (ctx->r2 == 0) {
        // 0x8002DB0C: sra         $v1, $a2, 0
        ctx->r3 = S32(SIGNED(ctx->r6) >> 0);
            goto L_8002DB24;
    }
    // 0x8002DB0C: sra         $v1, $a2, 0
    ctx->r3 = S32(SIGNED(ctx->r6) >> 0);
    // 0x8002DB10: addiu       $v0, $zero, 0x0
    ctx->r2 = ADD32(0, 0X0);
    // 0x8002DB14: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x8002DB18: or          $a2, $a2, $v0
    ctx->r6 = ctx->r6 | ctx->r2;
    // 0x8002DB1C: or          $a3, $a3, $v1
    ctx->r7 = ctx->r7 | ctx->r3;
L_8002DB20:
    // 0x8002DB20: sra         $v1, $a2, 0
    ctx->r3 = S32(SIGNED(ctx->r6) >> 0);
L_8002DB24:
    // 0x8002DB24: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8002DB28: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8002DB2C: bgez        $v1, L_8002DB40
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8002DB30: sra         $v0, $a2, 31
        ctx->r2 = S32(SIGNED(ctx->r6) >> 31);
            goto L_8002DB40;
    }
    // 0x8002DB30: sra         $v0, $a2, 31
    ctx->r2 = S32(SIGNED(ctx->r6) >> 31);
    // 0x8002DB34: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002DB38: ldc1        $f0, 0x7B0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7B0);
    // 0x8002DB3C: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8002DB40:
    // 0x8002DB40: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002DB44: ldc1        $f0, 0x7B8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7B8);
    // 0x8002DB48: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8002DB4C: mtc1        $a3, $f4
    ctx->f4.u32l = ctx->r7;
    // 0x8002DB50: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x8002DB54: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8002DB58: bgez        $a3, L_8002DB6C
    if (SIGNED(ctx->r7) >= 0) {
        // 0x8002DB5C: nop
    
            goto L_8002DB6C;
    }
    // 0x8002DB5C: nop

    // 0x8002DB60: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002DB64: ldc1        $f0, 0x7C0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7C0);
    // 0x8002DB68: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_8002DB6C:
    // 0x8002DB6C: beq         $a1, $zero, L_8002DB78
    if (ctx->r5 == 0) {
        // 0x8002DB70: add.d       $f0, $f2, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d + ctx->f4.d;
            goto L_8002DB78;
    }
    // 0x8002DB70: add.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d + ctx->f4.d;
    // 0x8002DB74: neg.d       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = -ctx->f0.d;
L_8002DB78:
    // 0x8002DB78: jr          $ra
    // 0x8002DB7C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    return;
    // 0x8002DB7C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
;}
