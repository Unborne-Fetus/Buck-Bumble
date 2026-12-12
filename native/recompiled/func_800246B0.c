#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800246B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800246B0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800246B4: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x800246B8: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x800246BC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800246C0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x800246C4: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x800246C8: lui         $t8, 0x8004
    ctx->r24 = S32(0X8004 << 16);
    // 0x800246CC: addiu       $t8, $t8, -0x2300
    ctx->r24 = ADD32(ctx->r24, -0X2300);
    // 0x800246D0: sw          $t7, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r15;
    // 0x800246D4: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x800246D8: addiu       $t9, $zero, 0x40D
    ctx->r25 = ADD32(0, 0X40D);
    // 0x800246DC: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800246E0: sw          $t9, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r25;
    // 0x800246E4: jal         0x8002B240
    // 0x800246E8: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    osWritebackDCache_recomp(rdram, ctx);
        goto after_0;
    // 0x800246E8: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    after_0:
    // 0x800246EC: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    // 0x800246F0: jal         0x8001A670
    // 0x800246F4: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    osInvalICache_recomp(rdram, ctx);
        goto after_1;
    // 0x800246F4: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_1:
    // 0x800246F8: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x800246FC: lui         $t2, 0x8004
    ctx->r10 = S32(0X8004 << 16);
    // 0x80024700: addiu       $t2, $t2, -0x2300
    ctx->r10 = ADD32(ctx->r10, -0X2300);
    // 0x80024704: sw          $t1, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r9;
    // 0x80024708: lw          $t3, 0x1C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X1C);
    // 0x8002470C: beq         $t3, $zero, L_8002474C
    if (ctx->r11 == 0) {
        // 0x80024710: nop
    
            goto L_8002474C;
    }
    // 0x80024710: nop

    // 0x80024714: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x80024718: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002471C: addiu       $t5, $zero, 0x40D
    ctx->r13 = ADD32(0, 0X40D);
    // 0x80024720: sw          $t4, -0x227C($at)
    MEM_W(-0X227C, ctx->r1) = ctx->r12;
    // 0x80024724: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x80024728: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    // 0x8002472C: jal         0x8002B240
    // 0x80024730: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    osWritebackDCache_recomp(rdram, ctx);
        goto after_2;
    // 0x80024730: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_2:
    // 0x80024734: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    // 0x80024738: jal         0x8001A670
    // 0x8002473C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    osInvalICache_recomp(rdram, ctx);
        goto after_3;
    // 0x8002473C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_3:
    // 0x80024740: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80024744: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80024748: sw          $t6, -0x2280($at)
    MEM_W(-0X2280, ctx->r1) = ctx->r14;
L_8002474C:
    // 0x8002474C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80024750: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80024754: jr          $ra
    // 0x80024758: nop

    return;
    // 0x80024758: nop

;}
