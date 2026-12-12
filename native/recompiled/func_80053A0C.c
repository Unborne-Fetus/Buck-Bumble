#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80053A0C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80053A0C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80053A10: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80053A14: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80053A18: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80053A1C: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x80053A20: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x80053A24: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    // 0x80053A28: sdc1        $f22, 0x20($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X20, ctx->r29);
    // 0x80053A2C: mtc1        $a2, $f22
    ctx->f22.u32l = ctx->r6;
    // 0x80053A30: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80053A34: jal         0x8009F9EC
    // 0x80053A38: andi        $a1, $a3, 0xFFFF
    ctx->r5 = ctx->r7 & 0XFFFF;
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x80053A38: andi        $a1, $a3, 0xFFFF
    ctx->r5 = ctx->r7 & 0XFFFF;
    after_0:
    // 0x80053A3C: beql        $v0, $zero, L_80053AD4
    if (ctx->r2 == 0) {
        // 0x80053A40: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80053AD4;
    }
    goto skip_0;
    // 0x80053A40: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_0:
    // 0x80053A44: lwc1        $f2, 0x40($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X40);
    // 0x80053A48: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x80053A4C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80053A50: c.lt.s      $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f20.fl < ctx->f2.fl;
    // 0x80053A54: nop

    // 0x80053A58: bc1tl       L_80053AD4
    if (c1cs) {
        // 0x80053A5C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80053AD4;
    }
    goto skip_1;
    // 0x80053A5C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_1:
    // 0x80053A60: neg.s       $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = -ctx->f20.fl;
    // 0x80053A64: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80053A68: nop

    // 0x80053A6C: bc1tl       L_80053AD4
    if (c1cs) {
        // 0x80053A70: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80053AD4;
    }
    goto skip_2;
    // 0x80053A70: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_2:
    // 0x80053A74: lwc1        $f2, 0x48($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X48);
    // 0x80053A78: lwc1        $f0, 0x48($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X48);
    // 0x80053A7C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80053A80: c.lt.s      $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f20.fl < ctx->f2.fl;
    // 0x80053A84: nop

    // 0x80053A88: bc1tl       L_80053AD4
    if (c1cs) {
        // 0x80053A8C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80053AD4;
    }
    goto skip_3;
    // 0x80053A8C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_3:
    // 0x80053A90: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80053A94: nop

    // 0x80053A98: bc1tl       L_80053AD4
    if (c1cs) {
        // 0x80053A9C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80053AD4;
    }
    goto skip_4;
    // 0x80053A9C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_4:
    // 0x80053AA0: lwc1        $f2, 0x44($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80053AA4: lwc1        $f0, 0x44($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X44);
    // 0x80053AA8: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80053AAC: c.lt.s      $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    c1cs = ctx->f2.fl < ctx->f22.fl;
    // 0x80053AB0: nop

    // 0x80053AB4: bc1f        L_80053AD4
    if (!c1cs) {
        // 0x80053AB8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80053AD4;
    }
    // 0x80053AB8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80053ABC: neg.s       $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = -ctx->f22.fl;
    // 0x80053AC0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80053AC4: nop

    // 0x80053AC8: bc1t        L_80053AD4
    if (c1cs) {
        // 0x80053ACC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80053AD4;
    }
    // 0x80053ACC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80053AD0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80053AD4:
    // 0x80053AD4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80053AD8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80053ADC: ldc1        $f22, 0x20($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X20);
    // 0x80053AE0: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x80053AE4: jr          $ra
    // 0x80053AE8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80053AE8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
