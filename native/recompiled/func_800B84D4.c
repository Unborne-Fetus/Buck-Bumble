#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B84D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B84D4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B84D8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B84DC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B84E0: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B84E4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B84E8: lw          $v0, 0x40($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X40);
    // 0x800B84EC: bne         $v0, $zero, L_800B8564
    if (ctx->r2 != 0) {
        // 0x800B84F0: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_800B8564;
    }
    // 0x800B84F0: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800B84F4: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B84F8: andi        $v0, $v0, 0x11
    ctx->r2 = ctx->r2 & 0X11;
    // 0x800B84FC: bne         $v0, $s1, L_800B852C
    if (ctx->r2 != ctx->r17) {
        // 0x800B8500: nop
    
            goto L_800B852C;
    }
    // 0x800B8500: nop

    // 0x800B8504: jal         0x80019E80
    // 0x800B8508: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B8508: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    after_0:
    // 0x800B850C: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B8510: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B8514: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8518: lw          $v0, -0x3BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3BEC);
    // 0x800B851C: jal         0x80019E80
    // 0x800B8520: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800B8520: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_1:
    // 0x800B8524: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8528: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B852C:
    // 0x800B852C: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B8530: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B8534: bne         $v0, $zero, L_800B8564
    if (ctx->r2 != 0) {
        // 0x800B8538: nop
    
            goto L_800B8564;
    }
    // 0x800B8538: nop

    // 0x800B853C: jal         0x80019E80
    // 0x800B8540: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800B8540: sw          $s1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r17;
    after_2:
    // 0x800B8544: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B8548: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B854C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8550: lw          $v0, -0x3BEC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3BEC);
    // 0x800B8554: jal         0x80019E80
    // 0x800B8558: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_3;
    // 0x800B8558: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_3:
    // 0x800B855C: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800B8560: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
L_800B8564:
    // 0x800B8564: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B8568: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B856C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B8570: jr          $ra
    // 0x800B8574: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B8574: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
