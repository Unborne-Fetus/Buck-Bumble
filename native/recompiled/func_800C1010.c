#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C1010(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C1010: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800C1014: sw          $s1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r17;
    // 0x800C1018: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C101C: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x800C1020: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800C1024: sw          $s3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r19;
    // 0x800C1028: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800C102C: sw          $s4, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r20;
    // 0x800C1030: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x800C1034: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x800C1038: sw          $s2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r18;
    // 0x800C103C: sdc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X70, ctx->r29);
    // 0x800C1040: sdc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X68, ctx->r29);
    // 0x800C1044: sdc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X60, ctx->r29);
    // 0x800C1048: jal         0x800527C8
    // 0x800C104C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C104C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    after_0:
    // 0x800C1050: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C1054: addiu       $v0, $v0, -0x4610
    ctx->r2 = ADD32(ctx->r2, -0X4610);
    // 0x800C1058: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C105C: lwc1        $f24, -0x4938($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X4938);
    // 0x800C1060: addiu       $s2, $sp, 0x18
    ctx->r18 = ADD32(ctx->r29, 0X18);
    // 0x800C1064: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800C1068: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800C106C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1070: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800C1074: sw          $zero, 0x4($s2)
    MEM_W(0X4, ctx->r18) = 0;
    // 0x800C1078: sw          $zero, 0x8($s2)
    MEM_W(0X8, ctx->r18) = 0;
    // 0x800C107C: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800C1080: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x800C1084: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x800C1088: sw          $v1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r3;
    // 0x800C108C: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x800C1090: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x800C1094: lw          $v1, 0x0($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X0);
    // 0x800C1098: lw          $t0, 0x4($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X4);
    // 0x800C109C: lw          $t1, 0x8($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X8);
    // 0x800C10A0: sw          $v1, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r3;
    // 0x800C10A4: sw          $t0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r8;
    // 0x800C10A8: sw          $t1, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r9;
    // 0x800C10AC: addiu       $t2, $v0, 0x460
    ctx->r10 = ADD32(ctx->r2, 0X460);
    // 0x800C10B0: lw          $v1, 0x40($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X40);
    // 0x800C10B4: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x800C10B8: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x800C10BC: sw          $v1, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r3;
    // 0x800C10C0: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x800C10C4: sw          $t1, 0x8($t2)
    MEM_W(0X8, ctx->r10) = ctx->r9;
    // 0x800C10C8: jal         0x80052C28
    // 0x800C10CC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C10CC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800C10D0: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800C10D4: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800C10D8: addiu       $a0, $zero, 0x503
    ctx->r4 = ADD32(0, 0X503);
    // 0x800C10DC: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800C10E0: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800C10E4: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x800C10E8: addiu       $v0, $zero, 0x258
    ctx->r2 = ADD32(0, 0X258);
    // 0x800C10EC: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x800C10F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C10F4: sw          $zero, 0x450($v0)
    MEM_W(0X450, ctx->r2) = 0;
    // 0x800C10F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C10FC: sb          $zero, 0x53F($v0)
    MEM_B(0X53F, ctx->r2) = 0;
    // 0x800C1100: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1104: sb          $zero, 0xC8($s1)
    MEM_B(0XC8, ctx->r17) = 0;
    // 0x800C1108: sb          $zero, 0x540($v0)
    MEM_B(0X540, ctx->r2) = 0;
    // 0x800C110C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1110: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1114: lwc1        $f0, -0x4934($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4934);
    // 0x800C1118: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x800C111C: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800C1120: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x800C1124: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x800C1128: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800C112C: swc1        $f24, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f24.u32l;
    // 0x800C1130: sw          $zero, 0xB0($s1)
    MEM_W(0XB0, ctx->r17) = 0;
    // 0x800C1134: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    // 0x800C1138: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x800C113C: sw          $s4, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = ctx->r20;
    // 0x800C1140: sb          $s0, 0x541($v0)
    MEM_B(0X541, ctx->r2) = ctx->r16;
    // 0x800C1144: sw          $zero, 0xCC($s1)
    MEM_W(0XCC, ctx->r17) = 0;
    // 0x800C1148: sw          $zero, 0xD0($s1)
    MEM_W(0XD0, ctx->r17) = 0;
    // 0x800C114C: sw          $zero, 0xD4($s1)
    MEM_W(0XD4, ctx->r17) = 0;
    // 0x800C1150: jal         0x80083780
    // 0x800C1154: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800C1154: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x800C1158: jal         0x80083780
    // 0x800C115C: addiu       $a0, $zero, 0x504
    ctx->r4 = ADD32(0, 0X504);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800C115C: addiu       $a0, $zero, 0x504
    ctx->r4 = ADD32(0, 0X504);
    after_3:
    // 0x800C1160: jal         0x80083780
    // 0x800C1164: addiu       $a0, $zero, 0x505
    ctx->r4 = ADD32(0, 0X505);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x800C1164: addiu       $a0, $zero, 0x505
    ctx->r4 = ADD32(0, 0X505);
    after_4:
    // 0x800C1168: jal         0x80083780
    // 0x800C116C: addiu       $a0, $zero, 0x506
    ctx->r4 = ADD32(0, 0X506);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x800C116C: addiu       $a0, $zero, 0x506
    ctx->r4 = ADD32(0, 0X506);
    after_5:
    // 0x800C1170: jal         0x80083780
    // 0x800C1174: addiu       $a0, $zero, 0x507
    ctx->r4 = ADD32(0, 0X507);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x800C1174: addiu       $a0, $zero, 0x507
    ctx->r4 = ADD32(0, 0X507);
    after_6:
    // 0x800C1178: jal         0x80083780
    // 0x800C117C: addiu       $a0, $zero, 0x50A
    ctx->r4 = ADD32(0, 0X50A);
    func_80083780(rdram, ctx);
        goto after_7;
    // 0x800C117C: addiu       $a0, $zero, 0x50A
    ctx->r4 = ADD32(0, 0X50A);
    after_7:
    // 0x800C1180: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1184: lwc1        $f0, -0x4930($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4930);
    // 0x800C1188: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C118C: lwc1        $f20, -0x492C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X492C);
    // 0x800C1190: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1194: lwc1        $f22, -0x4928($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X4928);
    // 0x800C1198: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800C119C: sb          $s0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r16;
    // 0x800C11A0: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x800C11A4: swc1        $f22, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f22.u32l;
    // 0x800C11A8: jal         0x800A1014
    // 0x800C11AC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x800C11AC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_8:
    // 0x800C11B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C11B4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C11B8: lw          $a2, 0xB4($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XB4);
    // 0x800C11BC: jal         0x800C26D0
    // 0x800C11C0: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    func_800C26D0(rdram, ctx);
        goto after_9;
    // 0x800C11C0: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_9:
    // 0x800C11C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C11C8: lwc1        $f0, -0x4924($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4924);
    // 0x800C11CC: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800C11D0: sw          $v0, 0xCC($s1)
    MEM_W(0XCC, ctx->r17) = ctx->r2;
    // 0x800C11D4: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x800C11D8: swc1        $f22, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f22.u32l;
    // 0x800C11DC: jal         0x800A1014
    // 0x800C11E0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x800C11E0: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_10:
    // 0x800C11E4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C11E8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C11EC: lw          $a2, 0xB4($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XB4);
    // 0x800C11F0: jal         0x800C26D0
    // 0x800C11F4: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    func_800C26D0(rdram, ctx);
        goto after_11;
    // 0x800C11F4: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_11:
    // 0x800C11F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C11FC: lwc1        $f0, -0x4920($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4920);
    // 0x800C1200: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1204: lwc1        $f20, -0x491C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X491C);
    // 0x800C1208: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    // 0x800C120C: sw          $v0, 0xD0($s1)
    MEM_W(0XD0, ctx->r17) = ctx->r2;
    // 0x800C1210: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800C1214: swc1        $f20, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f20.u32l;
    // 0x800C1218: jal         0x800A1014
    // 0x800C121C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_12;
    // 0x800C121C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_12:
    // 0x800C1220: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C1224: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C1228: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800C122C: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x800C1230: lw          $a2, 0xB4($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XB4);
    // 0x800C1234: jal         0x800C2C7C
    // 0x800C1238: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    func_800C2C7C(rdram, ctx);
        goto after_13;
    // 0x800C1238: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_13:
    // 0x800C123C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1240: lwc1        $f0, -0x4918($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4918);
    // 0x800C1244: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    // 0x800C1248: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800C124C: swc1        $f20, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f20.u32l;
    // 0x800C1250: jal         0x800A1014
    // 0x800C1254: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x800C1254: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_14:
    // 0x800C1258: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C125C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C1260: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C1264: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C1268: lw          $a2, 0xB4($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XB4);
    // 0x800C126C: jal         0x800C2C7C
    // 0x800C1270: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    func_800C2C7C(rdram, ctx);
        goto after_15;
    // 0x800C1270: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_15:
    // 0x800C1274: jal         0x800A1014
    // 0x800C1278: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x800C1278: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_16:
    // 0x800C127C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C1280: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C1284: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x800C1288: lhu         $s2, 0x7E($s1)
    ctx->r18 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C128C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1290: lwc1        $f0, -0x4914($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4914);
    // 0x800C1294: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1298: lwc1        $f2, -0x4910($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4910);
    // 0x800C129C: addiu       $v0, $sp, 0x34
    ctx->r2 = ADD32(ctx->r29, 0X34);
    // 0x800C12A0: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x800C12A4: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C12A8: jal         0x800527C8
    // 0x800C12AC: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    func_800527C8(rdram, ctx);
        goto after_17;
    // 0x800C12AC: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    after_17:
    // 0x800C12B0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C12B4: addiu       $v0, $v0, -0x4648
    ctx->r2 = ADD32(ctx->r2, -0X4648);
    // 0x800C12B8: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800C12BC: addiu       $v0, $s0, 0x98
    ctx->r2 = ADD32(ctx->r16, 0X98);
    // 0x800C12C0: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x800C12C4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C12C8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C12CC: sh          $s2, 0x94($s0)
    MEM_H(0X94, ctx->r16) = ctx->r18;
    // 0x800C12D0: andi        $a1, $s2, 0xFFFF
    ctx->r5 = ctx->r18 & 0XFFFF;
    // 0x800C12D4: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C12D8: jal         0x8009F9EC
    // 0x800C12DC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_18;
    // 0x800C12DC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_18:
    // 0x800C12E0: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800C12E4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C12E8: lw          $v1, 0x40($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X40);
    // 0x800C12EC: lw          $t0, 0x44($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X44);
    // 0x800C12F0: lw          $t1, 0x48($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X48);
    // 0x800C12F4: sw          $v1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r3;
    // 0x800C12F8: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800C12FC: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800C1300: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x800C1304: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x800C1308: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x800C130C: jal         0x80052C28
    // 0x800C1310: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_19;
    // 0x800C1310: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    after_19:
    // 0x800C1314: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C1318: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C131C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C1320: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800C1324: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1328: lwc1        $f0, -0x490C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X490C);
    // 0x800C132C: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800C1330: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x800C1334: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800C1338: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800C133C: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800C1340: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800C1344: addiu       $v0, $zero, 0x206
    ctx->r2 = ADD32(0, 0X206);
    // 0x800C1348: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800C134C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x800C1350: lw          $v1, 0x34($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X34);
    // 0x800C1354: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x800C1358: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x800C135C: sw          $v1, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r3;
    // 0x800C1360: sw          $t0, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r8;
    // 0x800C1364: sw          $t1, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r9;
    // 0x800C1368: sb          $zero, 0xA4($s0)
    MEM_B(0XA4, ctx->r16) = 0;
    // 0x800C136C: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    // 0x800C1370: sw          $s0, 0xD4($s1)
    MEM_W(0XD4, ctx->r17) = ctx->r16;
    // 0x800C1374: jal         0x8004F7FC
    // 0x800C1378: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_20;
    // 0x800C1378: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    after_20:
    // 0x800C137C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800C1380: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x800C1384: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x800C1388: lw          $s3, 0x54($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X54);
    // 0x800C138C: lw          $s2, 0x50($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X50);
    // 0x800C1390: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    // 0x800C1394: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x800C1398: ldc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X70);
    // 0x800C139C: ldc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X68);
    // 0x800C13A0: ldc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X60);
    // 0x800C13A4: jr          $ra
    // 0x800C13A8: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800C13A8: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
