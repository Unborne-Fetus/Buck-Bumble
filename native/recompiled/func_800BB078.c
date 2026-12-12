#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB078(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB078: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800BB07C: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800BB080: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800BB084: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800BB088: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800BB08C: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800BB090: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800BB094: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800BB098: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800BB09C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BB0A0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BB0A4: addiu       $a1, $a1, 0x240
    ctx->r5 = ADD32(ctx->r5, 0X240);
    // 0x800BB0A8: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BB0AC: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800BB0B0: jal         0x800284C0
    // 0x800BB0B4: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800BB0B4: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_0:
    // 0x800BB0B8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BB0BC: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800BB0C0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB0C4: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800BB0C8: lw          $a1, 0x7C10($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X7C10);
    // 0x800BB0CC: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x800BB0D0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BB0D4: jal         0x800214CC
    // 0x800BB0D8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    func_800214CC(rdram, ctx);
        goto after_1;
    // 0x800BB0D8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_1:
    // 0x800BB0DC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BB0E0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BB0E4: beq         $v1, $v0, L_800BB120
    if (ctx->r3 == ctx->r2) {
        // 0x800BB0E8: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_800BB120;
    }
    // 0x800BB0E8: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800BB0EC: beq         $v0, $zero, L_800BB104
    if (ctx->r2 == 0) {
        // 0x800BB0F0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BB104;
    }
    // 0x800BB0F0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BB0F4: beq         $v1, $v0, L_800BB118
    if (ctx->r3 == ctx->r2) {
        // 0x800BB0F8: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BB118;
    }
    // 0x800BB0F8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BB0FC: j           L_800BB12C
    // 0x800BB100: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
        goto L_800BB12C;
    // 0x800BB100: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
L_800BB104:
    // 0x800BB104: slti        $v0, $v1, 0x6
    ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
    // 0x800BB108: beq         $v0, $zero, L_800BB128
    if (ctx->r2 == 0) {
        // 0x800BB10C: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BB128;
    }
    // 0x800BB10C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BB110: j           L_800BB128
    // 0x800BB114: addiu       $s3, $zero, 0x5
    ctx->r19 = ADD32(0, 0X5);
        goto L_800BB128;
    // 0x800BB114: addiu       $s3, $zero, 0x5
    ctx->r19 = ADD32(0, 0X5);
L_800BB118:
    // 0x800BB118: j           L_800BB124
    // 0x800BB11C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
        goto L_800BB124;
    // 0x800BB11C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
L_800BB120:
    // 0x800BB120: addiu       $s3, $zero, 0x2
    ctx->r19 = ADD32(0, 0X2);
L_800BB124:
    // 0x800BB124: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
L_800BB128:
    // 0x800BB128: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
L_800BB12C:
    // 0x800BB12C: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BB130: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BB134: jal         0x800284C0
    // 0x800BB138: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x800BB138: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_2:
    // 0x800BB13C: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800BB140: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800BB144: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800BB148: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800BB14C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800BB150: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800BB154: jr          $ra
    // 0x800BB158: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800BB158: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
