#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077944(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077944: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80077948: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007794C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80077950: jal         0x80053404
    // 0x80077954: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    func_80053404(rdram, ctx);
        goto after_0;
    // 0x80077954: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    after_0:
    // 0x80077958: jal         0x800A1014
    // 0x8007795C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8007795C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_1:
    // 0x80077960: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80077964: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x80077968: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8007796C: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x80077970: jal         0x8008BFAC
    // 0x80077974: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_2;
    // 0x80077974: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x80077978: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x8007797C: bgtz        $v0, L_800779A4
    if (SIGNED(ctx->r2) > 0) {
        // 0x80077980: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_800779A4;
    }
    // 0x80077980: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x80077984: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077988: lwc1        $f0, 0x7028($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7028);
    // 0x8007798C: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80077990: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80077994: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077998: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x8007799C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x800779A0: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
L_800779A4:
    // 0x800779A4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800779A8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800779AC: jr          $ra
    // 0x800779B0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800779B0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
