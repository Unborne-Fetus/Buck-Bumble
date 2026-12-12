#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B546C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B546C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B5470: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B5474: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B5478: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800B547C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B5480: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B5484: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B5488: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x800B548C: bne         $v0, $zero, L_800B561C
    if (ctx->r2 != 0) {
        // 0x800B5490: nop
    
            goto L_800B561C;
    }
    // 0x800B5490: nop

    // 0x800B5494: jal         0x80019E80
    // 0x800B5498: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B5498: nop

    after_0:
    // 0x800B549C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B54A0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B54A4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B54A8: lw          $a0, 0x7BF4($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7BF4);
    // 0x800B54AC: addiu       $a1, $a1, -0x1550
    ctx->r5 = ADD32(ctx->r5, -0X1550);
    // 0x800B54B0: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B54B4: addu        $a1, $a0, $a1
    ctx->r5 = ADD32(ctx->r4, ctx->r5);
    // 0x800B54B8: lw          $a0, 0x0($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X0);
    // 0x800B54BC: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800B54C0: beq         $a0, $zero, L_800B54DC
    if (ctx->r4 == 0) {
        // 0x800B54C4: addu        $s3, $v1, $zero
        ctx->r19 = ADD32(ctx->r3, 0);
            goto L_800B54DC;
    }
    // 0x800B54C4: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x800B54C8: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
L_800B54CC:
    // 0x800B54CC: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B54D0: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B54D4: bne         $v0, $zero, L_800B54CC
    if (ctx->r2 != 0) {
        // 0x800B54D8: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_800B54CC;
    }
    // 0x800B54D8: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
L_800B54DC:
    // 0x800B54DC: sll         $s0, $a2, 4
    ctx->r16 = S32(ctx->r6 << 4);
    // 0x800B54E0: subu        $s0, $s0, $a2
    ctx->r16 = SUB32(ctx->r16, ctx->r6);
    // 0x800B54E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B54E8: lw          $v0, 0x7BF8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7BF8);
    // 0x800B54EC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B54F0: lw          $v1, 0x7BFC($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7BFC);
    // 0x800B54F4: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x800B54F8: sltu        $a0, $s3, $v1
    ctx->r4 = ctx->r19 < ctx->r3 ? 1 : 0;
    // 0x800B54FC: subu        $v1, $s3, $v1
    ctx->r3 = SUB32(ctx->r19, ctx->r3);
    // 0x800B5500: subu        $v0, $s2, $v0
    ctx->r2 = SUB32(ctx->r18, ctx->r2);
    // 0x800B5504: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B5508: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B550C: srl         $a2, $v1, 28
    ctx->r6 = S32(U32(ctx->r3) >> 28);
    // 0x800B5510: or          $a0, $a0, $a2
    ctx->r4 = ctx->r4 | ctx->r6;
    // 0x800B5514: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B5518: sltu        $a2, $a1, $v1
    ctx->r6 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B551C: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B5520: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B5524: subu        $a0, $a0, $a2
    ctx->r4 = SUB32(ctx->r4, ctx->r6);
    // 0x800B5528: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B552C: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B5530: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B5534: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B5538: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B553C: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B5540: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B5544: jal         0x8002D010
    // 0x800B5548: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800B5548: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800B554C: addiu       $s0, $s0, 0x8C
    ctx->r16 = ADD32(ctx->r16, 0X8C);
    // 0x800B5550: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B5554: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800B5558: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800B555C: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x800B5560: bne         $v0, $zero, L_800B5578
    if (ctx->r2 != 0) {
        // 0x800B5564: addu        $a1, $s0, $zero
        ctx->r5 = ADD32(ctx->r16, 0);
            goto L_800B5578;
    }
    // 0x800B5564: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800B5568: bne         $a2, $a0, L_800B561C
    if (ctx->r6 != ctx->r4) {
        // 0x800B556C: sltu        $v0, $a1, $a3
        ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
            goto L_800B561C;
    }
    // 0x800B556C: sltu        $v0, $a1, $a3
    ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
    // 0x800B5570: beq         $v0, $zero, L_800B561C
    if (ctx->r2 == 0) {
        // 0x800B5574: nop
    
            goto L_800B561C;
    }
    // 0x800B5574: nop

L_800B5578:
    // 0x800B5578: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B557C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B5580: lw          $v1, 0x7BF4($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X7BF4);
    // 0x800B5584: addiu       $a1, $v0, -0x1550
    ctx->r5 = ADD32(ctx->r2, -0X1550);
    // 0x800B5588: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B558C: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800B5590: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B5594: beql        $v0, $zero, L_800B55BC
    if (ctx->r2 == 0) {
        // 0x800B5598: lui         $a1, 0x8010
        ctx->r5 = S32(0X8010 << 16);
            goto L_800B55BC;
    }
    goto skip_0;
    // 0x800B5598: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    skip_0:
L_800B559C:
    // 0x800B559C: lw          $v0, 0x7BF4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7BF4);
    // 0x800B55A0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B55A4: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800B55A8: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800B55AC: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800B55B0: bne         $v1, $zero, L_800B559C
    if (ctx->r3 != 0) {
        // 0x800B55B4: sw          $v0, 0x7BF4($a0)
        MEM_W(0X7BF4, ctx->r4) = ctx->r2;
            goto L_800B559C;
    }
    // 0x800B55B4: sw          $v0, 0x7BF4($a0)
    MEM_W(0X7BF4, ctx->r4) = ctx->r2;
    // 0x800B55B8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
L_800B55BC:
    // 0x800B55BC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B55C0: lw          $a0, 0x7BF4($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X7BF4);
    // 0x800B55C4: addiu       $v1, $v1, -0x1550
    ctx->r3 = ADD32(ctx->r3, -0X1550);
    // 0x800B55C8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B55CC: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B55D0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B55D4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800B55D8: beq         $v0, $zero, L_800B55F8
    if (ctx->r2 == 0) {
        // 0x800B55DC: sw          $a0, 0x7BF4($a1)
        MEM_W(0X7BF4, ctx->r5) = ctx->r4;
            goto L_800B55F8;
    }
    // 0x800B55DC: sw          $a0, 0x7BF4($a1)
    MEM_W(0X7BF4, ctx->r5) = ctx->r4;
    // 0x800B55E0: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B55E4: sw          $s2, 0x7BF8($at)
    MEM_W(0X7BF8, ctx->r1) = ctx->r18;
    // 0x800B55E8: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B55EC: sw          $s3, 0x7BFC($at)
    MEM_W(0X7BFC, ctx->r1) = ctx->r19;
    // 0x800B55F0: j           L_800B561C
    // 0x800B55F4: nop

        goto L_800B561C;
    // 0x800B55F4: nop

L_800B55F8:
    // 0x800B55F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B55FC: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B5600: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5604: lw          $v0, -0x237C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X237C);
    // 0x800B5608: sw          $s2, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r18;
    // 0x800B560C: sw          $s3, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r19;
    // 0x800B5610: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B5614: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
    // 0x800B5618: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
L_800B561C:
    // 0x800B561C: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800B5620: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B5624: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B5628: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B562C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B5630: jr          $ra
    // 0x800B5634: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B5634: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
