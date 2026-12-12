#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80063040(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80063040: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x80063044: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x80063048: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006304C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x80063050: sw          $ra, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r31;
    // 0x80063054: sw          $fp, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r30;
    // 0x80063058: sw          $s7, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r23;
    // 0x8006305C: sw          $s6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r22;
    // 0x80063060: sw          $s5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r21;
    // 0x80063064: sw          $s4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r20;
    // 0x80063068: sw          $s3, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r19;
    // 0x8006306C: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x80063070: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x80063074: sdc1        $f26, 0x90($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X90, ctx->r29);
    // 0x80063078: sdc1        $f24, 0x88($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X88, ctx->r29);
    // 0x8006307C: sdc1        $f22, 0x80($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X80, ctx->r29);
    // 0x80063080: sdc1        $f20, 0x78($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X78, ctx->r29);
    // 0x80063084: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80063088: lw          $s3, 0x9C($s1)
    ctx->r19 = MEM_W(ctx->r17, 0X9C);
    // 0x8006308C: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x80063090: beq         $s3, $a0, L_800630D4
    if (ctx->r19 == ctx->r4) {
        // 0x80063094: sw          $v1, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r3;
            goto L_800630D4;
    }
    // 0x80063094: sw          $v1, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r3;
    // 0x80063098: slti        $v0, $s3, 0x2
    ctx->r2 = SIGNED(ctx->r19) < 0X2 ? 1 : 0;
    // 0x8006309C: beq         $v0, $zero, L_800630B4
    if (ctx->r2 == 0) {
        // 0x800630A0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800630B4;
    }
    // 0x800630A0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800630A4: beq         $s3, $zero, L_800630C4
    if (ctx->r19 == 0) {
        // 0x800630A8: slti        $v0, $v1, 0x10
        ctx->r2 = SIGNED(ctx->r3) < 0X10 ? 1 : 0;
            goto L_800630C4;
    }
    // 0x800630A8: slti        $v0, $v1, 0x10
    ctx->r2 = SIGNED(ctx->r3) < 0X10 ? 1 : 0;
    // 0x800630AC: j           L_800638E8
    // 0x800630B0: nop

        goto L_800638E8;
    // 0x800630B0: nop

L_800630B4:
    // 0x800630B4: beq         $s3, $v0, L_800638C4
    if (ctx->r19 == ctx->r2) {
        // 0x800630B8: nop
    
            goto L_800638C4;
    }
    // 0x800630B8: nop

    // 0x800630BC: j           L_800638E8
    // 0x800630C0: nop

        goto L_800638E8;
    // 0x800630C0: nop

L_800630C4:
    // 0x800630C4: beql        $v0, $zero, L_800638E8
    if (ctx->r2 == 0) {
        // 0x800630C8: sw          $a0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r4;
            goto L_800638E8;
    }
    goto skip_0;
    // 0x800630C8: sw          $a0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r4;
    skip_0:
    // 0x800630CC: j           L_800638E8
    // 0x800630D0: nop

        goto L_800638E8;
    // 0x800630D0: nop

L_800630D4:
    // 0x800630D4: jal         0x800A1014
    // 0x800630D8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800630D8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_0:
    // 0x800630DC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800630E0: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x800630E4: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x800630E8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800630EC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800630F0: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x800630F4: jal         0x80089CE0
    // 0x800630F8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_80089CE0(rdram, ctx);
        goto after_1;
    // 0x800630F8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_1:
    // 0x800630FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80063100: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80063104: jal         0x8005326C
    // 0x80063108: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_2;
    // 0x80063108: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_2:
    // 0x8006310C: jal         0x800A1014
    // 0x80063110: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x80063110: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_3:
    // 0x80063114: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x80063118: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x8006311C: lwc1        $f20, 0x5C($s1)
    ctx->f20.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80063120: jal         0x80013C20
    // 0x80063124: addiu       $s2, $s1, 0x8C
    ctx->r18 = ADD32(ctx->r17, 0X8C);
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x80063124: addiu       $s2, $s1, 0x8C
    ctx->r18 = ADD32(ctx->r17, 0X8C);
    after_4:
    // 0x80063128: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x8006312C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x80063130: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x80063134: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80063138: addiu       $v1, $v1, 0x7460
    ctx->r3 = ADD32(ctx->r3, 0X7460);
    // 0x8006313C: lui         $fp, 0x1
    ctx->r30 = S32(0X1 << 16);
    // 0x80063140: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
    // 0x80063144: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063148: lwc1        $f26, 0x4B58($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X4B58);
    // 0x8006314C: addiu       $t0, $t0, 0x7460
    ctx->r8 = ADD32(ctx->r8, 0X7460);
    // 0x80063150: swc1        $f26, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f26.u32l;
    // 0x80063154: lw          $v1, 0x1D74($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X1D74);
    // 0x80063158: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006315C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80063160: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x80063164: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x80063168: lhu         $v0, 0x7E($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X7E);
    // 0x8006316C: addiu       $t1, $sp, 0x24
    ctx->r9 = ADD32(ctx->r29, 0X24);
    // 0x80063170: bne         $s4, $v0, L_8006317C
    if (ctx->r20 != ctx->r2) {
        // 0x80063174: sw          $t1, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->r9;
            goto L_8006317C;
    }
    // 0x80063174: sw          $t1, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r9;
    // 0x80063178: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_8006317C:
    // 0x8006317C: jal         0x800527C8
    // 0x80063180: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_5;
    // 0x80063180: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_5:
    // 0x80063184: lui         $s5, 0x8B3C
    ctx->r21 = S32(0X8B3C << 16);
    // 0x80063188: ori         $s5, $s5, 0xBFFF
    ctx->r21 = ctx->r21 | 0XBFFF;
    // 0x8006318C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80063190: addiu       $s7, $v0, 0x4FB0
    ctx->r23 = ADD32(ctx->r2, 0X4FB0);
    // 0x80063194: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x80063198: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006319C: addiu       $s6, $zero, 0x9
    ctx->r22 = ADD32(0, 0X9);
    // 0x800631A0: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x800631A4: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800631A8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800631AC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800631B0: lw          $t2, 0x40($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X40);
    // 0x800631B4: lw          $t3, 0x44($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X44);
    // 0x800631B8: lw          $t0, 0x48($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X48);
    // 0x800631BC: sw          $t2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r10;
    // 0x800631C0: sw          $t3, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r11;
    // 0x800631C4: sw          $t0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r8;
    // 0x800631C8: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x800631CC: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x800631D0: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x800631D4: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x800631D8: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800631DC: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800631E0: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800631E4: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x800631E8: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800631EC: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x800631F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800631F4: lwc1        $f22, 0x4B5C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X4B5C);
    // 0x800631F8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800631FC: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063200: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x80063204: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x80063208: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x8006320C: lw          $t3, 0x3C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X3C);
    // 0x80063210: lw          $t0, 0x40($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X40);
    // 0x80063214: sw          $t2, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r10;
    // 0x80063218: sw          $t3, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r11;
    // 0x8006321C: sw          $t0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r8;
    // 0x80063220: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80063224: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80063228: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8006322C: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063230: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x80063234: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x80063238: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x8006323C: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x80063240: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x80063244: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80063248: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x8006324C: jal         0x80052C28
    // 0x80063250: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x80063250: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_6:
    // 0x80063254: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x80063258: jal         0x800A1014
    // 0x8006325C: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x8006325C: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_7:
    // 0x80063260: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x80063264: lwc1        $f20, 0x5C($s1)
    ctx->f20.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80063268: jal         0x80013C20
    // 0x8006326C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_8;
    // 0x8006326C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_8:
    // 0x80063270: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x80063274: lui         $t2, 0x800E
    ctx->r10 = S32(0X800E << 16);
    // 0x80063278: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006327C: lwc1        $f24, 0x4B60($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X4B60);
    // 0x80063280: addiu       $t2, $t2, 0x7460
    ctx->r10 = ADD32(ctx->r10, 0X7460);
    // 0x80063284: swc1        $f24, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f24.u32l;
    // 0x80063288: lw          $v1, 0x1D74($t2)
    ctx->r3 = MEM_W(ctx->r10, 0X1D74);
    // 0x8006328C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80063290: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80063294: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x80063298: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x8006329C: lhu         $v0, 0x7E($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X7E);
    // 0x800632A0: bne         $s4, $v0, L_800632AC
    if (ctx->r20 != ctx->r2) {
        // 0x800632A4: addiu       $a1, $zero, 0xC
        ctx->r5 = ADD32(0, 0XC);
            goto L_800632AC;
    }
    // 0x800632A4: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800632A8: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_800632AC:
    // 0x800632AC: jal         0x800527C8
    // 0x800632B0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_9;
    // 0x800632B0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_9:
    // 0x800632B4: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x800632B8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800632BC: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x800632C0: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800632C4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800632C8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800632CC: lw          $t3, 0x40($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X40);
    // 0x800632D0: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x800632D4: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x800632D8: sw          $t3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r11;
    // 0x800632DC: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800632E0: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800632E4: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x800632E8: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x800632EC: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x800632F0: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800632F4: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800632F8: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x800632FC: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80063300: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063304: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x80063308: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8006330C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80063310: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063314: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x80063318: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x8006331C: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x80063320: lw          $t0, 0x3C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X3C);
    // 0x80063324: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x80063328: sw          $t3, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r11;
    // 0x8006332C: sw          $t0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r8;
    // 0x80063330: sw          $t1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r9;
    // 0x80063334: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80063338: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x8006333C: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80063340: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063344: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x80063348: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x8006334C: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x80063350: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x80063354: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x80063358: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x8006335C: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x80063360: jal         0x80052C28
    // 0x80063364: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_10;
    // 0x80063364: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_10:
    // 0x80063368: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x8006336C: jal         0x800A1014
    // 0x80063370: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x80063370: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_11:
    // 0x80063374: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x80063378: lwc1        $f20, 0x5C($s1)
    ctx->f20.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8006337C: jal         0x80013C20
    // 0x80063380: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_12;
    // 0x80063380: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_12:
    // 0x80063384: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x80063388: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x8006338C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80063390: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80063394: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
    // 0x80063398: lw          $t3, 0x48($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X48);
    // 0x8006339C: addiu       $t0, $t0, 0x7460
    ctx->r8 = ADD32(ctx->r8, 0X7460);
    // 0x800633A0: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x800633A4: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800633A8: swc1        $f26, 0x8($t3)
    MEM_W(0X8, ctx->r11) = ctx->f26.u32l;
    // 0x800633AC: lw          $v0, 0x1D74($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X1D74);
    // 0x800633B0: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800633B4: bne         $s4, $v0, L_800633C0
    if (ctx->r20 != ctx->r2) {
        // 0x800633B8: addiu       $a1, $zero, 0xC
        ctx->r5 = ADD32(0, 0XC);
            goto L_800633C0;
    }
    // 0x800633B8: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800633BC: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_800633C0:
    // 0x800633C0: jal         0x800527C8
    // 0x800633C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_13;
    // 0x800633C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_13:
    // 0x800633C8: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x800633CC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800633D0: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x800633D4: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800633D8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800633DC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800633E0: lw          $t1, 0x40($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X40);
    // 0x800633E4: lw          $t2, 0x44($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X44);
    // 0x800633E8: lw          $t3, 0x48($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X48);
    // 0x800633EC: sw          $t1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r9;
    // 0x800633F0: sw          $t2, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r10;
    // 0x800633F4: sw          $t3, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r11;
    // 0x800633F8: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x800633FC: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80063400: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x80063404: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x80063408: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x8006340C: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x80063410: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80063414: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063418: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x8006341C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80063420: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80063424: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063428: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x8006342C: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x80063430: lw          $t1, 0x38($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X38);
    // 0x80063434: lw          $t2, 0x3C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X3C);
    // 0x80063438: lw          $t3, 0x40($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X40);
    // 0x8006343C: sw          $t1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r9;
    // 0x80063440: sw          $t2, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r10;
    // 0x80063444: sw          $t3, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r11;
    // 0x80063448: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x8006344C: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80063450: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80063454: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063458: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x8006345C: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x80063460: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x80063464: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x80063468: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x8006346C: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80063470: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x80063474: jal         0x80052C28
    // 0x80063478: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_14;
    // 0x80063478: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_14:
    // 0x8006347C: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x80063480: jal         0x800A1014
    // 0x80063484: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x80063484: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_15:
    // 0x80063488: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x8006348C: lwc1        $f20, 0x5C($s1)
    ctx->f20.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80063490: jal         0x80013C20
    // 0x80063494: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_16;
    // 0x80063494: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_16:
    // 0x80063498: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8006349C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800634A0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800634A4: lui         $t2, 0x800E
    ctx->r10 = S32(0X800E << 16);
    // 0x800634A8: lw          $t1, 0x48($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X48);
    // 0x800634AC: addiu       $t2, $t2, 0x7460
    ctx->r10 = ADD32(ctx->r10, 0X7460);
    // 0x800634B0: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x800634B4: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800634B8: swc1        $f24, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->f24.u32l;
    // 0x800634BC: lw          $v0, 0x1D74($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X1D74);
    // 0x800634C0: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800634C4: bne         $s4, $v0, L_800634D0
    if (ctx->r20 != ctx->r2) {
        // 0x800634C8: addiu       $a1, $zero, 0xC
        ctx->r5 = ADD32(0, 0XC);
            goto L_800634D0;
    }
    // 0x800634C8: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800634CC: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_800634D0:
    // 0x800634D0: jal         0x800527C8
    // 0x800634D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_17;
    // 0x800634D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_17:
    // 0x800634D8: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x800634DC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800634E0: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x800634E4: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800634E8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800634EC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800634F0: lw          $t3, 0x40($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X40);
    // 0x800634F4: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x800634F8: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x800634FC: sw          $t3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r11;
    // 0x80063500: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x80063504: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x80063508: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x8006350C: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80063510: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x80063514: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x80063518: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x8006351C: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x80063520: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80063524: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063528: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x8006352C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80063530: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80063534: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063538: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x8006353C: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x80063540: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x80063544: lw          $t0, 0x3C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X3C);
    // 0x80063548: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x8006354C: sw          $t3, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r11;
    // 0x80063550: sw          $t0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r8;
    // 0x80063554: sw          $t1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r9;
    // 0x80063558: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x8006355C: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80063560: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80063564: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063568: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x8006356C: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x80063570: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x80063574: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x80063578: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x8006357C: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80063580: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x80063584: jal         0x80052C28
    // 0x80063588: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_18;
    // 0x80063588: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_18:
    // 0x8006358C: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x80063590: jal         0x800A1014
    // 0x80063594: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_800A1014(rdram, ctx);
        goto after_19;
    // 0x80063594: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_19:
    // 0x80063598: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8006359C: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800635A0: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x800635A4: jal         0x80013C20
    // 0x800635A8: neg.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = -ctx->f0.fl;
    func_80013C20(rdram, ctx);
        goto after_20;
    // 0x800635A8: neg.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = -ctx->f0.fl;
    after_20:
    // 0x800635AC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800635B0: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x800635B4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800635B8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800635BC: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
    // 0x800635C0: lw          $t3, 0x48($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X48);
    // 0x800635C4: addiu       $t0, $t0, 0x7460
    ctx->r8 = ADD32(ctx->r8, 0X7460);
    // 0x800635C8: swc1        $f26, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f26.u32l;
    // 0x800635CC: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800635D0: swc1        $f24, 0x8($t3)
    MEM_W(0X8, ctx->r11) = ctx->f24.u32l;
    // 0x800635D4: lw          $v0, 0x1D74($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X1D74);
    // 0x800635D8: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800635DC: bne         $s4, $v0, L_800635E8
    if (ctx->r20 != ctx->r2) {
        // 0x800635E0: addiu       $a1, $zero, 0xC
        ctx->r5 = ADD32(0, 0XC);
            goto L_800635E8;
    }
    // 0x800635E0: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800635E4: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_800635E8:
    // 0x800635E8: jal         0x800527C8
    // 0x800635EC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_21;
    // 0x800635EC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_21:
    // 0x800635F0: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x800635F4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800635F8: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x800635FC: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80063600: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80063604: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80063608: lw          $t1, 0x40($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X40);
    // 0x8006360C: lw          $t2, 0x44($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X44);
    // 0x80063610: lw          $t3, 0x48($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X48);
    // 0x80063614: sw          $t1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r9;
    // 0x80063618: sw          $t2, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r10;
    // 0x8006361C: sw          $t3, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r11;
    // 0x80063620: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80063624: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80063628: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8006362C: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x80063630: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80063634: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x80063638: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8006363C: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063640: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x80063644: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80063648: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006364C: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063650: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x80063654: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x80063658: lw          $t1, 0x38($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X38);
    // 0x8006365C: lw          $t2, 0x3C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X3C);
    // 0x80063660: lw          $t3, 0x40($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X40);
    // 0x80063664: sw          $t1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r9;
    // 0x80063668: sw          $t2, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r10;
    // 0x8006366C: sw          $t3, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r11;
    // 0x80063670: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80063674: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80063678: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8006367C: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063680: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x80063684: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x80063688: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x8006368C: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x80063690: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x80063694: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80063698: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x8006369C: jal         0x80052C28
    // 0x800636A0: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_22;
    // 0x800636A0: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_22:
    // 0x800636A4: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800636A8: jal         0x800A1014
    // 0x800636AC: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_800A1014(rdram, ctx);
        goto after_23;
    // 0x800636AC: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_23:
    // 0x800636B0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800636B4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800636B8: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x800636BC: jal         0x80013C20
    // 0x800636C0: neg.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = -ctx->f0.fl;
    func_80013C20(rdram, ctx);
        goto after_24;
    // 0x800636C0: neg.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = -ctx->f0.fl;
    after_24:
    // 0x800636C4: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800636C8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800636CC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800636D0: lui         $t2, 0x800E
    ctx->r10 = S32(0X800E << 16);
    // 0x800636D4: lw          $t1, 0x48($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X48);
    // 0x800636D8: addiu       $t2, $t2, 0x7460
    ctx->r10 = ADD32(ctx->r10, 0X7460);
    // 0x800636DC: swc1        $f24, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f24.u32l;
    // 0x800636E0: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800636E4: swc1        $f26, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->f26.u32l;
    // 0x800636E8: lw          $v0, 0x1D74($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X1D74);
    // 0x800636EC: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800636F0: bne         $s4, $v0, L_800636FC
    if (ctx->r20 != ctx->r2) {
        // 0x800636F4: addiu       $a1, $zero, 0xC
        ctx->r5 = ADD32(0, 0XC);
            goto L_800636FC;
    }
    // 0x800636F4: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800636F8: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_800636FC:
    // 0x800636FC: jal         0x800527C8
    // 0x80063700: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_25;
    // 0x80063700: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_25:
    // 0x80063704: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x80063708: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006370C: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x80063710: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80063714: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80063718: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006371C: lw          $t3, 0x40($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X40);
    // 0x80063720: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x80063724: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x80063728: sw          $t3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r11;
    // 0x8006372C: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x80063730: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x80063734: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80063738: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x8006373C: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x80063740: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x80063744: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80063748: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x8006374C: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80063750: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063754: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x80063758: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8006375C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80063760: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063764: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x80063768: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x8006376C: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x80063770: lw          $t0, 0x3C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X3C);
    // 0x80063774: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x80063778: sw          $t3, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r11;
    // 0x8006377C: sw          $t0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r8;
    // 0x80063780: sw          $t1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r9;
    // 0x80063784: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80063788: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x8006378C: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80063790: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063794: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x80063798: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x8006379C: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x800637A0: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x800637A4: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x800637A8: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x800637AC: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x800637B0: jal         0x80052C28
    // 0x800637B4: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_26;
    // 0x800637B4: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_26:
    // 0x800637B8: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800637BC: jal         0x800A1014
    // 0x800637C0: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_800A1014(rdram, ctx);
        goto after_27;
    // 0x800637C0: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_27:
    // 0x800637C4: lui         $t3, 0x800E
    ctx->r11 = S32(0X800E << 16);
    // 0x800637C8: addiu       $t3, $t3, 0x7460
    ctx->r11 = ADD32(ctx->r11, 0X7460);
    // 0x800637CC: lhu         $s4, 0x80($s1)
    ctx->r20 = MEM_HU(ctx->r17, 0X80);
    // 0x800637D0: lwc1        $f20, 0x5C($s1)
    ctx->f20.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800637D4: lw          $v1, 0x1D74($t3)
    ctx->r3 = MEM_W(ctx->r11, 0X1D74);
    // 0x800637D8: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800637DC: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x800637E0: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x800637E4: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x800637E8: lhu         $v1, 0x7E($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X7E);
    // 0x800637EC: bne         $s4, $v1, L_800637F8
    if (ctx->r20 != ctx->r3) {
        // 0x800637F0: addu        $s0, $v0, $zero
        ctx->r16 = ADD32(ctx->r2, 0);
            goto L_800637F8;
    }
    // 0x800637F0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800637F4: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
L_800637F8:
    // 0x800637F8: jal         0x800527C8
    // 0x800637FC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_28;
    // 0x800637FC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_28:
    // 0x80063800: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x80063804: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80063808: sw          $s7, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r23;
    // 0x8006380C: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80063810: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80063814: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80063818: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x8006381C: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x80063820: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x80063824: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x80063828: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x8006382C: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x80063830: lwc1        $f6, 0x8C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80063834: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80063838: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8006383C: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x80063840: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80063844: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x80063848: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8006384C: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063850: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x80063854: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80063858: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006385C: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80063860: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x80063864: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x80063868: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x8006386C: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x80063870: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x80063874: sw          $t0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r8;
    // 0x80063878: sw          $t1, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r9;
    // 0x8006387C: sw          $t2, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r10;
    // 0x80063880: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80063884: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80063888: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8006388C: sh          $s4, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r20;
    // 0x80063890: swc1        $f22, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f22.u32l;
    // 0x80063894: sw          $fp, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r30;
    // 0x80063898: sw          $s5, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r21;
    // 0x8006389C: sb          $s6, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r22;
    // 0x800638A0: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x800638A4: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x800638A8: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x800638AC: jal         0x80052C28
    // 0x800638B0: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_29;
    // 0x800638B0: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    after_29:
    // 0x800638B4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800638B8: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    // 0x800638BC: j           L_800638E8
    // 0x800638C0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
        goto L_800638E8;
    // 0x800638C0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_800638C4:
    // 0x800638C4: beq         $s1, $zero, L_80063978
    if (ctx->r17 == 0) {
        // 0x800638C8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80063978;
    }
    // 0x800638C8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800638CC: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x800638D0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800638D4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800638D8: jalr        $v0
    // 0x800638DC: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_30;
    // 0x800638DC: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_30:
    // 0x800638E0: j           L_80063978
    // 0x800638E4: nop

        goto L_80063978;
    // 0x800638E4: nop

L_800638E8:
    // 0x800638E8: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800638EC: lwc1        $f2, 0x8C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x800638F0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800638F4: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800638F8: addiu       $v0, $s1, 0x8C
    ctx->r2 = ADD32(ctx->r17, 0X8C);
    // 0x800638FC: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x80063900: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80063904: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80063908: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006390C: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x80063910: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80063914: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80063918: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006391C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80063920: jal         0x80086AF8
    // 0x80063924: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_31;
    // 0x80063924: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    after_31:
    // 0x80063928: beq         $v0, $zero, L_80063968
    if (ctx->r2 == 0) {
        // 0x8006392C: nop
    
            goto L_80063968;
    }
    // 0x8006392C: nop

    // 0x80063930: jal         0x800A1014
    // 0x80063934: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_32;
    // 0x80063934: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_32:
    // 0x80063938: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006393C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80063940: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x80063944: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80063948: jal         0x80088B88
    // 0x8006394C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_33;
    // 0x8006394C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_33:
    // 0x80063950: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80063954: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80063958: jal         0x8005326C
    // 0x8006395C: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    func_8005326C(rdram, ctx);
        goto after_34;
    // 0x8006395C: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    after_34:
    // 0x80063960: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80063964: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_80063968:
    // 0x80063968: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x8006396C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80063970: jal         0x80052C28
    // 0x80063974: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_35;
    // 0x80063974: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_35:
L_80063978:
    // 0x80063978: lw          $ra, 0x74($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X74);
    // 0x8006397C: lw          $fp, 0x70($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X70);
    // 0x80063980: lw          $s7, 0x6C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X6C);
    // 0x80063984: lw          $s6, 0x68($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X68);
    // 0x80063988: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
    // 0x8006398C: lw          $s4, 0x60($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X60);
    // 0x80063990: lw          $s3, 0x5C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X5C);
    // 0x80063994: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x80063998: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x8006399C: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800639A0: ldc1        $f26, 0x90($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X90);
    // 0x800639A4: ldc1        $f24, 0x88($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X88);
    // 0x800639A8: ldc1        $f22, 0x80($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X80);
    // 0x800639AC: ldc1        $f20, 0x78($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X78);
    // 0x800639B0: jr          $ra
    // 0x800639B4: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x800639B4: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
