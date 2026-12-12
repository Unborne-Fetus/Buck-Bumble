#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80055204(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80055204: addiu       $sp, $sp, -0xB8
    ctx->r29 = ADD32(ctx->r29, -0XB8);
    // 0x80055208: sw          $fp, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r30;
    // 0x8005520C: addu        $fp, $a0, $zero
    ctx->r30 = ADD32(ctx->r4, 0);
    // 0x80055210: lui         $v0, 0xDC08
    ctx->r2 = S32(0XDC08 << 16);
    // 0x80055214: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x80055218: lui         $t2, 0xED05
    ctx->r10 = S32(0XED05 << 16);
    // 0x8005521C: ori         $t2, $t2, 0x44
    ctx->r10 = ctx->r10 | 0X44;
    // 0x80055220: lui         $t1, 0x37
    ctx->r9 = S32(0X37 << 16);
    // 0x80055224: ori         $t1, $t1, 0x1DC
    ctx->r9 = ctx->r9 | 0X1DC;
    // 0x80055228: sw          $s0, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r16;
    // 0x8005522C: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80055230: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80055234: lui         $a2, 0x41F0
    ctx->r6 = S32(0X41F0 << 16);
    // 0x80055238: lui         $a3, 0x3FF8
    ctx->r7 = S32(0X3FF8 << 16);
    // 0x8005523C: ori         $a3, $a3, 0x8B2F
    ctx->r7 = ctx->r7 | 0X8B2F;
    // 0x80055240: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80055244: lwc1        $f0, 0x3CA8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3CA8);
    // 0x80055248: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005524C: lwc1        $f4, 0x3CAC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X3CAC);
    // 0x80055250: addiu       $a1, $sp, 0x70
    ctx->r5 = ADD32(ctx->r29, 0X70);
    // 0x80055254: sw          $ra, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r31;
    // 0x80055258: sw          $s7, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r23;
    // 0x8005525C: sw          $s6, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r22;
    // 0x80055260: sw          $s5, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r21;
    // 0x80055264: sw          $s4, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r20;
    // 0x80055268: sw          $s3, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r19;
    // 0x8005526C: sw          $s2, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r18;
    // 0x80055270: sw          $s1, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->r17;
    // 0x80055274: addu        $t0, $v1, $zero
    ctx->r8 = ADD32(ctx->r3, 0);
    // 0x80055278: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8005527C: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x80055280: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80055284: addiu       $v0, $v0, -0x3728
    ctx->r2 = ADD32(ctx->r2, -0X3728);
    // 0x80055288: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x8005528C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80055290: lwc1        $f2, -0x6ADC($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6ADC);
    // 0x80055294: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80055298: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x8005529C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800552A0: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x800552A4: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x800552A8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800552AC: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x800552B0: jal         0x8001E030
    // 0x800552B4: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    func_8001E030(rdram, ctx);
        goto after_0;
    // 0x800552B4: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    after_0:
    // 0x800552B8: lui         $a2, 0xDA38
    ctx->r6 = S32(0XDA38 << 16);
    // 0x800552BC: ori         $a2, $a2, 0x7
    ctx->r6 = ctx->r6 | 0X7;
    // 0x800552C0: lui         $v0, 0xDB0E
    ctx->r2 = S32(0XDB0E << 16);
    // 0x800552C4: addiu       $s1, $fp, 0x40
    ctx->r17 = ADD32(ctx->r30, 0X40);
    // 0x800552C8: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800552CC: lhu         $a0, 0x70($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X70);
    // 0x800552D0: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800552D4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800552D8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800552DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800552E0: addiu       $s2, $v0, -0x6DAC
    ctx->r18 = ADD32(ctx->r2, -0X6DAC);
    // 0x800552E4: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x800552E8: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x800552EC: sw          $fp, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r30;
    // 0x800552F0: lw          $a1, -0x6DAC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X6DAC);
    // 0x800552F4: lw          $a2, 0x4($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X4);
    // 0x800552F8: lw          $a3, 0x8($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X8);
    // 0x800552FC: lwc1        $f0, 0xC($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XC);
    // 0x80055300: lwc1        $f2, 0x10($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X10);
    // 0x80055304: lwc1        $f4, 0x14($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X14);
    // 0x80055308: lwc1        $f6, 0x18($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X18);
    // 0x8005530C: lwc1        $f8, 0x1C($s2)
    ctx->f8.u32l = MEM_W(ctx->r18, 0X1C);
    // 0x80055310: lwc1        $f10, 0x20($s2)
    ctx->f10.u32l = MEM_W(ctx->r18, 0X20);
    // 0x80055314: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80055318: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x8005531C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055320: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80055324: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x80055328: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x8005532C: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x80055330: swc1        $f6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f6.u32l;
    // 0x80055334: swc1        $f8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f8.u32l;
    // 0x80055338: jal         0x8001C688
    // 0x8005533C: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    func_8001C688(rdram, ctx);
        goto after_1;
    // 0x8005533C: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    after_1:
    // 0x80055340: lui         $a1, 0xDA38
    ctx->r5 = S32(0XDA38 << 16);
    // 0x80055344: ori         $a1, $a1, 0x5
    ctx->r5 = ctx->r5 | 0X5;
    // 0x80055348: lui         $a2, 0xD9FF
    ctx->r6 = S32(0XD9FF << 16);
    // 0x8005534C: ori         $a2, $a2, 0xF9FF
    ctx->r6 = ctx->r6 | 0XF9FF;
    // 0x80055350: lui         $t1, 0xD9FF
    ctx->r9 = S32(0XD9FF << 16);
    // 0x80055354: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x80055358: lui         $a3, 0x2
    ctx->r7 = S32(0X2 << 16);
    // 0x8005535C: ori         $a3, $a3, 0x405
    ctx->r7 = ctx->r7 | 0X405;
    // 0x80055360: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x80055364: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x80055368: lui         $t0, 0xC811
    ctx->r8 = S32(0XC811 << 16);
    // 0x8005536C: ori         $t0, $t0, 0x2078
    ctx->r8 = ctx->r8 | 0X2078;
    // 0x80055370: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80055374: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80055378: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8005537C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055380: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80055384: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80055388: sw          $s1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r17;
    // 0x8005538C: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x80055390: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80055394: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80055398: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x8005539C: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x800553A0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800553A4: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x800553A8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800553AC: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x800553B0: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800553B4: sw          $t1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r9;
    // 0x800553B8: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x800553BC: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800553C0: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x800553C4: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800553C8: sw          $t2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r10;
    // 0x800553CC: jal         0x80087274
    // 0x800553D0: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    func_80087274(rdram, ctx);
        goto after_2;
    // 0x800553D0: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    after_2:
    // 0x800553D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800553D8: lw          $v0, -0x4C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X4C);
    // 0x800553DC: beq         $v0, $zero, L_80055478
    if (ctx->r2 == 0) {
        // 0x800553E0: addiu       $v0, $sp, 0x38
        ctx->r2 = ADD32(ctx->r29, 0X38);
            goto L_80055478;
    }
    // 0x800553E0: addiu       $v0, $sp, 0x38
    ctx->r2 = ADD32(ctx->r29, 0X38);
    // 0x800553E4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800553E8: addiu       $v1, $a0, 0x30
    ctx->r3 = ADD32(ctx->r4, 0X30);
L_800553EC:
    // 0x800553EC: lw          $t7, 0x0($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X0);
    // 0x800553F0: lw          $s3, 0x4($a0)
    ctx->r19 = MEM_W(ctx->r4, 0X4);
    // 0x800553F4: lw          $s5, 0x8($a0)
    ctx->r21 = MEM_W(ctx->r4, 0X8);
    // 0x800553F8: lw          $s6, 0xC($a0)
    ctx->r22 = MEM_W(ctx->r4, 0XC);
    // 0x800553FC: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x80055400: sw          $s3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r19;
    // 0x80055404: sw          $s5, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r21;
    // 0x80055408: sw          $s6, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r22;
    // 0x8005540C: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x80055410: bne         $a0, $v1, L_800553EC
    if (ctx->r4 != ctx->r3) {
        // 0x80055414: addiu       $v0, $v0, 0x10
        ctx->r2 = ADD32(ctx->r2, 0X10);
            goto L_800553EC;
    }
    // 0x80055414: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80055418: lw          $t7, 0x0($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X0);
    // 0x8005541C: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x80055420: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
    // 0x80055424: addiu       $v0, $sp, 0x48
    ctx->r2 = ADD32(ctx->r29, 0X48);
    // 0x80055428: addiu       $a0, $sp, 0x68
    ctx->r4 = ADD32(ctx->r29, 0X68);
L_8005542C:
    // 0x8005542C: lw          $t7, 0x0($v0)
    ctx->r15 = MEM_W(ctx->r2, 0X0);
    // 0x80055430: lw          $s3, 0x4($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X4);
    // 0x80055434: lw          $s5, 0x8($v0)
    ctx->r21 = MEM_W(ctx->r2, 0X8);
    // 0x80055438: lw          $s6, 0xC($v0)
    ctx->r22 = MEM_W(ctx->r2, 0XC);
    // 0x8005543C: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
    // 0x80055440: sw          $s3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r19;
    // 0x80055444: sw          $s5, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r21;
    // 0x80055448: sw          $s6, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r22;
    // 0x8005544C: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80055450: bne         $v0, $a0, L_8005542C
    if (ctx->r2 != ctx->r4) {
        // 0x80055454: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_8005542C;
    }
    // 0x80055454: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x80055458: lw          $t7, 0x0($v0)
    ctx->r15 = MEM_W(ctx->r2, 0X0);
    // 0x8005545C: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
    // 0x80055460: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x80055464: lw          $a1, 0x3C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X3C);
    // 0x80055468: lw          $a2, 0x40($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X40);
    // 0x8005546C: lw          $a3, 0x44($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X44);
    // 0x80055470: jal         0x80084F50
    // 0x80055474: nop

    func_80084F50(rdram, ctx);
        goto after_3;
    // 0x80055474: nop

    after_3:
L_80055478:
    // 0x80055478: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x8005547C: addiu       $s0, $s0, -0x6DAC
    ctx->r16 = ADD32(ctx->r16, -0X6DAC);
    // 0x80055480: jal         0x8009D408
    // 0x80055484: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009D408(rdram, ctx);
        goto after_4;
    // 0x80055484: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_4:
    // 0x80055488: jal         0x8005598C
    // 0x8005548C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8005598C(rdram, ctx);
        goto after_5;
    // 0x8005548C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_5:
    // 0x80055490: lui         $t2, 0xDC08
    ctx->r10 = S32(0XDC08 << 16);
    // 0x80055494: ori         $t2, $t2, 0x8
    ctx->r10 = ctx->r10 | 0X8;
    // 0x80055498: lui         $t5, 0xED19
    ctx->r13 = S32(0XED19 << 16);
    // 0x8005549C: ori         $t5, $t5, 0x1E4
    ctx->r13 = ctx->r13 | 0X1E4;
    // 0x800554A0: lui         $t4, 0x4B
    ctx->r12 = S32(0X4B << 16);
    // 0x800554A4: ori         $t4, $t4, 0x37C
    ctx->r12 = ctx->r12 | 0X37C;
    // 0x800554A8: lui         $t7, 0xDC08
    ctx->r15 = S32(0XDC08 << 16);
    // 0x800554AC: ori         $t7, $t7, 0x60A
    ctx->r15 = ctx->r15 | 0X60A;
    // 0x800554B0: lui         $s1, 0xDC08
    ctx->r17 = S32(0XDC08 << 16);
    // 0x800554B4: ori         $s1, $s1, 0x90A
    ctx->r17 = ctx->r17 | 0X90A;
    // 0x800554B8: lui         $s2, 0xDC08
    ctx->r18 = S32(0XDC08 << 16);
    // 0x800554BC: ori         $s2, $s2, 0xC0A
    ctx->r18 = ctx->r18 | 0XC0A;
    // 0x800554C0: lui         $s3, 0xE200
    ctx->r19 = S32(0XE200 << 16);
    // 0x800554C4: ori         $s3, $s3, 0x1C
    ctx->r19 = ctx->r19 | 0X1C;
    // 0x800554C8: lui         $s5, 0xC811
    ctx->r21 = S32(0XC811 << 16);
    // 0x800554CC: ori         $s5, $s5, 0x2048
    ctx->r21 = ctx->r21 | 0X2048;
    // 0x800554D0: lui         $t3, 0x1
    ctx->r11 = S32(0X1 << 16);
    // 0x800554D4: ori         $t3, $t3, 0xF400
    ctx->r11 = ctx->r11 | 0XF400;
    // 0x800554D8: lui         $s6, 0xD9FF
    ctx->r22 = S32(0XD9FF << 16);
    // 0x800554DC: ori         $s6, $s6, 0xFFFF
    ctx->r22 = ctx->r22 | 0XFFFF;
    // 0x800554E0: lui         $s7, 0x21
    ctx->r23 = S32(0X21 << 16);
    // 0x800554E4: ori         $s7, $s7, 0x4
    ctx->r23 = ctx->r23 | 0X4;
    // 0x800554E8: lui         $t9, 0xFC12
    ctx->r25 = S32(0XFC12 << 16);
    // 0x800554EC: ori         $t9, $t9, 0x1804
    ctx->r25 = ctx->r25 | 0X1804;
    // 0x800554F0: lui         $t8, 0xFF13
    ctx->r24 = S32(0XFF13 << 16);
    // 0x800554F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800554F8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800554FC: ori         $t8, $t8, 0xFFFF
    ctx->r24 = ctx->r24 | 0XFFFF;
    // 0x80055500: sw          $t7, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r15;
    // 0x80055504: lui         $t7, 0xE200
    ctx->r15 = S32(0XE200 << 16);
    // 0x80055508: lhu         $t0, -0x6AD8($v0)
    ctx->r8 = MEM_HU(ctx->r2, -0X6AD8);
    // 0x8005550C: lhu         $t6, -0x6AD6($v1)
    ctx->r14 = MEM_HU(ctx->r3, -0X6AD6);
    // 0x80055510: ori         $t7, $t7, 0x1E01
    ctx->r15 = ctx->r15 | 0X1E01;
    // 0x80055514: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x80055518: lui         $s3, 0xE300
    ctx->r19 = S32(0XE300 << 16);
    // 0x8005551C: subu        $t0, $t0, $t6
    ctx->r8 = SUB32(ctx->r8, ctx->r14);
    // 0x80055520: div         $zero, $t3, $t0
    lo = S32(S64(S32(ctx->r11)) / S64(S32(ctx->r8))); hi = S32(S64(S32(ctx->r11)) % S64(S32(ctx->r8)));
    // 0x80055524: bne         $t0, $zero, L_80055530
    if (ctx->r8 != 0) {
        // 0x80055528: nop
    
            goto L_80055530;
    }
    // 0x80055528: nop

    // 0x8005552C: break       7
    do_break(2147833132);
L_80055530:
    // 0x80055530: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80055534: bne         $t0, $at, L_80055548
    if (ctx->r8 != ctx->r1) {
        // 0x80055538: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80055548;
    }
    // 0x80055538: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8005553C: bne         $t3, $at, L_80055548
    if (ctx->r11 != ctx->r1) {
        // 0x80055540: nop
    
            goto L_80055548;
    }
    // 0x80055540: nop

    // 0x80055544: break       6
    do_break(2147833156);
L_80055548:
    // 0x80055548: mflo        $t3
    ctx->r11 = lo;
    // 0x8005554C: ori         $s3, $s3, 0x1201
    ctx->r19 = ctx->r19 | 0X1201;
    // 0x80055550: addiu       $s4, $fp, 0x80
    ctx->r20 = ADD32(ctx->r30, 0X80);
    // 0x80055554: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80055558: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x8005555C: lw          $t1, 0x5F30($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X5F30);
    // 0x80055560: lui         $a2, 0x41F0
    ctx->r6 = S32(0X41F0 << 16);
    // 0x80055564: lui         $a3, 0x3FF8
    ctx->r7 = S32(0X3FF8 << 16);
    // 0x80055568: ori         $a3, $a3, 0x8B2F
    ctx->r7 = ctx->r7 | 0X8B2F;
    // 0x8005556C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80055570: lwc1        $f2, 0x3CB0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3CB0);
    // 0x80055574: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80055578: lwc1        $f0, 0x3CB4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3CB4);
    // 0x8005557C: addiu       $a1, $sp, 0x70
    ctx->r5 = ADD32(ctx->r29, 0X70);
    // 0x80055580: sw          $s5, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r21;
    // 0x80055584: sw          $s6, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r22;
    // 0x80055588: sw          $t7, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r15;
    // 0x8005558C: sw          $s3, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r19;
    // 0x80055590: addu        $v1, $t1, $zero
    ctx->r3 = ADD32(ctx->r9, 0);
    // 0x80055594: addiu       $t1, $t1, 0x8
    ctx->r9 = ADD32(ctx->r9, 0X8);
    // 0x80055598: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005559C: addiu       $v0, $v0, -0x3718
    ctx->r2 = ADD32(ctx->r2, -0X3718);
    // 0x800555A0: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x800555A4: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800555A8: addiu       $v1, $t1, 0x8
    ctx->r3 = ADD32(ctx->r9, 0X8);
    // 0x800555AC: sw          $t5, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r13;
    // 0x800555B0: addiu       $t5, $t1, 0x10
    ctx->r13 = ADD32(ctx->r9, 0X10);
    // 0x800555B4: lui         $v0, 0xDB02
    ctx->r2 = S32(0XDB02 << 16);
    // 0x800555B8: sw          $v0, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->r2;
    // 0x800555BC: addiu       $v0, $zero, 0x30
    ctx->r2 = ADD32(0, 0X30);
    // 0x800555C0: sw          $t4, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r12;
    // 0x800555C4: addiu       $t4, $t1, 0x18
    ctx->r12 = ADD32(ctx->r9, 0X18);
    // 0x800555C8: sw          $t1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r9;
    // 0x800555CC: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800555D0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800555D4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800555D8: addiu       $v1, $v1, -0x69E8
    ctx->r3 = ADD32(ctx->r3, -0X69E8);
    // 0x800555DC: addiu       $t2, $zero, 0x1F4
    ctx->r10 = ADD32(0, 0X1F4);
    // 0x800555E0: subu        $t2, $t2, $t6
    ctx->r10 = SUB32(ctx->r10, ctx->r14);
    // 0x800555E4: sll         $t2, $t2, 8
    ctx->r10 = S32(ctx->r10 << 8);
    // 0x800555E8: div         $zero, $t2, $t0
    lo = S32(S64(S32(ctx->r10)) / S64(S32(ctx->r8))); hi = S32(S64(S32(ctx->r10)) % S64(S32(ctx->r8)));
    // 0x800555EC: bne         $t0, $zero, L_800555F8
    if (ctx->r8 != 0) {
        // 0x800555F0: nop
    
            goto L_800555F8;
    }
    // 0x800555F0: nop

    // 0x800555F4: break       7
    do_break(2147833332);
L_800555F8:
    // 0x800555F8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800555FC: bne         $t0, $at, L_80055610
    if (ctx->r8 != ctx->r1) {
        // 0x80055600: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80055610;
    }
    // 0x80055600: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80055604: bne         $t2, $at, L_80055610
    if (ctx->r10 != ctx->r1) {
        // 0x80055608: nop
    
            goto L_80055610;
    }
    // 0x80055608: nop

    // 0x8005560C: break       6
    do_break(2147833356);
L_80055610:
    // 0x80055610: mflo        $t2
    ctx->r10 = lo;
    // 0x80055614: addiu       $t0, $t1, 0x20
    ctx->r8 = ADD32(ctx->r9, 0X20);
    // 0x80055618: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x8005561C: lw          $s5, 0x80($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X80);
    // 0x80055620: addiu       $t6, $t1, 0x40
    ctx->r14 = ADD32(ctx->r9, 0X40);
    // 0x80055624: sw          $t5, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r13;
    // 0x80055628: sw          $t4, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r12;
    // 0x8005562C: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80055630: sw          $s5, 0x10($t1)
    MEM_W(0X10, ctx->r9) = ctx->r21;
    // 0x80055634: sw          $v1, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r3;
    // 0x80055638: addiu       $v1, $v1, -0x8
    ctx->r3 = ADD32(ctx->r3, -0X8);
    // 0x8005563C: sw          $s1, 0x18($t1)
    MEM_W(0X18, ctx->r9) = ctx->r17;
    // 0x80055640: sw          $v0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r2;
    // 0x80055644: sw          $s2, 0x20($t1)
    MEM_W(0X20, ctx->r9) = ctx->r18;
    // 0x80055648: sw          $v1, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r3;
    // 0x8005564C: lw          $t7, 0x74($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X74);
    // 0x80055650: addiu       $v0, $t1, 0x28
    ctx->r2 = ADD32(ctx->r9, 0X28);
    // 0x80055654: sw          $t7, 0x28($t1)
    MEM_W(0X28, ctx->r9) = ctx->r15;
    // 0x80055658: lw          $s3, 0x84($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X84);
    // 0x8005565C: addiu       $t4, $t1, 0x30
    ctx->r12 = ADD32(ctx->r9, 0X30);
    // 0x80055660: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80055664: sw          $t4, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r12;
    // 0x80055668: sw          $s3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r19;
    // 0x8005566C: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80055670: sw          $v0, 0x30($t1)
    MEM_W(0X30, ctx->r9) = ctx->r2;
    // 0x80055674: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80055678: addiu       $v1, $v0, -0x6AD4
    ctx->r3 = ADD32(ctx->r2, -0X6AD4);
    // 0x8005567C: lbu         $v0, -0x6AD4($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6AD4);
    // 0x80055680: addiu       $t5, $t1, 0x38
    ctx->r13 = ADD32(ctx->r9, 0X38);
    // 0x80055684: sw          $t5, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r13;
    // 0x80055688: sw          $t6, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r14;
    // 0x8005568C: lbu         $t0, 0x1($v1)
    ctx->r8 = MEM_BU(ctx->r3, 0X1);
    // 0x80055690: lbu         $v1, 0x2($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X2);
    // 0x80055694: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80055698: sll         $t0, $t0, 16
    ctx->r8 = S32(ctx->r8 << 16);
    // 0x8005569C: or          $v0, $v0, $t0
    ctx->r2 = ctx->r2 | ctx->r8;
    // 0x800556A0: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x800556A4: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800556A8: ori         $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 | 0XFF;
    // 0x800556AC: sw          $v0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r2;
    // 0x800556B0: lui         $v0, 0xDB08
    ctx->r2 = S32(0XDB08 << 16);
    // 0x800556B4: sw          $v0, 0x38($t1)
    MEM_W(0X38, ctx->r9) = ctx->r2;
    // 0x800556B8: addiu       $v0, $t1, 0x48
    ctx->r2 = ADD32(ctx->r9, 0X48);
    // 0x800556BC: addiu       $v1, $t1, 0x50
    ctx->r3 = ADD32(ctx->r9, 0X50);
    // 0x800556C0: addiu       $t0, $t1, 0x58
    ctx->r8 = ADD32(ctx->r9, 0X58);
    // 0x800556C4: sll         $t3, $t3, 16
    ctx->r11 = S32(ctx->r11 << 16);
    // 0x800556C8: andi        $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 & 0XFFFF;
    // 0x800556CC: or          $t3, $t3, $t2
    ctx->r11 = ctx->r11 | ctx->r10;
    // 0x800556D0: sw          $t3, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r11;
    // 0x800556D4: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800556D8: sw          $s6, 0x40($t1)
    MEM_W(0X40, ctx->r9) = ctx->r22;
    // 0x800556DC: sw          $s7, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r23;
    // 0x800556E0: sw          $t9, 0x48($t1)
    MEM_W(0X48, ctx->r9) = ctx->r25;
    // 0x800556E4: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x800556E8: lw          $s5, 0x88($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X88);
    // 0x800556EC: addiu       $v0, $t1, 0x60
    ctx->r2 = ADD32(ctx->r9, 0X60);
    // 0x800556F0: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800556F4: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800556F8: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800556FC: sw          $s5, 0x50($t1)
    MEM_W(0X50, ctx->r9) = ctx->r21;
    // 0x80055700: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80055704: lw          $s6, 0x8C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X8C);
    // 0x80055708: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x8005570C: sw          $s6, 0x58($t1)
    MEM_W(0X58, ctx->r9) = ctx->r22;
    // 0x80055710: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x80055714: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80055718: lwc1        $f4, -0x6ADC($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, -0X6ADC);
    // 0x8005571C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80055720: sw          $zero, -0x373C($v0)
    MEM_W(-0X373C, ctx->r2) = 0;
    // 0x80055724: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    // 0x80055728: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8005572C: jal         0x8001E030
    // 0x80055730: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    func_8001E030(rdram, ctx);
        goto after_6;
    // 0x80055730: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    after_6:
    // 0x80055734: lui         $a2, 0xDA38
    ctx->r6 = S32(0XDA38 << 16);
    // 0x80055738: ori         $a2, $a2, 0x7
    ctx->r6 = ctx->r6 | 0X7;
    // 0x8005573C: lui         $v0, 0xDB0E
    ctx->r2 = S32(0XDB0E << 16);
    // 0x80055740: addiu       $s1, $fp, 0xC0
    ctx->r17 = ADD32(ctx->r30, 0XC0);
    // 0x80055744: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80055748: lhu         $a0, 0x70($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X70);
    // 0x8005574C: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80055750: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055754: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80055758: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005575C: addiu       $s2, $v0, -0x6D78
    ctx->r18 = ADD32(ctx->r2, -0X6D78);
    // 0x80055760: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x80055764: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80055768: sw          $s4, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r20;
    // 0x8005576C: lw          $a1, -0x6D78($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X6D78);
    // 0x80055770: lw          $a2, 0x4($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X4);
    // 0x80055774: lw          $a3, 0x8($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X8);
    // 0x80055778: lwc1        $f0, 0xC($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XC);
    // 0x8005577C: lwc1        $f2, 0x10($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X10);
    // 0x80055780: lwc1        $f4, 0x14($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X14);
    // 0x80055784: lwc1        $f6, 0x18($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X18);
    // 0x80055788: lwc1        $f8, 0x1C($s2)
    ctx->f8.u32l = MEM_W(ctx->r18, 0X1C);
    // 0x8005578C: lwc1        $f10, 0x20($s2)
    ctx->f10.u32l = MEM_W(ctx->r18, 0X20);
    // 0x80055790: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80055794: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80055798: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8005579C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800557A0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800557A4: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800557A8: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x800557AC: swc1        $f6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f6.u32l;
    // 0x800557B0: swc1        $f8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f8.u32l;
    // 0x800557B4: jal         0x8001C688
    // 0x800557B8: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    func_8001C688(rdram, ctx);
        goto after_7;
    // 0x800557B8: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    after_7:
    // 0x800557BC: lui         $a1, 0xDA38
    ctx->r5 = S32(0XDA38 << 16);
    // 0x800557C0: ori         $a1, $a1, 0x5
    ctx->r5 = ctx->r5 | 0X5;
    // 0x800557C4: lui         $a2, 0xD9FF
    ctx->r6 = S32(0XD9FF << 16);
    // 0x800557C8: ori         $a2, $a2, 0xF9FF
    ctx->r6 = ctx->r6 | 0XF9FF;
    // 0x800557CC: lui         $a3, 0x2
    ctx->r7 = S32(0X2 << 16);
    // 0x800557D0: ori         $a3, $a3, 0x405
    ctx->r7 = ctx->r7 | 0X405;
    // 0x800557D4: lui         $t0, 0xC811
    ctx->r8 = S32(0XC811 << 16);
    // 0x800557D8: ori         $t0, $t0, 0x2078
    ctx->r8 = ctx->r8 | 0X2078;
    // 0x800557DC: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800557E0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800557E4: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800557E8: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800557EC: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x800557F0: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800557F4: sw          $s1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r17;
    // 0x800557F8: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800557FC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80055800: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80055804: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x80055808: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8005580C: lw          $t7, 0x78($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X78);
    // 0x80055810: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80055814: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80055818: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x8005581C: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x80055820: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80055824: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x80055828: sw          $t7, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r15;
    // 0x8005582C: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x80055830: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x80055834: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80055838: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x8005583C: sw          $s3, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r19;
    // 0x80055840: jal         0x80087274
    // 0x80055844: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    func_80087274(rdram, ctx);
        goto after_8;
    // 0x80055844: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    after_8:
    // 0x80055848: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005584C: lw          $v0, -0x4C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X4C);
    // 0x80055850: beq         $v0, $zero, L_800558EC
    if (ctx->r2 == 0) {
        // 0x80055854: addiu       $v0, $sp, 0x38
        ctx->r2 = ADD32(ctx->r29, 0X38);
            goto L_800558EC;
    }
    // 0x80055854: addiu       $v0, $sp, 0x38
    ctx->r2 = ADD32(ctx->r29, 0X38);
    // 0x80055858: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8005585C: addiu       $v1, $a0, 0x30
    ctx->r3 = ADD32(ctx->r4, 0X30);
L_80055860:
    // 0x80055860: lw          $s5, 0x0($a0)
    ctx->r21 = MEM_W(ctx->r4, 0X0);
    // 0x80055864: lw          $s6, 0x4($a0)
    ctx->r22 = MEM_W(ctx->r4, 0X4);
    // 0x80055868: lw          $t7, 0x8($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X8);
    // 0x8005586C: lw          $s3, 0xC($a0)
    ctx->r19 = MEM_W(ctx->r4, 0XC);
    // 0x80055870: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x80055874: sw          $s6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r22;
    // 0x80055878: sw          $t7, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r15;
    // 0x8005587C: sw          $s3, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r19;
    // 0x80055880: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x80055884: bne         $a0, $v1, L_80055860
    if (ctx->r4 != ctx->r3) {
        // 0x80055888: addiu       $v0, $v0, 0x10
        ctx->r2 = ADD32(ctx->r2, 0X10);
            goto L_80055860;
    }
    // 0x80055888: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x8005588C: lw          $s5, 0x0($a0)
    ctx->r21 = MEM_W(ctx->r4, 0X0);
    // 0x80055890: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x80055894: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
    // 0x80055898: addiu       $v0, $sp, 0x48
    ctx->r2 = ADD32(ctx->r29, 0X48);
    // 0x8005589C: addiu       $a0, $sp, 0x68
    ctx->r4 = ADD32(ctx->r29, 0X68);
L_800558A0:
    // 0x800558A0: lw          $s5, 0x0($v0)
    ctx->r21 = MEM_W(ctx->r2, 0X0);
    // 0x800558A4: lw          $s6, 0x4($v0)
    ctx->r22 = MEM_W(ctx->r2, 0X4);
    // 0x800558A8: lw          $t7, 0x8($v0)
    ctx->r15 = MEM_W(ctx->r2, 0X8);
    // 0x800558AC: lw          $s3, 0xC($v0)
    ctx->r19 = MEM_W(ctx->r2, 0XC);
    // 0x800558B0: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x800558B4: sw          $s6, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r22;
    // 0x800558B8: sw          $t7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r15;
    // 0x800558BC: sw          $s3, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r19;
    // 0x800558C0: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800558C4: bne         $v0, $a0, L_800558A0
    if (ctx->r2 != ctx->r4) {
        // 0x800558C8: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_800558A0;
    }
    // 0x800558C8: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x800558CC: lw          $s5, 0x0($v0)
    ctx->r21 = MEM_W(ctx->r2, 0X0);
    // 0x800558D0: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x800558D4: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800558D8: lw          $a1, 0x3C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X3C);
    // 0x800558DC: lw          $a2, 0x40($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X40);
    // 0x800558E0: lw          $a3, 0x44($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X44);
    // 0x800558E4: jal         0x80084F50
    // 0x800558E8: nop

    func_80084F50(rdram, ctx);
        goto after_9;
    // 0x800558E8: nop

    after_9:
L_800558EC:
    // 0x800558EC: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800558F0: addiu       $s0, $s0, -0x6D78
    ctx->r16 = ADD32(ctx->r16, -0X6D78);
    // 0x800558F4: jal         0x8009D408
    // 0x800558F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009D408(rdram, ctx);
        goto after_10;
    // 0x800558F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_10:
    // 0x800558FC: jal         0x8005598C
    // 0x80055900: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8005598C(rdram, ctx);
        goto after_11;
    // 0x80055900: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_11:
    // 0x80055904: lui         $a2, 0xDC08
    ctx->r6 = S32(0XDC08 << 16);
    // 0x80055908: ori         $a2, $a2, 0x8
    ctx->r6 = ctx->r6 | 0X8;
    // 0x8005590C: lui         $t0, 0xED02
    ctx->r8 = S32(0XED02 << 16);
    // 0x80055910: ori         $t0, $t0, 0x8040
    ctx->r8 = ctx->r8 | 0X8040;
    // 0x80055914: lui         $a3, 0x4D
    ctx->r7 = S32(0X4D << 16);
    // 0x80055918: ori         $a3, $a3, 0x8380
    ctx->r7 = ctx->r7 | 0X8380;
    // 0x8005591C: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80055920: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80055924: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80055928: sw          $v0, -0x6D38($a0)
    MEM_W(-0X6D38, ctx->r4) = ctx->r2;
    // 0x8005592C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80055930: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80055934: addiu       $v0, $v0, -0x3738
    ctx->r2 = ADD32(ctx->r2, -0X3738);
    // 0x80055938: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x8005593C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055940: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    // 0x80055944: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80055948: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x8005594C: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x80055950: lw          $ra, 0xB4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XB4);
    // 0x80055954: lw          $fp, 0xB0($sp)
    ctx->r30 = MEM_W(ctx->r29, 0XB0);
    // 0x80055958: lw          $s7, 0xAC($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XAC);
    // 0x8005595C: lw          $s6, 0xA8($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XA8);
    // 0x80055960: lw          $s5, 0xA4($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XA4);
    // 0x80055964: lw          $s4, 0xA0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XA0);
    // 0x80055968: lw          $s3, 0x9C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X9C);
    // 0x8005596C: lw          $s2, 0x98($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X98);
    // 0x80055970: lw          $s1, 0x94($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X94);
    // 0x80055974: lw          $s0, 0x90($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X90);
    // 0x80055978: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x8005597C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x80055980: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x80055984: jr          $ra
    // 0x80055988: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
    return;
    // 0x80055988: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
;}
