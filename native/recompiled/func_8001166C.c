#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001166C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001166C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80011670: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80011674: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80011678: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8001167C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80011680: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80011684: addiu       $a0, $a0, 0x5F68
    ctx->r4 = ADD32(ctx->r4, 0X5F68);
    // 0x80011688: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001168C: addiu       $a1, $a1, -0x7CF0
    ctx->r5 = ADD32(ctx->r5, -0X7CF0);
    // 0x80011690: jal         0x80017920
    // 0x80011694: addiu       $a2, $zero, 0xC
    ctx->r6 = ADD32(0, 0XC);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_0;
    // 0x80011694: addiu       $a2, $zero, 0xC
    ctx->r6 = ADD32(0, 0XC);
    after_0:
    // 0x80011698: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8001169C: addiu       $a0, $a0, -0x5C90
    ctx->r4 = ADD32(ctx->r4, -0X5C90);
    // 0x800116A0: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800116A4: addiu       $a1, $a1, 0x5F38
    ctx->r5 = ADD32(ctx->r5, 0X5F38);
    // 0x800116A8: jal         0x80017920
    // 0x800116AC: addiu       $a2, $zero, 0xC
    ctx->r6 = ADD32(0, 0XC);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_1;
    // 0x800116AC: addiu       $a2, $zero, 0xC
    ctx->r6 = ADD32(0, 0XC);
    after_1:
    // 0x800116B0: jal         0x80016B70
    // 0x800116B4: ori         $a0, $zero, 0xABE0
    ctx->r4 = 0 | 0XABE0;
    osAiSetFrequency_recomp(rdram, ctx);
        goto after_2;
    // 0x800116B4: ori         $a0, $zero, 0xABE0
    ctx->r4 = 0 | 0XABE0;
    after_2:
    // 0x800116B8: jal         0x8002A740
    // 0x800116BC: addiu       $a0, $zero, 0xFE
    ctx->r4 = ADD32(0, 0XFE);
    osCreateViManager_recomp(rdram, ctx);
        goto after_3;
    // 0x800116BC: addiu       $a0, $zero, 0xFE
    ctx->r4 = ADD32(0, 0XFE);
    after_3:
    // 0x800116C0: jal         0x8002A510
    // 0x800116C4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    osViBlack_recomp(rdram, ctx);
        goto after_4;
    // 0x800116C4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_4:
    // 0x800116C8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800116CC: addiu       $a0, $a0, 0x240
    ctx->r4 = ADD32(ctx->r4, 0X240);
    // 0x800116D0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800116D4: addiu       $a1, $a1, 0x258
    ctx->r5 = ADD32(ctx->r5, 0X258);
    // 0x800116D8: jal         0x80017920
    // 0x800116DC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_5;
    // 0x800116DC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_5:
    // 0x800116E0: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800116E4: jal         0x800A0380
    // 0x800116E8: addiu       $a0, $a0, -0x6934
    ctx->r4 = ADD32(ctx->r4, -0X6934);
    func_800A0380(rdram, ctx);
        goto after_6;
    // 0x800116E8: addiu       $a0, $a0, -0x6934
    ctx->r4 = ADD32(ctx->r4, -0X6934);
    after_6:
    // 0x800116EC: jal         0x800BB3AC
    // 0x800116F0: nop

    func_800BB3AC(rdram, ctx);
        goto after_7;
    // 0x800116F0: nop

    after_7:
    // 0x800116F4: jal         0x80051DB0
    // 0x800116F8: nop

    func_80051DB0(rdram, ctx);
        goto after_8;
    // 0x800116F8: nop

    after_8:
    // 0x800116FC: lui         $v0, 0xB0A2
    ctx->r2 = S32(0XB0A2 << 16);
    // 0x80011700: addiu       $v0, $v0, 0x56B0
    ctx->r2 = ADD32(ctx->r2, 0X56B0);
    // 0x80011704: lui         $a2, 0xB0A0
    ctx->r6 = S32(0XB0A0 << 16);
    // 0x80011708: addiu       $a2, $a2, -0x22A0
    ctx->r6 = ADD32(ctx->r6, -0X22A0);
    // 0x8001170C: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x80011710: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x80011714: addiu       $a1, $a1, 0x6000
    ctx->r5 = ADD32(ctx->r5, 0X6000);
    // 0x80011718: jal         0x80011530
    // 0x8001171C: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    func_80011530(rdram, ctx);
        goto after_9;
    // 0x8001171C: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    after_9:
    // 0x80011720: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x80011724: lw          $v1, 0x300($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X300);
    // 0x80011728: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8001172C: bnel        $v1, $v0, L_80011740
    if (ctx->r3 != ctx->r2) {
        // 0x80011730: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_80011740;
    }
    goto skip_0;
    // 0x80011730: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    skip_0:
    // 0x80011734: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80011738: j           L_80011744
    // 0x8001173C: addiu       $a0, $a0, -0x1150
    ctx->r4 = ADD32(ctx->r4, -0X1150);
        goto L_80011744;
    // 0x8001173C: addiu       $a0, $a0, -0x1150
    ctx->r4 = ADD32(ctx->r4, -0X1150);
L_80011740:
    // 0x80011740: addiu       $a0, $a0, -0x890
    ctx->r4 = ADD32(ctx->r4, -0X890);
L_80011744:
    // 0x80011744: jal         0x8002AC60
    // 0x80011748: lui         $s2, 0x8003
    ctx->r18 = S32(0X8003 << 16);
    osViSetMode_recomp(rdram, ctx);
        goto after_10;
    // 0x80011748: lui         $s2, 0x8003
    ctx->r18 = S32(0X8003 << 16);
    after_10:
    // 0x8001174C: jal         0x8002A510
    // 0x80011750: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    osViBlack_recomp(rdram, ctx);
        goto after_11;
    // 0x80011750: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_11:
    // 0x80011754: addiu       $a0, $s2, 0x5F68
    ctx->r4 = ADD32(ctx->r18, 0X5F68);
    // 0x80011758: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8001175C: jal         0x8002ABF0
    // 0x80011760: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osViSetEvent_recomp(rdram, ctx);
        goto after_12;
    // 0x80011760: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_12:
    // 0x80011764: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x80011768: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x8001176C: addiu       $a1, $s0, 0x240
    ctx->r5 = ADD32(ctx->r16, 0X240);
    // 0x80011770: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x80011774: jal         0x800284C0
    // 0x80011778: addiu       $a2, $s1, -0x3774
    ctx->r6 = ADD32(ctx->r17, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_13;
    // 0x80011778: addiu       $a2, $s1, -0x3774
    ctx->r6 = ADD32(ctx->r17, -0X3774);
    after_13:
    // 0x8001177C: addiu       $a0, $s0, 0x240
    ctx->r4 = ADD32(ctx->r16, 0X240);
    // 0x80011780: jal         0x800BB390
    // 0x80011784: addiu       $a1, $s2, 0x5F68
    ctx->r5 = ADD32(ctx->r18, 0X5F68);
    func_800BB390(rdram, ctx);
        goto after_14;
    // 0x80011784: addiu       $a1, $s2, 0x5F68
    ctx->r5 = ADD32(ctx->r18, 0X5F68);
    after_14:
    // 0x80011788: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x8001178C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x80011790: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80011794: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x80011798: jal         0x800284C0
    // 0x8001179C: addiu       $a2, $s1, -0x3774
    ctx->r6 = ADD32(ctx->r17, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_15;
    // 0x8001179C: addiu       $a2, $s1, -0x3774
    ctx->r6 = ADD32(ctx->r17, -0X3774);
    after_15:
    // 0x800117A0: jal         0x8002A510
    // 0x800117A4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    osViBlack_recomp(rdram, ctx);
        goto after_16;
    // 0x800117A4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_16:
    // 0x800117A8: jal         0x800B80CC
    // 0x800117AC: nop

    func_800B80CC(rdram, ctx);
        goto after_17;
    // 0x800117AC: nop

    after_17:
    // 0x800117B0: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800117B4: lw          $v1, 0x300($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X300);
    // 0x800117B8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800117BC: bne         $v1, $v0, L_800117E4
    if (ctx->r3 != ctx->r2) {
        // 0x800117C0: lui         $v0, 0x8000
        ctx->r2 = S32(0X8000 << 16);
            goto L_800117E4;
    }
    // 0x800117C0: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800117C4: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x800117C8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800117CC: addiu       $a0, $a0, 0x5F80
    ctx->r4 = ADD32(ctx->r4, 0X5F80);
    // 0x800117D0: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800117D4: addiu       $a1, $a1, -0x7CF0
    ctx->r5 = ADD32(ctx->r5, -0X7CF0);
    // 0x800117D8: addiu       $a2, $zero, 0xE
    ctx->r6 = ADD32(0, 0XE);
    // 0x800117DC: j           L_80011814
    // 0x800117E0: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
        goto L_80011814;
    // 0x800117E0: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
L_800117E4:
    // 0x800117E4: lw          $v1, 0x300($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X300);
    // 0x800117E8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800117EC: bne         $v1, $v0, L_8001181C
    if (ctx->r3 != ctx->r2) {
        // 0x800117F0: lui         $s0, 0x8003
        ctx->r16 = S32(0X8003 << 16);
            goto L_8001181C;
    }
    // 0x800117F0: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800117F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800117F8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800117FC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80011800: addiu       $a0, $a0, 0x5F80
    ctx->r4 = ADD32(ctx->r4, 0X5F80);
    // 0x80011804: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80011808: addiu       $a1, $a1, -0x7CF0
    ctx->r5 = ADD32(ctx->r5, -0X7CF0);
    // 0x8001180C: addiu       $a2, $zero, 0xE
    ctx->r6 = ADD32(0, 0XE);
    // 0x80011810: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
L_80011814:
    // 0x80011814: jal         0x80028160
    // 0x80011818: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    func_80028160(rdram, ctx);
        goto after_18;
    // 0x80011818: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    after_18:
L_8001181C:
    // 0x8001181C: addiu       $a0, $s0, 0x5F80
    ctx->r4 = ADD32(ctx->r16, 0X5F80);
    // 0x80011820: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80011824: addiu       $a1, $a1, -0x7CB0
    ctx->r5 = ADD32(ctx->r5, -0X7CB0);
    // 0x80011828: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8001182C: jal         0x80028110
    // 0x80011830: addiu       $a2, $a2, 0x5F68
    ctx->r6 = ADD32(ctx->r6, 0X5F68);
    func_80028110(rdram, ctx);
        goto after_19;
    // 0x80011830: addiu       $a2, $a2, 0x5F68
    ctx->r6 = ADD32(ctx->r6, 0X5F68);
    after_19:
    // 0x80011834: jal         0x80028080
    // 0x80011838: addiu       $a0, $s0, 0x5F80
    ctx->r4 = ADD32(ctx->r16, 0X5F80);
    func_80028080(rdram, ctx);
        goto after_20;
    // 0x80011838: addiu       $a0, $s0, 0x5F80
    ctx->r4 = ADD32(ctx->r16, 0X5F80);
    after_20:
    // 0x8001183C: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x80011840: sw          $v0, -0x5C78($v1)
    MEM_W(-0X5C78, ctx->r3) = ctx->r2;
    // 0x80011844: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80011848: lui         $v1, 0x802E
    ctx->r3 = S32(0X802E << 16);
    // 0x8001184C: addiu       $v1, $v1, -0x5800
    ctx->r3 = ADD32(ctx->r3, -0X5800);
    // 0x80011850: lui         $v0, 0x8025
    ctx->r2 = S32(0X8025 << 16);
    // 0x80011854: addiu       $v0, $v0, -0x5070
    ctx->r2 = ADD32(ctx->r2, -0X5070);
    // 0x80011858: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8001185C: sw          $v1, 0x5F28($a0)
    MEM_W(0X5F28, ctx->r4) = ctx->r3;
    // 0x80011860: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80011864: lui         $v1, 0x8040
    ctx->r3 = S32(0X8040 << 16);
    // 0x80011868: lui         $v0, 0x8040
    ctx->r2 = S32(0X8040 << 16);
    // 0x8001186C: addiu       $v0, $v0, -0x26B0
    ctx->r2 = ADD32(ctx->r2, -0X26B0);
    // 0x80011870: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80011874: jal         0x8009FFC0
    // 0x80011878: sw          $v1, 0x5F2C($a0)
    MEM_W(0X5F2C, ctx->r4) = ctx->r3;
    func_8009FFC0(rdram, ctx);
        goto after_21;
    // 0x80011878: sw          $v1, 0x5F2C($a0)
    MEM_W(0X5F2C, ctx->r4) = ctx->r3;
    after_21:
    // 0x8001187C: jal         0x8004E300
    // 0x80011880: nop

    func_8004E300(rdram, ctx);
        goto after_22;
    // 0x80011880: nop

    after_22:
    // 0x80011884: jal         0x800AA5A8
    // 0x80011888: nop

    func_800AA5A8(rdram, ctx);
        goto after_23;
    // 0x80011888: nop

    after_23:
    // 0x8001188C: jal         0x800A035C
    // 0x80011890: nop

    func_800A035C(rdram, ctx);
        goto after_24;
    // 0x80011890: nop

    after_24:
    // 0x80011894: jal         0x800B9B8C
    // 0x80011898: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B9B8C(rdram, ctx);
        goto after_25;
    // 0x80011898: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_25:
    // 0x8001189C: jal         0x80087364
    // 0x800118A0: nop

    func_80087364(rdram, ctx);
        goto after_26;
    // 0x800118A0: nop

    after_26:
    // 0x800118A4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800118A8: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800118AC: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800118B0: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800118B4: jr          $ra
    // 0x800118B8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800118B8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
