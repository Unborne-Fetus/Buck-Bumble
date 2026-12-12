#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80017B8C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80017B8C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80017B90: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80017B94: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80017B98: lui         $a1, 0x8002
    ctx->r5 = S32(0X8002 << 16);
    // 0x80017B9C: lui         $a2, 0x8002
    ctx->r6 = S32(0X8002 << 16);
    // 0x80017BA0: addiu       $a2, $a2, 0x3460
    ctx->r6 = ADD32(ctx->r6, 0X3460);
    // 0x80017BA4: addiu       $a1, $a1, 0x354C
    ctx->r5 = ADD32(ctx->r5, 0X354C);
    // 0x80017BA8: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80017BAC: jal         0x80019E40
    // 0x80017BB0: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019E40(rdram, ctx);
        goto after_0;
    // 0x80017BB0: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_0:
    // 0x80017BB4: addiu       $t6, $zero, 0x20
    ctx->r14 = ADD32(0, 0X20);
    // 0x80017BB8: sw          $t6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r14;
    // 0x80017BBC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80017BC0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017BC4: lw          $a2, 0x24($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X24);
    // 0x80017BC8: jal         0x80019F20
    // 0x80017BCC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_1;
    // 0x80017BCC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_1:
    // 0x80017BD0: lw          $t0, 0x20($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X20);
    // 0x80017BD4: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80017BD8: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80017BDC: mtc1        $at, $f6
    ctx->f6.u32l = ctx->r1;
    // 0x80017BE0: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x80017BE4: sw          $v0, 0x14($t0)
    MEM_W(0X14, ctx->r8) = ctx->r2;
    // 0x80017BE8: sw          $t7, 0x24($t0)
    MEM_W(0X24, ctx->r8) = ctx->r15;
    // 0x80017BEC: sw          $zero, 0x30($t0)
    MEM_W(0X30, ctx->r8) = 0;
    // 0x80017BF0: sw          $zero, 0x1C($t0)
    MEM_W(0X1C, ctx->r8) = 0;
    // 0x80017BF4: sw          $zero, 0x28($t0)
    MEM_W(0X28, ctx->r8) = 0;
    // 0x80017BF8: sw          $zero, 0x2C($t0)
    MEM_W(0X2C, ctx->r8) = 0;
    // 0x80017BFC: swc1        $f4, 0x20($t0)
    MEM_W(0X20, ctx->r8) = ctx->f4.u32l;
    // 0x80017C00: swc1        $f6, 0x18($t0)
    MEM_W(0X18, ctx->r8) = ctx->f6.u32l;
    // 0x80017C04: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80017C08: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80017C0C: jr          $ra
    // 0x80017C10: nop

    return;
    // 0x80017C10: nop

;}
