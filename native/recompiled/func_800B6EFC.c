#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B6EFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B6EFC: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800B6F00: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x800B6F04: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800B6F08: lui         $t9, 0x8010
    ctx->r25 = S32(0X8010 << 16);
    // 0x800B6F0C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6F10: addiu       $v0, $v0, -0x1208
    ctx->r2 = ADD32(ctx->r2, -0X1208);
    // 0x800B6F14: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800B6F18: addu        $v1, $v1, $s3
    ctx->r3 = ADD32(ctx->r3, ctx->r19);
    // 0x800B6F1C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B6F20: addu        $t8, $v1, $v0
    ctx->r24 = ADD32(ctx->r3, ctx->r2);
    // 0x800B6F24: mtc1        $a1, $f10
    ctx->f10.u32l = ctx->r5;
    // 0x800B6F28: lw          $v0, 0x7C0C($t9)
    ctx->r2 = MEM_W(ctx->r25, 0X7C0C);
    // 0x800B6F2C: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800B6F30: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x800B6F34: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x800B6F38: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800B6F3C: sdc1        $f26, 0x30($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X30, ctx->r29);
    // 0x800B6F40: sdc1        $f24, 0x28($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X28, ctx->r29);
    // 0x800B6F44: sdc1        $f22, 0x20($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X20, ctx->r29);
    // 0x800B6F48: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x800B6F4C: lw          $v1, 0xC($t8)
    ctx->r3 = MEM_W(ctx->r24, 0XC);
    // 0x800B6F50: mtc1        $a2, $f16
    ctx->f16.u32l = ctx->r6;
    // 0x800B6F54: beql        $v0, $v1, L_800B7088
    if (ctx->r2 == ctx->r3) {
        // 0x800B6F58: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B7088;
    }
    goto skip_0;
    // 0x800B6F58: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    skip_0:
    // 0x800B6F5C: bne         $v1, $zero, L_800B6F8C
    if (ctx->r3 != 0) {
        // 0x800B6F60: lui         $t6, 0x709
        ctx->r14 = S32(0X709 << 16);
            goto L_800B6F8C;
    }
    // 0x800B6F60: lui         $t6, 0x709
    ctx->r14 = S32(0X709 << 16);
    // 0x800B6F64: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6F68: lw          $v0, 0x7C08($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7C08);
    // 0x800B6F6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B6F70: lwc1        $f0, -0x52F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52F8);
    // 0x800B6F74: beq         $v0, $zero, L_800B7FE8
    if (ctx->r2 == 0) {
        // 0x800B6F78: nop
    
            goto L_800B7FE8;
    }
    // 0x800B6F78: nop

    // 0x800B6F7C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B6F80: lwc1        $f0, -0x52F4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52F4);
    // 0x800B6F84: j           L_800B7FE8
    // 0x800B6F88: nop

        goto L_800B7FE8;
    // 0x800B6F88: nop

L_800B6F8C:
    // 0x800B6F8C: ori         $t6, $t6, 0xC260
    ctx->r14 = ctx->r14 | 0XC260;
    // 0x800B6F90: lui         $t7, 0x77F
    ctx->r15 = S32(0X77F << 16);
    // 0x800B6F94: ori         $t7, $t7, 0xF200
    ctx->r15 = ctx->r15 | 0XF200;
    // 0x800B6F98: lui         $s1, 0xF560
    ctx->r17 = S32(0XF560 << 16);
    // 0x800B6F9C: ori         $s1, $s1, 0x800
    ctx->r17 = ctx->r17 | 0X800;
    // 0x800B6FA0: lui         $s0, 0x9
    ctx->r16 = S32(0X9 << 16);
    // 0x800B6FA4: ori         $s0, $s0, 0xC260
    ctx->r16 = ctx->r16 | 0XC260;
    // 0x800B6FA8: lui         $s2, 0xF
    ctx->r18 = S32(0XF << 16);
    // 0x800B6FAC: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800B6FB0: ori         $s2, $s2, 0xC1FC
    ctx->r18 = ctx->r18 | 0XC1FC;
    // 0x800B6FB4: lui         $a2, 0xE700
    ctx->r6 = S32(0XE700 << 16);
    // 0x800B6FB8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6FBC: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800B6FC0: addiu       $v1, $v1, -0x1330
    ctx->r3 = ADD32(ctx->r3, -0X1330);
    // 0x800B6FC4: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800B6FC8: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800B6FCC: addiu       $t0, $a0, 0x8
    ctx->r8 = ADD32(ctx->r4, 0X8);
    // 0x800B6FD0: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x800B6FD4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800B6FD8: lui         $v0, 0xFD70
    ctx->r2 = S32(0XFD70 << 16);
    // 0x800B6FDC: addiu       $a3, $a0, 0x10
    ctx->r7 = ADD32(ctx->r4, 0X10);
    // 0x800B6FE0: addiu       $t1, $a0, 0x18
    ctx->r9 = ADD32(ctx->r4, 0X18);
    // 0x800B6FE4: addiu       $t2, $a0, 0x20
    ctx->r10 = ADD32(ctx->r4, 0X20);
    // 0x800B6FE8: addiu       $t3, $a0, 0x28
    ctx->r11 = ADD32(ctx->r4, 0X28);
    // 0x800B6FEC: addiu       $t4, $a0, 0x30
    ctx->r12 = ADD32(ctx->r4, 0X30);
    // 0x800B6FF0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800B6FF4: lw          $v0, 0xC($t8)
    ctx->r2 = MEM_W(ctx->r24, 0XC);
    // 0x800B6FF8: addiu       $t5, $a0, 0x38
    ctx->r13 = ADD32(ctx->r4, 0X38);
    // 0x800B6FFC: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800B7000: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800B7004: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800B7008: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x800B700C: sw          $t2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r10;
    // 0x800B7010: sw          $t3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r11;
    // 0x800B7014: sw          $t4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r12;
    // 0x800B7018: sw          $t5, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r13;
    // 0x800B701C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B7020: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B7024: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B7028: lui         $v0, 0xF570
    ctx->r2 = S32(0XF570 << 16);
    // 0x800B702C: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x800B7030: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800B7034: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x800B7038: sw          $t6, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r14;
    // 0x800B703C: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800B7040: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800B7044: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800B7048: sw          $v0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r2;
    // 0x800B704C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800B7050: sw          $t7, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r15;
    // 0x800B7054: sw          $a2, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r6;
    // 0x800B7058: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800B705C: sw          $s1, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r17;
    // 0x800B7060: sw          $s0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r16;
    // 0x800B7064: sw          $v0, 0x30($a0)
    MEM_W(0X30, ctx->r4) = ctx->r2;
    // 0x800B7068: sw          $s2, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r18;
    // 0x800B706C: sw          $a2, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r6;
    // 0x800B7070: sw          $zero, 0x4($t5)
    MEM_W(0X4, ctx->r13) = 0;
    // 0x800B7074: lw          $v0, 0xC($t8)
    ctx->r2 = MEM_W(ctx->r24, 0XC);
    // 0x800B7078: addiu       $a0, $a0, 0x40
    ctx->r4 = ADD32(ctx->r4, 0X40);
    // 0x800B707C: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800B7080: sw          $v0, 0x7C0C($t9)
    MEM_W(0X7C0C, ctx->r25) = ctx->r2;
    // 0x800B7084: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
L_800B7088:
    // 0x800B7088: addiu       $v1, $v1, -0x1208
    ctx->r3 = ADD32(ctx->r3, -0X1208);
    // 0x800B708C: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800B7090: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800B7094: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B7098: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B709C: lhu         $v1, 0x0($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X0);
    // 0x800B70A0: mtc1        $v1, $f18
    ctx->f18.u32l = ctx->r3;
    // 0x800B70A4: cvt.s.w     $f18, $f18
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 18);
    ctx->f18.fl = CVT_S_W(ctx->f18.u32l);
    // 0x800B70A8: lhu         $v1, 0x2($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X2);
    // 0x800B70AC: lhu         $a0, 0x4($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0X4);
    // 0x800B70B0: mtc1        $v1, $f20
    ctx->f20.u32l = ctx->r3;
    // 0x800B70B4: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800B70B8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B70BC: lwc1        $f6, 0x7C04($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X7C04);
    // 0x800B70C0: mtc1        $a0, $f0
    ctx->f0.u32l = ctx->r4;
    // 0x800B70C4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B70C8: mul.s       $f22, $f0, $f6
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f22.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800B70CC: lhu         $a0, 0x6($v0)
    ctx->r4 = MEM_HU(ctx->r2, 0X6);
    // 0x800B70D0: lh          $v0, 0x8($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X8);
    // 0x800B70D4: mtc1        $a0, $f2
    ctx->f2.u32l = ctx->r4;
    // 0x800B70D8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800B70DC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800B70E0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800B70E4: mul.s       $f8, $f2, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x800B70E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B70EC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B70F0: lw          $v0, 0x7C08($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7C08);
    // 0x800B70F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B70F8: lwc1        $f0, -0x52F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52F0);
    // 0x800B70FC: mul.s       $f12, $f4, $f6
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f12.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x800B7100: div.s       $f24, $f0, $f6
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f24.fl = DIV_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800B7104: bne         $v0, $v1, L_800B712C
    if (ctx->r2 != ctx->r3) {
        // 0x800B7108: mov.s       $f14, $f24
        CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 24);
    ctx->f14.fl = ctx->f24.fl;
            goto L_800B712C;
    }
    // 0x800B7108: mov.s       $f14, $f24
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 24);
    ctx->f14.fl = ctx->f24.fl;
    // 0x800B710C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7110: lwc1        $f0, -0x52EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52EC);
    // 0x800B7114: mul.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800B7118: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x800B711C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7120: lwc1        $f2, -0x52E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52E8);
    // 0x800B7124: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7128: add.s       $f10, $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f0.fl;
L_800B712C:
    // 0x800B712C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7130: lw          $v0, 0x7C00($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7C00);
    // 0x800B7134: bne         $v0, $zero, L_800B7320
    if (ctx->r2 != 0) {
        // 0x800B7138: add.s       $f2, $f10, $f22
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = ctx->f10.fl + ctx->f22.fl;
            goto L_800B7320;
    }
    // 0x800B7138: add.s       $f2, $f10, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = ctx->f10.fl + ctx->f22.fl;
    // 0x800B713C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7140: lwc1        $f0, -0x52E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52E4);
    // 0x800B7144: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B7148: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B714C: lw          $a3, 0x5F30($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B7150: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7154: lwc1        $f2, -0x52E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52E0);
    // 0x800B7158: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
    // 0x800B715C: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7160: nop

    // 0x800B7164: bc1t        L_800B717C
    if (c1cs) {
        // 0x800B7168: sw          $v0, 0x5F30($v1)
        MEM_W(0X5F30, ctx->r3) = ctx->r2;
            goto L_800B717C;
    }
    // 0x800B7168: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B716C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7170: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7174: j           L_800B7194
    // 0x800B7178: add.s       $f0, $f16, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f8.fl;
        goto L_800B7194;
    // 0x800B7178: add.s       $f0, $f16, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f8.fl;
L_800B717C:
    // 0x800B717C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7180: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7184: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7188: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B718C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7190: add.s       $f0, $f16, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f8.fl;
L_800B7194:
    // 0x800B7194: add.s       $f0, $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f12.fl;
    // 0x800B7198: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B719C: lwc1        $f2, -0x52DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52DC);
    // 0x800B71A0: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B71A4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800B71A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B71AC: lwc1        $f2, -0x52D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52D8);
    // 0x800B71B0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B71B4: nop

    // 0x800B71B8: bc1t        L_800B71D0
    if (c1cs) {
        // 0x800B71BC: sll         $a0, $v0, 12
        ctx->r4 = S32(ctx->r2 << 12);
            goto L_800B71D0;
    }
    // 0x800B71BC: sll         $a0, $v0, 12
    ctx->r4 = S32(ctx->r2 << 12);
    // 0x800B71C0: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B71C4: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B71C8: j           L_800B71E8
    // 0x800B71CC: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B71E8;
    // 0x800B71CC: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B71D0:
    // 0x800B71D0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B71D4: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B71D8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B71DC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B71E0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B71E4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B71E8:
    // 0x800B71E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B71EC: lwc1        $f0, -0x52D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52D4);
    // 0x800B71F0: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800B71F4: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800B71F8: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800B71FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7200: lwc1        $f2, -0x52D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52D0);
    // 0x800B7204: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x800B7208: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B720C: nop

    // 0x800B7210: bc1t        L_800B7228
    if (c1cs) {
        // 0x800B7214: sw          $v0, 0x0($a3)
        MEM_W(0X0, ctx->r7) = ctx->r2;
            goto L_800B7228;
    }
    // 0x800B7214: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800B7218: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B721C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7220: j           L_800B7240
    // 0x800B7224: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
        goto L_800B7240;
    // 0x800B7224: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
L_800B7228:
    // 0x800B7228: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B722C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7230: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7234: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7238: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B723C: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
L_800B7240:
    // 0x800B7240: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7244: lwc1        $f2, -0x52CC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52CC);
    // 0x800B7248: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B724C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800B7250: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7254: lwc1        $f2, -0x52C8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52C8);
    // 0x800B7258: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B725C: nop

    // 0x800B7260: bc1t        L_800B7278
    if (c1cs) {
        // 0x800B7264: sll         $a2, $v0, 12
        ctx->r6 = S32(ctx->r2 << 12);
            goto L_800B7278;
    }
    // 0x800B7264: sll         $a2, $v0, 12
    ctx->r6 = S32(ctx->r2 << 12);
    // 0x800B7268: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B726C: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x800B7270: j           L_800B7290
    // 0x800B7274: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
        goto L_800B7290;
    // 0x800B7274: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_800B7278:
    // 0x800B7278: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B727C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7280: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7284: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x800B7288: or          $a1, $a1, $v0
    ctx->r5 = ctx->r5 | ctx->r2;
    // 0x800B728C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_800B7290:
    // 0x800B7290: andi        $v0, $a1, 0xFFF
    ctx->r2 = ctx->r5 & 0XFFF;
    // 0x800B7294: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7298: lwc1        $f2, -0x52C4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52C4);
    // 0x800B729C: or          $v0, $a2, $v0
    ctx->r2 = ctx->r6 | ctx->r2;
    // 0x800B72A0: sub.s       $f0, $f18, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f18.fl - ctx->f2.fl;
    // 0x800B72A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B72A8: lwc1        $f4, -0x52C0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X52C0);
    // 0x800B72AC: lw          $a0, 0x5F30($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B72B0: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800B72B4: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800B72B8: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800B72BC: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800B72C0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800B72C4: sub.s       $f2, $f20, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f20.fl - ctx->f2.fl;
    // 0x800B72C8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800B72CC: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800B72D0: sw          $a0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r4;
    // 0x800B72D4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800B72D8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B72DC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B72E0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B72E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B72E8: lwc1        $f0, -0x52BC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52BC);
    // 0x800B72EC: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B72F0: mul.s       $f4, $f14, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B72F4: trunc.w.s   $f26, $f2
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 2);
    ctx->f26.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800B72F8: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B72FC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800B7300: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7304: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800B7308: mul.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x800B730C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B7310: trunc.w.s   $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    ctx->f26.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x800B7314: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7318: j           L_800B77D8
    // 0x800B731C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
        goto L_800B77D8;
    // 0x800B731C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
L_800B7320:
    // 0x800B7320: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7324: lwc1        $f0, -0x52B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52B8);
    // 0x800B7328: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B732C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7330: lw          $a1, 0x5F30($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B7334: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7338: lwc1        $f2, -0x52B4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52B4);
    // 0x800B733C: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x800B7340: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7344: nop

    // 0x800B7348: bc1t        L_800B7360
    if (c1cs) {
        // 0x800B734C: sw          $v0, 0x5F30($v1)
        MEM_W(0X5F30, ctx->r3) = ctx->r2;
            goto L_800B7360;
    }
    // 0x800B734C: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B7350: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7354: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7358: j           L_800B7378
    // 0x800B735C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7378;
    // 0x800B735C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7360:
    // 0x800B7360: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7364: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7368: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B736C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7370: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7374: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7378:
    // 0x800B7378: blezl       $v0, L_800B73D8
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B737C: lui         $v0, 0xE400
        ctx->r2 = S32(0XE400 << 16);
            goto L_800B73D8;
    }
    goto skip_1;
    // 0x800B737C: lui         $v0, 0xE400
    ctx->r2 = S32(0XE400 << 16);
    skip_1:
    // 0x800B7380: add.s       $f2, $f10, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = ctx->f10.fl + ctx->f22.fl;
    // 0x800B7384: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7388: lwc1        $f0, -0x52B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52B0);
    // 0x800B738C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7390: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7394: lwc1        $f2, -0x52AC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52AC);
    // 0x800B7398: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B739C: nop

    // 0x800B73A0: bc1tl       L_800B73B8
    if (c1cs) {
        // 0x800B73A4: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B73B8;
    }
    goto skip_2;
    // 0x800B73A4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_2:
    // 0x800B73A8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B73AC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B73B0: j           L_800B73CC
    // 0x800B73B4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B73CC;
    // 0x800B73B4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B73B8:
    // 0x800B73B8: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B73BC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B73C0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B73C4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B73C8: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B73CC:
    // 0x800B73CC: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800B73D0: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800B73D4: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
L_800B73D8:
    // 0x800B73D8: add.s       $f0, $f16, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f8.fl;
    // 0x800B73DC: add.s       $f0, $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f12.fl;
    // 0x800B73E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B73E4: lwc1        $f2, -0x52A8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52A8);
    // 0x800B73E8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B73EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B73F0: lwc1        $f2, -0x52A4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52A4);
    // 0x800B73F4: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B73F8: nop

    // 0x800B73FC: bc1t        L_800B7414
    if (c1cs) {
        // 0x800B7400: addu        $a0, $v0, $zero
        ctx->r4 = ADD32(ctx->r2, 0);
            goto L_800B7414;
    }
    // 0x800B7400: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B7404: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7408: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B740C: j           L_800B742C
    // 0x800B7410: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B742C;
    // 0x800B7410: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7414:
    // 0x800B7414: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7418: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B741C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7420: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7424: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7428: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B742C:
    // 0x800B742C: blez        $v0, L_800B7488
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B7430: nop
    
            goto L_800B7488;
    }
    // 0x800B7430: nop

    // 0x800B7434: add.s       $f0, $f16, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f8.fl;
    // 0x800B7438: add.s       $f0, $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f12.fl;
    // 0x800B743C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7440: lwc1        $f2, -0x52A0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X52A0);
    // 0x800B7444: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7448: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B744C: lwc1        $f2, -0x529C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X529C);
    // 0x800B7450: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7454: nop

    // 0x800B7458: bc1tl       L_800B7470
    if (c1cs) {
        // 0x800B745C: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7470;
    }
    goto skip_3;
    // 0x800B745C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_3:
    // 0x800B7460: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7464: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7468: j           L_800B7484
    // 0x800B746C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7484;
    // 0x800B746C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7470:
    // 0x800B7470: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7474: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7478: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B747C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7480: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7484:
    // 0x800B7484: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
L_800B7488:
    // 0x800B7488: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B748C: lwc1        $f0, -0x5298($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5298);
    // 0x800B7490: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800B7494: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7498: lwc1        $f2, -0x5294($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5294);
    // 0x800B749C: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B74A0: nop

    // 0x800B74A4: bc1t        L_800B74BC
    if (c1cs) {
        // 0x800B74A8: sw          $a0, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r4;
            goto L_800B74BC;
    }
    // 0x800B74A8: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x800B74AC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B74B0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B74B4: j           L_800B74D4
    // 0x800B74B8: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B74D4;
    // 0x800B74B8: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B74BC:
    // 0x800B74BC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B74C0: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B74C4: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B74C8: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B74CC: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B74D0: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B74D4:
    // 0x800B74D4: blezl       $v0, L_800B7528
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B74D8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800B7528;
    }
    goto skip_4;
    // 0x800B74D8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_4:
    // 0x800B74DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B74E0: lwc1        $f0, -0x5290($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5290);
    // 0x800B74E4: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800B74E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B74EC: lwc1        $f2, -0x528C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X528C);
    // 0x800B74F0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B74F4: nop

    // 0x800B74F8: bc1tl       L_800B7510
    if (c1cs) {
        // 0x800B74FC: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7510;
    }
    goto skip_5;
    // 0x800B74FC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_5:
    // 0x800B7500: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7504: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7508: j           L_800B7524
    // 0x800B750C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7524;
    // 0x800B750C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7510:
    // 0x800B7510: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7514: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7518: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B751C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7520: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7524:
    // 0x800B7524: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
L_800B7528:
    // 0x800B7528: add.s       $f2, $f16, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B752C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7530: lwc1        $f0, -0x5288($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5288);
    // 0x800B7534: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7538: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B753C: lwc1        $f2, -0x5284($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5284);
    // 0x800B7540: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7544: nop

    // 0x800B7548: bc1t        L_800B7560
    if (c1cs) {
        // 0x800B754C: addu        $a0, $v0, $zero
        ctx->r4 = ADD32(ctx->r2, 0);
            goto L_800B7560;
    }
    // 0x800B754C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B7550: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7554: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7558: j           L_800B7578
    // 0x800B755C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7578;
    // 0x800B755C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7560:
    // 0x800B7560: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7564: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7568: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B756C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7570: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7574: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7578:
    // 0x800B7578: blez        $v0, L_800B75D0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B757C: nop
    
            goto L_800B75D0;
    }
    // 0x800B757C: nop

    // 0x800B7580: add.s       $f2, $f16, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B7584: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7588: lwc1        $f0, -0x5280($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5280);
    // 0x800B758C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7590: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7594: lwc1        $f2, -0x527C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X527C);
    // 0x800B7598: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B759C: nop

    // 0x800B75A0: bc1tl       L_800B75B8
    if (c1cs) {
        // 0x800B75A4: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B75B8;
    }
    goto skip_6;
    // 0x800B75A4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_6:
    // 0x800B75A8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B75AC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B75B0: j           L_800B75CC
    // 0x800B75B4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B75CC;
    // 0x800B75B4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B75B8:
    // 0x800B75B8: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B75BC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B75C0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B75C4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B75C8: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B75CC:
    // 0x800B75CC: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
L_800B75D0:
    // 0x800B75D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B75D4: lwc1        $f2, -0x5278($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5278);
    // 0x800B75D8: sub.s       $f4, $f18, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f18.fl - ctx->f2.fl;
    // 0x800B75DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B75E0: lwc1        $f0, -0x5274($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5274);
    // 0x800B75E4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800B75E8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B75EC: lw          $a2, 0x5F30($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B75F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B75F4: lwc1        $f6, -0x5270($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X5270);
    // 0x800B75F8: sub.s       $f2, $f20, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f20.fl - ctx->f2.fl;
    // 0x800B75FC: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x800B7600: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7604: addiu       $v0, $a2, 0x8
    ctx->r2 = ADD32(ctx->r6, 0X8);
    // 0x800B7608: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B760C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7610: lwc1        $f0, -0x526C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X526C);
    // 0x800B7614: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800B7618: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800B761C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800B7620: trunc.w.s   $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    ctx->f26.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x800B7624: mfc1        $a0, $f26
    ctx->r4 = (int32_t)ctx->f26.u32l;
    // 0x800B7628: trunc.w.s   $f26, $f2
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 2);
    ctx->f26.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800B762C: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7630: c.le.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl <= ctx->f0.fl;
    // 0x800B7634: nop

    // 0x800B7638: bc1t        L_800B7650
    if (c1cs) {
        // 0x800B763C: andi        $a1, $v0, 0xFFFF
        ctx->r5 = ctx->r2 & 0XFFFF;
            goto L_800B7650;
    }
    // 0x800B763C: andi        $a1, $v0, 0xFFFF
    ctx->r5 = ctx->r2 & 0XFFFF;
    // 0x800B7640: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7644: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7648: j           L_800B7668
    // 0x800B764C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7668;
    // 0x800B764C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7650:
    // 0x800B7650: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800B7654: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7658: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B765C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7660: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7664: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7668:
    // 0x800B7668: bgez        $v0, L_800B779C
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800B766C: sll         $v0, $a0, 16
        ctx->r2 = S32(ctx->r4 << 16);
            goto L_800B779C;
    }
    // 0x800B766C: sll         $v0, $a0, 16
    ctx->r2 = S32(ctx->r4 << 16);
    // 0x800B7670: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7674: lwc1        $f0, -0x5268($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5268);
    // 0x800B7678: mul.s       $f0, $f14, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B767C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7680: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7684: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800B7688: bgez        $v0, L_800B7718
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800B768C: nop
    
            goto L_800B7718;
    }
    // 0x800B768C: nop

    // 0x800B7690: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7694: lwc1        $f0, -0x5264($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5264);
    // 0x800B7698: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800B769C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B76A0: lwc1        $f2, -0x5260($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5260);
    // 0x800B76A4: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B76A8: nop

    // 0x800B76AC: bc1tl       L_800B76C4
    if (c1cs) {
        // 0x800B76B0: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B76C4;
    }
    goto skip_7;
    // 0x800B76B0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_7:
    // 0x800B76B4: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B76B8: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B76BC: j           L_800B76D4
    // 0x800B76C0: nop

        goto L_800B76D4;
    // 0x800B76C0: nop

L_800B76C4:
    // 0x800B76C4: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B76C8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B76CC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B76D0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800B76D4:
    // 0x800B76D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B76D8: lwc1        $f0, -0x525C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X525C);
    // 0x800B76DC: mul.s       $f0, $f14, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B76E0: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B76E4: sra         $v1, $v1, 16
    ctx->r3 = S32(SIGNED(ctx->r3) >> 16);
    // 0x800B76E8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B76EC: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B76F0: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800B76F4: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800B76F8: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B76FC: mflo        $s4
    ctx->r20 = lo;
    // 0x800B7700: sra         $v1, $s4, 7
    ctx->r3 = S32(SIGNED(ctx->r20) >> 7);
    // 0x800B7704: bltzl       $v1, L_800B770C
    if (SIGNED(ctx->r3) < 0) {
        // 0x800B7708: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B770C;
    }
    goto skip_8;
    // 0x800B7708: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    skip_8:
L_800B770C:
    // 0x800B770C: subu        $v0, $a0, $v1
    ctx->r2 = SUB32(ctx->r4, ctx->r3);
    // 0x800B7710: j           L_800B779C
    // 0x800B7714: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
        goto L_800B779C;
    // 0x800B7714: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
L_800B7718:
    // 0x800B7718: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B771C: lwc1        $f0, -0x5258($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5258);
    // 0x800B7720: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800B7724: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7728: lwc1        $f2, -0x5254($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5254);
    // 0x800B772C: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7730: nop

    // 0x800B7734: bc1tl       L_800B774C
    if (c1cs) {
        // 0x800B7738: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B774C;
    }
    goto skip_9;
    // 0x800B7738: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_9:
    // 0x800B773C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7740: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7744: j           L_800B775C
    // 0x800B7748: nop

        goto L_800B775C;
    // 0x800B7748: nop

L_800B774C:
    // 0x800B774C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7750: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7754: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7758: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800B775C:
    // 0x800B775C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7760: lwc1        $f0, -0x5250($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5250);
    // 0x800B7764: mul.s       $f0, $f14, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B7768: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B776C: sra         $v1, $v1, 16
    ctx->r3 = S32(SIGNED(ctx->r3) >> 16);
    // 0x800B7770: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7774: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7778: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800B777C: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800B7780: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B7784: mflo        $s4
    ctx->r20 = lo;
    // 0x800B7788: sra         $v1, $s4, 7
    ctx->r3 = S32(SIGNED(ctx->r20) >> 7);
    // 0x800B778C: bgtzl       $v1, L_800B7794
    if (SIGNED(ctx->r3) > 0) {
        // 0x800B7790: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B7794;
    }
    goto skip_10;
    // 0x800B7790: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    skip_10:
L_800B7794:
    // 0x800B7794: subu        $v0, $a0, $v1
    ctx->r2 = SUB32(ctx->r4, ctx->r3);
    // 0x800B7798: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
L_800B779C:
    // 0x800B779C: or          $a0, $v0, $a1
    ctx->r4 = ctx->r2 | ctx->r5;
    // 0x800B77A0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B77A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B77A8: lwc1        $f0, -0x524C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X524C);
    // 0x800B77AC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B77B0: mul.s       $f2, $f14, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B77B4: sw          $a0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r4;
    // 0x800B77B8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B77BC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800B77C0: mul.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x800B77C4: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B77C8: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800B77CC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800B77D0: trunc.w.s   $f26, $f2
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 2);
    ctx->f26.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800B77D4: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
L_800B77D8:
    // 0x800B77D8: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B77DC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B77E0: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B77E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800B77E8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B77EC: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x800B77F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B77F4: addiu       $v0, $v0, -0x1208
    ctx->r2 = ADD32(ctx->r2, -0X1208);
    // 0x800B77F8: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800B77FC: addu        $v1, $v1, $s3
    ctx->r3 = ADD32(ctx->r3, ctx->r19);
    // 0x800B7800: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B7804: addu        $a0, $v1, $v0
    ctx->r4 = ADD32(ctx->r3, ctx->r2);
    // 0x800B7808: lbu         $v0, 0x10($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X10);
    // 0x800B780C: beq         $v0, $zero, L_800B7FB4
    if (ctx->r2 == 0) {
        // 0x800B7810: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B7FB4;
    }
    // 0x800B7810: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B7814: lw          $v1, 0xC($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XC);
    // 0x800B7818: bne         $v1, $v0, L_800B783C
    if (ctx->r3 != ctx->r2) {
        // 0x800B781C: nop
    
            goto L_800B783C;
    }
    // 0x800B781C: nop

    // 0x800B7820: lbu         $v0, 0x10($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X10);
    // 0x800B7824: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800B7828: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B782C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B7830: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7834: j           L_800B7854
    // 0x800B7838: addiu       $v0, $v0, -0x1320
    ctx->r2 = ADD32(ctx->r2, -0X1320);
        goto L_800B7854;
    // 0x800B7838: addiu       $v0, $v0, -0x1320
    ctx->r2 = ADD32(ctx->r2, -0X1320);
L_800B783C:
    // 0x800B783C: lbu         $v0, 0x10($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X10);
    // 0x800B7840: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800B7844: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B7848: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B784C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7850: addiu       $v0, $v0, -0x1294
    ctx->r2 = ADD32(ctx->r2, -0X1294);
L_800B7854:
    // 0x800B7854: addu        $a0, $v1, $v0
    ctx->r4 = ADD32(ctx->r3, ctx->r2);
    // 0x800B7858: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B785C: lhu         $v1, 0x4($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X4);
    // 0x800B7860: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B7864: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x800B7868: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B786C: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7870: lhu         $v0, 0x6($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X6);
    // 0x800B7874: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800B7878: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B787C: mul.s       $f6, $f0, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7880: lhu         $v1, 0x0($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X0);
    // 0x800B7884: sub.s       $f0, $f22, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f22.fl - ctx->f4.fl;
    // 0x800B7888: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B788C: lwc1        $f2, -0x5248($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5248);
    // 0x800B7890: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x800B7894: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7898: mtc1        $v1, $f18
    ctx->f18.u32l = ctx->r3;
    // 0x800B789C: cvt.s.w     $f18, $f18
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 18);
    ctx->f18.fl = CVT_S_W(ctx->f18.u32l);
    // 0x800B78A0: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x800B78A4: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800B78A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B78AC: lw          $v0, 0x7C00($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7C00);
    // 0x800B78B0: bne         $v0, $zero, L_800B7AB8
    if (ctx->r2 != 0) {
        // 0x800B78B4: add.s       $f8, $f10, $f0
        CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f10.fl + ctx->f0.fl;
            goto L_800B7AB8;
    }
    // 0x800B78B4: add.s       $f8, $f10, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x800B78B8: add.s       $f2, $f8, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800B78BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B78C0: lwc1        $f0, -0x5244($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5244);
    // 0x800B78C4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B78C8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B78CC: lw          $a3, 0x5F30($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B78D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B78D4: lwc1        $f2, -0x5240($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5240);
    // 0x800B78D8: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
    // 0x800B78DC: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B78E0: nop

    // 0x800B78E4: bc1t        L_800B78FC
    if (c1cs) {
        // 0x800B78E8: sw          $v0, 0x5F30($v1)
        MEM_W(0X5F30, ctx->r3) = ctx->r2;
            goto L_800B78FC;
    }
    // 0x800B78E8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B78EC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B78F0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B78F4: j           L_800B7914
    // 0x800B78F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
        goto L_800B7914;
    // 0x800B78F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B78FC:
    // 0x800B78FC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7900: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7904: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7908: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B790C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7910: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B7914:
    // 0x800B7914: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B7918: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B791C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7920: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7924: lwc1        $f2, -0x523C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X523C);
    // 0x800B7928: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B792C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800B7930: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7934: lwc1        $f2, -0x5238($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5238);
    // 0x800B7938: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B793C: nop

    // 0x800B7940: bc1t        L_800B7958
    if (c1cs) {
        // 0x800B7944: sll         $a0, $v0, 12
        ctx->r4 = S32(ctx->r2 << 12);
            goto L_800B7958;
    }
    // 0x800B7944: sll         $a0, $v0, 12
    ctx->r4 = S32(ctx->r2 << 12);
    // 0x800B7948: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B794C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7950: j           L_800B7970
    // 0x800B7954: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7970;
    // 0x800B7954: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7958:
    // 0x800B7958: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B795C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7960: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7964: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7968: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B796C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7970:
    // 0x800B7970: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7974: lwc1        $f0, -0x5234($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5234);
    // 0x800B7978: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800B797C: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800B7980: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800B7984: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7988: lwc1        $f2, -0x5230($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5230);
    // 0x800B798C: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x800B7990: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7994: nop

    // 0x800B7998: bc1t        L_800B79B0
    if (c1cs) {
        // 0x800B799C: sw          $v0, 0x0($a3)
        MEM_W(0X0, ctx->r7) = ctx->r2;
            goto L_800B79B0;
    }
    // 0x800B799C: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800B79A0: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B79A4: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x800B79A8: j           L_800B79C8
    // 0x800B79AC: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
        goto L_800B79C8;
    // 0x800B79AC: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
L_800B79B0:
    // 0x800B79B0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B79B4: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B79B8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B79BC: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x800B79C0: or          $a1, $a1, $v0
    ctx->r5 = ctx->r5 | ctx->r2;
    // 0x800B79C4: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
L_800B79C8:
    // 0x800B79C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B79CC: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800B79D0: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B79D4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B79D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B79DC: lwc1        $f2, -0x522C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X522C);
    // 0x800B79E0: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B79E4: andi        $v0, $a1, 0xFFF
    ctx->r2 = ctx->r5 & 0XFFF;
    // 0x800B79E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B79EC: lwc1        $f2, -0x5228($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5228);
    // 0x800B79F0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B79F4: nop

    // 0x800B79F8: bc1t        L_800B7A10
    if (c1cs) {
        // 0x800B79FC: sll         $a2, $v0, 12
        ctx->r6 = S32(ctx->r2 << 12);
            goto L_800B7A10;
    }
    // 0x800B79FC: sll         $a2, $v0, 12
    ctx->r6 = S32(ctx->r2 << 12);
    // 0x800B7A00: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7A04: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x800B7A08: j           L_800B7A28
    // 0x800B7A0C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
        goto L_800B7A28;
    // 0x800B7A0C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_800B7A10:
    // 0x800B7A10: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7A14: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7A18: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7A1C: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x800B7A20: or          $a1, $a1, $v0
    ctx->r5 = ctx->r5 | ctx->r2;
    // 0x800B7A24: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_800B7A28:
    // 0x800B7A28: andi        $v0, $a1, 0xFFF
    ctx->r2 = ctx->r5 & 0XFFF;
    // 0x800B7A2C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7A30: lwc1        $f2, -0x5224($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5224);
    // 0x800B7A34: or          $v0, $a2, $v0
    ctx->r2 = ctx->r6 | ctx->r2;
    // 0x800B7A38: sub.s       $f0, $f18, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f18.fl - ctx->f2.fl;
    // 0x800B7A3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7A40: lwc1        $f4, -0x5220($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5220);
    // 0x800B7A44: lw          $a0, 0x5F30($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B7A48: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800B7A4C: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800B7A50: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800B7A54: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800B7A58: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800B7A5C: sub.s       $f2, $f20, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f20.fl - ctx->f2.fl;
    // 0x800B7A60: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800B7A64: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800B7A68: sw          $a0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r4;
    // 0x800B7A6C: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800B7A70: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B7A74: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7A78: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7A7C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7A80: lwc1        $f0, -0x521C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X521C);
    // 0x800B7A84: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B7A88: mul.s       $f4, $f14, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B7A8C: trunc.w.s   $f26, $f2
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 2);
    ctx->f26.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800B7A90: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7A94: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800B7A98: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7A9C: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800B7AA0: mul.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x800B7AA4: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B7AA8: trunc.w.s   $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    ctx->f26.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x800B7AAC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7AB0: j           L_800B7F9C
    // 0x800B7AB4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
        goto L_800B7F9C;
    // 0x800B7AB4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
L_800B7AB8:
    // 0x800B7AB8: add.s       $f2, $f8, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800B7ABC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7AC0: lwc1        $f0, -0x5218($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5218);
    // 0x800B7AC4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B7AC8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7ACC: lw          $a1, 0x5F30($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B7AD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7AD4: lwc1        $f2, -0x5214($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5214);
    // 0x800B7AD8: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x800B7ADC: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7AE0: nop

    // 0x800B7AE4: bc1t        L_800B7AFC
    if (c1cs) {
        // 0x800B7AE8: sw          $v0, 0x5F30($v1)
        MEM_W(0X5F30, ctx->r3) = ctx->r2;
            goto L_800B7AFC;
    }
    // 0x800B7AE8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B7AEC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7AF0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7AF4: j           L_800B7B14
    // 0x800B7AF8: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7B14;
    // 0x800B7AF8: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7AFC:
    // 0x800B7AFC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7B00: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7B04: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7B08: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7B0C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7B10: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7B14:
    // 0x800B7B14: blez        $v0, L_800B7B74
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B7B18: lui         $v1, 0xE400
        ctx->r3 = S32(0XE400 << 16);
            goto L_800B7B74;
    }
    // 0x800B7B18: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800B7B1C: add.s       $f2, $f8, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f8.fl + ctx->f4.fl;
    // 0x800B7B20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7B24: lwc1        $f0, -0x5210($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5210);
    // 0x800B7B28: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7B2C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7B30: lwc1        $f2, -0x520C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X520C);
    // 0x800B7B34: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7B38: nop

    // 0x800B7B3C: bc1tl       L_800B7B54
    if (c1cs) {
        // 0x800B7B40: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7B54;
    }
    goto skip_11;
    // 0x800B7B40: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_11:
    // 0x800B7B44: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7B48: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7B4C: j           L_800B7B68
    // 0x800B7B50: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7B68;
    // 0x800B7B50: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7B54:
    // 0x800B7B54: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7B58: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7B5C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7B60: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7B64: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7B68:
    // 0x800B7B68: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800B7B6C: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800B7B70: or          $v1, $v0, $v1
    ctx->r3 = ctx->r2 | ctx->r3;
L_800B7B74:
    // 0x800B7B74: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7B78: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B7B7C: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B7B80: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7B84: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7B88: lwc1        $f2, -0x5208($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5208);
    // 0x800B7B8C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7B90: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7B94: lwc1        $f2, -0x5204($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5204);
    // 0x800B7B98: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7B9C: nop

    // 0x800B7BA0: bc1t        L_800B7BB8
    if (c1cs) {
        // 0x800B7BA4: addu        $a0, $v1, $zero
        ctx->r4 = ADD32(ctx->r3, 0);
            goto L_800B7BB8;
    }
    // 0x800B7BA4: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800B7BA8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7BAC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7BB0: j           L_800B7BD0
    // 0x800B7BB4: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7BD0;
    // 0x800B7BB4: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7BB8:
    // 0x800B7BB8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7BBC: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7BC0: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7BC4: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7BC8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7BCC: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7BD0:
    // 0x800B7BD0: blez        $v0, L_800B7C30
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B7BD4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B7C30;
    }
    // 0x800B7BD4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7BD8: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B7BDC: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B7BE0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7BE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7BE8: lwc1        $f2, -0x5200($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5200);
    // 0x800B7BEC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7BF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7BF4: lwc1        $f2, -0x51FC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51FC);
    // 0x800B7BF8: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7BFC: nop

    // 0x800B7C00: bc1tl       L_800B7C18
    if (c1cs) {
        // 0x800B7C04: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7C18;
    }
    goto skip_12;
    // 0x800B7C04: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_12:
    // 0x800B7C08: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7C0C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7C10: j           L_800B7C2C
    // 0x800B7C14: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7C2C;
    // 0x800B7C14: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7C18:
    // 0x800B7C18: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7C1C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7C20: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7C24: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7C28: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7C2C:
    // 0x800B7C2C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
L_800B7C30:
    // 0x800B7C30: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7C34: lwc1        $f0, -0x51F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51F8);
    // 0x800B7C38: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800B7C3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7C40: lwc1        $f2, -0x51F4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51F4);
    // 0x800B7C44: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7C48: nop

    // 0x800B7C4C: bc1t        L_800B7C64
    if (c1cs) {
        // 0x800B7C50: sw          $a0, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r4;
            goto L_800B7C64;
    }
    // 0x800B7C50: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x800B7C54: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7C58: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7C5C: j           L_800B7C7C
    // 0x800B7C60: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7C7C;
    // 0x800B7C60: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7C64:
    // 0x800B7C64: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7C68: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7C6C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7C70: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7C74: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7C78: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7C7C:
    // 0x800B7C7C: blez        $v0, L_800B7CD0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B7C80: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B7CD0;
    }
    // 0x800B7C80: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800B7C84: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7C88: lwc1        $f0, -0x51F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51F0);
    // 0x800B7C8C: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800B7C90: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7C94: lwc1        $f2, -0x51EC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51EC);
    // 0x800B7C98: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7C9C: nop

    // 0x800B7CA0: bc1tl       L_800B7CB8
    if (c1cs) {
        // 0x800B7CA4: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7CB8;
    }
    goto skip_13;
    // 0x800B7CA4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_13:
    // 0x800B7CA8: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7CAC: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7CB0: j           L_800B7CCC
    // 0x800B7CB4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7CCC;
    // 0x800B7CB4: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7CB8:
    // 0x800B7CB8: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7CBC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7CC0: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7CC4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7CC8: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7CCC:
    // 0x800B7CCC: sll         $v1, $v0, 12
    ctx->r3 = S32(ctx->r2 << 12);
L_800B7CD0:
    // 0x800B7CD0: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B7CD4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7CD8: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800B7CDC: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B7CE0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7CE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7CE8: lwc1        $f2, -0x51E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51E8);
    // 0x800B7CEC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7CF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7CF4: lwc1        $f2, -0x51E4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51E4);
    // 0x800B7CF8: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7CFC: nop

    // 0x800B7D00: bc1t        L_800B7D18
    if (c1cs) {
        // 0x800B7D04: addu        $a0, $v1, $zero
        ctx->r4 = ADD32(ctx->r3, 0);
            goto L_800B7D18;
    }
    // 0x800B7D04: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800B7D08: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7D0C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7D10: j           L_800B7D30
    // 0x800B7D14: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7D30;
    // 0x800B7D14: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7D18:
    // 0x800B7D18: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7D1C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7D20: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7D24: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7D28: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7D2C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7D30:
    // 0x800B7D30: blez        $v0, L_800B7D94
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B7D34: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B7D94;
    }
    // 0x800B7D34: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7D38: add.s       $f0, $f16, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = ctx->f16.fl + ctx->f12.fl;
    // 0x800B7D3C: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800B7D40: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B7D44: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800B7D48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7D4C: lwc1        $f2, -0x51E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51E0);
    // 0x800B7D50: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800B7D54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7D58: lwc1        $f2, -0x51DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51DC);
    // 0x800B7D5C: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7D60: nop

    // 0x800B7D64: bc1tl       L_800B7D7C
    if (c1cs) {
        // 0x800B7D68: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7D7C;
    }
    goto skip_14;
    // 0x800B7D68: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_14:
    // 0x800B7D6C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7D70: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7D74: j           L_800B7D90
    // 0x800B7D78: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
        goto L_800B7D90;
    // 0x800B7D78: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7D7C:
    // 0x800B7D7C: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7D80: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7D84: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7D88: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7D8C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
L_800B7D90:
    // 0x800B7D90: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
L_800B7D94:
    // 0x800B7D94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7D98: lwc1        $f2, -0x51D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51D8);
    // 0x800B7D9C: sub.s       $f4, $f18, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f18.fl - ctx->f2.fl;
    // 0x800B7DA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7DA4: lwc1        $f0, -0x51D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51D4);
    // 0x800B7DA8: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800B7DAC: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B7DB0: lw          $a2, 0x5F30($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B7DB4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7DB8: lwc1        $f6, -0x51D0($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X51D0);
    // 0x800B7DBC: sub.s       $f2, $f20, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f20.fl - ctx->f2.fl;
    // 0x800B7DC0: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x800B7DC4: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7DC8: addiu       $v0, $a2, 0x8
    ctx->r2 = ADD32(ctx->r6, 0X8);
    // 0x800B7DCC: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B7DD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7DD4: lwc1        $f0, -0x51CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51CC);
    // 0x800B7DD8: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800B7DDC: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800B7DE0: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800B7DE4: trunc.w.s   $f26, $f4
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 4);
    ctx->f26.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x800B7DE8: mfc1        $a0, $f26
    ctx->r4 = (int32_t)ctx->f26.u32l;
    // 0x800B7DEC: trunc.w.s   $f26, $f2
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 2);
    ctx->f26.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800B7DF0: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7DF4: c.le.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl <= ctx->f0.fl;
    // 0x800B7DF8: nop

    // 0x800B7DFC: bc1t        L_800B7E14
    if (c1cs) {
        // 0x800B7E00: andi        $a1, $v0, 0xFFFF
        ctx->r5 = ctx->r2 & 0XFFFF;
            goto L_800B7E14;
    }
    // 0x800B7E00: andi        $a1, $v0, 0xFFFF
    ctx->r5 = ctx->r2 & 0XFFFF;
    // 0x800B7E04: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7E08: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7E0C: j           L_800B7E2C
    // 0x800B7E10: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
        goto L_800B7E2C;
    // 0x800B7E10: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7E14:
    // 0x800B7E14: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800B7E18: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7E1C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7E20: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7E24: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7E28: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
L_800B7E2C:
    // 0x800B7E2C: bgez        $v0, L_800B7F60
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800B7E30: sll         $v0, $a0, 16
        ctx->r2 = S32(ctx->r4 << 16);
            goto L_800B7F60;
    }
    // 0x800B7E30: sll         $v0, $a0, 16
    ctx->r2 = S32(ctx->r4 << 16);
    // 0x800B7E34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7E38: lwc1        $f0, -0x51C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51C8);
    // 0x800B7E3C: mul.s       $f0, $f14, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B7E40: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7E44: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7E48: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800B7E4C: bgez        $v0, L_800B7EDC
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800B7E50: nop
    
            goto L_800B7EDC;
    }
    // 0x800B7E50: nop

    // 0x800B7E54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7E58: lwc1        $f0, -0x51C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51C4);
    // 0x800B7E5C: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800B7E60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7E64: lwc1        $f2, -0x51C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51C0);
    // 0x800B7E68: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7E6C: nop

    // 0x800B7E70: bc1tl       L_800B7E88
    if (c1cs) {
        // 0x800B7E74: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7E88;
    }
    goto skip_15;
    // 0x800B7E74: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_15:
    // 0x800B7E78: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7E7C: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7E80: j           L_800B7E98
    // 0x800B7E84: nop

        goto L_800B7E98;
    // 0x800B7E84: nop

L_800B7E88:
    // 0x800B7E88: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7E8C: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7E90: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7E94: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800B7E98:
    // 0x800B7E98: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7E9C: lwc1        $f0, -0x51BC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51BC);
    // 0x800B7EA0: mul.s       $f0, $f14, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B7EA4: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B7EA8: sra         $v1, $v1, 16
    ctx->r3 = S32(SIGNED(ctx->r3) >> 16);
    // 0x800B7EAC: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7EB0: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7EB4: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800B7EB8: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800B7EBC: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B7EC0: mflo        $s4
    ctx->r20 = lo;
    // 0x800B7EC4: sra         $v1, $s4, 7
    ctx->r3 = S32(SIGNED(ctx->r20) >> 7);
    // 0x800B7EC8: bltzl       $v1, L_800B7ED0
    if (SIGNED(ctx->r3) < 0) {
        // 0x800B7ECC: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B7ED0;
    }
    goto skip_16;
    // 0x800B7ECC: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    skip_16:
L_800B7ED0:
    // 0x800B7ED0: subu        $v0, $a0, $v1
    ctx->r2 = SUB32(ctx->r4, ctx->r3);
    // 0x800B7ED4: j           L_800B7F60
    // 0x800B7ED8: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
        goto L_800B7F60;
    // 0x800B7ED8: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
L_800B7EDC:
    // 0x800B7EDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7EE0: lwc1        $f0, -0x51B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51B8);
    // 0x800B7EE4: mul.s       $f0, $f8, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800B7EE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7EEC: lwc1        $f2, -0x51B4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X51B4);
    // 0x800B7EF0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B7EF4: nop

    // 0x800B7EF8: bc1tl       L_800B7F10
    if (c1cs) {
        // 0x800B7EFC: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B7F10;
    }
    goto skip_17;
    // 0x800B7EFC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_17:
    // 0x800B7F00: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7F04: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7F08: j           L_800B7F20
    // 0x800B7F0C: nop

        goto L_800B7F20;
    // 0x800B7F0C: nop

L_800B7F10:
    // 0x800B7F10: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B7F14: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7F18: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
    // 0x800B7F1C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800B7F20:
    // 0x800B7F20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7F24: lwc1        $f0, -0x51B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51B0);
    // 0x800B7F28: mul.s       $f0, $f14, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B7F2C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B7F30: sra         $v1, $v1, 16
    ctx->r3 = S32(SIGNED(ctx->r3) >> 16);
    // 0x800B7F34: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7F38: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7F3C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800B7F40: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800B7F44: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B7F48: mflo        $s4
    ctx->r20 = lo;
    // 0x800B7F4C: sra         $v1, $s4, 7
    ctx->r3 = S32(SIGNED(ctx->r20) >> 7);
    // 0x800B7F50: bgtzl       $v1, L_800B7F58
    if (SIGNED(ctx->r3) > 0) {
        // 0x800B7F54: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B7F58;
    }
    goto skip_18;
    // 0x800B7F54: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    skip_18:
L_800B7F58:
    // 0x800B7F58: subu        $v0, $a0, $v1
    ctx->r2 = SUB32(ctx->r4, ctx->r3);
    // 0x800B7F5C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
L_800B7F60:
    // 0x800B7F60: or          $a0, $v0, $a1
    ctx->r4 = ctx->r2 | ctx->r5;
    // 0x800B7F64: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B7F68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7F6C: lwc1        $f0, -0x51AC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51AC);
    // 0x800B7F70: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800B7F74: mul.s       $f2, $f14, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800B7F78: sw          $a0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r4;
    // 0x800B7F7C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B7F80: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800B7F84: mul.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f24.fl, ctx->f0.fl);
    // 0x800B7F88: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800B7F8C: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800B7F90: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800B7F94: trunc.w.s   $f26, $f2
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 2);
    ctx->f26.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800B7F98: mfc1        $v1, $f26
    ctx->r3 = (int32_t)ctx->f26.u32l;
L_800B7F9C:
    // 0x800B7F9C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800B7FA0: trunc.w.s   $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B7FA4: mfc1        $v0, $f26
    ctx->r2 = (int32_t)ctx->f26.u32l;
    // 0x800B7FA8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800B7FAC: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B7FB0: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
L_800B7FB4:
    // 0x800B7FB4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7FB8: lw          $v0, 0x7C08($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7C08);
    // 0x800B7FBC: beq         $v0, $zero, L_800B7FDC
    if (ctx->r2 == 0) {
        // 0x800B7FC0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B7FDC;
    }
    // 0x800B7FC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B7FC4: lwc1        $f2, 0x7C04($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X7C04);
    // 0x800B7FC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7FCC: lwc1        $f0, -0x51A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51A8);
    // 0x800B7FD0: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B7FD4: j           L_800B7FE8
    // 0x800B7FD8: nop

        goto L_800B7FE8;
    // 0x800B7FD8: nop

L_800B7FDC:
    // 0x800B7FDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B7FE0: lwc1        $f0, -0x51A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X51A4);
    // 0x800B7FE4: sub.s       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f22.fl - ctx->f0.fl;
L_800B7FE8:
    // 0x800B7FE8: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x800B7FEC: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x800B7FF0: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800B7FF4: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800B7FF8: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800B7FFC: ldc1        $f26, 0x30($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X30);
    // 0x800B8000: ldc1        $f24, 0x28($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X28);
    // 0x800B8004: ldc1        $f22, 0x20($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X20);
    // 0x800B8008: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x800B800C: jr          $ra
    // 0x800B8010: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800B8010: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
