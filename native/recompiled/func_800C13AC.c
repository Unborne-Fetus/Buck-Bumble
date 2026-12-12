#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C13AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C13AC: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800C13B0: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x800C13B4: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800C13B8: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800C13BC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800C13C0: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800C13C4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800C13C8: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800C13CC: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800C13D0: beq         $v1, $v0, L_800C14E0
    if (ctx->r3 == ctx->r2) {
        // 0x800C13D4: lui         $s2, 0x8003
        ctx->r18 = S32(0X8003 << 16);
            goto L_800C14E0;
    }
    // 0x800C13D4: lui         $s2, 0x8003
    ctx->r18 = S32(0X8003 << 16);
    // 0x800C13D8: lui         $s4, 0xDE00
    ctx->r20 = S32(0XDE00 << 16);
    // 0x800C13DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C13E0: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800C13E4: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800C13E8: addu        $s3, $v0, $v1
    ctx->r19 = ADD32(ctx->r2, ctx->r3);
    // 0x800C13EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C13F0: lw          $a0, 0x5F30($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X5F30);
    // 0x800C13F4: lbu         $v0, 0x541($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X541);
    // 0x800C13F8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800C13FC: sw          $s4, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r20;
    // 0x800C1400: lw          $v1, 0xC54($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XC54);
    // 0x800C1404: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800C1408: sw          $a0, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r4;
    // 0x800C140C: beq         $v0, $zero, L_800C14E0
    if (ctx->r2 == 0) {
        // 0x800C1410: sw          $v1, 0x4($a1)
        MEM_W(0X4, ctx->r5) = ctx->r3;
            goto L_800C14E0;
    }
    // 0x800C1410: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800C1414: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800C1418: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800C141C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800C1420: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1424: lwc1        $f0, -0x4908($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4908);
    // 0x800C1428: mtc1        $zero, $f6
    ctx->f6.u32l = 0;
    // 0x800C142C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1430: lwc1        $f2, -0x4904($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4904);
    // 0x800C1434: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1438: lwc1        $f4, -0x4900($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4900);
    // 0x800C143C: lw          $a0, 0x5228($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5228);
    // 0x800C1440: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x800C1444: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800C1448: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800C144C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800C1450: lwc1        $f0, 0x450($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X450);
    // 0x800C1454: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800C1458: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800C145C: swc1        $f6, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f6.u32l;
    // 0x800C1460: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x800C1464: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    // 0x800C1468: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x800C146C: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C1470: jal         0x80022EF0
    // 0x800C1474: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x800C1474: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    after_0:
    // 0x800C1478: lui         $a3, 0xD838
    ctx->r7 = S32(0XD838 << 16);
    // 0x800C147C: ori         $a3, $a3, 0x2
    ctx->r7 = ctx->r7 | 0X2;
    // 0x800C1480: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800C1484: lw          $v1, 0x5F30($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5F30);
    // 0x800C1488: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x800C148C: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800C1490: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800C1494: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800C1498: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800C149C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800C14A0: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x800C14A4: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800C14A8: sw          $a1, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r5;
    // 0x800C14AC: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800C14B0: sw          $v1, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r3;
    // 0x800C14B4: sw          $a1, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r5;
    // 0x800C14B8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800C14BC: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800C14C0: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800C14C4: lw          $a0, 0xCC4($s3)
    ctx->r4 = MEM_W(ctx->r19, 0XCC4);
    // 0x800C14C8: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800C14CC: sw          $v0, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r2;
    // 0x800C14D0: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x800C14D4: sw          $a3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r7;
    // 0x800C14D8: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800C14DC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_800C14E0:
    // 0x800C14E0: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x800C14E4: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800C14E8: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800C14EC: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800C14F0: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800C14F4: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800C14F8: jr          $ra
    // 0x800C14FC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800C14FC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
