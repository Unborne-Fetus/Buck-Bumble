#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800949B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800949B4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800949B8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800949BC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800949C0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800949C4: addiu       $a1, $v1, -0x6AB4
    ctx->r5 = ADD32(ctx->r3, -0X6AB4);
    // 0x800949C8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800949CC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800949D0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800949D4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800949D8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800949DC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800949E0: bnel        $v0, $v1, L_80094A08
    if (ctx->r2 != ctx->r3) {
        // 0x800949E4: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80094A08;
    }
    goto skip_0;
    // 0x800949E4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x800949E8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800949EC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800949F0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800949F4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800949F8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800949FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094A00: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094A04: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80094A08:
    // 0x80094A08: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80094A0C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094A10: beq         $v0, $zero, L_80094AE8
    if (ctx->r2 == 0) {
        // 0x80094A14: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094AE8;
    }
    // 0x80094A14: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094A18: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80094A1C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094A20: addiu       $a0, $v1, -0x6AB4
    ctx->r4 = ADD32(ctx->r3, -0X6AB4);
    // 0x80094A24: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094A28: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094A2C: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094A30: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094A34: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094A38: bnel        $v0, $v1, L_80094A60
    if (ctx->r2 != ctx->r3) {
        // 0x80094A3C: sll         $v1, $a1, 2
        ctx->r3 = S32(ctx->r5 << 2);
            goto L_80094A60;
    }
    goto skip_1;
    // 0x80094A3C: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    skip_1:
    // 0x80094A40: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094A44: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094A48: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094A4C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094A50: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094A54: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094A58: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094A5C: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
L_80094A60:
    // 0x80094A60: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094A64: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094A68: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80094A6C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094A70: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094A74: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80094A78: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094A7C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094A80: bne         $v0, $v1, L_80094AB8
    if (ctx->r2 != ctx->r3) {
        // 0x80094A84: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094AB8;
    }
    // 0x80094A84: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094A88: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094A8C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094A90: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094A94: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094A98: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094A9C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094AA0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80094AA4: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80094AA8: bgezl       $v0, L_80094AD8
    if (SIGNED(ctx->r2) >= 0) {
        // 0x80094AAC: cvt.s.d     $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
            goto L_80094AD8;
    }
    goto skip_2;
    // 0x80094AAC: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    skip_2:
    // 0x80094AB0: j           L_80094AC8
    // 0x80094AB4: nop

        goto L_80094AC8;
    // 0x80094AB4: nop

L_80094AB8:
    // 0x80094AB8: mtc1        $a1, $f2
    ctx->f2.u32l = ctx->r5;
    // 0x80094ABC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80094AC0: bgezl       $a1, L_80094AD8
    if (SIGNED(ctx->r5) >= 0) {
        // 0x80094AC4: cvt.s.d     $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
            goto L_80094AD8;
    }
    goto skip_3;
    // 0x80094AC4: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    skip_3:
L_80094AC8:
    // 0x80094AC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80094ACC: ldc1        $f0, -0x6C70($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6C70);
    // 0x80094AD0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x80094AD4: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
L_80094AD8:
    // 0x80094AD8: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80094ADC: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80094AE0: jal         0x8009FD40
    // 0x80094AE4: nop

    func_8009FD40(rdram, ctx);
        goto after_0;
    // 0x80094AE4: nop

    after_0:
L_80094AE8:
    // 0x80094AE8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094AEC: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80094AF0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094AF4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80094AF8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80094AFC: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80094B00: jr          $ra
    // 0x80094B04: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80094B04: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
