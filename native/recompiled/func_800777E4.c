#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800777E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800777E4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800777E8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800777EC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800777F0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800777F4: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800777F8: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800777FC: jal         0x800A1014
    // 0x80077800: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80077800: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_0:
    // 0x80077804: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80077808: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x8007780C: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x80077810: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x80077814: jal         0x8008BFAC
    // 0x80077818: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_1;
    // 0x80077818: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_1:
    // 0x8007781C: lw          $v1, 0x4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X4);
    // 0x80077820: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80077824: bne         $v1, $v0, L_80077850
    if (ctx->r3 != ctx->r2) {
        // 0x80077828: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_80077850;
    }
    // 0x80077828: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8007782C: lw          $v1, 0x8($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8);
    // 0x80077830: bne         $v1, $v0, L_80077848
    if (ctx->r3 != ctx->r2) {
        // 0x80077834: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_80077848;
    }
    // 0x80077834: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80077838: lhu         $v0, 0x7C($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X7C);
    // 0x8007783C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80077840: j           L_80077850
    // 0x80077844: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
        goto L_80077850;
    // 0x80077844: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
L_80077848:
    // 0x80077848: jal         0x80053404
    // 0x8007784C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80053404(rdram, ctx);
        goto after_2;
    // 0x8007784C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
L_80077850:
    // 0x80077850: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x80077854: bgtz        $v0, L_80077884
    if (SIGNED(ctx->r2) > 0) {
        // 0x80077858: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_80077884;
    }
    // 0x80077858: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8007785C: lw          $v1, 0x68($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X68);
    // 0x80077860: bne         $v1, $v0, L_8007787C
    if (ctx->r3 != ctx->r2) {
        // 0x80077864: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007787C;
    }
    // 0x80077864: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077868: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8007786C: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x80077870: addiu       $v0, $zero, 0x32
    ctx->r2 = ADD32(0, 0X32);
    // 0x80077874: j           L_80077884
    // 0x80077878: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
        goto L_80077884;
    // 0x80077878: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
L_8007787C:
    // 0x8007787C: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80077880: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80077884:
    // 0x80077884: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80077888: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8007788C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80077890: jr          $ra
    // 0x80077894: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80077894: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
