#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A13B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A13B0: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800A13B4: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A13B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A13BC: lw          $v1, 0x124($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X124);
    // 0x800A13C0: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x800A13C4: sw          $ra, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r31;
    // 0x800A13C8: sw          $s3, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r19;
    // 0x800A13CC: sw          $s2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r18;
    // 0x800A13D0: sw          $s1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r17;
    // 0x800A13D4: sw          $s0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r16;
    // 0x800A13D8: bne         $v1, $zero, L_800A1444
    if (ctx->r3 != 0) {
        // 0x800A13DC: sw          $v0, 0xAC($a2)
        MEM_W(0XAC, ctx->r6) = ctx->r2;
            goto L_800A1444;
    }
    // 0x800A13DC: sw          $v0, 0xAC($a2)
    MEM_W(0XAC, ctx->r6) = ctx->r2;
    // 0x800A13E0: lwc1        $f0, 0xB0($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0XB0);
    // 0x800A13E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A13E8: lwc1        $f2, -0x6090($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6090);
    // 0x800A13EC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A13F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A13F4: lwc1        $f2, -0x608C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X608C);
    // 0x800A13F8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800A13FC: nop

    // 0x800A1400: bc1f        L_800A140C
    if (!c1cs) {
        // 0x800A1404: swc1        $f0, 0xB0($a2)
        MEM_W(0XB0, ctx->r6) = ctx->f0.u32l;
            goto L_800A140C;
    }
    // 0x800A1404: swc1        $f0, 0xB0($a2)
    MEM_W(0XB0, ctx->r6) = ctx->f0.u32l;
    // 0x800A1408: sw          $zero, 0xB0($a2)
    MEM_W(0XB0, ctx->r6) = 0;
L_800A140C:
    // 0x800A140C: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x800A1410: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A1414: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
    // 0x800A1418: slti        $v0, $v0, 0x3
    ctx->r2 = SIGNED(ctx->r2) < 0X3 ? 1 : 0;
    // 0x800A141C: beq         $v0, $zero, L_800A1440
    if (ctx->r2 == 0) {
        // 0x800A1420: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800A1440;
    }
    // 0x800A1420: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800A1424: lw          $v1, 0x8C($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8C);
    // 0x800A1428: beq         $v1, $v0, L_800A1440
    if (ctx->r3 == ctx->r2) {
        // 0x800A142C: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_800A1440;
    }
    // 0x800A142C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800A1430: beq         $v1, $v0, L_800A1440
    if (ctx->r3 == ctx->r2) {
        // 0x800A1434: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800A1440;
    }
    // 0x800A1434: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800A1438: bne         $v1, $v0, L_800A1448
    if (ctx->r3 != ctx->r2) {
        // 0x800A143C: lui         $s0, 0x8003
        ctx->r16 = S32(0X8003 << 16);
            goto L_800A1448;
    }
    // 0x800A143C: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
L_800A1440:
    // 0x800A1440: sw          $zero, 0x90($a2)
    MEM_W(0X90, ctx->r6) = 0;
L_800A1444:
    // 0x800A1444: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
L_800A1448:
    // 0x800A1448: lui         $s3, 0xDE00
    ctx->r19 = S32(0XDE00 << 16);
    // 0x800A144C: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A1450: addiu       $v0, $v0, -0x15A0
    ctx->r2 = ADD32(ctx->r2, -0X15A0);
    // 0x800A1454: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800A1458: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A145C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A1460: addu        $v1, $t0, $zero
    ctx->r3 = ADD32(ctx->r8, 0);
    // 0x800A1464: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A1468: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x800A146C: sw          $s3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r19;
    // 0x800A1470: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A1474: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A1478: sw          $s3, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r19;
    // 0x800A147C: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x800A1480: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1484: lwc1        $f0, -0x6088($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6088);
    // 0x800A1488: addiu       $v1, $v1, 0x5350
    ctx->r3 = ADD32(ctx->r3, 0X5350);
    // 0x800A148C: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A1490: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A1494: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A1498: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A149C: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A14A0: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A14A4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A14A8: sw          $a1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r5;
    // 0x800A14AC: sw          $a1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r5;
    // 0x800A14B0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x800A14B4: lw          $a2, 0xB0($a2)
    ctx->r6 = MEM_W(ctx->r6, 0XB0);
    // 0x800A14B8: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x800A14BC: jal         0x80096D20
    // 0x800A14C0: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    func_80096D20(rdram, ctx);
        goto after_0;
    // 0x800A14C0: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    after_0:
    // 0x800A14C4: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800A14C8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A14CC: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800A14D0: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800A14D4: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A14D8: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x800A14DC: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x800A14E0: jal         0x8002CEF0
    // 0x800A14E4: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_1;
    // 0x800A14E4: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_1:
    // 0x800A14E8: lui         $a3, 0xD838
    ctx->r7 = S32(0XD838 << 16);
    // 0x800A14EC: ori         $a3, $a3, 0x2
    ctx->r7 = ctx->r7 | 0X2;
    // 0x800A14F0: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A14F4: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A14F8: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800A14FC: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800A1500: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A1504: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800A1508: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A150C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A1510: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A1514: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A1518: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A151C: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800A1520: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A1524: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x800A1528: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A152C: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A1530: addiu       $v0, $v0, -0x1710
    ctx->r2 = ADD32(ctx->r2, -0X1710);
    // 0x800A1534: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A1538: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800A153C: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A1540: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A1544: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x800A1548: sw          $s3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r19;
    // 0x800A154C: sw          $a3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r7;
    // 0x800A1550: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A1554: lw          $ra, 0x70($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X70);
    // 0x800A1558: lw          $s3, 0x6C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X6C);
    // 0x800A155C: lw          $s2, 0x68($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X68);
    // 0x800A1560: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    // 0x800A1564: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x800A1568: jr          $ra
    // 0x800A156C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800A156C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
