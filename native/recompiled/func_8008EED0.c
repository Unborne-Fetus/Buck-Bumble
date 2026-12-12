#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008EED0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008EED0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8008EED4: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x8008EED8: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8008EEDC: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8008EEE0: lw          $v0, 0x8C($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8C);
    // 0x8008EEE4: lwc1        $f4, 0x30($a2)
    ctx->f4.u32l = MEM_W(ctx->r6, 0X30);
    // 0x8008EEE8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8008EEEC: sw          $v0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r2;
    // 0x8008EEF0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008EEF4: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8008EEF8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008EEFC: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8008EF00: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x8008EF04: lwc1        $f0, 0x44($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X44);
    // 0x8008EF08: addiu       $v0, $a2, 0x30
    ctx->r2 = ADD32(ctx->r6, 0X30);
    // 0x8008EF0C: swc1        $f0, 0x44($a2)
    MEM_W(0X44, ctx->r6) = ctx->f0.u32l;
    // 0x8008EF10: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8008EF14: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x8008EF18: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8008EF1C: add.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x8008EF20: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x8008EF24: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x8008EF28: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8008EF2C: lwc1        $f0, 0x40($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X40);
    // 0x8008EF30: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8008EF34: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
    // 0x8008EF38: addiu       $v0, $a2, 0x40
    ctx->r2 = ADD32(ctx->r6, 0X40);
    // 0x8008EF3C: swc1        $f0, 0x40($a2)
    MEM_W(0X40, ctx->r6) = ctx->f0.u32l;
    // 0x8008EF40: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8008EF44: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8008EF48: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008EF4C: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8008EF50: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8008EF54: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8008EF58: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008EF5C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x8008EF60: lwc1        $f0, 0x58($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X58);
    // 0x8008EF64: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EF68: ldc1        $f2, -0x71B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X71B0);
    // 0x8008EF6C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008EF70: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008EF74: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x8008EF78: lw          $v1, 0x8C($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8C);
    // 0x8008EF7C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008EF80: bne         $v1, $v0, L_8008EF94
    if (ctx->r3 != ctx->r2) {
        // 0x8008EF84: swc1        $f0, 0x58($a2)
        MEM_W(0X58, ctx->r6) = ctx->f0.u32l;
            goto L_8008EF94;
    }
    // 0x8008EF84: swc1        $f0, 0x58($a2)
    MEM_W(0X58, ctx->r6) = ctx->f0.u32l;
    // 0x8008EF88: lw          $v1, 0x90($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X90);
    // 0x8008EF8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8008EF90: sw          $v1, -0x6C18($v0)
    MEM_W(-0X6C18, ctx->r2) = ctx->r3;
L_8008EF94:
    // 0x8008EF94: lw          $v0, 0x8C($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8C);
    // 0x8008EF98: slti        $v0, $v0, 0x51
    ctx->r2 = SIGNED(ctx->r2) < 0X51 ? 1 : 0;
    // 0x8008EF9C: bne         $v0, $zero, L_8008EFC8
    if (ctx->r2 != 0) {
        // 0x8008EFA0: nop
    
            goto L_8008EFC8;
    }
    // 0x8008EFA0: nop

    // 0x8008EFA4: beq         $a2, $zero, L_8008EFD4
    if (ctx->r6 == 0) {
        // 0x8008EFA8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008EFD4;
    }
    // 0x8008EFA8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008EFAC: lw          $v0, 0x88($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X88);
    // 0x8008EFB0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008EFB4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008EFB8: jalr        $v0
    // 0x8008EFBC: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8008EFBC: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    after_0:
    // 0x8008EFC0: j           L_8008EFD4
    // 0x8008EFC4: nop

        goto L_8008EFD4;
    // 0x8008EFC4: nop

L_8008EFC8:
    // 0x8008EFC8: lui         $a1, 0x4040
    ctx->r5 = S32(0X4040 << 16);
    // 0x8008EFCC: jal         0x80052C28
    // 0x8008EFD0: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008EFD0: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    after_1:
L_8008EFD4:
    // 0x8008EFD4: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8008EFD8: jr          $ra
    // 0x8008EFDC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8008EFDC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
