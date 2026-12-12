#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C1500(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C1500: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800C1504: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800C1508: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C150C: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x800C1510: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800C1514: addiu       $s0, $sp, 0x18
    ctx->r16 = ADD32(ctx->r29, 0X18);
    // 0x800C1518: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x800C151C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800C1520: sw          $zero, 0x4($s0)
    MEM_W(0X4, ctx->r16) = 0;
    // 0x800C1524: sw          $zero, 0x8($s0)
    MEM_W(0X8, ctx->r16) = 0;
    // 0x800C1528: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800C152C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800C1530: beq         $v1, $v0, L_800C168C
    if (ctx->r3 == ctx->r2) {
        // 0x800C1534: addu        $s2, $a1, $zero
        ctx->r18 = ADD32(ctx->r5, 0);
            goto L_800C168C;
    }
    // 0x800C1534: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800C1538: lw          $a0, 0x4($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X4);
    // 0x800C153C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800C1540: beq         $a0, $v0, L_800C15B0
    if (ctx->r4 == ctx->r2) {
        // 0x800C1544: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_800C15B0;
    }
    // 0x800C1544: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C1548: bne         $a0, $v0, L_800C168C
    if (ctx->r4 != ctx->r2) {
        // 0x800C154C: nop
    
            goto L_800C168C;
    }
    // 0x800C154C: nop

    // 0x800C1550: lhu         $v1, 0x0($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X0);
    // 0x800C1554: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C1558: bne         $v1, $v0, L_800C168C
    if (ctx->r3 != ctx->r2) {
        // 0x800C155C: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800C168C;
    }
    // 0x800C155C: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C1560: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800C1564: jal         0x8009F9EC
    // 0x800C1568: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C1568: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C156C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C1570: beq         $s0, $zero, L_800C168C
    if (ctx->r16 == 0) {
        // 0x800C1574: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800C168C;
    }
    // 0x800C1574: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800C1578: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800C157C: jal         0x80086FFC
    // 0x800C1580: addiu       $a2, $zero, 0x503
    ctx->r6 = ADD32(0, 0X503);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800C1580: addiu       $a2, $zero, 0x503
    ctx->r6 = ADD32(0, 0X503);
    after_1:
    // 0x800C1584: beq         $v0, $zero, L_800C168C
    if (ctx->r2 == 0) {
        // 0x800C1588: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800C168C;
    }
    // 0x800C1588: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C158C: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800C1590: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800C1594: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C1598: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C159C: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800C15A0: jal         0x8009FB70
    // 0x800C15A4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800C15A4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800C15A8: j           L_800C168C
    // 0x800C15AC: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
        goto L_800C168C;
    // 0x800C15AC: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800C15B0:
    // 0x800C15B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C15B4: lbu         $v1, 0x540($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X540);
    // 0x800C15B8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C15BC: beq         $v1, $v0, L_800C1630
    if (ctx->r3 == ctx->r2) {
        // 0x800C15C0: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_800C1630;
    }
    // 0x800C15C0: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800C15C4: beq         $v0, $zero, L_800C15DC
    if (ctx->r2 == 0) {
        // 0x800C15C8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C15DC;
    }
    // 0x800C15C8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C15CC: beq         $v1, $v0, L_800C15F0
    if (ctx->r3 == ctx->r2) {
        // 0x800C15D0: nop
    
            goto L_800C15F0;
    }
    // 0x800C15D0: nop

    // 0x800C15D4: j           L_800C168C
    // 0x800C15D8: nop

        goto L_800C168C;
    // 0x800C15D8: nop

L_800C15DC:
    // 0x800C15DC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C15E0: beql        $v1, $v0, L_800C167C
    if (ctx->r3 == ctx->r2) {
        // 0x800C15E4: sw          $zero, 0x98($s1)
        MEM_W(0X98, ctx->r17) = 0;
            goto L_800C167C;
    }
    goto skip_0;
    // 0x800C15E4: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    skip_0:
    // 0x800C15E8: j           L_800C168C
    // 0x800C15EC: nop

        goto L_800C168C;
    // 0x800C15EC: nop

L_800C15F0:
    // 0x800C15F0: jal         0x800A1014
    // 0x800C15F4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x800C15F4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_3:
    // 0x800C15F8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C15FC: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800C1600: addiu       $a2, $a2, 0x454
    ctx->r6 = ADD32(ctx->r6, 0X454);
    // 0x800C1604: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C1608: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C160C: jal         0x8008810C
    // 0x800C1610: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_4;
    // 0x800C1610: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x800C1614: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C1618: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800C161C: jal         0x8005326C
    // 0x800C1620: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_5;
    // 0x800C1620: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_5:
    // 0x800C1624: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1628: j           L_800C168C
    // 0x800C162C: sb          $zero, 0x541($v0)
    MEM_B(0X541, ctx->r2) = 0;
        goto L_800C168C;
    // 0x800C162C: sb          $zero, 0x541($v0)
    MEM_B(0X541, ctx->r2) = 0;
L_800C1630:
    // 0x800C1630: lbu         $v0, 0xC8($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XC8);
    // 0x800C1634: bne         $v0, $zero, L_800C168C
    if (ctx->r2 != 0) {
        // 0x800C1638: addiu       $a0, $zero, 0xEC
        ctx->r4 = ADD32(0, 0XEC);
            goto L_800C168C;
    }
    // 0x800C1638: addiu       $a0, $zero, 0xEC
    ctx->r4 = ADD32(0, 0XEC);
    // 0x800C163C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1640: lwc1        $f0, -0x48EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X48EC);
    // 0x800C1644: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1648: lwc1        $f2, -0x48E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X48E8);
    // 0x800C164C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800C1650: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x800C1654: jal         0x800A1014
    // 0x800C1658: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x800C1658: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    after_6:
    // 0x800C165C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C1660: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C1664: lw          $a2, 0xB4($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XB4);
    // 0x800C1668: jal         0x800C3110
    // 0x800C166C: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    func_800C3110(rdram, ctx);
        goto after_7;
    // 0x800C166C: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_7:
    // 0x800C1670: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C1674: j           L_800C168C
    // 0x800C1678: sb          $v0, 0xC8($s1)
    MEM_B(0XC8, ctx->r17) = ctx->r2;
        goto L_800C168C;
    // 0x800C1678: sb          $v0, 0xC8($s1)
    MEM_B(0XC8, ctx->r17) = ctx->r2;
L_800C167C:
    // 0x800C167C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1680: lwc1        $f0, -0x48E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X48E4);
    // 0x800C1684: sw          $a0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r4;
    // 0x800C1688: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800C168C:
    // 0x800C168C: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x800C1690: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x800C1694: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800C1698: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800C169C: jr          $ra
    // 0x800C16A0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800C16A0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
