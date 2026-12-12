#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077324(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077324: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80077328: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007732C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80077330: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80077334: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x80077338: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007733C: bne         $v1, $v0, L_80077368
    if (ctx->r3 != ctx->r2) {
        // 0x80077340: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_80077368;
    }
    // 0x80077340: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x80077344: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x80077348: bne         $v1, $v0, L_80077384
    if (ctx->r3 != ctx->r2) {
        // 0x8007734C: nop
    
            goto L_80077384;
    }
    // 0x8007734C: nop

    // 0x80077350: jal         0x8006A72C
    // 0x80077354: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x80077354: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_0:
    // 0x80077358: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x8007735C: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x80077360: j           L_80077384
    // 0x80077364: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_80077384;
    // 0x80077364: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80077368:
    // 0x80077368: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x8007736C: bne         $v1, $v0, L_8007737C
    if (ctx->r3 != ctx->r2) {
        // 0x80077370: nop
    
            goto L_8007737C;
    }
    // 0x80077370: nop

    // 0x80077374: j           L_80077384
    // 0x80077378: sh          $zero, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = 0;
        goto L_80077384;
    // 0x80077378: sh          $zero, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = 0;
L_8007737C:
    // 0x8007737C: jal         0x80053404
    // 0x80077380: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80053404(rdram, ctx);
        goto after_1;
    // 0x80077380: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
L_80077384:
    // 0x80077384: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x80077388: bgtz        $v0, L_80077398
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007738C: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80077398;
    }
    // 0x8007738C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80077390: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80077394: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80077398:
    // 0x80077398: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8007739C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800773A0: jr          $ra
    // 0x800773A4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800773A4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
