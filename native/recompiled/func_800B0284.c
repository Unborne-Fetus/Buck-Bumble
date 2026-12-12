#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B0284(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B0284: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B0288: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B028C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800B0290: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800B0294: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0298: addiu       $v1, $zero, 0x12
    ctx->r3 = ADD32(0, 0X12);
    // 0x800B029C: sw          $v1, -0x3C10($v0)
    MEM_W(-0X3C10, ctx->r2) = ctx->r3;
    // 0x800B02A0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B02A4: sw          $v1, -0x3B00($v0)
    MEM_W(-0X3B00, ctx->r2) = ctx->r3;
    // 0x800B02A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B02AC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B02B0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B02B4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B02B8: jal         0x800B9C10
    // 0x800B02BC: sw          $v1, -0x1DAC($v0)
    MEM_W(-0X1DAC, ctx->r2) = ctx->r3;
    func_800B9C10(rdram, ctx);
        goto after_0;
    // 0x800B02BC: sw          $v1, -0x1DAC($v0)
    MEM_W(-0X1DAC, ctx->r2) = ctx->r3;
    after_0:
    // 0x800B02C0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B02C4: andi        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 & 0X1;
    // 0x800B02C8: beq         $v0, $zero, L_800B0328
    if (ctx->r2 == 0) {
        // 0x800B02CC: andi        $v0, $a0, 0x10
        ctx->r2 = ctx->r4 & 0X10;
            goto L_800B0328;
    }
    // 0x800B02CC: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B02D0: beq         $v0, $zero, L_800B0300
    if (ctx->r2 == 0) {
        // 0x800B02D4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B0300;
    }
    // 0x800B02D4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B02D8: lw          $v1, 0x80($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X80);
    // 0x800B02DC: beq         $v1, $v0, L_800B0300
    if (ctx->r3 == ctx->r2) {
        // 0x800B02E0: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B0300;
    }
    // 0x800B02E0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B02E4: beq         $v1, $v0, L_800B0300
    if (ctx->r3 == ctx->r2) {
        // 0x800B02E8: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_800B0300;
    }
    // 0x800B02E8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800B02EC: beq         $v1, $v0, L_800B0300
    if (ctx->r3 == ctx->r2) {
        // 0x800B02F0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B0300;
    }
    // 0x800B02F0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B02F4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B02F8: j           L_800B0344
    // 0x800B02FC: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
        goto L_800B0344;
    // 0x800B02FC: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
L_800B0300:
    // 0x800B0300: andi        $v0, $a0, 0x60
    ctx->r2 = ctx->r4 & 0X60;
    // 0x800B0304: beq         $v0, $zero, L_800B0360
    if (ctx->r2 == 0) {
        // 0x800B0308: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B0360;
    }
    // 0x800B0308: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B030C: lw          $v1, 0x80($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X80);
    // 0x800B0310: beq         $v1, $v0, L_800B0360
    if (ctx->r3 == ctx->r2) {
        // 0x800B0314: addiu       $v1, $zero, 0xC
        ctx->r3 = ADD32(0, 0XC);
            goto L_800B0360;
    }
    // 0x800B0314: addiu       $v1, $zero, 0xC
    ctx->r3 = ADD32(0, 0XC);
    // 0x800B0318: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B031C: sw          $v1, -0x3D28($a1)
    MEM_W(-0X3D28, ctx->r5) = ctx->r3;
    // 0x800B0320: j           L_800B0344
    // 0x800B0324: addiu       $a1, $a1, -0x3D28
    ctx->r5 = ADD32(ctx->r5, -0X3D28);
        goto L_800B0344;
    // 0x800B0324: addiu       $a1, $a1, -0x3D28
    ctx->r5 = ADD32(ctx->r5, -0X3D28);
L_800B0328:
    // 0x800B0328: lw          $v1, 0x80($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X80);
    // 0x800B032C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B0330: beq         $v1, $v0, L_800B0360
    if (ctx->r3 == ctx->r2) {
        // 0x800B0334: addiu       $v1, $zero, 0xC
        ctx->r3 = ADD32(0, 0XC);
            goto L_800B0360;
    }
    // 0x800B0334: addiu       $v1, $zero, 0xC
    ctx->r3 = ADD32(0, 0XC);
    // 0x800B0338: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B033C: sw          $v1, -0x3E20($a1)
    MEM_W(-0X3E20, ctx->r5) = ctx->r3;
    // 0x800B0340: addiu       $a1, $a1, -0x3E20
    ctx->r5 = ADD32(ctx->r5, -0X3E20);
L_800B0344:
    // 0x800B0344: addiu       $v1, $zero, 0xE
    ctx->r3 = ADD32(0, 0XE);
    // 0x800B0348: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B034C: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B0350: addiu       $a0, $zero, -0x801
    ctx->r4 = ADD32(0, -0X801);
    // 0x800B0354: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B0358: j           L_800B03F0
    // 0x800B035C: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
        goto L_800B03F0;
    // 0x800B035C: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B0360:
    // 0x800B0360: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B0364: addiu       $a0, $s0, 0x7A68
    ctx->r4 = ADD32(ctx->r16, 0X7A68);
    // 0x800B0368: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B036C: addiu       $a1, $s1, 0x7A70
    ctx->r5 = ADD32(ctx->r17, 0X7A70);
    // 0x800B0370: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0374: sw          $zero, 0x7A68($s0)
    MEM_W(0X7A68, ctx->r16) = 0;
    // 0x800B0378: sw          $zero, 0x7A6C($v0)
    MEM_W(0X7A6C, ctx->r2) = 0;
    // 0x800B037C: jal         0x800B9010
    // 0x800B0380: sw          $zero, 0x7A70($s1)
    MEM_W(0X7A70, ctx->r17) = 0;
    func_800B9010(rdram, ctx);
        goto after_1;
    // 0x800B0380: sw          $zero, 0x7A70($s1)
    MEM_W(0X7A70, ctx->r17) = 0;
    after_1:
    // 0x800B0384: lw          $v1, 0x7A68($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7A68);
    // 0x800B0388: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B038C: sw          $v0, 0xC($s2)
    MEM_W(0XC, ctx->r18) = ctx->r2;
    // 0x800B0390: jal         0x800A035C
    // 0x800B0394: sw          $v1, 0x10($s2)
    MEM_W(0X10, ctx->r18) = ctx->r3;
    func_800A035C(rdram, ctx);
        goto after_2;
    // 0x800B0394: sw          $v1, 0x10($s2)
    MEM_W(0X10, ctx->r18) = ctx->r3;
    after_2:
    // 0x800B0398: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B039C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B03A0: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B03A4: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B03A8: lw          $a0, -0x2D08($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X2D08);
    // 0x800B03AC: lw          $a3, 0x7A70($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X7A70);
    // 0x800B03B0: lw          $a2, 0x140($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X140);
    // 0x800B03B4: jal         0x80028DB4
    // 0x800B03B8: addiu       $a1, $a1, -0x5928
    ctx->r5 = ADD32(ctx->r5, -0X5928);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B03B8: addiu       $a1, $a1, -0x5928
    ctx->r5 = ADD32(ctx->r5, -0X5928);
    after_3:
    // 0x800B03BC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B03C0: addiu       $a1, $a1, -0x5920
    ctx->r5 = ADD32(ctx->r5, -0X5920);
    // 0x800B03C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B03C8: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800B03CC: addiu       $a2, $a2, -0x601E
    ctx->r6 = ADD32(ctx->r6, -0X601E);
    // 0x800B03D0: lw          $v1, 0x10($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X10);
    // 0x800B03D4: lw          $a0, -0x2D24($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2D24);
    // 0x800B03D8: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800B03DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B03E0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B03E4: jal         0x80028DB4
    // 0x800B03E8: addu        $a2, $v0, $a2
    ctx->r6 = ADD32(ctx->r2, ctx->r6);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B03E8: addu        $a2, $v0, $a2
    ctx->r6 = ADD32(ctx->r2, ctx->r6);
    after_4:
    // 0x800B03EC: addiu       $v0, $zero, 0xE
    ctx->r2 = ADD32(0, 0XE);
L_800B03F0:
    // 0x800B03F0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B03F4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B03F8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B03FC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B0400: jr          $ra
    // 0x800B0404: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B0404: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
