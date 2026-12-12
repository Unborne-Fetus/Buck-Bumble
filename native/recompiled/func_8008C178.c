#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008C178(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008C178: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8008C17C: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x8008C180: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8008C184: lwc1        $f4, 0x90($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X90);
    // 0x8008C188: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C18C: ldc1        $f0, -0x74E0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X74E0);
    // 0x8008C190: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8008C194: mul.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x8008C198: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C19C: ldc1        $f2, -0x74D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X74D8);
    // 0x8008C1A0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008C1A4: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
    // 0x8008C1A8: lwc1        $f6, 0x8C($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X8C);
    // 0x8008C1AC: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x8008C1B0: mul.s       $f6, $f4, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x8008C1B4: lwc1        $f0, 0x58($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X58);
    // 0x8008C1B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C1BC: ldc1        $f2, -0x74D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X74D0);
    // 0x8008C1C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008C1C4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008C1C8: lwc1        $f2, 0x44($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X44);
    // 0x8008C1CC: swc1        $f4, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->f4.u32l;
    // 0x8008C1D0: add.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f6.fl;
    // 0x8008C1D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008C1D8: swc1        $f0, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->f0.u32l;
    // 0x8008C1DC: swc1        $f2, 0x44($v1)
    MEM_W(0X44, ctx->r3) = ctx->f2.u32l;
    // 0x8008C1E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C1E4: ldc1        $f2, -0x74C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X74C8);
    // 0x8008C1E8: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x8008C1EC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8008C1F0: nop

    // 0x8008C1F4: bc1f        L_8008C220
    if (!c1cs) {
        // 0x8008C1F8: nop
    
            goto L_8008C220;
    }
    // 0x8008C1F8: nop

    // 0x8008C1FC: beq         $v1, $zero, L_8008C234
    if (ctx->r3 == 0) {
        // 0x8008C200: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008C234;
    }
    // 0x8008C200: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008C204: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x8008C208: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008C20C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008C210: jalr        $v0
    // 0x8008C214: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8008C214: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_0:
    // 0x8008C218: j           L_8008C234
    // 0x8008C21C: nop

        goto L_8008C234;
    // 0x8008C21C: nop

L_8008C220:
    // 0x8008C220: lwc1        $f0, 0x8C($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8C);
    // 0x8008C224: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8008C228: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x8008C22C: jal         0x80052C28
    // 0x8008C230: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008C230: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    after_1:
L_8008C234:
    // 0x8008C234: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8008C238: jr          $ra
    // 0x8008C23C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8008C23C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
