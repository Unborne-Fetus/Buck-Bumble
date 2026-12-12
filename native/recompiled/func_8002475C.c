#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002475C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002475C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80024760: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80024764: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80024768: addiu       $t6, $t6, -0x2300
    ctx->r14 = ADD32(ctx->r14, -0X2300);
    // 0x8002476C: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80024770: beq         $t7, $zero, L_800247D4
    if (ctx->r15 == 0) {
        // 0x80024774: nop
    
            goto L_800247D4;
    }
    // 0x80024774: nop

    // 0x80024778: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x8002477C: lui         $at, 0xFC00
    ctx->r1 = S32(0XFC00 << 16);
    // 0x80024780: ori         $at, $at, 0x3F
    ctx->r1 = ctx->r1 | 0X3F;
    // 0x80024784: and         $t9, $t8, $at
    ctx->r25 = ctx->r24 & ctx->r1;
    // 0x80024788: addiu       $at, $zero, 0xD
    ctx->r1 = ADD32(0, 0XD);
    // 0x8002478C: bne         $t9, $at, L_800247C8
    if (ctx->r25 != ctx->r1) {
        // 0x80024790: sw          $t8, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r24;
            goto L_800247C8;
    }
    // 0x80024790: sw          $t8, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r24;
    // 0x80024794: lw          $t0, 0x4($t6)
    ctx->r8 = MEM_W(ctx->r14, 0X4);
    // 0x80024798: lw          $t1, 0x0($t6)
    ctx->r9 = MEM_W(ctx->r14, 0X0);
    // 0x8002479C: lui         $t2, 0x8004
    ctx->r10 = S32(0X8004 << 16);
    // 0x800247A0: addiu       $t2, $t2, -0x2300
    ctx->r10 = ADD32(ctx->r10, -0X2300);
    // 0x800247A4: sw          $t0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r8;
    // 0x800247A8: lw          $a0, 0x0($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X0);
    // 0x800247AC: jal         0x8002B240
    // 0x800247B0: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    osWritebackDCache_recomp(rdram, ctx);
        goto after_0;
    // 0x800247B0: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_0:
    // 0x800247B4: lui         $t3, 0x8004
    ctx->r11 = S32(0X8004 << 16);
    // 0x800247B8: addiu       $t3, $t3, -0x2300
    ctx->r11 = ADD32(ctx->r11, -0X2300);
    // 0x800247BC: lw          $a0, 0x0($t3)
    ctx->r4 = MEM_W(ctx->r11, 0X0);
    // 0x800247C0: jal         0x8001A670
    // 0x800247C4: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    osInvalICache_recomp(rdram, ctx);
        goto after_1;
    // 0x800247C4: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_1:
L_800247C8:
    // 0x800247C8: lui         $t4, 0x8004
    ctx->r12 = S32(0X8004 << 16);
    // 0x800247CC: addiu       $t4, $t4, -0x2300
    ctx->r12 = ADD32(ctx->r12, -0X2300);
    // 0x800247D0: sw          $zero, 0x0($t4)
    MEM_W(0X0, ctx->r12) = 0;
L_800247D4:
    // 0x800247D4: lui         $t5, 0x8004
    ctx->r13 = S32(0X8004 << 16);
    // 0x800247D8: lw          $t5, -0x2280($t5)
    ctx->r13 = MEM_W(ctx->r13, -0X2280);
    // 0x800247DC: beq         $t5, $zero, L_80024834
    if (ctx->r13 == 0) {
        // 0x800247E0: nop
    
            goto L_80024834;
    }
    // 0x800247E0: nop

    // 0x800247E4: lw          $t7, 0x0($t5)
    ctx->r15 = MEM_W(ctx->r13, 0X0);
    // 0x800247E8: lui         $at, 0xFC00
    ctx->r1 = S32(0XFC00 << 16);
    // 0x800247EC: ori         $at, $at, 0x3F
    ctx->r1 = ctx->r1 | 0X3F;
    // 0x800247F0: and         $t8, $t7, $at
    ctx->r24 = ctx->r15 & ctx->r1;
    // 0x800247F4: addiu       $at, $zero, 0xD
    ctx->r1 = ADD32(0, 0XD);
    // 0x800247F8: bne         $t8, $at, L_8002482C
    if (ctx->r24 != ctx->r1) {
        // 0x800247FC: sw          $t7, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r15;
            goto L_8002482C;
    }
    // 0x800247FC: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x80024800: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x80024804: lw          $t9, -0x227C($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X227C);
    // 0x80024808: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8002480C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80024810: sw          $t9, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r25;
    // 0x80024814: jal         0x8002B240
    // 0x80024818: lw          $a0, -0x2280($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X2280);
    osWritebackDCache_recomp(rdram, ctx);
        goto after_2;
    // 0x80024818: lw          $a0, -0x2280($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X2280);
    after_2:
    // 0x8002481C: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80024820: lw          $a0, -0x2280($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X2280);
    // 0x80024824: jal         0x8001A670
    // 0x80024828: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    osInvalICache_recomp(rdram, ctx);
        goto after_3;
    // 0x80024828: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    after_3:
L_8002482C:
    // 0x8002482C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80024830: sw          $zero, -0x2280($at)
    MEM_W(-0X2280, ctx->r1) = 0;
L_80024834:
    // 0x80024834: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80024838: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x8002483C: jr          $ra
    // 0x80024840: nop

    return;
    // 0x80024840: nop

;}
