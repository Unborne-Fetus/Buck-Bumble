#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80025EFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80025EFC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80025F00: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80025F04: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80025F08: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80025F0C: addiu       $a1, $a1, -0x1AA8
    ctx->r5 = ADD32(ctx->r5, -0X1AA8);
    // 0x80025F10: addiu       $a0, $a0, -0x1C70
    ctx->r4 = ADD32(ctx->r4, -0X1C70);
    // 0x80025F14: jal         0x80017920
    // 0x80025F18: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_0;
    // 0x80025F18: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_0:
    // 0x80025F1C: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80025F20: addiu       $a1, $a1, -0x1C70
    ctx->r5 = ADD32(ctx->r5, -0X1C70);
    // 0x80025F24: addiu       $a0, $zero, 0xA
    ctx->r4 = ADD32(0, 0XA);
    // 0x80025F28: jal         0x800284C0
    // 0x80025F2C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x80025F2C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    after_1:
    // 0x80025F30: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80025F34: addiu       $a1, $a1, -0x1C70
    ctx->r5 = ADD32(ctx->r5, -0X1C70);
    // 0x80025F38: addiu       $a0, $zero, 0xB
    ctx->r4 = ADD32(0, 0XB);
    // 0x80025F3C: jal         0x800284C0
    // 0x80025F40: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x80025F40: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    after_2:
    // 0x80025F44: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80025F48: addiu       $a1, $a1, -0x1C70
    ctx->r5 = ADD32(ctx->r5, -0X1C70);
    // 0x80025F4C: addiu       $a0, $zero, 0xC
    ctx->r4 = ADD32(0, 0XC);
    // 0x80025F50: jal         0x800284C0
    // 0x80025F54: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_3;
    // 0x80025F54: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_3:
    // 0x80025F58: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80025F5C: addiu       $a1, $a1, -0x1C70
    ctx->r5 = ADD32(ctx->r5, -0X1C70);
    // 0x80025F60: addiu       $a0, $zero, 0xD
    ctx->r4 = ADD32(0, 0XD);
    // 0x80025F64: jal         0x800284C0
    // 0x80025F68: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSetEventMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x80025F68: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_4:
    // 0x80025F6C: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80025F70: addiu       $t6, $t6, -0x1A88
    ctx->r14 = ADD32(ctx->r14, -0X1A88);
    // 0x80025F74: addiu       $t7, $t6, 0x4000
    ctx->r15 = ADD32(ctx->r14, 0X4000);
    // 0x80025F78: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80025F7C: lui         $a2, 0x8002
    ctx->r6 = S32(0X8002 << 16);
    // 0x80025F80: addiu       $t8, $zero, 0xFF
    ctx->r24 = ADD32(0, 0XFF);
    // 0x80025F84: sw          $t8, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r24;
    // 0x80025F88: addiu       $a2, $a2, 0x4540
    ctx->r6 = ADD32(ctx->r6, 0X4540);
    // 0x80025F8C: addiu       $a0, $a0, -0x1C58
    ctx->r4 = ADD32(ctx->r4, -0X1C58);
    // 0x80025F90: sw          $t7, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r15;
    // 0x80025F94: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80025F98: jal         0x80017950
    // 0x80025F9C: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    osCreateThread_recomp(rdram, ctx);
        goto after_5;
    // 0x80025F9C: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    after_5:
    // 0x80025FA0: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80025FA4: lui         $a2, 0x8004
    ctx->r6 = S32(0X8004 << 16);
    // 0x80025FA8: addiu       $a2, $a2, 0x2578
    ctx->r6 = ADD32(ctx->r6, 0X2578);
    // 0x80025FAC: addiu       $a1, $a1, 0x2598
    ctx->r5 = ADD32(ctx->r5, 0X2598);
    // 0x80025FB0: addiu       $a0, $zero, 0x96
    ctx->r4 = ADD32(0, 0X96);
    // 0x80025FB4: jal         0x80021FA0
    // 0x80025FB8: addiu       $a3, $zero, 0x8
    ctx->r7 = ADD32(0, 0X8);
    osCreatePiManager_recomp(rdram, ctx);
        goto after_6;
    // 0x80025FB8: addiu       $a3, $zero, 0x8
    ctx->r7 = ADD32(0, 0X8);
    after_6:
    // 0x80025FBC: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80025FC0: jal         0x800295B0
    // 0x80025FC4: addiu       $a0, $a0, -0x1C58
    ctx->r4 = ADD32(ctx->r4, -0X1C58);
    osStartThread_recomp(rdram, ctx);
        goto after_7;
    // 0x80025FC4: addiu       $a0, $a0, -0x1C58
    ctx->r4 = ADD32(ctx->r4, -0X1C58);
    after_7:
    // 0x80025FC8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80025FCC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80025FD0: jr          $ra
    // 0x80025FD4: nop

    return;
    // 0x80025FD4: nop

;}
