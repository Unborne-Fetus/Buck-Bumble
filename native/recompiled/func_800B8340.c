#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8340: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B8344: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8348: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B834C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B8350: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B8354: lw          $v0, 0x40($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X40);
    // 0x800B8358: bne         $v0, $zero, L_800B83CC
    if (ctx->r2 != 0) {
        // 0x800B835C: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_800B83CC;
    }
    // 0x800B835C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800B8360: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B8364: andi        $v0, $v0, 0x61
    ctx->r2 = ctx->r2 & 0X61;
    // 0x800B8368: bne         $v0, $s1, L_800B8398
    if (ctx->r2 != ctx->r17) {
        // 0x800B836C: nop
    
            goto L_800B8398;
    }
    // 0x800B836C: nop

    // 0x800B8370: jal         0x80019E80
    // 0x800B8374: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8374: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    after_0:
    // 0x800B8378: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B837C: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B8380: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8384: lw          $v0, -0x3D24($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3D24);
    // 0x800B8388: jal         0x80019E80
    // 0x800B838C: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800B838C: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_1:
    // 0x800B8390: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8394: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B8398:
    // 0x800B8398: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B839C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B83A0: bne         $v0, $zero, L_800B83CC
    if (ctx->r2 != 0) {
        // 0x800B83A4: nop
    
            goto L_800B83CC;
    }
    // 0x800B83A4: nop

    // 0x800B83A8: jal         0x80019E80
    // 0x800B83AC: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800B83AC: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    after_2:
    // 0x800B83B0: lw          $a0, 0x80($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X80);
    // 0x800B83B4: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B83B8: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B83BC: jal         0x80019E80
    // 0x800B83C0: sw          $a0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r4;
    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x800B83C0: sw          $a0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r4;
    after_3:
    // 0x800B83C4: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B83C8: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B83CC:
    // 0x800B83CC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B83D0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B83D4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B83D8: jr          $ra
    // 0x800B83DC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B83DC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
