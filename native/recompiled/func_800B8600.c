#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8600(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8600: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B8604: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8608: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B860C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B8610: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B8614: lw          $v0, 0x40($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X40);
    // 0x800B8618: bne         $v0, $zero, L_800B8690
    if (ctx->r2 != 0) {
        // 0x800B861C: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_800B8690;
    }
    // 0x800B861C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800B8620: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B8624: andi        $v0, $v0, 0x11
    ctx->r2 = ctx->r2 & 0X11;
    // 0x800B8628: bne         $v0, $s1, L_800B8658
    if (ctx->r2 != ctx->r17) {
        // 0x800B862C: nop
    
            goto L_800B8658;
    }
    // 0x800B862C: nop

    // 0x800B8630: jal         0x80019E80
    // 0x800B8634: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8634: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    after_0:
    // 0x800B8638: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B863C: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B8640: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8644: lw          $v0, -0x3BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3BEC);
    // 0x800B8648: jal         0x80019E80
    // 0x800B864C: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800B864C: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_1:
    // 0x800B8650: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8654: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B8658:
    // 0x800B8658: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B865C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B8660: bne         $v0, $zero, L_800B8690
    if (ctx->r2 != 0) {
        // 0x800B8664: nop
    
            goto L_800B8690;
    }
    // 0x800B8664: nop

    // 0x800B8668: jal         0x80019E80
    // 0x800B866C: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800B866C: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    after_2:
    // 0x800B8670: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B8674: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B8678: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B867C: lw          $v0, -0x3BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3BEC);
    // 0x800B8680: jal         0x80019E80
    // 0x800B8684: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x800B8684: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_3:
    // 0x800B8688: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B868C: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B8690:
    // 0x800B8690: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B8694: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B8698: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B869C: jr          $ra
    // 0x800B86A0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B86A0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
