#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006A948(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006A948: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8006A94C: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8006A950: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006A954: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8006A958: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x8006A95C: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x8006A960: addiu       $a0, $s1, 0x20
    ctx->r4 = ADD32(ctx->r17, 0X20);
    // 0x8006A964: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006A968: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006A96C: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x8006A970: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8006A974: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8006A978: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006A97C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006A980: addiu       $v0, $s2, 0x20
    ctx->r2 = ADD32(ctx->r18, 0X20);
    // 0x8006A984: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006A988: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006A98C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006A990: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006A994: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006A998: addu        $s0, $a0, $v0
    ctx->r16 = ADD32(ctx->r4, ctx->r2);
    // 0x8006A99C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006A9A0: lhu         $v0, 0x2($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X2);
    // 0x8006A9A4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A9A8: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A9AC: bne         $v0, $zero, L_8006A9C8
    if (ctx->r2 != 0) {
        // 0x8006A9B0: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006A9C8;
    }
    // 0x8006A9B0: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006A9B4: lhu         $v0, 0x4($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X4);
    // 0x8006A9B8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A9BC: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A9C0: beq         $v0, $zero, L_8006A9CC
    if (ctx->r2 == 0) {
        // 0x8006A9C4: nop
    
            goto L_8006A9CC;
    }
    // 0x8006A9C4: nop

L_8006A9C8:
    // 0x8006A9C8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_8006A9CC:
    // 0x8006A9CC: beq         $v1, $zero, L_8006AA10
    if (ctx->r3 == 0) {
        // 0x8006A9D0: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_8006AA10;
    }
    // 0x8006A9D0: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8006A9D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A9D8: lwc1        $f4, 0x58A0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X58A0);
    // 0x8006A9DC: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x8006A9E0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8006A9E4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8006A9E8: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8006A9EC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006A9F0: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8006A9F4: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    // 0x8006A9F8: jal         0x800A1014
    // 0x8006A9FC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8006A9FC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x8006AA00: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006AA04: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x8006AA08: jal         0x8006A4CC
    // 0x8006AA0C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_8006A4CC(rdram, ctx);
        goto after_1;
    // 0x8006AA0C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
L_8006AA10:
    // 0x8006AA10: lhu         $v0, 0x0($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X0);
    // 0x8006AA14: addiu       $v0, $v0, -0x125
    ctx->r2 = ADD32(ctx->r2, -0X125);
    // 0x8006AA18: sltiu       $v0, $v0, 0x49
    ctx->r2 = ctx->r2 < 0X49 ? 1 : 0;
    // 0x8006AA1C: bne         $v0, $zero, L_8006AA4C
    if (ctx->r2 != 0) {
        // 0x8006AA20: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006AA4C;
    }
    // 0x8006AA20: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006AA24: lhu         $v0, 0x2($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X2);
    // 0x8006AA28: addiu       $v0, $v0, -0x125
    ctx->r2 = ADD32(ctx->r2, -0X125);
    // 0x8006AA2C: sltiu       $v0, $v0, 0x49
    ctx->r2 = ctx->r2 < 0X49 ? 1 : 0;
    // 0x8006AA30: bnel        $v0, $zero, L_8006AA50
    if (ctx->r2 != 0) {
        // 0x8006AA34: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_8006AA50;
    }
    goto skip_0;
    // 0x8006AA34: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    skip_0:
    // 0x8006AA38: lhu         $v0, 0x4($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X4);
    // 0x8006AA3C: addiu       $v0, $v0, -0x125
    ctx->r2 = ADD32(ctx->r2, -0X125);
    // 0x8006AA40: sltiu       $v0, $v0, 0x49
    ctx->r2 = ctx->r2 < 0X49 ? 1 : 0;
    // 0x8006AA44: beq         $v0, $zero, L_8006AA50
    if (ctx->r2 == 0) {
        // 0x8006AA48: nop
    
            goto L_8006AA50;
    }
    // 0x8006AA48: nop

L_8006AA4C:
    // 0x8006AA4C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_8006AA50:
    // 0x8006AA50: beq         $v1, $zero, L_8006AA94
    if (ctx->r3 == 0) {
        // 0x8006AA54: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_8006AA94;
    }
    // 0x8006AA54: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8006AA58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AA5C: lwc1        $f4, 0x58A4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X58A4);
    // 0x8006AA60: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x8006AA64: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8006AA68: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8006AA6C: mtc1        $s2, $f0
    ctx->f0.u32l = ctx->r18;
    // 0x8006AA70: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006AA74: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8006AA78: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    // 0x8006AA7C: jal         0x800A1014
    // 0x8006AA80: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8006AA80: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x8006AA84: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006AA88: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x8006AA8C: jal         0x8006A4CC
    // 0x8006AA90: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_8006A4CC(rdram, ctx);
        goto after_3;
    // 0x8006AA90: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_3:
L_8006AA94:
    // 0x8006AA94: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x8006AA98: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8006AA9C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8006AAA0: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8006AAA4: jr          $ra
    // 0x8006AAA8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8006AAA8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
