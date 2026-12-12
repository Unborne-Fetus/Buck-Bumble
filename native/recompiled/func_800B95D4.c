#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B95D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B95D4: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800B95D8: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B95DC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B95E0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B95E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B95E8: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x800B95EC: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x800B95F0: lw          $s0, 0xC($a1)
    ctx->r16 = MEM_W(ctx->r5, 0XC);
    // 0x800B95F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B95F8: lwc1        $f20, -0x5194($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5194);
    // 0x800B95FC: beq         $s0, $zero, L_800B9680
    if (ctx->r16 == 0) {
        // 0x800B9600: addu        $s2, $a0, $zero
        ctx->r18 = ADD32(ctx->r4, 0);
            goto L_800B9680;
    }
    // 0x800B9600: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800B9604: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B9608: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B960C: lwc1        $f22, -0x5190($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5190);
L_800B9610:
    // 0x800B9610: lw          $v0, 0xC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XC);
    // 0x800B9614: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B9618: beq         $v0, $zero, L_800B963C
    if (ctx->r2 == 0) {
        // 0x800B961C: nop
    
            goto L_800B963C;
    }
    // 0x800B961C: nop

    // 0x800B9620: lw          $v0, 0x10($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X10);
    // 0x800B9624: lw          $v1, 0x13C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X13C);
    // 0x800B9628: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B962C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B9630: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800B9634: j           L_800B9640
    // 0x800B9638: nop

        goto L_800B9640;
    // 0x800B9638: nop

L_800B963C:
    // 0x800B963C: lw          $a1, 0x10($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X10);
L_800B9640:
    // 0x800B9640: jal         0x800B93A8
    // 0x800B9644: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B93A8(rdram, ctx);
        goto after_0;
    // 0x800B9644: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_0:
    // 0x800B9648: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B964C: slti        $v0, $v1, 0x101
    ctx->r2 = SIGNED(ctx->r3) < 0X101 ? 1 : 0;
    // 0x800B9650: bne         $v0, $zero, L_800B9674
    if (ctx->r2 != 0) {
        // 0x800B9654: nop
    
            goto L_800B9674;
    }
    // 0x800B9654: nop

    // 0x800B9658: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x800B965C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B9660: div.s       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f22.fl, ctx->f0.fl);
    // 0x800B9664: c.lt.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl < ctx->f20.fl;
    // 0x800B9668: nop

    // 0x800B966C: bc1tl       L_800B9674
    if (c1cs) {
        // 0x800B9670: mov.s       $f20, $f0
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
            goto L_800B9674;
    }
    goto skip_0;
    // 0x800B9670: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    skip_0:
L_800B9674:
    // 0x800B9674: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x800B9678: bne         $s0, $zero, L_800B9610
    if (ctx->r16 != 0) {
        // 0x800B967C: nop
    
            goto L_800B9610;
    }
    // 0x800B967C: nop

L_800B9680:
    // 0x800B9680: mov.s       $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.fl = ctx->f20.fl;
    // 0x800B9684: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B9688: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B968C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B9690: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B9694: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x800B9698: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x800B969C: jr          $ra
    // 0x800B96A0: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800B96A0: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
