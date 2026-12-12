#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80053404(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80053404: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80053408: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8005340C: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80053410: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80053414: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x80053418: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8005341C: beq         $v1, $v0, L_80053438
    if (ctx->r3 == ctx->r2) {
        // 0x80053420: addu        $a2, $a0, $zero
        ctx->r6 = ADD32(ctx->r4, 0);
            goto L_80053438;
    }
    // 0x80053420: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80053424: lui         $v0, 0x2000
    ctx->r2 = S32(0X2000 << 16);
    // 0x80053428: beq         $v1, $v0, L_80053494
    if (ctx->r3 == ctx->r2) {
        // 0x8005342C: nop
    
            goto L_80053494;
    }
    // 0x8005342C: nop

    // 0x80053430: j           L_800534A0
    // 0x80053434: nop

        goto L_800534A0;
    // 0x80053434: nop

L_80053438:
    // 0x80053438: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8005343C: addiu       $v1, $v1, -0x2DBC
    ctx->r3 = ADD32(ctx->r3, -0X2DBC);
    // 0x80053440: lhu         $a0, 0xE($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0XE);
    // 0x80053444: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80053448: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x8005344C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80053450: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80053454: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80053458: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x8005345C: lhu         $v1, 0x7C($a2)
    ctx->r3 = MEM_HU(ctx->r6, 0X7C);
    // 0x80053460: lhu         $v0, 0xE($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0XE);
    // 0x80053464: addiu       $a2, $zero, 0x401
    ctx->r6 = ADD32(0, 0X401);
    // 0x80053468: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005346C: jal         0x8005326C
    // 0x80053470: sh          $v1, 0x7C($a0)
    MEM_H(0X7C, ctx->r4) = ctx->r3;
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x80053470: sh          $v1, 0x7C($a0)
    MEM_H(0X7C, ctx->r4) = ctx->r3;
    after_0:
    // 0x80053474: lhu         $v1, 0xE($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0XE);
    // 0x80053478: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005347C: beq         $v1, $v0, L_800534A0
    if (ctx->r3 == ctx->r2) {
        // 0x80053480: nop
    
            goto L_800534A0;
    }
    // 0x80053480: nop

    // 0x80053484: jal         0x800A0160
    // 0x80053488: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800A0160(rdram, ctx);
        goto after_1;
    // 0x80053488: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_1:
    // 0x8005348C: j           L_800534A0
    // 0x80053490: nop

        goto L_800534A0;
    // 0x80053490: nop

L_80053494:
    // 0x80053494: lhu         $v0, 0x7C($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X7C);
    // 0x80053498: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005349C: sh          $v0, 0x7C($a2)
    MEM_H(0X7C, ctx->r6) = ctx->r2;
L_800534A0:
    // 0x800534A0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800534A4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800534A8: jr          $ra
    // 0x800534AC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800534AC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
