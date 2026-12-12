#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007643C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007643C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80076440: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80076444: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80076448: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007644C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80076450: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80076454: addiu       $s1, $zero, 0x5
    ctx->r17 = ADD32(0, 0X5);
    // 0x80076458: beq         $v0, $s1, L_800764AC
    if (ctx->r2 == ctx->r17) {
        // 0x8007645C: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_800764AC;
    }
    // 0x8007645C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80076460: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80076464: bne         $v1, $v0, L_800764AC
    if (ctx->r3 != ctx->r2) {
        // 0x80076468: lui         $v0, 0x2000
        ctx->r2 = S32(0X2000 << 16);
            goto L_800764AC;
    }
    // 0x80076468: lui         $v0, 0x2000
    ctx->r2 = S32(0X2000 << 16);
    // 0x8007646C: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x80076470: beq         $v1, $v0, L_800764AC
    if (ctx->r3 == ctx->r2) {
        // 0x80076474: nop
    
            goto L_800764AC;
    }
    // 0x80076474: nop

    // 0x80076478: jal         0x800A1014
    // 0x8007647C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8007647C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_0:
    // 0x80076480: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80076484: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80076488: lui         $a3, 0x4000
    ctx->r7 = S32(0X4000 << 16);
    // 0x8007648C: jal         0x8008BFAC
    // 0x80076490: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_1;
    // 0x80076490: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_1:
    // 0x80076494: lhu         $v0, 0x7C($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X7C);
    // 0x80076498: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007649C: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x800764A0: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800764A4: beql        $v0, $zero, L_800764AC
    if (ctx->r2 == 0) {
        // 0x800764A8: sw          $s1, 0x8C($s0)
        MEM_W(0X8C, ctx->r16) = ctx->r17;
            goto L_800764AC;
    }
    goto skip_0;
    // 0x800764A8: sw          $s1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r17;
    skip_0:
L_800764AC:
    // 0x800764AC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800764B0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800764B4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800764B8: jr          $ra
    // 0x800764BC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800764BC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
