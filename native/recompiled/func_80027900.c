#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80027900(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027900: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80027904: beq         $s0, $zero, L_80027960
    if (ctx->r16 == 0) {
        // 0x80027908: sw          $ra, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r31;
            goto L_80027960;
    }
    // 0x80027908: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002790C: lw          $t6, 0x10($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X10);
    // 0x80027910: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80027914: bnel        $t6, $at, L_80027928
    if (ctx->r14 != ctx->r1) {
        // 0x80027918: lw          $t7, 0x4($s0)
        ctx->r15 = MEM_W(ctx->r16, 0X4);
            goto L_80027928;
    }
    goto skip_0;
    // 0x80027918: lw          $t7, 0x4($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X4);
    skip_0:
    // 0x8002791C: jal         0x8002B2C0
    // 0x80027920: nop

    osWritebackDCacheAll_recomp(rdram, ctx);
        goto after_0;
    // 0x80027920: nop

    after_0:
    // 0x80027924: lw          $t7, 0x4($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X4);
L_80027928:
    // 0x80027928: addiu       $at, $zero, -0x31
    ctx->r1 = ADD32(0, -0X31);
    // 0x8002792C: and         $t8, $t7, $at
    ctx->r24 = ctx->r15 & ctx->r1;
    // 0x80027930: jal         0x80019E80
    // 0x80027934: sw          $t8, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r24;
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x80027934: sw          $t8, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r24;
    after_1:
    // 0x80027938: addiu       $s2, $s0, 0x10
    ctx->r18 = ADD32(ctx->r16, 0X10);
    // 0x8002793C: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x80027940: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
    // 0x80027944: jal         0x80028F2C
    // 0x80027948: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    osSpTaskLoad_recomp(rdram, ctx);
        goto after_2;
    // 0x80027948: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    after_2:
    // 0x8002794C: jal         0x800290BC
    // 0x80027950: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    osSpTaskStartGo_recomp(rdram, ctx);
        goto after_3;
    // 0x80027950: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    after_3:
    // 0x80027954: bne         $s0, $s1, L_80027960
    if (ctx->r16 != ctx->r17) {
        // 0x80027958: sw          $s0, 0x274($s3)
        MEM_W(0X274, ctx->r19) = ctx->r16;
            goto L_80027960;
    }
    // 0x80027958: sw          $s0, 0x274($s3)
    MEM_W(0X274, ctx->r19) = ctx->r16;
    // 0x8002795C: sw          $s1, 0x278($s3)
    MEM_W(0X278, ctx->r19) = ctx->r17;
L_80027960:
    // 0x80027960: beql        $s1, $zero, L_800279A0
    if (ctx->r17 == 0) {
        // 0x80027964: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_800279A0;
    }
    goto skip_1;
    // 0x80027964: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_1:
    // 0x80027968: beql        $s1, $s0, L_800279A0
    if (ctx->r17 == ctx->r16) {
        // 0x8002796C: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_800279A0;
    }
    goto skip_2;
    // 0x8002796C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_2:
    // 0x80027970: lw          $t9, 0x3C($s1)
    ctx->r25 = MEM_W(ctx->r17, 0X3C);
    // 0x80027974: lw          $a0, 0x38($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X38);
    // 0x80027978: lw          $a2, 0x0($t9)
    ctx->r6 = MEM_W(ctx->r25, 0X0);
    // 0x8002797C: jal         0x80028290
    // 0x80027980: lw          $a3, 0x4($t9)
    ctx->r7 = MEM_W(ctx->r25, 0X4);
    osDpSetNextBuffer_recomp(rdram, ctx);
        goto after_4;
    // 0x80027980: lw          $a3, 0x4($t9)
    ctx->r7 = MEM_W(ctx->r25, 0X4);
    after_4:
    // 0x80027984: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x80027988: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8002798C: sw          $t6, -0x1600($at)
    MEM_W(-0X1600, ctx->r1) = ctx->r14;
    // 0x80027990: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80027994: sw          $zero, -0x15FC($at)
    MEM_W(-0X15FC, ctx->r1) = 0;
    // 0x80027998: sw          $s1, 0x278($s3)
    MEM_W(0X278, ctx->r19) = ctx->r17;
    // 0x8002799C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_800279A0:
    // 0x800279A0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800279A4: jr          $ra
    // 0x800279A8: nop

    return;
    // 0x800279A8: nop

;}
