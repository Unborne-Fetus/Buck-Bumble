#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005DA58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005DA58: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8005DA5C: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x8005DA60: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8005DA64: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x8005DA68: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8005DA6C: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x8005DA70: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    // 0x8005DA74: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005DA78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DA7C: lwc1        $f0, 0x462C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X462C);
    // 0x8005DA80: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x8005DA84: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005DA88: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x8005DA8C: bne         $v1, $v0, L_8005DAEC
    if (ctx->r3 != ctx->r2) {
        // 0x8005DA90: swc1        $f0, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
            goto L_8005DAEC;
    }
    // 0x8005DA90: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8005DA94: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8005DA98: jal         0x80052EEC
    // 0x8005DA9C: addiu       $a2, $sp, 0x24
    ctx->r6 = ADD32(ctx->r29, 0X24);
    func_80052EEC(rdram, ctx);
        goto after_0;
    // 0x8005DA9C: addiu       $a2, $sp, 0x24
    ctx->r6 = ADD32(ctx->r29, 0X24);
    after_0:
    // 0x8005DAA0: lwc1        $f4, 0x20($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8005DAA4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DAA8: ldc1        $f2, 0x4630($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4630);
    // 0x8005DAAC: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x8005DAB0: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005DAB4: nop

    // 0x8005DAB8: bc1t        L_8005DAEC
    if (c1cs) {
        // 0x8005DABC: addiu       $v0, $zero, 0x2000
        ctx->r2 = ADD32(0, 0X2000);
            goto L_8005DAEC;
    }
    // 0x8005DABC: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x8005DAC0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8005DAC4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8005DAC8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8005DACC: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x8005DAD0: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x8005DAD4: sll         $a3, $s1, 24
    ctx->r7 = S32(ctx->r17 << 24);
    // 0x8005DAD8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8005DADC: lw          $a1, 0xF0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0XF0);
    // 0x8005DAE0: lw          $a2, 0xEC($s0)
    ctx->r6 = MEM_W(ctx->r16, 0XEC);
    // 0x8005DAE4: jal         0x8004FF0C
    // 0x8005DAE8: sra         $a3, $a3, 24
    ctx->r7 = S32(SIGNED(ctx->r7) >> 24);
    func_8004FF0C(rdram, ctx);
        goto after_1;
    // 0x8005DAE8: sra         $a3, $a3, 24
    ctx->r7 = S32(SIGNED(ctx->r7) >> 24);
    after_1:
L_8005DAEC:
    // 0x8005DAEC: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8005DAF0: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x8005DAF4: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8005DAF8: jr          $ra
    // 0x8005DAFC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x8005DAFC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
