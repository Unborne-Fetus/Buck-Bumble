#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BDD40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BDD40: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800BDD44: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800BDD48: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800BDD4C: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800BDD50: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800BDD54: bne         $v1, $v0, L_800BDE58
    if (ctx->r3 != ctx->r2) {
        // 0x800BDD58: addu        $s0, $a0, $zero
        ctx->r16 = ADD32(ctx->r4, 0);
            goto L_800BDE58;
    }
    // 0x800BDD58: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800BDD5C: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x800BDD60: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x800BDD64: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800BDD68: bne         $v0, $zero, L_800BDE58
    if (ctx->r2 != 0) {
        // 0x800BDD6C: nop
    
            goto L_800BDE58;
    }
    // 0x800BDD6C: nop

    // 0x800BDD70: jal         0x80053404
    // 0x800BDD74: nop

    func_80053404(rdram, ctx);
        goto after_0;
    // 0x800BDD74: nop

    after_0:
    // 0x800BDD78: lwc1        $f0, 0x5C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x800BDD7C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BDD80: ldc1        $f2, -0x4E00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4E00);
    // 0x800BDD84: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BDD88: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BDD8C: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x800BDD90: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BDD94: bgtz        $v0, L_800BDE10
    if (SIGNED(ctx->r2) > 0) {
        // 0x800BDD98: swc1        $f0, 0x5C($s0)
        MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
            goto L_800BDE10;
    }
    // 0x800BDD98: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
    // 0x800BDD9C: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x800BDDA0: lwc1        $f6, 0x94($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X94);
    // 0x800BDDA4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800BDDA8: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BDDAC: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x800BDDB0: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x800BDDB4: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BDDB8: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BDDBC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BDDC0: addiu       $a0, $zero, 0x320
    ctx->r4 = ADD32(0, 0X320);
    // 0x800BDDC4: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BDDC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BDDCC: lwc1        $f4, -0x4DF8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4DF8);
    // 0x800BDDD0: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800BDDD4: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x800BDDD8: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800BDDDC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800BDDE0: lw          $a2, 0x10($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X10);
    // 0x800BDDE4: lw          $a3, 0x14($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X14);
    // 0x800BDDE8: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x800BDDEC: sw          $a2, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r6;
    // 0x800BDDF0: sw          $a3, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r7;
    // 0x800BDDF4: sw          $t0, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r8;
    // 0x800BDDF8: swc1        $f4, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f4.u32l;
    // 0x800BDDFC: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x800BDE00: jal         0x800A0160
    // 0x800BDE04: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    func_800A0160(rdram, ctx);
        goto after_1;
    // 0x800BDE04: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    after_1:
    // 0x800BDE08: j           L_800BDE58
    // 0x800BDE0C: nop

        goto L_800BDE58;
    // 0x800BDE0C: nop

L_800BDE10:
    // 0x800BDE10: slti        $v0, $v0, 0x32
    ctx->r2 = SIGNED(ctx->r2) < 0X32 ? 1 : 0;
    // 0x800BDE14: beq         $v0, $zero, L_800BDE40
    if (ctx->r2 == 0) {
        // 0x800BDE18: nop
    
            goto L_800BDE40;
    }
    // 0x800BDE18: nop

    // 0x800BDE1C: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x800BDE20: bne         $v0, $zero, L_800BDE4C
    if (ctx->r2 != 0) {
        // 0x800BDE24: addiu       $v0, $zero, 0x50
        ctx->r2 = ADD32(0, 0X50);
            goto L_800BDE4C;
    }
    // 0x800BDE24: addiu       $v0, $zero, 0x50
    ctx->r2 = ADD32(0, 0X50);
    // 0x800BDE28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BDE2C: lwc1        $f0, -0x4DF4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4DF4);
    // 0x800BDE30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BDE34: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x800BDE38: j           L_800BDE58
    // 0x800BDE3C: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
        goto L_800BDE58;
    // 0x800BDE3C: swc1        $f0, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f0.u32l;
L_800BDE40:
    // 0x800BDE40: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x800BDE44: beq         $v0, $zero, L_800BDE58
    if (ctx->r2 == 0) {
        // 0x800BDE48: addiu       $v0, $zero, 0x50
        ctx->r2 = ADD32(0, 0X50);
            goto L_800BDE58;
    }
    // 0x800BDE48: addiu       $v0, $zero, 0x50
    ctx->r2 = ADD32(0, 0X50);
L_800BDE4C:
    // 0x800BDE4C: sw          $v0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r2;
    // 0x800BDE50: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800BDE54: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_800BDE58:
    // 0x800BDE58: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800BDE5C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800BDE60: jr          $ra
    // 0x800BDE64: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800BDE64: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
