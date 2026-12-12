#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB308(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB308: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800BB30C: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800BB310: addiu       $a0, $a0, 0xC0
    ctx->r4 = ADD32(ctx->r4, 0XC0);
    // 0x800BB314: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    // 0x800BB318: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    // 0x800BB31C: sw          $ra, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r31;
    // 0x800BB320: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x800BB324: jal         0x800BB078
    // 0x800BB328: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    func_800BB078(rdram, ctx);
        goto after_0;
    // 0x800BB328: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    after_0:
    // 0x800BB32C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800BB330: bne         $s0, $zero, L_800BB37C
    if (ctx->r16 != 0) {
        // 0x800BB334: addu        $v0, $s0, $zero
        ctx->r2 = ADD32(ctx->r16, 0);
            goto L_800BB37C;
    }
    // 0x800BB334: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x800BB338: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800BB33C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800BB340: lbu         $a2, 0x4F($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4F);
    // 0x800BB344: jal         0x800BAF60
    // 0x800BB348: addiu       $a1, $zero, 0x3F
    ctx->r5 = ADD32(0, 0X3F);
    func_800BAF60(rdram, ctx);
        goto after_1;
    // 0x800BB348: addiu       $a1, $zero, 0x3F
    ctx->r5 = ADD32(0, 0X3F);
    after_1:
    // 0x800BB34C: beq         $v0, $zero, L_800BB360
    if (ctx->r2 == 0) {
        // 0x800BB350: nop
    
            goto L_800BB360;
    }
    // 0x800BB350: nop

    // 0x800BB354: jal         0x800BA334
    // 0x800BB358: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800BA334(rdram, ctx);
        goto after_2;
    // 0x800BB358: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_2:
    // 0x800BB35C: sltu        $s1, $zero, $v0
    ctx->r17 = 0 < ctx->r2 ? 1 : 0;
L_800BB360:
    // 0x800BB360: beql        $s1, $zero, L_800BB378
    if (ctx->r17 == 0) {
        // 0x800BB364: addiu       $s0, $zero, 0x5
        ctx->r16 = ADD32(0, 0X5);
            goto L_800BB378;
    }
    goto skip_0;
    // 0x800BB364: addiu       $s0, $zero, 0x5
    ctx->r16 = ADD32(0, 0X5);
    skip_0:
    // 0x800BB368: jal         0x800BA55C
    // 0x800BB36C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800BA55C(rdram, ctx);
        goto after_3;
    // 0x800BB36C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_3:
    // 0x800BB370: j           L_800BB37C
    // 0x800BB374: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
        goto L_800BB37C;
    // 0x800BB374: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_800BB378:
    // 0x800BB378: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_800BB37C:
    // 0x800BB37C: lw          $ra, 0x58($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X58);
    // 0x800BB380: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x800BB384: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800BB388: jr          $ra
    // 0x800BB38C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800BB38C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
