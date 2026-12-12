#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B325C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B325C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B3260: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B3264: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B3268: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800B326C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B3270: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B3274: jal         0x80019E80
    // 0x800B3278: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B3278: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x800B327C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B3280: lw          $a0, 0x7BEC($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7BEC);
    // 0x800B3284: sll         $a1, $a0, 2
    ctx->r5 = S32(ctx->r4 << 2);
    // 0x800B3288: addu        $a1, $a1, $a0
    ctx->r5 = ADD32(ctx->r5, ctx->r4);
    // 0x800B328C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800B3290: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B3294: addiu       $a0, $a0, -0x692C
    ctx->r4 = ADD32(ctx->r4, -0X692C);
    // 0x800B3298: addu        $s0, $a1, $a0
    ctx->r16 = ADD32(ctx->r5, ctx->r4);
    // 0x800B329C: lbu         $a0, 0x0($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X0);
    // 0x800B32A0: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800B32A4: beq         $a0, $zero, L_800B32BC
    if (ctx->r4 == 0) {
        // 0x800B32A8: addu        $s3, $v1, $zero
        ctx->r19 = ADD32(ctx->r3, 0);
            goto L_800B32BC;
    }
    // 0x800B32A8: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x800B32AC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
L_800B32B0:
    // 0x800B32B0: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800B32B4: bnel        $v0, $zero, L_800B32B0
    if (ctx->r2 != 0) {
        // 0x800B32B8: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_800B32B0;
    }
    goto skip_0;
    // 0x800B32B8: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    skip_0:
L_800B32BC:
    // 0x800B32BC: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x800B32C0: bne         $v0, $zero, L_800B35B8
    if (ctx->r2 != 0) {
        // 0x800B32C4: addiu       $s0, $s0, -0x1
        ctx->r16 = ADD32(ctx->r16, -0X1);
            goto L_800B35B8;
    }
    // 0x800B32C4: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x800B32C8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B32CC: addiu       $v0, $v0, 0x5F00
    ctx->r2 = ADD32(ctx->r2, 0X5F00);
    // 0x800B32D0: lh          $a0, 0x6($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X6);
    // 0x800B32D4: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x800B32D8: bgez        $a0, L_800B32E4
    if (SIGNED(ctx->r4) >= 0) {
        // 0x800B32DC: addu        $v1, $a0, $zero
        ctx->r3 = ADD32(ctx->r4, 0);
            goto L_800B32E4;
    }
    // 0x800B32DC: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800B32E0: negu        $v1, $v1
    ctx->r3 = SUB32(0, ctx->r3);
L_800B32E4:
    // 0x800B32E4: bltzl       $v0, L_800B32EC
    if (SIGNED(ctx->r2) < 0) {
        // 0x800B32E8: negu        $v0, $v0
        ctx->r2 = SUB32(0, ctx->r2);
            goto L_800B32EC;
    }
    goto skip_1;
    // 0x800B32E8: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    skip_1:
L_800B32EC:
    // 0x800B32EC: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800B32F0: beq         $v0, $zero, L_800B34C4
    if (ctx->r2 == 0) {
        // 0x800B32F4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B34C4;
    }
    // 0x800B32F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B32F8: lw          $v1, 0x7BEC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7BEC);
    // 0x800B32FC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B3300: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3304: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3308: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B330C: addiu       $v1, $v1, -0x692C
    ctx->r3 = ADD32(ctx->r3, -0X692C);
    // 0x800B3310: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3314: subu        $v0, $s0, $v0
    ctx->r2 = SUB32(ctx->r16, ctx->r2);
    // 0x800B3318: slti        $v0, $v0, 0x5
    ctx->r2 = SIGNED(ctx->r2) < 0X5 ? 1 : 0;
    // 0x800B331C: beq         $v0, $zero, L_800B34C4
    if (ctx->r2 == 0) {
        // 0x800B3320: slti        $v0, $a0, 0x29
        ctx->r2 = SIGNED(ctx->r4) < 0X29 ? 1 : 0;
            goto L_800B34C4;
    }
    // 0x800B3320: slti        $v0, $a0, 0x29
    ctx->r2 = SIGNED(ctx->r4) < 0X29 ? 1 : 0;
    // 0x800B3324: bne         $v0, $zero, L_800B33F4
    if (ctx->r2 != 0) {
        // 0x800B3328: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B33F4;
    }
    // 0x800B3328: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B332C: lw          $v0, 0x50($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X50);
    // 0x800B3330: lw          $v1, 0x54($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X54);
    // 0x800B3334: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B3338: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B333C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B3340: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B3344: sltu        $a0, $s3, $v1
    ctx->r4 = ctx->r19 < ctx->r3 ? 1 : 0;
    // 0x800B3348: subu        $v1, $s3, $v1
    ctx->r3 = SUB32(ctx->r19, ctx->r3);
    // 0x800B334C: subu        $v0, $s2, $v0
    ctx->r2 = SUB32(ctx->r18, ctx->r2);
    // 0x800B3350: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B3354: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B3358: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B335C: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B3360: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B3364: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B3368: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B336C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B3370: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B3374: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B3378: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B337C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B3380: jal         0x8002D010
    // 0x800B3384: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800B3384: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800B3388: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x800B338C: bne         $v0, $zero, L_800B33F4
    if (ctx->r2 != 0) {
        // 0x800B3390: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B33F4;
    }
    // 0x800B3390: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B3394: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800B3398: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B339C: andi        $v1, $v0, 0xFF
    ctx->r3 = ctx->r2 & 0XFF;
    // 0x800B33A0: sb          $v0, 0x0($s0)
    MEM_B(0X0, ctx->r16) = ctx->r2;
    // 0x800B33A4: addiu       $v0, $zero, 0x5B
    ctx->r2 = ADD32(0, 0X5B);
    // 0x800B33A8: bne         $v1, $v0, L_800B33B8
    if (ctx->r3 != ctx->r2) {
        // 0x800B33AC: addiu       $v0, $zero, 0x80
        ctx->r2 = ADD32(0, 0X80);
            goto L_800B33B8;
    }
    // 0x800B33AC: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x800B33B0: j           L_800B33C4
    // 0x800B33B4: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
        goto L_800B33C4;
    // 0x800B33B4: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
L_800B33B8:
    // 0x800B33B8: bne         $v1, $v0, L_800B33CC
    if (ctx->r3 != ctx->r2) {
        // 0x800B33BC: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B33CC;
    }
    // 0x800B33BC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B33C0: addiu       $v0, $zero, 0x41
    ctx->r2 = ADD32(0, 0X41);
L_800B33C4:
    // 0x800B33C4: sb          $v0, 0x0($s0)
    MEM_B(0X0, ctx->r16) = ctx->r2;
    // 0x800B33C8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800B33CC:
    // 0x800B33CC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B33D0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B33D4: addiu       $a2, $zero, 0xE
    ctx->r6 = ADD32(0, 0XE);
    // 0x800B33D8: sw          $s2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r18;
    // 0x800B33DC: sw          $s3, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r19;
    // 0x800B33E0: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B33E4: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
    // 0x800B33E8: jal         0x800503E8
    // 0x800B33EC: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x800B33EC: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_2:
    // 0x800B33F0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800B33F4:
    // 0x800B33F4: lh          $v0, 0x5F06($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X5F06);
    // 0x800B33F8: slti        $v0, $v0, -0x28
    ctx->r2 = SIGNED(ctx->r2) < -0X28 ? 1 : 0;
    // 0x800B33FC: beq         $v0, $zero, L_800B34C8
    if (ctx->r2 == 0) {
        // 0x800B3400: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B34C8;
    }
    // 0x800B3400: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B3404: lw          $v0, 0x50($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X50);
    // 0x800B3408: lw          $v1, 0x54($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X54);
    // 0x800B340C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B3410: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B3414: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B3418: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B341C: sltu        $a0, $s3, $v1
    ctx->r4 = ctx->r19 < ctx->r3 ? 1 : 0;
    // 0x800B3420: subu        $v1, $s3, $v1
    ctx->r3 = SUB32(ctx->r19, ctx->r3);
    // 0x800B3424: subu        $v0, $s2, $v0
    ctx->r2 = SUB32(ctx->r18, ctx->r2);
    // 0x800B3428: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B342C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B3430: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B3434: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B3438: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B343C: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B3440: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B3444: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B3448: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B344C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B3450: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B3454: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B3458: jal         0x8002D010
    // 0x800B345C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_3;
    // 0x800B345C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_3:
    // 0x800B3460: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x800B3464: bne         $v0, $zero, L_800B34C8
    if (ctx->r2 != 0) {
        // 0x800B3468: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B34C8;
    }
    // 0x800B3468: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B346C: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800B3470: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800B3474: andi        $v1, $v0, 0xFF
    ctx->r3 = ctx->r2 & 0XFF;
    // 0x800B3478: sb          $v0, 0x0($s0)
    MEM_B(0X0, ctx->r16) = ctx->r2;
    // 0x800B347C: sltiu       $v0, $v1, 0x41
    ctx->r2 = ctx->r3 < 0X41 ? 1 : 0;
    // 0x800B3480: bne         $v0, $zero, L_800B3498
    if (ctx->r2 != 0) {
        // 0x800B3484: addiu       $v0, $zero, 0x7F
        ctx->r2 = ADD32(0, 0X7F);
            goto L_800B3498;
    }
    // 0x800B3484: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
    // 0x800B3488: addiu       $v0, $zero, 0x7E
    ctx->r2 = ADD32(0, 0X7E);
    // 0x800B348C: bne         $v1, $v0, L_800B34A0
    if (ctx->r3 != ctx->r2) {
        // 0x800B3490: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B34A0;
    }
    // 0x800B3490: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B3494: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
L_800B3498:
    // 0x800B3498: sb          $v0, 0x0($s0)
    MEM_B(0X0, ctx->r16) = ctx->r2;
    // 0x800B349C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800B34A0:
    // 0x800B34A0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B34A4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B34A8: addiu       $a2, $zero, 0xE
    ctx->r6 = ADD32(0, 0XE);
    // 0x800B34AC: sw          $s2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r18;
    // 0x800B34B0: sw          $s3, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r19;
    // 0x800B34B4: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B34B8: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
    // 0x800B34BC: jal         0x800503E8
    // 0x800B34C0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_4;
    // 0x800B34C0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_4:
L_800B34C4:
    // 0x800B34C4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800B34C8:
    // 0x800B34C8: lhu         $v1, 0x5F02($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X5F02);
    // 0x800B34CC: andi        $v0, $v1, 0x8000
    ctx->r2 = ctx->r3 & 0X8000;
    // 0x800B34D0: beq         $v0, $zero, L_800B356C
    if (ctx->r2 == 0) {
        // 0x800B34D4: addiu       $a3, $zero, 0x7F
        ctx->r7 = ADD32(0, 0X7F);
            goto L_800B356C;
    }
    // 0x800B34D4: addiu       $a3, $zero, 0x7F
    ctx->r7 = ADD32(0, 0X7F);
    // 0x800B34D8: lbu         $a0, 0x0($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X0);
    // 0x800B34DC: bne         $a0, $a3, L_800B350C
    if (ctx->r4 != ctx->r7) {
        // 0x800B34E0: lui         $a2, 0x8010
        ctx->r6 = S32(0X8010 << 16);
            goto L_800B350C;
    }
    // 0x800B34E0: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B34E4: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B34E8: sb          $zero, 0x0($s0)
    MEM_B(0X0, ctx->r16) = 0;
    // 0x800B34EC: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    // 0x800B34F0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B34F4: jal         0x80019E80
    // 0x800B34F8: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_5;
    // 0x800B34F8: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    after_5:
    // 0x800B34FC: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800B3500: sw          $v1, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r3;
    // 0x800B3504: j           L_800B35A4
    // 0x800B3508: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_800B35A4;
    // 0x800B3508: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800B350C:
    // 0x800B350C: lw          $v0, 0x7BEC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X7BEC);
    // 0x800B3510: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800B3514: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B3518: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B351C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B3520: addiu       $a1, $v0, -0x692C
    ctx->r5 = ADD32(ctx->r2, -0X692C);
    // 0x800B3524: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800B3528: subu        $v1, $s0, $v1
    ctx->r3 = SUB32(ctx->r16, ctx->r3);
    // 0x800B352C: slti        $v1, $v1, 0x5
    ctx->r3 = SIGNED(ctx->r3) < 0X5 ? 1 : 0;
    // 0x800B3530: beql        $v1, $zero, L_800B35A4
    if (ctx->r3 == 0) {
        // 0x800B3534: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B35A4;
    }
    goto skip_2;
    // 0x800B3534: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_2:
    // 0x800B3538: sb          $a0, 0x1($s0)
    MEM_B(0X1, ctx->r16) = ctx->r4;
    // 0x800B353C: sb          $zero, 0x2($s0)
    MEM_B(0X2, ctx->r16) = 0;
    // 0x800B3540: lw          $v0, 0x7BEC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X7BEC);
    // 0x800B3544: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800B3548: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800B354C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B3550: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B3554: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800B3558: addiu       $v0, $s0, -0x5
    ctx->r2 = ADD32(ctx->r16, -0X5);
    // 0x800B355C: beql        $v1, $v0, L_800B35A0
    if (ctx->r3 == ctx->r2) {
        // 0x800B3560: sb          $a3, 0x0($s0)
        MEM_B(0X0, ctx->r16) = ctx->r7;
            goto L_800B35A0;
    }
    goto skip_3;
    // 0x800B3560: sb          $a3, 0x0($s0)
    MEM_B(0X0, ctx->r16) = ctx->r7;
    skip_3:
    // 0x800B3564: j           L_800B35A4
    // 0x800B3568: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_800B35A4;
    // 0x800B3568: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800B356C:
    // 0x800B356C: andi        $v0, $v1, 0x4000
    ctx->r2 = ctx->r3 & 0X4000;
    // 0x800B3570: beq         $v0, $zero, L_800B35B8
    if (ctx->r2 == 0) {
        // 0x800B3574: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B35B8;
    }
    // 0x800B3574: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B3578: lw          $v1, 0x7BEC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7BEC);
    // 0x800B357C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B3580: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3584: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3588: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B358C: addiu       $v1, $v1, -0x692C
    ctx->r3 = ADD32(ctx->r3, -0X692C);
    // 0x800B3590: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3594: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x800B3598: bnel        $v0, $zero, L_800B35A0
    if (ctx->r2 != 0) {
        // 0x800B359C: sb          $zero, 0x0($s0)
        MEM_B(0X0, ctx->r16) = 0;
            goto L_800B35A0;
    }
    goto skip_4;
    // 0x800B359C: sb          $zero, 0x0($s0)
    MEM_B(0X0, ctx->r16) = 0;
    skip_4:
L_800B35A0:
    // 0x800B35A0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800B35A4:
    // 0x800B35A4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B35A8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B35AC: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800B35B0: jal         0x800503E8
    // 0x800B35B4: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_6;
    // 0x800B35B4: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_6:
L_800B35B8:
    // 0x800B35B8: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800B35BC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B35C0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B35C4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B35C8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B35CC: jr          $ra
    // 0x800B35D0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B35D0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
