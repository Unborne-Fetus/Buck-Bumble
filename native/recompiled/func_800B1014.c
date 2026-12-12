#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B1014(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B1014: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800B1018: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800B101C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B1020: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1024: addiu       $a0, $zero, 0x12
    ctx->r4 = ADD32(0, 0X12);
    // 0x800B1028: sw          $a0, -0x3C10($v0)
    MEM_W(-0X3C10, ctx->r2) = ctx->r4;
    // 0x800B102C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1030: sw          $a0, -0x3B00($v0)
    MEM_W(-0X3B00, ctx->r2) = ctx->r4;
    // 0x800B1034: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1038: addiu       $a1, $v0, -0x1DB8
    ctx->r5 = ADD32(ctx->r2, -0X1DB8);
    // 0x800B103C: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800B1040: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800B1044: sw          $a0, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r4;
    // 0x800B1048: lw          $v1, 0x80($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X80);
    // 0x800B104C: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x800B1050: bne         $v1, $v0, L_800B10B8
    if (ctx->r3 != ctx->r2) {
        // 0x800B1054: nop
    
            goto L_800B10B8;
    }
    // 0x800B1054: nop

    // 0x800B1058: lw          $v1, 0x164($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X164);
    // 0x800B105C: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B1060: beq         $v0, $zero, L_800B11A4
    if (ctx->r2 == 0) {
        // 0x800B1064: addiu       $v0, $zero, 0x12
        ctx->r2 = ADD32(0, 0X12);
            goto L_800B11A4;
    }
    // 0x800B1064: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
    // 0x800B1068: lw          $v0, 0x28($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X28);
    // 0x800B106C: beq         $v0, $zero, L_800B1098
    if (ctx->r2 == 0) {
        // 0x800B1070: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B1098;
    }
    // 0x800B1070: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B1074: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B1078: jal         0x800BB1DC
    // 0x800B107C: sw          $v0, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r2;
    func_800BB1DC(rdram, ctx);
        goto after_0;
    // 0x800B107C: sw          $v0, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r2;
    after_0:
    // 0x800B1080: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B1084: sw          $zero, 0x138($s0)
    MEM_W(0X138, ctx->r16) = 0;
    // 0x800B1088: beq         $v0, $zero, L_800B1100
    if (ctx->r2 == 0) {
        // 0x800B108C: sw          $zero, -0x2458($v1)
        MEM_W(-0X2458, ctx->r3) = 0;
            goto L_800B1100;
    }
    // 0x800B108C: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B1090: j           L_800B1124
    // 0x800B1094: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
        goto L_800B1124;
    // 0x800B1094: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_800B1098:
    // 0x800B1098: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B109C: bne         $v0, $zero, L_800B1124
    if (ctx->r2 != 0) {
        // 0x800B10A0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B1124;
    }
    // 0x800B10A0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B10A4: andi        $v0, $v1, 0x60
    ctx->r2 = ctx->r3 & 0X60;
    // 0x800B10A8: bne         $v0, $zero, L_800B1150
    if (ctx->r2 != 0) {
        // 0x800B10AC: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B1150;
    }
    // 0x800B10AC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B10B0: j           L_800B11A4
    // 0x800B10B4: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
        goto L_800B11A4;
    // 0x800B10B4: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
L_800B10B8:
    // 0x800B10B8: lw          $v1, 0x164($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X164);
    // 0x800B10BC: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B10C0: beq         $v0, $zero, L_800B117C
    if (ctx->r2 == 0) {
        // 0x800B10C4: nop
    
            goto L_800B117C;
    }
    // 0x800B10C4: nop

    // 0x800B10C8: lw          $v0, 0x28($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X28);
    // 0x800B10CC: beq         $v0, $zero, L_800B1118
    if (ctx->r2 == 0) {
        // 0x800B10D0: andi        $v0, $v1, 0x10
        ctx->r2 = ctx->r3 & 0X10;
            goto L_800B1118;
    }
    // 0x800B10D0: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B10D4: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B10D8: jal         0x800BB15C
    // 0x800B10DC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_1;
    // 0x800B10DC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_1:
    // 0x800B10E0: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B10E4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B10E8: jal         0x800BB1DC
    // 0x800B10EC: sw          $v0, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r2;
    func_800BB1DC(rdram, ctx);
        goto after_2;
    // 0x800B10EC: sw          $v0, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r2;
    after_2:
    // 0x800B10F0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B10F4: sw          $zero, 0x138($s0)
    MEM_W(0X138, ctx->r16) = 0;
    // 0x800B10F8: bne         $v0, $zero, L_800B1120
    if (ctx->r2 != 0) {
        // 0x800B10FC: sw          $zero, -0x2458($v1)
        MEM_W(-0X2458, ctx->r3) = 0;
            goto L_800B1120;
    }
    // 0x800B10FC: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
L_800B1100:
    // 0x800B1100: addiu       $a0, $s1, 0x140
    ctx->r4 = ADD32(ctx->r17, 0X140);
    // 0x800B1104: jal         0x800BB15C
    // 0x800B1108: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_3;
    // 0x800B1108: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_3:
    // 0x800B110C: sw          $zero, 0x114($s1)
    MEM_W(0X114, ctx->r17) = 0;
    // 0x800B1110: j           L_800B11A4
    // 0x800B1114: addiu       $v0, $zero, 0x17
    ctx->r2 = ADD32(0, 0X17);
        goto L_800B11A4;
    // 0x800B1114: addiu       $v0, $zero, 0x17
    ctx->r2 = ADD32(0, 0X17);
L_800B1118:
    // 0x800B1118: beq         $v0, $zero, L_800B1148
    if (ctx->r2 == 0) {
        // 0x800B111C: andi        $v0, $v1, 0x60
        ctx->r2 = ctx->r3 & 0X60;
            goto L_800B1148;
    }
    // 0x800B111C: andi        $v0, $v1, 0x60
    ctx->r2 = ctx->r3 & 0X60;
L_800B1120:
    // 0x800B1120: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_800B1124:
    // 0x800B1124: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B1128: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B112C: addiu       $v1, $zero, 0x14
    ctx->r3 = ADD32(0, 0X14);
    // 0x800B1130: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B1134: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B1138: addiu       $a0, $zero, -0x801
    ctx->r4 = ADD32(0, -0X801);
    // 0x800B113C: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B1140: j           L_800B11A4
    // 0x800B1144: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
        goto L_800B11A4;
    // 0x800B1144: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B1148:
    // 0x800B1148: beq         $v0, $zero, L_800B1174
    if (ctx->r2 == 0) {
        // 0x800B114C: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B1174;
    }
    // 0x800B114C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800B1150:
    // 0x800B1150: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B1154: sw          $a0, -0x3D28($v1)
    MEM_W(-0X3D28, ctx->r3) = ctx->r4;
    // 0x800B1158: addiu       $v1, $v1, -0x3D28
    ctx->r3 = ADD32(ctx->r3, -0X3D28);
    // 0x800B115C: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800B1160: lw          $a0, 0x1C($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X1C);
    // 0x800B1164: addiu       $a1, $zero, -0x801
    ctx->r5 = ADD32(0, -0X801);
    // 0x800B1168: and         $a0, $a0, $a1
    ctx->r4 = ctx->r4 & ctx->r5;
    // 0x800B116C: j           L_800B11A4
    // 0x800B1170: sw          $a0, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = ctx->r4;
        goto L_800B11A4;
    // 0x800B1170: sw          $a0, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = ctx->r4;
L_800B1174:
    // 0x800B1174: j           L_800B11A4
    // 0x800B1178: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
        goto L_800B11A4;
    // 0x800B1178: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
L_800B117C:
    // 0x800B117C: lw          $v0, 0x184($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X184);
    // 0x800B1180: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x800B1184: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B1188: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x800B118C: sw          $v1, 0x188($v0)
    MEM_W(0X188, ctx->r2) = ctx->r3;
    // 0x800B1190: lw          $v1, 0x184($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X184);
    // 0x800B1194: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x800B1198: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800B119C: sw          $v1, 0x184($s1)
    MEM_W(0X184, ctx->r17) = ctx->r3;
    // 0x800B11A0: sw          $a0, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r4;
L_800B11A4:
    // 0x800B11A4: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x800B11A8: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800B11AC: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800B11B0: jr          $ra
    // 0x800B11B4: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800B11B4: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
