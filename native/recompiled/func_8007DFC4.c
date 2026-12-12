#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007DFC4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007DFC4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8007DFC8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007DFCC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8007DFD0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007DFD4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007DFD8: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x8007DFDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007DFE0: beq         $v1, $v0, L_8007E00C
    if (ctx->r3 == ctx->r2) {
        // 0x8007DFE4: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_8007E00C;
    }
    // 0x8007DFE4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8007DFE8: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8007DFEC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8007DFF0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007DFF4: blez        $v1, L_8007E00C
    if (SIGNED(ctx->r3) <= 0) {
        // 0x8007DFF8: sw          $v0, 0x8C($s0)
        MEM_W(0X8C, ctx->r16) = ctx->r2;
            goto L_8007E00C;
    }
    // 0x8007DFF8: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x8007DFFC: jal         0x80086AF8
    // 0x8007E000: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x8007E000: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_0:
    // 0x8007E004: beq         $v0, $zero, L_8007E010
    if (ctx->r2 == 0) {
        // 0x8007E008: nop
    
            goto L_8007E010;
    }
    // 0x8007E008: nop

L_8007E00C:
    // 0x8007E00C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
L_8007E010:
    // 0x8007E010: beq         $s1, $zero, L_8007E03C
    if (ctx->r17 == 0) {
        // 0x8007E014: addiu       $v0, $s0, 0x40
        ctx->r2 = ADD32(ctx->r16, 0X40);
            goto L_8007E03C;
    }
    // 0x8007E014: addiu       $v0, $s0, 0x40
    ctx->r2 = ADD32(ctx->r16, 0X40);
    // 0x8007E018: beq         $s0, $zero, L_8007E070
    if (ctx->r16 == 0) {
        // 0x8007E01C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8007E070;
    }
    // 0x8007E01C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007E020: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8007E024: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007E028: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007E02C: jalr        $v0
    // 0x8007E030: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x8007E030: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_1:
    // 0x8007E034: j           L_8007E070
    // 0x8007E038: nop

        goto L_8007E070;
    // 0x8007E038: nop

L_8007E03C:
    // 0x8007E03C: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8007E040: lwc1        $f2, 0x94($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X94);
    // 0x8007E044: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007E048: addiu       $v1, $s0, 0x94
    ctx->r3 = ADD32(ctx->r16, 0X94);
    // 0x8007E04C: swc1        $f0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->f0.u32l;
    // 0x8007E050: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007E054: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007E058: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007E05C: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8007E060: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007E064: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007E068: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007E06C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8007E070:
    // 0x8007E070: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8007E074: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8007E078: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007E07C: jr          $ra
    // 0x8007E080: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8007E080: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
