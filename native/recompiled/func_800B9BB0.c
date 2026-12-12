#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9BB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9BB0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B9BB4: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x800B9BB8: mtc1        $a1, $f0
    ctx->f0.u32l = ctx->r5;
    // 0x800B9BBC: mtc1        $a2, $f2
    ctx->f2.u32l = ctx->r6;
    // 0x800B9BC0: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800B9BC4: beq         $v0, $zero, L_800B9BF4
    if (ctx->r2 == 0) {
        // 0x800B9BC8: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800B9BF4;
    }
    // 0x800B9BC8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B9BCC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9BD0: lw          $v0, 0x7C08($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7C08);
    // 0x800B9BD4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B9BD8: lwc1        $f0, -0x518C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X518C);
    // 0x800B9BDC: beq         $v0, $zero, L_800B9C04
    if (ctx->r2 == 0) {
        // 0x800B9BE0: nop
    
            goto L_800B9C04;
    }
    // 0x800B9BE0: nop

    // 0x800B9BE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B9BE8: lwc1        $f0, -0x5188($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5188);
    // 0x800B9BEC: j           L_800B9C04
    // 0x800B9BF0: nop

        goto L_800B9C04;
    // 0x800B9BF0: nop

L_800B9BF4:
    // 0x800B9BF4: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B9BF8: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x800B9BFC: jal         0x800B6EFC
    // 0x800B9C00: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    func_800B6EFC(rdram, ctx);
        goto after_0;
    // 0x800B9C00: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    after_0:
L_800B9C04:
    // 0x800B9C04: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B9C08: jr          $ra
    // 0x800B9C0C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9C0C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
