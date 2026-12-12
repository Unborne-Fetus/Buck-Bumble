#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F48C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F48C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009F490: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009F494: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009F498: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8009F49C: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x8009F4A0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8009F4A4: beq         $v1, $a0, L_8009F51C
    if (ctx->r3 == ctx->r4) {
        // 0x8009F4A8: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_8009F51C;
    }
    // 0x8009F4A8: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8009F4AC: beq         $v0, $zero, L_8009F4C4
    if (ctx->r2 == 0) {
        // 0x8009F4B0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8009F4C4;
    }
    // 0x8009F4B0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009F4B4: beq         $v1, $zero, L_8009F4DC
    if (ctx->r3 == 0) {
        // 0x8009F4B8: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8009F4DC;
    }
    // 0x8009F4B8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F4BC: j           L_8009F58C
    // 0x8009F4C0: nop

        goto L_8009F58C;
    // 0x8009F4C0: nop

L_8009F4C4:
    // 0x8009F4C4: beq         $v1, $v0, L_8009F538
    if (ctx->r3 == ctx->r2) {
        // 0x8009F4C8: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8009F538;
    }
    // 0x8009F4C8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F4CC: beq         $v1, $v0, L_8009F568
    if (ctx->r3 == ctx->r2) {
        // 0x8009F4D0: nop
    
            goto L_8009F568;
    }
    // 0x8009F4D0: nop

    // 0x8009F4D4: j           L_8009F58C
    // 0x8009F4D8: nop

        goto L_8009F58C;
    // 0x8009F4D8: nop

L_8009F4DC:
    // 0x8009F4DC: lw          $v1, 0x98($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X98);
    // 0x8009F4E0: bne         $v1, $v0, L_8009F5A8
    if (ctx->r3 != ctx->r2) {
        // 0x8009F4E4: nop
    
            goto L_8009F5A8;
    }
    // 0x8009F4E4: nop

    // 0x8009F4E8: lwc1        $f2, 0x54($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X54);
    // 0x8009F4EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F4F0: lwc1        $f0, -0x6134($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6134);
    // 0x8009F4F4: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009F4F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F4FC: lwc1        $f2, -0x6130($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6130);
    // 0x8009F500: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009F504: nop

    // 0x8009F508: bc1f        L_8009F58C
    if (!c1cs) {
        // 0x8009F50C: swc1        $f0, 0x54($s0)
        MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
            goto L_8009F58C;
    }
    // 0x8009F50C: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    // 0x8009F510: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8009F514: j           L_8009F58C
    // 0x8009F518: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
        goto L_8009F58C;
    // 0x8009F518: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
L_8009F51C:
    // 0x8009F51C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009F520: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x8009F524: jal         0x80053B6C
    // 0x8009F528: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_0;
    // 0x8009F528: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x8009F52C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F530: j           L_8009F58C
    // 0x8009F534: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_8009F58C;
    // 0x8009F534: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_8009F538:
    // 0x8009F538: lwc1        $f0, 0xA0($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0XA0);
    // 0x8009F53C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F540: lwc1        $f2, -0x612C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X612C);
    // 0x8009F544: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8009F548: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F54C: lwc1        $f2, -0x6128($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6128);
    // 0x8009F550: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009F554: nop

    // 0x8009F558: bc1f        L_8009F58C
    if (!c1cs) {
        // 0x8009F55C: swc1        $f0, 0xA0($s0)
        MEM_W(0XA0, ctx->r16) = ctx->f0.u32l;
            goto L_8009F58C;
    }
    // 0x8009F55C: swc1        $f0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->f0.u32l;
    // 0x8009F560: j           L_8009F58C
    // 0x8009F564: sw          $a0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r4;
        goto L_8009F58C;
    // 0x8009F564: sw          $a0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r4;
L_8009F568:
    // 0x8009F568: beq         $s0, $zero, L_8009F5A8
    if (ctx->r16 == 0) {
        // 0x8009F56C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8009F5A8;
    }
    // 0x8009F56C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8009F570: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8009F574: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8009F578: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8009F57C: jalr        $v0
    // 0x8009F580: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x8009F580: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_1:
    // 0x8009F584: j           L_8009F5A8
    // 0x8009F588: nop

        goto L_8009F5A8;
    // 0x8009F588: nop

L_8009F58C:
    // 0x8009F58C: lw          $v1, 0x98($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X98);
    // 0x8009F590: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F594: bne         $v1, $v0, L_8009F5A8
    if (ctx->r3 != ctx->r2) {
        // 0x8009F598: nop
    
            goto L_8009F5A8;
    }
    // 0x8009F598: nop

    // 0x8009F59C: lw          $a1, 0xA0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0XA0);
    // 0x8009F5A0: jal         0x80052C28
    // 0x8009F5A4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x8009F5A4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
L_8009F5A8:
    // 0x8009F5A8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8009F5AC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009F5B0: jr          $ra
    // 0x8009F5B4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009F5B4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
