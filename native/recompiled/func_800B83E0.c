#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B83E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B83E0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B83E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B83E8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B83EC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B83F0: lw          $v0, 0x40($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X40);
    // 0x800B83F4: bne         $v0, $zero, L_800B8434
    if (ctx->r2 != 0) {
        // 0x800B83F8: nop
    
            goto L_800B8434;
    }
    // 0x800B83F8: nop

    // 0x800B83FC: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B8400: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B8404: beq         $v0, $zero, L_800B8434
    if (ctx->r2 == 0) {
        // 0x800B8408: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B8434;
    }
    // 0x800B8408: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B840C: jal         0x80019E80
    // 0x800B8410: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8410: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    after_0:
    // 0x800B8414: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B8418: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B841C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8420: lw          $v0, -0x3E1C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3E1C);
    // 0x800B8424: jal         0x80019E80
    // 0x800B8428: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800B8428: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_1:
    // 0x800B842C: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8430: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B8434:
    // 0x800B8434: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B8438: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B843C: jr          $ra
    // 0x800B8440: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B8440: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
