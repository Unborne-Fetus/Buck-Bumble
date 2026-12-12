#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A92AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A92AC: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800A92B0: lw          $v0, 0x75EC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X75EC);
    // 0x800A92B4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A92B8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800A92BC: beq         $v0, $zero, L_800A9570
    if (ctx->r2 == 0) {
        // 0x800A92C0: sw          $s0, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r16;
            goto L_800A9570;
    }
    // 0x800A92C0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800A92C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A92C8: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800A92CC: bne         $v0, $zero, L_800A9570
    if (ctx->r2 != 0) {
        // 0x800A92D0: lui         $a3, 0x8010
        ctx->r7 = S32(0X8010 << 16);
            goto L_800A9570;
    }
    // 0x800A92D0: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x800A92D4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A92D8: lw          $v0, 0x7608($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7608);
    // 0x800A92DC: lw          $a1, 0x75F0($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X75F0);
    // 0x800A92E0: addiu       $a0, $v0, 0x1
    ctx->r4 = ADD32(ctx->r2, 0X1);
    // 0x800A92E4: beq         $a1, $zero, L_800A937C
    if (ctx->r5 == 0) {
        // 0x800A92E8: sw          $a0, 0x7608($v1)
        MEM_W(0X7608, ctx->r3) = ctx->r4;
            goto L_800A937C;
    }
    // 0x800A92E8: sw          $a0, 0x7608($v1)
    MEM_W(0X7608, ctx->r3) = ctx->r4;
    // 0x800A92EC: lui         $v0, 0xAAAA
    ctx->r2 = S32(0XAAAA << 16);
    // 0x800A92F0: ori         $v0, $v0, 0xAAAB
    ctx->r2 = ctx->r2 | 0XAAAB;
    // 0x800A92F4: multu       $a0, $v0
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A92F8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A92FC: srl         $v0, $t0, 2
    ctx->r2 = S32(U32(ctx->r8) >> 2);
    // 0x800A9300: sltu        $v0, $a1, $v0
    ctx->r2 = ctx->r5 < ctx->r2 ? 1 : 0;
    // 0x800A9304: beq         $v0, $zero, L_800A937C
    if (ctx->r2 == 0) {
        // 0x800A9308: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A937C;
    }
    // 0x800A9308: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A930C: lw          $v0, 0x7A2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A2C);
    // 0x800A9310: beq         $v0, $zero, L_800A937C
    if (ctx->r2 == 0) {
        // 0x800A9314: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A937C;
    }
    // 0x800A9314: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9318: sw          $zero, 0x7A28($v0)
    MEM_W(0X7A28, ctx->r2) = 0;
    // 0x800A931C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9320: sw          $zero, 0x761C($v0)
    MEM_W(0X761C, ctx->r2) = 0;
    // 0x800A9324: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9328: sw          $zero, 0x7618($v0)
    MEM_W(0X7618, ctx->r2) = 0;
    // 0x800A932C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9330: sw          $zero, 0x7614($v0)
    MEM_W(0X7614, ctx->r2) = 0;
    // 0x800A9334: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9338: sw          $zero, 0x7620($v0)
    MEM_W(0X7620, ctx->r2) = 0;
    // 0x800A933C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9340: sw          $zero, 0x7604($v0)
    MEM_W(0X7604, ctx->r2) = 0;
    // 0x800A9344: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9348: sw          $zero, 0x7A20($v0)
    MEM_W(0X7A20, ctx->r2) = 0;
    // 0x800A934C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9350: sw          $zero, 0x7A24($v0)
    MEM_W(0X7A24, ctx->r2) = 0;
    // 0x800A9354: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9358: sw          $zero, 0x7A30($v0)
    MEM_W(0X7A30, ctx->r2) = 0;
    // 0x800A935C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9360: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9364: sw          $zero, 0x7A38($v0)
    MEM_W(0X7A38, ctx->r2) = 0;
    // 0x800A9368: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A936C: sw          $zero, 0x75EC($a2)
    MEM_W(0X75EC, ctx->r6) = 0;
    // 0x800A9370: sw          $zero, 0x75F0($a3)
    MEM_W(0X75F0, ctx->r7) = 0;
    // 0x800A9374: j           L_800A9570
    // 0x800A9378: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
        goto L_800A9570;
    // 0x800A9378: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
L_800A937C:
    // 0x800A937C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9380: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9384: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A9388: lw          $v0, 0x7608($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7608);
    // 0x800A938C: lw          $v1, 0x760C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X760C);
    // 0x800A9390: lw          $a0, 0x7610($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7610);
    // 0x800A9394: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A9398: sltu        $v0, $v0, $a0
    ctx->r2 = ctx->r2 < ctx->r4 ? 1 : 0;
    // 0x800A939C: bne         $v0, $zero, L_800A949C
    if (ctx->r2 != 0) {
        // 0x800A93A0: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800A949C;
    }
    // 0x800A93A0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A93A4: jal         0x800A9CE0
    // 0x800A93A8: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800A9CE0(rdram, ctx);
        goto after_0;
    // 0x800A93A8: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_0:
    // 0x800A93AC: beq         $v0, $zero, L_800A948C
    if (ctx->r2 == 0) {
        // 0x800A93B0: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800A948C;
    }
    // 0x800A93B0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800A93B4: lhu         $v0, 0x5F00($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F00);
    // 0x800A93B8: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800A93BC: beq         $v0, $zero, L_800A93EC
    if (ctx->r2 == 0) {
        // 0x800A93C0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A93EC;
    }
    // 0x800A93C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A93C4: lw          $v0, -0x6C18($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6C18);
    // 0x800A93C8: bne         $v0, $zero, L_800A93F0
    if (ctx->r2 != 0) {
        // 0x800A93CC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A93F0;
    }
    // 0x800A93CC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A93D0: lw          $v1, 0x10($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X10);
    // 0x800A93D4: lui         $v0, 0xAAAA
    ctx->r2 = S32(0XAAAA << 16);
    // 0x800A93D8: ori         $v0, $v0, 0xAAAB
    ctx->r2 = ctx->r2 | 0XAAAB;
    // 0x800A93DC: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A93E0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A93E4: srl         $v0, $t0, 1
    ctx->r2 = S32(U32(ctx->r8) >> 1);
    // 0x800A93E8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
L_800A93EC:
    // 0x800A93EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800A93F0:
    // 0x800A93F0: sw          $zero, 0x7A2C($v0)
    MEM_W(0X7A2C, ctx->r2) = 0;
    // 0x800A93F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A93F8: lw          $v1, 0x7608($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7608);
    // 0x800A93FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9400: lw          $a0, 0x10($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X10);
    // 0x800A9404: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800A9408: sw          $v1, 0x760C($v0)
    MEM_W(0X760C, ctx->r2) = ctx->r3;
    // 0x800A940C: lw          $v0, 0x7A48($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7A48);
    // 0x800A9410: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9414: sw          $a0, 0x7610($v1)
    MEM_W(0X7610, ctx->r3) = ctx->r4;
    // 0x800A9418: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A941C: bne         $v0, $zero, L_800A9498
    if (ctx->r2 != 0) {
        // 0x800A9420: sw          $v0, 0x7A48($s0)
        MEM_W(0X7A48, ctx->r16) = ctx->r2;
            goto L_800A9498;
    }
    // 0x800A9420: sw          $v0, 0x7A48($s0)
    MEM_W(0X7A48, ctx->r16) = ctx->r2;
    // 0x800A9424: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800A9428: lhu         $v0, 0x5F00($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F00);
    // 0x800A942C: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800A9430: beq         $v0, $zero, L_800A9464
    if (ctx->r2 == 0) {
        // 0x800A9434: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A9464;
    }
    // 0x800A9434: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A9438: lw          $v0, -0x6C18($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6C18);
    // 0x800A943C: bne         $v0, $zero, L_800A9468
    if (ctx->r2 != 0) {
        // 0x800A9440: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800A9468;
    }
    // 0x800A9440: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800A9444: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800A9448: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A944C: addiu       $a2, $zero, 0x13
    ctx->r6 = ADD32(0, 0X13);
    // 0x800A9450: jal         0x800503E8
    // 0x800A9454: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_1;
    // 0x800A9454: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_1:
    // 0x800A9458: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A945C: j           L_800A9498
    // 0x800A9460: sw          $v0, 0x7A48($s0)
    MEM_W(0X7A48, ctx->r16) = ctx->r2;
        goto L_800A9498;
    // 0x800A9460: sw          $v0, 0x7A48($s0)
    MEM_W(0X7A48, ctx->r16) = ctx->r2;
L_800A9464:
    // 0x800A9464: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800A9468:
    // 0x800A9468: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800A946C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A9470: addiu       $a2, $zero, 0xF
    ctx->r6 = ADD32(0, 0XF);
    // 0x800A9474: jal         0x800503E8
    // 0x800A9478: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x800A9478: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_2:
    // 0x800A947C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9480: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9484: j           L_800A9498
    // 0x800A9488: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
        goto L_800A9498;
    // 0x800A9488: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
L_800A948C:
    // 0x800A948C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9490: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9494: sw          $v0, 0x7A2C($v1)
    MEM_W(0X7A2C, ctx->r3) = ctx->r2;
L_800A9498:
    // 0x800A9498: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_800A949C:
    // 0x800A949C: lw          $v0, 0x7A30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7A30);
    // 0x800A94A0: beq         $v0, $zero, L_800A94C8
    if (ctx->r2 == 0) {
        // 0x800A94A4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800A94C8;
    }
    // 0x800A94A4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A94A8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A94AC: sw          $v0, 0x7A38($v1)
    MEM_W(0X7A38, ctx->r3) = ctx->r2;
    // 0x800A94B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A94B4: lw          $v1, 0x7608($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7608);
    // 0x800A94B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A94BC: sw          $zero, 0x7A30($a0)
    MEM_W(0X7A30, ctx->r4) = 0;
    // 0x800A94C0: j           L_800A9570
    // 0x800A94C4: sw          $v1, 0x7A34($v0)
    MEM_W(0X7A34, ctx->r2) = ctx->r3;
        goto L_800A9570;
    // 0x800A94C4: sw          $v1, 0x7A34($v0)
    MEM_W(0X7A34, ctx->r2) = ctx->r3;
L_800A94C8:
    // 0x800A94C8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800A94CC: lhu         $v0, 0x5F00($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F00);
    // 0x800A94D0: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800A94D4: beq         $v0, $zero, L_800A94EC
    if (ctx->r2 == 0) {
        // 0x800A94D8: addiu       $a0, $zero, 0x3
        ctx->r4 = ADD32(0, 0X3);
            goto L_800A94EC;
    }
    // 0x800A94D8: addiu       $a0, $zero, 0x3
    ctx->r4 = ADD32(0, 0X3);
    // 0x800A94DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A94E0: lw          $v0, -0x6C18($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6C18);
    // 0x800A94E4: beql        $v0, $zero, L_800A94EC
    if (ctx->r2 == 0) {
        // 0x800A94E8: addiu       $a0, $zero, 0x1
        ctx->r4 = ADD32(0, 0X1);
            goto L_800A94EC;
    }
    goto skip_0;
    // 0x800A94E8: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    skip_0:
L_800A94EC:
    // 0x800A94EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A94F0: lw          $v0, 0x7A38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A38);
    // 0x800A94F4: beq         $v0, $zero, L_800A9570
    if (ctx->r2 == 0) {
        // 0x800A94F8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A9570;
    }
    // 0x800A94F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A94FC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9500: lw          $v0, 0x7608($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7608);
    // 0x800A9504: lw          $v1, 0x7A34($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7A34);
    // 0x800A9508: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A950C: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x800A9510: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800A9514: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A9518: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A951C: srl         $v0, $t0, 2
    ctx->r2 = S32(U32(ctx->r8) >> 2);
    // 0x800A9520: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x800A9524: beq         $v0, $zero, L_800A9570
    if (ctx->r2 == 0) {
        // 0x800A9528: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A9570;
    }
    // 0x800A9528: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A952C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9530: lw          $a0, 0x7614($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X7614);
    // 0x800A9534: lw          $a1, 0x7A40($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X7A40);
    // 0x800A9538: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A953C: sw          $a1, 0x7614($v1)
    MEM_W(0X7614, ctx->r3) = ctx->r5;
    // 0x800A9540: lw          $v1, 0x7A3C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A3C);
    // 0x800A9544: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9548: beq         $a0, $a1, L_800A9568
    if (ctx->r4 == ctx->r5) {
        // 0x800A954C: sw          $v1, 0x7A20($v0)
        MEM_W(0X7A20, ctx->r2) = ctx->r3;
            goto L_800A9568;
    }
    // 0x800A954C: sw          $v1, 0x7A20($v0)
    MEM_W(0X7A20, ctx->r2) = ctx->r3;
    // 0x800A9550: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
L_800A9554:
    // 0x800A9554: lw          $v0, 0x761C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X761C);
    // 0x800A9558: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A955C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A9560: bne         $a0, $a1, L_800A9554
    if (ctx->r4 != ctx->r5) {
        // 0x800A9564: sw          $v0, 0x761C($v1)
        MEM_W(0X761C, ctx->r3) = ctx->r2;
            goto L_800A9554;
    }
    // 0x800A9564: sw          $v0, 0x761C($v1)
    MEM_W(0X761C, ctx->r3) = ctx->r2;
L_800A9568:
    // 0x800A9568: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A956C: sw          $zero, 0x7A38($v0)
    MEM_W(0X7A38, ctx->r2) = 0;
L_800A9570:
    // 0x800A9570: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800A9574: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800A9578: jr          $ra
    // 0x800A957C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A957C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
