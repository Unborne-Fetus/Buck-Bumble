#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B11B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B11B8: addiu       $sp, $sp, -0xE8
    ctx->r29 = ADD32(ctx->r29, -0XE8);
    // 0x800B11BC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B11C0: sw          $ra, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r31;
    // 0x800B11C4: sw          $s7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r23;
    // 0x800B11C8: sw          $s6, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r22;
    // 0x800B11CC: sw          $s5, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->r21;
    // 0x800B11D0: sw          $s4, 0xC0($sp)
    MEM_W(0XC0, ctx->r29) = ctx->r20;
    // 0x800B11D4: sw          $s3, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->r19;
    // 0x800B11D8: sw          $s2, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r18;
    // 0x800B11DC: sw          $s1, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r17;
    // 0x800B11E0: sw          $s0, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r16;
    // 0x800B11E4: sdc1        $f22, 0xE0($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XE0, ctx->r29);
    // 0x800B11E8: sdc1        $f20, 0xD8($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XD8, ctx->r29);
    // 0x800B11EC: jal         0x800B6D74
    // 0x800B11F0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_0;
    // 0x800B11F0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_0:
    // 0x800B11F4: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x800B11F8: sh          $v0, 0x54($sp)
    MEM_H(0X54, ctx->r29) = ctx->r2;
    // 0x800B11FC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B1200: sw          $v0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r2;
    // 0x800B1204: addiu       $v0, $zero, 0x50
    ctx->r2 = ADD32(0, 0X50);
    // 0x800B1208: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800B120C: addiu       $v1, $zero, 0xFF
    ctx->r3 = ADD32(0, 0XFF);
    // 0x800B1210: sw          $v0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r2;
    // 0x800B1214: addiu       $v0, $zero, 0x1999
    ctx->r2 = ADD32(0, 0X1999);
    // 0x800B1218: sh          $v0, 0x74($sp)
    MEM_H(0X74, ctx->r29) = ctx->r2;
    // 0x800B121C: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B1220: sw          $v0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r2;
    // 0x800B1224: addiu       $v0, $zero, 0x4F
    ctx->r2 = ADD32(0, 0X4F);
    // 0x800B1228: sw          $v0, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r2;
    // 0x800B122C: ori         $v0, $zero, 0xE665
    ctx->r2 = 0 | 0XE665;
    // 0x800B1230: sh          $v0, 0x94($sp)
    MEM_H(0X94, ctx->r29) = ctx->r2;
    // 0x800B1234: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B1238: sw          $v0, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r2;
    // 0x800B123C: addiu       $v0, $zero, 0x51
    ctx->r2 = ADD32(0, 0X51);
    // 0x800B1240: sw          $v0, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r2;
    // 0x800B1244: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1248: sb          $v1, 0x6A($sp)
    MEM_B(0X6A, ctx->r29) = ctx->r3;
    // 0x800B124C: sb          $v1, 0x69($sp)
    MEM_B(0X69, ctx->r29) = ctx->r3;
    // 0x800B1250: sb          $v1, 0x68($sp)
    MEM_B(0X68, ctx->r29) = ctx->r3;
    // 0x800B1254: sb          $v1, 0x8A($sp)
    MEM_B(0X8A, ctx->r29) = ctx->r3;
    // 0x800B1258: sb          $v1, 0x89($sp)
    MEM_B(0X89, ctx->r29) = ctx->r3;
    // 0x800B125C: sb          $v1, 0x88($sp)
    MEM_B(0X88, ctx->r29) = ctx->r3;
    // 0x800B1260: sb          $v1, 0xA9($sp)
    MEM_B(0XA9, ctx->r29) = ctx->r3;
    // 0x800B1264: sb          $v1, 0xA8($sp)
    MEM_B(0XA8, ctx->r29) = ctx->r3;
    // 0x800B1268: lw          $v1, 0x13C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X13C);
    // 0x800B126C: addiu       $v0, $zero, 0x3999
    ctx->r2 = ADD32(0, 0X3999);
    // 0x800B1270: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x800B1274: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    // 0x800B1278: sw          $a1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r5;
    // 0x800B127C: sw          $zero, 0x70($sp)
    MEM_W(0X70, ctx->r29) = 0;
    // 0x800B1280: sw          $zero, 0x80($sp)
    MEM_W(0X80, ctx->r29) = 0;
    // 0x800B1284: sw          $a1, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r5;
    // 0x800B1288: sw          $zero, 0x90($sp)
    MEM_W(0X90, ctx->r29) = 0;
    // 0x800B128C: sw          $a1, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r5;
    // 0x800B1290: sw          $a1, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r5;
    // 0x800B1294: sb          $zero, 0xAA($sp)
    MEM_B(0XAA, ctx->r29) = 0;
    // 0x800B1298: sh          $v0, 0x96($sp)
    MEM_H(0X96, ctx->r29) = ctx->r2;
    // 0x800B129C: sh          $v0, 0x56($sp)
    MEM_H(0X56, ctx->r29) = ctx->r2;
    // 0x800B12A0: sh          $v0, 0x76($sp)
    MEM_H(0X76, ctx->r29) = ctx->r2;
    // 0x800B12A4: sw          $zero, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = 0;
    // 0x800B12A8: lw          $s2, 0x13C($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X13C);
    // 0x800B12AC: jal         0x800B81E4
    // 0x800B12B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800B81E4(rdram, ctx);
        goto after_1;
    // 0x800B12B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
    // 0x800B12B4: lw          $a1, 0x80($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X80);
    // 0x800B12B8: jal         0x800B6E64
    // 0x800B12BC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_2;
    // 0x800B12BC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_2:
    // 0x800B12C0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B12C4: jal         0x800B80F0
    // 0x800B12C8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_3;
    // 0x800B12C8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_3:
    // 0x800B12CC: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B12D0: lhu         $a0, 0x74($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X74);
    // 0x800B12D4: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B12D8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B12DC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B12E0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B12E4: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B12E8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B12EC: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B12F0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B12F4: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B12F8: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B12FC: lw          $v1, 0x78($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X78);
    // 0x800B1300: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B1304: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B1308: beq         $v0, $zero, L_800B1320
    if (ctx->r2 == 0) {
        // 0x800B130C: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B1320;
    }
    // 0x800B130C: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B1310: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B1314: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1318: j           L_800B132C
    // 0x800B131C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B132C;
    // 0x800B131C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B1320:
    // 0x800B1320: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B1324: bnel        $v0, $zero, L_800B132C
    if (ctx->r2 != 0) {
        // 0x800B1328: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B132C;
    }
    goto skip_0;
    // 0x800B1328: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_0:
L_800B132C:
    // 0x800B132C: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B1330: lhu         $v1, 0x76($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X76);
    // 0x800B1334: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B1338: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B133C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B1340: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B1344: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B1348: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    // 0x800B134C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1350: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B1354: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B1358: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B135C: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B1360: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B1364: beq         $v0, $zero, L_800B137C
    if (ctx->r2 == 0) {
        // 0x800B1368: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B137C;
    }
    // 0x800B1368: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B136C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B1370: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1374: j           L_800B1388
    // 0x800B1378: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B1388;
    // 0x800B1378: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B137C:
    // 0x800B137C: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B1380: bnel        $v0, $zero, L_800B1388
    if (ctx->r2 != 0) {
        // 0x800B1384: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B1388;
    }
    goto skip_1;
    // 0x800B1384: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_1:
L_800B1388:
    // 0x800B1388: lbu         $a0, 0x88($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X88);
    // 0x800B138C: lbu         $a1, 0x89($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X89);
    // 0x800B1390: lbu         $a2, 0x8A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X8A);
    // 0x800B1394: jal         0x800B81FC
    // 0x800B1398: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_4;
    // 0x800B1398: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_4:
    // 0x800B139C: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B13A0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B13A4: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B13A8: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B13AC: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B13B0: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B13B4: jal         0x800B8180
    // 0x800B13B8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_5;
    // 0x800B13B8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_5:
    // 0x800B13BC: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
    // 0x800B13C0: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B13C4: beq         $v0, $zero, L_800B13E8
    if (ctx->r2 == 0) {
        // 0x800B13C8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B13E8;
    }
    // 0x800B13C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B13CC: lw          $v1, 0x64($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X64);
    // 0x800B13D0: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B13D4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B13D8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B13DC: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800B13E0: j           L_800B13EC
    // 0x800B13E4: nop

        goto L_800B13EC;
    // 0x800B13E4: nop

L_800B13E8:
    // 0x800B13E8: lw          $s2, 0x64($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X64);
L_800B13EC:
    // 0x800B13EC: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800B13F0: jal         0x800B81E4
    // 0x800B13F4: nop

    func_800B81E4(rdram, ctx);
        goto after_6;
    // 0x800B13F4: nop

    after_6:
    // 0x800B13F8: lw          $a1, 0x60($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X60);
    // 0x800B13FC: jal         0x800B6E64
    // 0x800B1400: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_7;
    // 0x800B1400: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_7:
    // 0x800B1404: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B1408: jal         0x800B80F0
    // 0x800B140C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_8;
    // 0x800B140C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_8:
    // 0x800B1410: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B1414: lhu         $a0, 0x54($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X54);
    // 0x800B1418: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B141C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B1420: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B1424: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B1428: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B142C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1430: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B1434: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B1438: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B143C: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B1440: lw          $v1, 0x58($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X58);
    // 0x800B1444: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B1448: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B144C: beq         $v0, $zero, L_800B1464
    if (ctx->r2 == 0) {
        // 0x800B1450: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B1464;
    }
    // 0x800B1450: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B1454: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B1458: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B145C: j           L_800B1470
    // 0x800B1460: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B1470;
    // 0x800B1460: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B1464:
    // 0x800B1464: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B1468: bnel        $v0, $zero, L_800B1470
    if (ctx->r2 != 0) {
        // 0x800B146C: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B1470;
    }
    goto skip_2;
    // 0x800B146C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_2:
L_800B1470:
    // 0x800B1470: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B1474: lhu         $v1, 0x56($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X56);
    // 0x800B1478: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B147C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B1480: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B1484: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B1488: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B148C: lw          $a0, 0x58($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X58);
    // 0x800B1490: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1494: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B1498: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B149C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B14A0: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B14A4: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B14A8: beq         $v0, $zero, L_800B14C0
    if (ctx->r2 == 0) {
        // 0x800B14AC: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B14C0;
    }
    // 0x800B14AC: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B14B0: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B14B4: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B14B8: j           L_800B14CC
    // 0x800B14BC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B14CC;
    // 0x800B14BC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B14C0:
    // 0x800B14C0: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B14C4: bnel        $v0, $zero, L_800B14CC
    if (ctx->r2 != 0) {
        // 0x800B14C8: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B14CC;
    }
    goto skip_3;
    // 0x800B14C8: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_3:
L_800B14CC:
    // 0x800B14CC: lbu         $a0, 0x68($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X68);
    // 0x800B14D0: lbu         $a1, 0x69($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X69);
    // 0x800B14D4: lbu         $a2, 0x6A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X6A);
    // 0x800B14D8: jal         0x800B81FC
    // 0x800B14DC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_9;
    // 0x800B14DC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_9:
    // 0x800B14E0: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B14E4: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B14E8: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B14EC: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B14F0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B14F4: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B14F8: jal         0x800B8180
    // 0x800B14FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_10;
    // 0x800B14FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_10:
    // 0x800B1500: lw          $v0, 0x9C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X9C);
    // 0x800B1504: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B1508: beq         $v0, $zero, L_800B152C
    if (ctx->r2 == 0) {
        // 0x800B150C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B152C;
    }
    // 0x800B150C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1510: lw          $v1, 0xA4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XA4);
    // 0x800B1514: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B1518: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B151C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B1520: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800B1524: j           L_800B1530
    // 0x800B1528: nop

        goto L_800B1530;
    // 0x800B1528: nop

L_800B152C:
    // 0x800B152C: lw          $s2, 0xA4($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA4);
L_800B1530:
    // 0x800B1530: lw          $a0, 0xA0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA0);
    // 0x800B1534: jal         0x800B81E4
    // 0x800B1538: nop

    func_800B81E4(rdram, ctx);
        goto after_11;
    // 0x800B1538: nop

    after_11:
    // 0x800B153C: lw          $a1, 0xA0($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA0);
    // 0x800B1540: jal         0x800B6E64
    // 0x800B1544: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_12;
    // 0x800B1544: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_12:
    // 0x800B1548: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B154C: jal         0x800B80F0
    // 0x800B1550: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_13;
    // 0x800B1550: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_13:
    // 0x800B1554: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B1558: lhu         $a0, 0x94($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X94);
    // 0x800B155C: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B1560: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B1564: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B1568: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B156C: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B1570: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1574: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B1578: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B157C: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B1580: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B1584: lw          $v1, 0x98($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X98);
    // 0x800B1588: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B158C: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B1590: beq         $v0, $zero, L_800B15A8
    if (ctx->r2 == 0) {
        // 0x800B1594: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B15A8;
    }
    // 0x800B1594: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B1598: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B159C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B15A0: j           L_800B15B4
    // 0x800B15A4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B15B4;
    // 0x800B15A4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B15A8:
    // 0x800B15A8: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B15AC: bnel        $v0, $zero, L_800B15B4
    if (ctx->r2 != 0) {
        // 0x800B15B0: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B15B4;
    }
    goto skip_4;
    // 0x800B15B0: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_4:
L_800B15B4:
    // 0x800B15B4: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B15B8: lhu         $v1, 0x96($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X96);
    // 0x800B15BC: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B15C0: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B15C4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B15C8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B15CC: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B15D0: lw          $a0, 0x98($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X98);
    // 0x800B15D4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B15D8: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B15DC: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B15E0: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B15E4: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B15E8: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B15EC: beq         $v0, $zero, L_800B1604
    if (ctx->r2 == 0) {
        // 0x800B15F0: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B1604;
    }
    // 0x800B15F0: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B15F4: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B15F8: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B15FC: j           L_800B1610
    // 0x800B1600: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B1610;
    // 0x800B1600: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B1604:
    // 0x800B1604: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B1608: bnel        $v0, $zero, L_800B1610
    if (ctx->r2 != 0) {
        // 0x800B160C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B1610;
    }
    goto skip_5;
    // 0x800B160C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_5:
L_800B1610:
    // 0x800B1610: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800B1614: lui         $s6, 0x8000
    ctx->r22 = S32(0X8000 << 16);
    // 0x800B1618: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800B161C: addu        $s3, $s6, $zero
    ctx->r19 = ADD32(ctx->r22, 0);
    // 0x800B1620: lbu         $a0, 0xA8($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XA8);
    // 0x800B1624: lbu         $a1, 0xA9($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XA9);
    // 0x800B1628: lbu         $a2, 0xAA($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XAA);
    // 0x800B162C: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800B1630: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B1634: lwc1        $f22, -0x5900($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5900);
    // 0x800B1638: jal         0x800B81FC
    // 0x800B163C: ori         $s3, $s3, 0x8001
    ctx->r19 = ctx->r19 | 0X8001;
    func_800B81FC(rdram, ctx);
        goto after_14;
    // 0x800B163C: ori         $s3, $s3, 0x8001
    ctx->r19 = ctx->r19 | 0X8001;
    after_14:
    // 0x800B1640: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B1644: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1648: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B164C: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B1650: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1654: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B1658: jal         0x800B8180
    // 0x800B165C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_15;
    // 0x800B165C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_15:
    // 0x800B1660: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B1664: addiu       $s5, $v0, -0x6934
    ctx->r21 = ADD32(ctx->r2, -0X6934);
    // 0x800B1668: addiu       $s7, $s5, 0x8
    ctx->r23 = ADD32(ctx->r21, 0X8);
    // 0x800B166C: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x800B1670: sw          $v0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r2;
    // 0x800B1674: addiu       $v0, $sp, 0x28
    ctx->r2 = ADD32(ctx->r29, 0X28);
    // 0x800B1678: sw          $v0, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r2;
    // 0x800B167C: addiu       $v0, $sp, 0x40
    ctx->r2 = ADD32(ctx->r29, 0X40);
    // 0x800B1680: sw          $v0, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r2;
    // 0x800B1684: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B1688: sw          $zero, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = 0;
    // 0x800B168C: sw          $zero, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = 0;
    // 0x800B1690: sw          $zero, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = 0;
    // 0x800B1694: sw          $v0, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r2;
L_800B1698:
    // 0x800B1698: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B169C: lwc1        $f0, -0x58FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X58FC);
    // 0x800B16A0: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x800B16A4: nop

    // 0x800B16A8: bc1f        L_800B1BE8
    if (!c1cs) {
        // 0x800B16AC: nop
    
            goto L_800B1BE8;
    }
    // 0x800B16AC: nop

    // 0x800B16B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B16B4: lwc1        $f0, -0x58F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X58F8);
    // 0x800B16B8: mul.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
    // 0x800B16BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B16C0: lwc1        $f2, -0x58F4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X58F4);
    // 0x800B16C4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800B16C8: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800B16CC: nop

    // 0x800B16D0: bc1tl       L_800B16E8
    if (c1cs) {
        // 0x800B16D4: sub.s       $f0, $f0, $f22
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
            goto L_800B16E8;
    }
    goto skip_6;
    // 0x800B16D4: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    skip_6:
    // 0x800B16D8: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B16DC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800B16E0: j           L_800B16F4
    // 0x800B16E4: nop

        goto L_800B16F4;
    // 0x800B16E4: nop

L_800B16E8:
    // 0x800B16E8: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B16EC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800B16F0: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
L_800B16F4:
    // 0x800B16F4: trunc.w.s   $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    ctx->f4.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x800B16F8: mfc1        $s0, $f4
    ctx->r16 = (int32_t)ctx->f4.u32l;
    // 0x800B16FC: sh          $v0, 0x96($sp)
    MEM_H(0X96, ctx->r29) = ctx->r2;
    // 0x800B1700: sh          $v0, 0x76($sp)
    MEM_H(0X76, ctx->r29) = ctx->r2;
    // 0x800B1704: sh          $v0, 0x56($sp)
    MEM_H(0X56, ctx->r29) = ctx->r2;
    // 0x800B1708: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800B170C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800B1710: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B1714: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800B1718: lw          $a2, 0x4($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X4);
    // 0x800B171C: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
    // 0x800B1720: bne         $a2, $v0, L_800B173C
    if (ctx->r6 != ctx->r2) {
        // 0x800B1724: addiu       $a0, $sp, 0x10
        ctx->r4 = ADD32(ctx->r29, 0X10);
            goto L_800B173C;
    }
    // 0x800B1724: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B1728: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B172C: jal         0x80028DB4
    // 0x800B1730: addiu       $a1, $a1, -0x595C
    ctx->r5 = ADD32(ctx->r5, -0X595C);
    func_80028DB4(rdram, ctx);
        goto after_16;
    // 0x800B1730: addiu       $a1, $a1, -0x595C
    ctx->r5 = ADD32(ctx->r5, -0X595C);
    after_16:
    // 0x800B1734: j           L_800B174C
    // 0x800B1738: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
        goto L_800B174C;
    // 0x800B1738: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
L_800B173C:
    // 0x800B173C: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B1740: jal         0x80028DB4
    // 0x800B1744: addiu       $a1, $a1, -0x5954
    ctx->r5 = ADD32(ctx->r5, -0X5954);
    func_80028DB4(rdram, ctx);
        goto after_17;
    // 0x800B1744: addiu       $a1, $a1, -0x5954
    ctx->r5 = ADD32(ctx->r5, -0X5954);
    after_17:
    // 0x800B1748: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
L_800B174C:
    // 0x800B174C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800B1750: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B1754: addu        $v1, $v0, $s7
    ctx->r3 = ADD32(ctx->r2, ctx->r23);
    // 0x800B1758: lbu         $a1, 0x0($v1)
    ctx->r5 = MEM_BU(ctx->r3, 0X0);
    // 0x800B175C: andi        $a0, $a1, 0xFF
    ctx->r4 = ctx->r5 & 0XFF;
    // 0x800B1760: beq         $a0, $zero, L_800B17A4
    if (ctx->r4 == 0) {
        // 0x800B1764: addiu       $a2, $sp, 0x28
        ctx->r6 = ADD32(ctx->r29, 0X28);
            goto L_800B17A4;
    }
    // 0x800B1764: addiu       $a2, $sp, 0x28
    ctx->r6 = ADD32(ctx->r29, 0X28);
    // 0x800B1768: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
    // 0x800B176C: beq         $a0, $v0, L_800B17A4
    if (ctx->r4 == ctx->r2) {
        // 0x800B1770: addu        $a0, $v1, $zero
        ctx->r4 = ADD32(ctx->r3, 0);
            goto L_800B17A4;
    }
    // 0x800B1770: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800B1774: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
    // 0x800B1778: subu        $v0, $v1, $a0
    ctx->r2 = SUB32(ctx->r3, ctx->r4);
L_800B177C:
    // 0x800B177C: slti        $v0, $v0, 0x8
    ctx->r2 = SIGNED(ctx->r2) < 0X8 ? 1 : 0;
    // 0x800B1780: beq         $v0, $zero, L_800B17A4
    if (ctx->r2 == 0) {
        // 0x800B1784: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_800B17A4;
    }
    // 0x800B1784: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800B1788: sb          $a1, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r5;
    // 0x800B178C: lbu         $a1, 0x0($v1)
    ctx->r5 = MEM_BU(ctx->r3, 0X0);
    // 0x800B1790: andi        $v0, $a1, 0xFF
    ctx->r2 = ctx->r5 & 0XFF;
    // 0x800B1794: beq         $v0, $zero, L_800B17A4
    if (ctx->r2 == 0) {
        // 0x800B1798: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_800B17A4;
    }
    // 0x800B1798: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800B179C: bne         $v0, $a3, L_800B177C
    if (ctx->r2 != ctx->r7) {
        // 0x800B17A0: subu        $v0, $v1, $a0
        ctx->r2 = SUB32(ctx->r3, ctx->r4);
            goto L_800B177C;
    }
    // 0x800B17A0: subu        $v0, $v1, $a0
    ctx->r2 = SUB32(ctx->r3, ctx->r4);
L_800B17A4:
    // 0x800B17A4: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
    // 0x800B17A8: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800B17AC: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800B17B0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B17B4: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800B17B8: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B17BC: sb          $zero, 0x0($a2)
    MEM_B(0X0, ctx->r6) = 0;
    // 0x800B17C0: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800B17C4: jal         0x80028DB4
    // 0x800B17C8: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    func_80028DB4(rdram, ctx);
        goto after_18;
    // 0x800B17C8: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    after_18:
    // 0x800B17CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B17D0: lwc1        $f2, -0x58F0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X58F0);
    // 0x800B17D4: sub.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f20.fl;
    // 0x800B17D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B17DC: lwc1        $f0, -0x58EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X58EC);
    // 0x800B17E0: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B17E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B17E8: lwc1        $f0, -0x58E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X58E8);
    // 0x800B17EC: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B17F0: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800B17F4: nop

    // 0x800B17F8: bc1tl       L_800B1810
    if (c1cs) {
        // 0x800B17FC: sub.s       $f0, $f0, $f22
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
            goto L_800B1810;
    }
    goto skip_7;
    // 0x800B17FC: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    skip_7:
    // 0x800B1800: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B1804: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800B1808: j           L_800B181C
    // 0x800B180C: nop

        goto L_800B181C;
    // 0x800B180C: nop

L_800B1810:
    // 0x800B1810: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B1814: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800B1818: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
L_800B181C:
    // 0x800B181C: lw          $v1, 0x5C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X5C);
    // 0x800B1820: addiu       $v0, $v0, 0x3F
    ctx->r2 = ADD32(ctx->r2, 0X3F);
    // 0x800B1824: sb          $v0, 0x6A($sp)
    MEM_B(0X6A, ctx->r29) = ctx->r2;
    // 0x800B1828: sb          $v0, 0x69($sp)
    MEM_B(0X69, ctx->r29) = ctx->r2;
    // 0x800B182C: sb          $v0, 0x68($sp)
    MEM_B(0X68, ctx->r29) = ctx->r2;
    // 0x800B1830: sb          $v0, 0x8A($sp)
    MEM_B(0X8A, ctx->r29) = ctx->r2;
    // 0x800B1834: sb          $v0, 0x89($sp)
    MEM_B(0X89, ctx->r29) = ctx->r2;
    // 0x800B1838: sb          $v0, 0x88($sp)
    MEM_B(0X88, ctx->r29) = ctx->r2;
    // 0x800B183C: sb          $v0, 0xA9($sp)
    MEM_B(0XA9, ctx->r29) = ctx->r2;
    // 0x800B1840: andi        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 & 0X1;
    // 0x800B1844: beq         $v1, $zero, L_800B1868
    if (ctx->r3 == 0) {
        // 0x800B1848: sb          $v0, 0xA8($sp)
        MEM_B(0XA8, ctx->r29) = ctx->r2;
            goto L_800B1868;
    }
    // 0x800B1848: sb          $v0, 0xA8($sp)
    MEM_B(0XA8, ctx->r29) = ctx->r2;
    // 0x800B184C: lw          $v0, 0x64($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X64);
    // 0x800B1850: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800B1854: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B1858: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B185C: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800B1860: j           L_800B186C
    // 0x800B1864: nop

        goto L_800B186C;
    // 0x800B1864: nop

L_800B1868:
    // 0x800B1868: lw          $s2, 0x64($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X64);
L_800B186C:
    // 0x800B186C: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800B1870: jal         0x800B81E4
    // 0x800B1874: nop

    func_800B81E4(rdram, ctx);
        goto after_19;
    // 0x800B1874: nop

    after_19:
    // 0x800B1878: lw          $a1, 0x60($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X60);
    // 0x800B187C: jal         0x800B6E64
    // 0x800B1880: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_20;
    // 0x800B1880: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_20:
    // 0x800B1884: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B1888: jal         0x800B80F0
    // 0x800B188C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_21;
    // 0x800B188C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_21:
    // 0x800B1890: lhu         $a0, 0x54($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X54);
    // 0x800B1894: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B1898: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B189C: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B18A0: mult        $v1, $s3
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B18A4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B18A8: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B18AC: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B18B0: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B18B4: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B18B8: lw          $v1, 0x58($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X58);
    // 0x800B18BC: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B18C0: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B18C4: beq         $v0, $zero, L_800B18DC
    if (ctx->r2 == 0) {
        // 0x800B18C8: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B18DC;
    }
    // 0x800B18C8: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B18CC: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B18D0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B18D4: j           L_800B18E8
    // 0x800B18D8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B18E8;
    // 0x800B18D8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B18DC:
    // 0x800B18DC: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B18E0: bnel        $v0, $zero, L_800B18E8
    if (ctx->r2 != 0) {
        // 0x800B18E4: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B18E8;
    }
    goto skip_8;
    // 0x800B18E4: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_8:
L_800B18E8:
    // 0x800B18E8: lhu         $v1, 0x56($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X56);
    // 0x800B18EC: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B18F0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B18F4: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B18F8: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B18FC: lw          $a0, 0x58($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X58);
    // 0x800B1900: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1904: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B1908: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B190C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B1910: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B1914: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B1918: beq         $v0, $zero, L_800B1930
    if (ctx->r2 == 0) {
        // 0x800B191C: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B1930;
    }
    // 0x800B191C: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B1920: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B1924: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1928: j           L_800B193C
    // 0x800B192C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B193C;
    // 0x800B192C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B1930:
    // 0x800B1930: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B1934: bnel        $v0, $zero, L_800B193C
    if (ctx->r2 != 0) {
        // 0x800B1938: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B193C;
    }
    goto skip_9;
    // 0x800B1938: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_9:
L_800B193C:
    // 0x800B193C: lbu         $a0, 0x68($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X68);
    // 0x800B1940: lbu         $a1, 0x69($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X69);
    // 0x800B1944: lbu         $a2, 0x6A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X6A);
    // 0x800B1948: jal         0x800B81FC
    // 0x800B194C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_22;
    // 0x800B194C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_22:
    // 0x800B1950: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B1954: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1958: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B195C: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B1960: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1964: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B1968: jal         0x800B8180
    // 0x800B196C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_23;
    // 0x800B196C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_23:
    // 0x800B1970: lw          $v0, 0x7C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X7C);
    // 0x800B1974: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B1978: beq         $v0, $zero, L_800B199C
    if (ctx->r2 == 0) {
        // 0x800B197C: nop
    
            goto L_800B199C;
    }
    // 0x800B197C: nop

    // 0x800B1980: lw          $v0, 0x84($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X84);
    // 0x800B1984: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800B1988: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B198C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B1990: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800B1994: j           L_800B19A0
    // 0x800B1998: nop

        goto L_800B19A0;
    // 0x800B1998: nop

L_800B199C:
    // 0x800B199C: lw          $s2, 0x84($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X84);
L_800B19A0:
    // 0x800B19A0: lw          $a0, 0x80($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X80);
    // 0x800B19A4: jal         0x800B81E4
    // 0x800B19A8: nop

    func_800B81E4(rdram, ctx);
        goto after_24;
    // 0x800B19A8: nop

    after_24:
    // 0x800B19AC: lw          $a1, 0x80($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X80);
    // 0x800B19B0: jal         0x800B6E64
    // 0x800B19B4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_25;
    // 0x800B19B4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_25:
    // 0x800B19B8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B19BC: jal         0x800B80F0
    // 0x800B19C0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_26;
    // 0x800B19C0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_26:
    // 0x800B19C4: lhu         $a0, 0x74($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X74);
    // 0x800B19C8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B19CC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B19D0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B19D4: mult        $v1, $s3
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B19D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B19DC: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B19E0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B19E4: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B19E8: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B19EC: lw          $v1, 0x78($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X78);
    // 0x800B19F0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B19F4: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B19F8: beq         $v0, $zero, L_800B1A10
    if (ctx->r2 == 0) {
        // 0x800B19FC: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B1A10;
    }
    // 0x800B19FC: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B1A00: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B1A04: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1A08: j           L_800B1A1C
    // 0x800B1A0C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B1A1C;
    // 0x800B1A0C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B1A10:
    // 0x800B1A10: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B1A14: bnel        $v0, $zero, L_800B1A1C
    if (ctx->r2 != 0) {
        // 0x800B1A18: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B1A1C;
    }
    goto skip_10;
    // 0x800B1A18: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_10:
L_800B1A1C:
    // 0x800B1A1C: lhu         $v1, 0x76($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X76);
    // 0x800B1A20: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B1A24: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B1A28: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B1A2C: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B1A30: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    // 0x800B1A34: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1A38: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B1A3C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B1A40: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B1A44: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B1A48: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B1A4C: beq         $v0, $zero, L_800B1A64
    if (ctx->r2 == 0) {
        // 0x800B1A50: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B1A64;
    }
    // 0x800B1A50: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B1A54: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B1A58: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1A5C: j           L_800B1A70
    // 0x800B1A60: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B1A70;
    // 0x800B1A60: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B1A64:
    // 0x800B1A64: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B1A68: bnel        $v0, $zero, L_800B1A70
    if (ctx->r2 != 0) {
        // 0x800B1A6C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B1A70;
    }
    goto skip_11;
    // 0x800B1A6C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_11:
L_800B1A70:
    // 0x800B1A70: lbu         $a0, 0x88($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X88);
    // 0x800B1A74: lbu         $a1, 0x89($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X89);
    // 0x800B1A78: lbu         $a2, 0x8A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X8A);
    // 0x800B1A7C: jal         0x800B81FC
    // 0x800B1A80: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_27;
    // 0x800B1A80: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_27:
    // 0x800B1A84: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B1A88: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1A8C: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B1A90: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B1A94: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1A98: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B1A9C: jal         0x800B8180
    // 0x800B1AA0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_28;
    // 0x800B1AA0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_28:
    // 0x800B1AA4: lw          $v0, 0x9C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X9C);
    // 0x800B1AA8: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B1AAC: beq         $v0, $zero, L_800B1AD0
    if (ctx->r2 == 0) {
        // 0x800B1AB0: nop
    
            goto L_800B1AD0;
    }
    // 0x800B1AB0: nop

    // 0x800B1AB4: lw          $v0, 0xA4($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XA4);
    // 0x800B1AB8: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800B1ABC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B1AC0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B1AC4: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800B1AC8: j           L_800B1AD4
    // 0x800B1ACC: nop

        goto L_800B1AD4;
    // 0x800B1ACC: nop

L_800B1AD0:
    // 0x800B1AD0: lw          $s2, 0xA4($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA4);
L_800B1AD4:
    // 0x800B1AD4: lw          $a0, 0xA0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA0);
    // 0x800B1AD8: jal         0x800B81E4
    // 0x800B1ADC: nop

    func_800B81E4(rdram, ctx);
        goto after_29;
    // 0x800B1ADC: nop

    after_29:
    // 0x800B1AE0: lw          $a1, 0xA0($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA0);
    // 0x800B1AE4: jal         0x800B6E64
    // 0x800B1AE8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_30;
    // 0x800B1AE8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_30:
    // 0x800B1AEC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B1AF0: jal         0x800B80F0
    // 0x800B1AF4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_31;
    // 0x800B1AF4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_31:
    // 0x800B1AF8: lhu         $a0, 0x94($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X94);
    // 0x800B1AFC: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B1B00: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B1B04: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B1B08: mult        $v1, $s3
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B1B0C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1B10: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B1B14: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B1B18: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B1B1C: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B1B20: lw          $v1, 0x98($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X98);
    // 0x800B1B24: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B1B28: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B1B2C: beq         $v0, $zero, L_800B1B44
    if (ctx->r2 == 0) {
        // 0x800B1B30: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B1B44;
    }
    // 0x800B1B30: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B1B34: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B1B38: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1B3C: j           L_800B1B50
    // 0x800B1B40: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B1B50;
    // 0x800B1B40: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B1B44:
    // 0x800B1B44: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B1B48: bnel        $v0, $zero, L_800B1B50
    if (ctx->r2 != 0) {
        // 0x800B1B4C: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B1B50;
    }
    goto skip_12;
    // 0x800B1B4C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_12:
L_800B1B50:
    // 0x800B1B50: lhu         $v1, 0x96($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X96);
    // 0x800B1B54: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B1B58: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B1B5C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B1B60: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B1B64: lw          $a0, 0x98($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X98);
    // 0x800B1B68: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B1B6C: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B1B70: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B1B74: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B1B78: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B1B7C: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B1B80: beq         $v0, $zero, L_800B1B98
    if (ctx->r2 == 0) {
        // 0x800B1B84: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B1B98;
    }
    // 0x800B1B84: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B1B88: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B1B8C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B1B90: j           L_800B1BA4
    // 0x800B1B94: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B1BA4;
    // 0x800B1B94: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B1B98:
    // 0x800B1B98: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B1B9C: bnel        $v0, $zero, L_800B1BA4
    if (ctx->r2 != 0) {
        // 0x800B1BA0: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B1BA4;
    }
    goto skip_13;
    // 0x800B1BA0: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_13:
L_800B1BA4:
    // 0x800B1BA4: lbu         $a0, 0xA8($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XA8);
    // 0x800B1BA8: lbu         $a1, 0xA9($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XA9);
    // 0x800B1BAC: lbu         $a2, 0xAA($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XAA);
    // 0x800B1BB0: jal         0x800B81FC
    // 0x800B1BB4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_32;
    // 0x800B1BB4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_32:
    // 0x800B1BB8: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800B1BBC: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1BC0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800B1BC4: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800B1BC8: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B1BCC: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800B1BD0: jal         0x800B8180
    // 0x800B1BD4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_33;
    // 0x800B1BD4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_33:
    // 0x800B1BD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B1BDC: lwc1        $f0, -0x58E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X58E4);
    // 0x800B1BE0: j           L_800B1698
    // 0x800B1BE4: add.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f0.fl;
        goto L_800B1698;
    // 0x800B1BE4: add.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f0.fl;
L_800B1BE8:
    // 0x800B1BE8: lw          $ra, 0xD0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XD0);
    // 0x800B1BEC: lw          $s7, 0xCC($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XCC);
    // 0x800B1BF0: lw          $s6, 0xC8($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XC8);
    // 0x800B1BF4: lw          $s5, 0xC4($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XC4);
    // 0x800B1BF8: lw          $s4, 0xC0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XC0);
    // 0x800B1BFC: lw          $s3, 0xBC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XBC);
    // 0x800B1C00: lw          $s2, 0xB8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XB8);
    // 0x800B1C04: lw          $s1, 0xB4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XB4);
    // 0x800B1C08: lw          $s0, 0xB0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XB0);
    // 0x800B1C0C: ldc1        $f22, 0xE0($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XE0);
    // 0x800B1C10: ldc1        $f20, 0xD8($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XD8);
    // 0x800B1C14: jr          $ra
    // 0x800B1C18: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
    return;
    // 0x800B1C18: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
;}
