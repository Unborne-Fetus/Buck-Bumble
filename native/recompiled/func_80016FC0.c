#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80016FC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80016FC0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80016FC4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80016FC8: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80016FCC: jal         0x80028850
    // 0x80016FD0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_80028850(rdram, ctx);
        goto after_0;
    // 0x80016FD0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_0:
    // 0x80016FD4: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80016FD8: lbu         $t6, -0x5900($t6)
    ctx->r14 = MEM_BU(ctx->r14, -0X5900);
    // 0x80016FDC: beq         $t6, $zero, L_80017010
    if (ctx->r14 == 0) {
        // 0x80016FE0: nop
    
            goto L_80017010;
    }
    // 0x80016FE0: nop

    // 0x80016FE4: jal         0x80017630
    // 0x80016FE8: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80017630(rdram, ctx);
        goto after_1;
    // 0x80016FE8: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_1:
    // 0x80016FEC: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80016FF0: addiu       $a1, $a1, -0x5940
    ctx->r5 = ADD32(ctx->r5, -0X5940);
    // 0x80016FF4: jal         0x80028A80
    // 0x80016FF8: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_80028A80(rdram, ctx);
        goto after_2;
    // 0x80016FF8: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x80016FFC: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80017000: lw          $a0, 0x20($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X20);
    // 0x80017004: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017008: jal         0x80023320
    // 0x8001700C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_3;
    // 0x8001700C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_3:
L_80017010:
    // 0x80017010: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80017014: addiu       $a1, $a1, -0x5940
    ctx->r5 = ADD32(ctx->r5, -0X5940);
    // 0x80017018: jal         0x80028A80
    // 0x8001701C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80028A80(rdram, ctx);
        goto after_4;
    // 0x8001701C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_4:
    // 0x80017020: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80017024: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80017028: jal         0x80028894
    // 0x8001702C: sb          $zero, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = 0;
    func_80028894(rdram, ctx);
        goto after_5;
    // 0x8001702C: sb          $zero, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = 0;
    after_5:
    // 0x80017030: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80017034: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x80017038: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x8001703C: jr          $ra
    // 0x80017040: nop

    return;
    // 0x80017040: nop

;}
