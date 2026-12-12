#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80018464(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80018464: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80018468: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8001846C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80018470: beq         $a1, $v0, L_80018510
    if (ctx->r5 == ctx->r2) {
        // 0x80018474: or          $a3, $a0, $zero
        ctx->r7 = ctx->r4 | 0;
            goto L_80018510;
    }
    // 0x80018474: or          $a3, $a0, $zero
    ctx->r7 = ctx->r4 | 0;
    // 0x80018478: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x8001847C: beq         $a1, $at, L_8001849C
    if (ctx->r5 == ctx->r1) {
        // 0x80018480: addiu       $at, $zero, 0x4
        ctx->r1 = ADD32(0, 0X4);
            goto L_8001849C;
    }
    // 0x80018480: addiu       $at, $zero, 0x4
    ctx->r1 = ADD32(0, 0X4);
    // 0x80018484: beq         $a1, $at, L_800184BC
    if (ctx->r5 == ctx->r1) {
        // 0x80018488: addiu       $at, $zero, 0x9
        ctx->r1 = ADD32(0, 0X9);
            goto L_800184BC;
    }
    // 0x80018488: addiu       $at, $zero, 0x9
    ctx->r1 = ADD32(0, 0X9);
    // 0x8001848C: beql        $a1, $at, L_800184EC
    if (ctx->r5 == ctx->r1) {
        // 0x80018490: lw          $a0, 0x0($a3)
        ctx->r4 = MEM_W(ctx->r7, 0X0);
            goto L_800184EC;
    }
    goto skip_0;
    // 0x80018490: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
    skip_0:
    // 0x80018494: b           L_8001851C
    // 0x80018498: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
        goto L_8001851C;
    // 0x80018498: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
L_8001849C:
    // 0x8001849C: lw          $v0, 0x40($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X40);
    // 0x800184A0: beql        $v0, $zero, L_800184B4
    if (ctx->r2 == 0) {
        // 0x800184A4: sw          $a2, 0x3C($a3)
        MEM_W(0X3C, ctx->r7) = ctx->r6;
            goto L_800184B4;
    }
    goto skip_1;
    // 0x800184A4: sw          $a2, 0x3C($a3)
    MEM_W(0X3C, ctx->r7) = ctx->r6;
    skip_1:
    // 0x800184A8: b           L_800184B4
    // 0x800184AC: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
        goto L_800184B4;
    // 0x800184AC: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x800184B0: sw          $a2, 0x3C($a3)
    MEM_W(0X3C, ctx->r7) = ctx->r6;
L_800184B4:
    // 0x800184B4: b           L_80018530
    // 0x800184B8: sw          $a2, 0x40($a3)
    MEM_W(0X40, ctx->r7) = ctx->r6;
        goto L_80018530;
    // 0x800184B8: sw          $a2, 0x40($a3)
    MEM_W(0X40, ctx->r7) = ctx->r6;
L_800184BC:
    // 0x800184BC: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
    // 0x800184C0: sw          $v0, 0x38($a3)
    MEM_W(0X38, ctx->r7) = ctx->r2;
    // 0x800184C4: sw          $zero, 0x48($a3)
    MEM_W(0X48, ctx->r7) = 0;
    // 0x800184C8: beq         $a0, $zero, L_80018530
    if (ctx->r4 == 0) {
        // 0x800184CC: sh          $v0, 0x1A($a3)
        MEM_H(0X1A, ctx->r7) = ctx->r2;
            goto L_80018530;
    }
    // 0x800184CC: sh          $v0, 0x1A($a3)
    MEM_H(0X1A, ctx->r7) = ctx->r2;
    // 0x800184D0: lw          $t9, 0x8($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X8);
    // 0x800184D4: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800184D8: jalr        $t9
    // 0x800184DC: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_0;
    // 0x800184DC: nop

    after_0:
    // 0x800184E0: b           L_80018534
    // 0x800184E4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_80018534;
    // 0x800184E4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800184E8: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
L_800184EC:
    // 0x800184EC: sw          $v0, 0x48($a3)
    MEM_W(0X48, ctx->r7) = ctx->r2;
    // 0x800184F0: beql        $a0, $zero, L_80018534
    if (ctx->r4 == 0) {
        // 0x800184F4: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_80018534;
    }
    goto skip_2;
    // 0x800184F4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_2:
    // 0x800184F8: lw          $t9, 0x8($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X8);
    // 0x800184FC: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x80018500: jalr        $t9
    // 0x80018504: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_1;
    // 0x80018504: nop

    after_1:
    // 0x80018508: b           L_80018534
    // 0x8001850C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_80018534;
    // 0x8001850C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80018510:
    // 0x80018510: b           L_80018530
    // 0x80018514: sw          $a2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r6;
        goto L_80018530;
    // 0x80018514: sw          $a2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r6;
    // 0x80018518: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
L_8001851C:
    // 0x8001851C: beql        $a0, $zero, L_80018534
    if (ctx->r4 == 0) {
        // 0x80018520: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_80018534;
    }
    goto skip_3;
    // 0x80018520: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_3:
    // 0x80018524: lw          $t9, 0x8($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X8);
    // 0x80018528: jalr        $t9
    // 0x8001852C: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_2;
    // 0x8001852C: nop

    after_2:
L_80018530:
    // 0x80018530: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80018534:
    // 0x80018534: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80018538: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8001853C: jr          $ra
    // 0x80018540: nop

    return;
    // 0x80018540: nop

;}
