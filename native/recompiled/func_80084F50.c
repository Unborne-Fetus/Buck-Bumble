#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80084F50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80084F50: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80084F54: lw          $v0, 0x5248($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5248);
    // 0x80084F58: addiu       $sp, $sp, -0xD0
    ctx->r29 = ADD32(ctx->r29, -0XD0);
    // 0x80084F5C: sw          $ra, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r31;
    // 0x80084F60: sw          $fp, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r30;
    // 0x80084F64: sw          $s7, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r23;
    // 0x80084F68: sw          $s6, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r22;
    // 0x80084F6C: sw          $s5, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r21;
    // 0x80084F70: sw          $s4, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r20;
    // 0x80084F74: sw          $s3, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r19;
    // 0x80084F78: sw          $s2, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r18;
    // 0x80084F7C: sw          $s1, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->r17;
    // 0x80084F80: sw          $s0, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r16;
    // 0x80084F84: sdc1        $f24, 0xC8($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0XC8, ctx->r29);
    // 0x80084F88: sdc1        $f22, 0xC0($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XC0, ctx->r29);
    // 0x80084F8C: sdc1        $f20, 0xB8($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XB8, ctx->r29);
    // 0x80084F90: sw          $a0, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r4;
    // 0x80084F94: sw          $a1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r5;
    // 0x80084F98: sw          $a2, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r6;
    // 0x80084F9C: sw          $a3, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r7;
    // 0x80084FA0: sw          $zero, 0x78($sp)
    MEM_W(0X78, ctx->r29) = 0;
    // 0x80084FA4: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80084FA8: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x80084FAC: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x80084FB0: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x80084FB4: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
    // 0x80084FB8: bne         $v0, $zero, L_80084FDC
    if (ctx->r2 != 0) {
        // 0x80084FBC: sw          $zero, 0x40($sp)
        MEM_W(0X40, ctx->r29) = 0;
            goto L_80084FDC;
    }
    // 0x80084FBC: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x80084FC0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80084FC4: sw          $v0, 0x5248($v1)
    MEM_W(0X5248, ctx->r3) = ctx->r2;
    // 0x80084FC8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80084FCC: sw          $zero, 0x43C0($v0)
    MEM_W(0X43C0, ctx->r2) = 0;
    // 0x80084FD0: addiu       $v0, $v0, 0x43C0
    ctx->r2 = ADD32(ctx->r2, 0X43C0);
    // 0x80084FD4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80084FD8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
L_80084FDC:
    // 0x80084FDC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80084FE0: lw          $v0, 0x524C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X524C);
    // 0x80084FE4: bne         $v0, $zero, L_80085004
    if (ctx->r2 != 0) {
        // 0x80084FE8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80085004;
    }
    // 0x80084FE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80084FEC: sw          $v0, 0x524C($v1)
    MEM_W(0X524C, ctx->r3) = ctx->r2;
    // 0x80084FF0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80084FF4: sw          $zero, 0x43D0($v0)
    MEM_W(0X43D0, ctx->r2) = 0;
    // 0x80084FF8: addiu       $v0, $v0, 0x43D0
    ctx->r2 = ADD32(ctx->r2, 0X43D0);
    // 0x80084FFC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80085000: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
L_80085004:
    // 0x80085004: lw          $s1, 0xD0($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XD0);
    // 0x80085008: lw          $s4, 0xD4($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XD4);
    // 0x8008500C: lw          $s5, 0xD8($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XD8);
    // 0x80085010: sw          $s1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r17;
    // 0x80085014: sw          $s4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r20;
    // 0x80085018: sw          $s5, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r21;
    // 0x8008501C: lwc1        $f2, 0xF4($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XF4);
    // 0x80085020: lwc1        $f0, 0xD0($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD0);
    // 0x80085024: sub.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80085028: mul.s       $f4, $f22, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = MUL_S(ctx->f22.fl, ctx->f22.fl);
    // 0x8008502C: lwc1        $f2, 0xFC($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XFC);
    // 0x80085030: lwc1        $f0, 0xD8($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD8);
    // 0x80085034: sub.s       $f20, $f2, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80085038: mul.s       $f0, $f20, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f20.fl);
    // 0x8008503C: lwc1        $f2, 0xF8($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XF8);
    // 0x80085040: add.s       $f12, $f4, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80085044: lwc1        $f0, 0xD4($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD4);
    // 0x80085048: sub.s       $f24, $f2, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8008504C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085050: ldc1        $f2, -0x7E00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7E00);
    // 0x80085054: cvt.d.s     $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.d = CVT_D_S(ctx->f12.fl);
    // 0x80085058: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8008505C: nop

    // 0x80085060: bc1f        L_800850F4
    if (!c1cs) {
        // 0x80085064: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800850F4;
    }
    // 0x80085064: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80085068: addiu       $s6, $v0, 0x43D0
    ctx->r22 = ADD32(ctx->r2, 0X43D0);
    // 0x8008506C: lw          $s1, 0x0($s6)
    ctx->r17 = MEM_W(ctx->r22, 0X0);
    // 0x80085070: lw          $s4, 0x4($s6)
    ctx->r20 = MEM_W(ctx->r22, 0X4);
    // 0x80085074: lw          $s5, 0x8($s6)
    ctx->r21 = MEM_W(ctx->r22, 0X8);
    // 0x80085078: sw          $s1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r17;
    // 0x8008507C: sw          $s4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r20;
    // 0x80085080: sw          $s5, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r21;
    // 0x80085084: addiu       $s6, $v0, 0x43D0
    ctx->r22 = ADD32(ctx->r2, 0X43D0);
    // 0x80085088: lw          $s1, 0x0($s6)
    ctx->r17 = MEM_W(ctx->r22, 0X0);
    // 0x8008508C: lw          $s4, 0x4($s6)
    ctx->r20 = MEM_W(ctx->r22, 0X4);
    // 0x80085090: lw          $s5, 0x8($s6)
    ctx->r21 = MEM_W(ctx->r22, 0X8);
    // 0x80085094: sw          $s1, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r17;
    // 0x80085098: sw          $s4, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r20;
    // 0x8008509C: sw          $s5, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r21;
    // 0x800850A0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800850A4: addiu       $s6, $v0, 0x43C0
    ctx->r22 = ADD32(ctx->r2, 0X43C0);
    // 0x800850A8: lw          $s1, 0x0($s6)
    ctx->r17 = MEM_W(ctx->r22, 0X0);
    // 0x800850AC: lw          $s4, 0x4($s6)
    ctx->r20 = MEM_W(ctx->r22, 0X4);
    // 0x800850B0: lw          $s5, 0x8($s6)
    ctx->r21 = MEM_W(ctx->r22, 0X8);
    // 0x800850B4: sw          $s1, 0xF4($sp)
    MEM_W(0XF4, ctx->r29) = ctx->r17;
    // 0x800850B8: sw          $s4, 0xF8($sp)
    MEM_W(0XF8, ctx->r29) = ctx->r20;
    // 0x800850BC: sw          $s5, 0xFC($sp)
    MEM_W(0XFC, ctx->r29) = ctx->r21;
    // 0x800850C0: lwc1        $f2, 0xF4($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XF4);
    // 0x800850C4: lwc1        $f0, 0xD0($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD0);
    // 0x800850C8: sub.s       $f22, $f2, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f22.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800850CC: mul.s       $f6, $f22, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = MUL_S(ctx->f22.fl, ctx->f22.fl);
    // 0x800850D0: lwc1        $f2, 0xFC($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XFC);
    // 0x800850D4: lwc1        $f0, 0xD8($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD8);
    // 0x800850D8: sub.s       $f20, $f2, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800850DC: mul.s       $f4, $f20, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f20.fl, ctx->f20.fl);
    // 0x800850E0: lwc1        $f2, 0xF8($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XF8);
    // 0x800850E4: lwc1        $f0, 0xD4($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD4);
    // 0x800850E8: sub.s       $f24, $f2, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f24.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800850EC: j           L_80085134
    // 0x800850F0: add.s       $f12, $f6, $f4
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f12.fl = ctx->f6.fl + ctx->f4.fl;
        goto L_80085134;
    // 0x800850F0: add.s       $f12, $f6, $f4
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f12.fl = ctx->f6.fl + ctx->f4.fl;
L_800850F4:
    // 0x800850F4: addiu       $s6, $v0, 0x43D0
    ctx->r22 = ADD32(ctx->r2, 0X43D0);
    // 0x800850F8: lw          $s1, 0xD0($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XD0);
    // 0x800850FC: lw          $s4, 0xD4($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XD4);
    // 0x80085100: lw          $s5, 0xD8($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XD8);
    // 0x80085104: sw          $s1, 0x0($s6)
    MEM_W(0X0, ctx->r22) = ctx->r17;
    // 0x80085108: sw          $s4, 0x4($s6)
    MEM_W(0X4, ctx->r22) = ctx->r20;
    // 0x8008510C: sw          $s5, 0x8($s6)
    MEM_W(0X8, ctx->r22) = ctx->r21;
    // 0x80085110: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80085114: addiu       $s6, $v0, 0x43C0
    ctx->r22 = ADD32(ctx->r2, 0X43C0);
    // 0x80085118: addiu       $s5, $v0, 0x43C0
    ctx->r21 = ADD32(ctx->r2, 0X43C0);
    // 0x8008511C: lw          $s1, 0x0($s6)
    ctx->r17 = MEM_W(ctx->r22, 0X0);
    // 0x80085120: lw          $s4, 0x4($s6)
    ctx->r20 = MEM_W(ctx->r22, 0X4);
    // 0x80085124: sw          $s1, 0x0($s5)
    MEM_W(0X0, ctx->r21) = ctx->r17;
    // 0x80085128: sw          $s4, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->r20;
    // 0x8008512C: lw          $s1, 0x8($s6)
    ctx->r17 = MEM_W(ctx->r22, 0X8);
    // 0x80085130: sw          $s1, 0x8($s5)
    MEM_W(0X8, ctx->r21) = ctx->r17;
L_80085134:
    // 0x80085134: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x80085138: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x8008513C: nop

    // 0x80085140: bc1t        L_80085150
    if (c1cs) {
        // 0x80085144: nop
    
            goto L_80085150;
    }
    // 0x80085144: nop

    // 0x80085148: jal         0x800295A0
    // 0x8008514C: nop

    func_800295A0(rdram, ctx);
        goto after_0;
    // 0x8008514C: nop

    after_0:
L_80085150:
    // 0x80085150: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085154: lwc1        $f2, -0x7DF8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X7DF8);
    // 0x80085158: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008515C: mul.s       $f0, $f22, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f22.fl, ctx->f2.fl);
    // 0x80085160: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80085164: lwc1        $f6, -0x6ADC($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6ADC);
    // 0x80085168: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x8008516C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085170: lwc1        $f4, -0x7DF4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X7DF4);
    // 0x80085174: mul.s       $f22, $f0, $f4
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f22.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80085178: nop

    // 0x8008517C: mul.s       $f0, $f20, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f2.fl);
    // 0x80085180: nop

    // 0x80085184: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x80085188: nop

    // 0x8008518C: mul.s       $f8, $f22, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = MUL_S(ctx->f22.fl, ctx->f2.fl);
    // 0x80085190: nop

    // 0x80085194: mul.s       $f6, $f22, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = MUL_S(ctx->f22.fl, ctx->f24.fl);
    // 0x80085198: nop

    // 0x8008519C: mul.s       $f20, $f0, $f4
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f20.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800851A0: nop

    // 0x800851A4: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800851A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800851AC: lwc1        $f0, -0x7DF0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7DF0);
    // 0x800851B0: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800851B4: nop

    // 0x800851B8: mul.s       $f10, $f20, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = MUL_S(ctx->f20.fl, ctx->f2.fl);
    // 0x800851BC: nop

    // 0x800851C0: mul.s       $f4, $f20, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = MUL_S(ctx->f20.fl, ctx->f24.fl);
    // 0x800851C4: nop

    // 0x800851C8: mul.s       $f10, $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800851CC: nop

    // 0x800851D0: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800851D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800851D8: lwc1        $f0, -0x7DEC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7DEC);
    // 0x800851DC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800851E0: nop

    // 0x800851E4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800851E8: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800851EC: sub.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f10.fl;
    // 0x800851F0: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800851F4: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x800851F8: add.s       $f6, $f0, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800851FC: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x80085200: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085204: add.s       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x80085208: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x8008520C: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x80085210: c.le.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl <= ctx->f6.fl;
    // 0x80085214: nop

    // 0x80085218: bc1f        L_80085240
    if (!c1cs) {
        // 0x8008521C: swc1        $f4, 0x40($sp)
        MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
            goto L_80085240;
    }
    // 0x8008521C: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x80085220: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085224: lwc1        $f0, -0x7DE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7DE8);
    // 0x80085228: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008522C: ldc1        $f2, -0x7DE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7DE0);
    // 0x80085230: div.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80085234: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085238: j           L_8008525C
    // 0x8008523C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008525C;
    // 0x8008523C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80085240:
    // 0x80085240: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085244: lwc1        $f0, -0x7DD8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7DD8);
    // 0x80085248: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008524C: ldc1        $f2, -0x7DD0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7DD0);
    // 0x80085250: div.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80085254: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085258: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008525C:
    // 0x8008525C: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80085260: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x80085264: lwc1        $f2, 0x40($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X40);
    // 0x80085268: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008526C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80085270: nop

    // 0x80085274: bc1f        L_8008529C
    if (!c1cs) {
        // 0x80085278: sw          $v0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r2;
            goto L_8008529C;
    }
    // 0x80085278: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8008527C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085280: lwc1        $f0, -0x7DC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7DC8);
    // 0x80085284: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085288: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008528C: ldc1        $f2, -0x7DC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7DC0);
    // 0x80085290: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085294: j           L_800852B8
    // 0x80085298: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800852B8;
    // 0x80085298: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008529C:
    // 0x8008529C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800852A0: lwc1        $f0, -0x7DB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7DB8);
    // 0x800852A4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800852A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800852AC: ldc1        $f2, -0x7DB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7DB0);
    // 0x800852B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800852B4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800852B8:
    // 0x800852B8: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800852BC: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800852C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800852C4: ldc1        $f0, -0x7DA8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7DA8);
    // 0x800852C8: cvt.d.s     $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.d = CVT_D_S(ctx->f20.fl);
    // 0x800852CC: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800852D0: cvt.d.s     $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f6.d = CVT_D_S(ctx->f22.fl);
    // 0x800852D4: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800852D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800852DC: lwc1        $f4, -0x7DA0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X7DA0);
    // 0x800852E0: mul.s       $f8, $f22, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f22.fl, ctx->f4.fl);
    // 0x800852E4: nop

    // 0x800852E8: mul.s       $f4, $f20, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f20.fl, ctx->f4.fl);
    // 0x800852EC: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800852F0: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x800852F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800852F8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800852FC: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x80085300: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x80085304: cvt.s.d     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f4.fl = CVT_S_D(ctx->f0.d);
    // 0x80085308: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008530C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80085310: add.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = ctx->f2.d + ctx->f6.d;
    // 0x80085314: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80085318: swc1        $f4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f4.u32l;
    // 0x8008531C: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x80085320: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80085324: bc1f        L_8008534C
    if (!c1cs) {
        // 0x80085328: swc1        $f2, 0x40($sp)
        MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
            goto L_8008534C;
    }
    // 0x80085328: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x8008532C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085330: lwc1        $f0, -0x7D9C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D9C);
    // 0x80085334: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085338: ldc1        $f2, -0x7D98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D98);
    // 0x8008533C: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80085340: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085344: j           L_80085368
    // 0x80085348: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80085368;
    // 0x80085348: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008534C:
    // 0x8008534C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085350: lwc1        $f0, -0x7D90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D90);
    // 0x80085354: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085358: ldc1        $f2, -0x7D88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D88);
    // 0x8008535C: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80085360: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085364: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80085368:
    // 0x80085368: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008536C: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x80085370: lwc1        $f2, 0x40($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X40);
    // 0x80085374: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085378: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008537C: nop

    // 0x80085380: bc1f        L_800853A8
    if (!c1cs) {
        // 0x80085384: sw          $v0, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r2;
            goto L_800853A8;
    }
    // 0x80085384: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80085388: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008538C: lwc1        $f0, -0x7D80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D80);
    // 0x80085390: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085394: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085398: ldc1        $f2, -0x7D78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D78);
    // 0x8008539C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800853A0: j           L_800853C4
    // 0x800853A4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800853C4;
    // 0x800853A4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800853A8:
    // 0x800853A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800853AC: lwc1        $f0, -0x7D70($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D70);
    // 0x800853B0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800853B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800853B8: ldc1        $f2, -0x7D68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D68);
    // 0x800853BC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800853C0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800853C4:
    // 0x800853C4: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800853C8: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800853CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800853D0: ldc1        $f0, -0x7D60($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7D60);
    // 0x800853D4: cvt.d.s     $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.d = CVT_D_S(ctx->f20.fl);
    // 0x800853D8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800853DC: cvt.d.s     $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f6.d = CVT_D_S(ctx->f22.fl);
    // 0x800853E0: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800853E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800853E8: lwc1        $f4, -0x7D58($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X7D58);
    // 0x800853EC: mul.s       $f8, $f22, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f22.fl, ctx->f4.fl);
    // 0x800853F0: nop

    // 0x800853F4: mul.s       $f4, $f20, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f20.fl, ctx->f4.fl);
    // 0x800853F8: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800853FC: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x80085400: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085404: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80085408: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x8008540C: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x80085410: cvt.s.d     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f4.fl = CVT_S_D(ctx->f0.d);
    // 0x80085414: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085418: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8008541C: sub.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = ctx->f2.d - ctx->f6.d;
    // 0x80085420: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80085424: swc1        $f4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f4.u32l;
    // 0x80085428: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x8008542C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80085430: bc1f        L_80085458
    if (!c1cs) {
        // 0x80085434: swc1        $f2, 0x40($sp)
        MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
            goto L_80085458;
    }
    // 0x80085434: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x80085438: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008543C: lwc1        $f0, -0x7D54($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D54);
    // 0x80085440: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085444: ldc1        $f2, -0x7D50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D50);
    // 0x80085448: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008544C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085450: j           L_80085474
    // 0x80085454: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80085474;
    // 0x80085454: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80085458:
    // 0x80085458: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008545C: lwc1        $f0, -0x7D48($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D48);
    // 0x80085460: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085464: ldc1        $f2, -0x7D40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D40);
    // 0x80085468: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008546C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085470: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80085474:
    // 0x80085474: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80085478: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x8008547C: lwc1        $f2, 0x40($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X40);
    // 0x80085480: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085484: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80085488: nop

    // 0x8008548C: bc1f        L_800854B4
    if (!c1cs) {
        // 0x80085490: sw          $v0, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r2;
            goto L_800854B4;
    }
    // 0x80085490: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x80085494: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085498: lwc1        $f0, -0x7D38($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D38);
    // 0x8008549C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800854A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800854A4: ldc1        $f2, -0x7D30($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D30);
    // 0x800854A8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800854AC: j           L_800854D0
    // 0x800854B0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800854D0;
    // 0x800854B0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800854B4:
    // 0x800854B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800854B8: lwc1        $f0, -0x7D28($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D28);
    // 0x800854BC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800854C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800854C4: ldc1        $f2, -0x7D20($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D20);
    // 0x800854C8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800854CC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800854D0:
    // 0x800854D0: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800854D4: mfc1        $a1, $f14
    ctx->r5 = (int32_t)ctx->f14.u32l;
    // 0x800854D8: lw          $fp, 0x1C($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X1C);
    // 0x800854DC: lw          $a0, 0x14($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X14);
    // 0x800854E0: slt         $v0, $fp, $a0
    ctx->r2 = SIGNED(ctx->r30) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x800854E4: beq         $v0, $zero, L_800854F0
    if (ctx->r2 == 0) {
        // 0x800854E8: sw          $a1, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r5;
            goto L_800854F0;
    }
    // 0x800854E8: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x800854EC: addu        $fp, $a0, $zero
    ctx->r30 = ADD32(ctx->r4, 0);
L_800854F0:
    // 0x800854F0: slt         $v0, $a1, $fp
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r30) ? 1 : 0;
    // 0x800854F4: beq         $v0, $zero, L_80085500
    if (ctx->r2 == 0) {
        // 0x800854F8: addu        $v1, $a1, $zero
        ctx->r3 = ADD32(ctx->r5, 0);
            goto L_80085500;
    }
    // 0x800854F8: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x800854FC: addu        $v1, $fp, $zero
    ctx->r3 = ADD32(ctx->r30, 0);
L_80085500:
    // 0x80085500: addu        $fp, $v1, $zero
    ctx->r30 = ADD32(ctx->r3, 0);
    // 0x80085504: slti        $v0, $fp, 0x20
    ctx->r2 = SIGNED(ctx->r30) < 0X20 ? 1 : 0;
    // 0x80085508: beql        $v0, $zero, L_80085510
    if (ctx->r2 == 0) {
        // 0x8008550C: addiu       $fp, $zero, 0x1F
        ctx->r30 = ADD32(0, 0X1F);
            goto L_80085510;
    }
    goto skip_0;
    // 0x8008550C: addiu       $fp, $zero, 0x1F
    ctx->r30 = ADD32(0, 0X1F);
    skip_0:
L_80085510:
    // 0x80085510: lw          $t3, 0x1C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X1C);
    // 0x80085514: slt         $v0, $a0, $t3
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80085518: bnel        $v0, $zero, L_80085520
    if (ctx->r2 != 0) {
        // 0x8008551C: addu        $t3, $a0, $zero
        ctx->r11 = ADD32(ctx->r4, 0);
            goto L_80085520;
    }
    goto skip_1;
    // 0x8008551C: addu        $t3, $a0, $zero
    ctx->r11 = ADD32(ctx->r4, 0);
    skip_1:
L_80085520:
    // 0x80085520: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x80085524: slt         $v0, $t3, $v1
    ctx->r2 = SIGNED(ctx->r11) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80085528: bnel        $v0, $zero, L_80085530
    if (ctx->r2 != 0) {
        // 0x8008552C: addu        $v1, $t3, $zero
        ctx->r3 = ADD32(ctx->r11, 0);
            goto L_80085530;
    }
    goto skip_2;
    // 0x8008552C: addu        $v1, $t3, $zero
    ctx->r3 = ADD32(ctx->r11, 0);
    skip_2:
L_80085530:
    // 0x80085530: addu        $t3, $v1, $zero
    ctx->r11 = ADD32(ctx->r3, 0);
    // 0x80085534: slti        $v0, $t3, -0x20
    ctx->r2 = SIGNED(ctx->r11) < -0X20 ? 1 : 0;
    // 0x80085538: bnel        $v0, $zero, L_80085540
    if (ctx->r2 != 0) {
        // 0x8008553C: addiu       $t3, $zero, -0x20
        ctx->r11 = ADD32(0, -0X20);
            goto L_80085540;
    }
    goto skip_3;
    // 0x8008553C: addiu       $t3, $zero, -0x20
    ctx->r11 = ADD32(0, -0X20);
    skip_3:
L_80085540:
    // 0x80085540: lw          $a3, 0x14($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X14);
    // 0x80085544: lw          $t0, 0x1C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X1C);
    // 0x80085548: beq         $a3, $t0, L_80085608
    if (ctx->r7 == ctx->r8) {
        // 0x8008554C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80085608;
    }
    // 0x8008554C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80085550: addiu       $v1, $a3, 0x40
    ctx->r3 = ADD32(ctx->r7, 0X40);
    // 0x80085554: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80085558: addiu       $v0, $v0, 0x44E0
    ctx->r2 = ADD32(ctx->r2, 0X44E0);
    // 0x8008555C: addu        $a1, $v1, $v0
    ctx->r5 = ADD32(ctx->r3, ctx->r2);
    // 0x80085560: slt         $a0, $t0, $a3
    ctx->r4 = SIGNED(ctx->r8) < SIGNED(ctx->r7) ? 1 : 0;
    // 0x80085564: lw          $v1, 0x10($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X10);
    // 0x80085568: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x8008556C: sll         $a2, $v1, 10
    ctx->r6 = S32(ctx->r3 << 10);
    // 0x80085570: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80085574: sll         $v0, $v0, 10
    ctx->r2 = S32(ctx->r2 << 10);
    // 0x80085578: subu        $v1, $t0, $a3
    ctx->r3 = SUB32(ctx->r8, ctx->r7);
    // 0x8008557C: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80085580: bne         $v1, $zero, L_8008558C
    if (ctx->r3 != 0) {
        // 0x80085584: nop
    
            goto L_8008558C;
    }
    // 0x80085584: nop

    // 0x80085588: break       7
    do_break(2148029832);
L_8008558C:
    // 0x8008558C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80085590: bne         $v1, $at, L_800855A4
    if (ctx->r3 != ctx->r1) {
        // 0x80085594: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800855A4;
    }
    // 0x80085594: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80085598: bne         $v0, $at, L_800855A4
    if (ctx->r2 != ctx->r1) {
        // 0x8008559C: nop
    
            goto L_800855A4;
    }
    // 0x8008559C: nop

    // 0x800855A0: break       6
    do_break(2148029856);
L_800855A4:
    // 0x800855A4: mflo        $t1
    ctx->r9 = lo;
    // 0x800855A8: beq         $a0, $zero, L_800855E4
    if (ctx->r4 == 0) {
        // 0x800855AC: addu        $v1, $a3, $zero
        ctx->r3 = ADD32(ctx->r7, 0);
            goto L_800855E4;
    }
    // 0x800855AC: addu        $v1, $a3, $zero
    ctx->r3 = ADD32(ctx->r7, 0);
    // 0x800855B0: slt         $v0, $v1, $t0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x800855B4: bne         $v0, $zero, L_80085608
    if (ctx->r2 != 0) {
        // 0x800855B8: nop
    
            goto L_80085608;
    }
    // 0x800855B8: nop

L_800855BC:
    // 0x800855BC: sra         $v0, $a2, 10
    ctx->r2 = S32(SIGNED(ctx->r6) >> 10);
    // 0x800855C0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800855C4: addiu       $a1, $a1, -0x8
    ctx->r5 = ADD32(ctx->r5, -0X8);
    // 0x800855C8: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x800855CC: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800855D0: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x800855D4: beq         $v0, $zero, L_800855BC
    if (ctx->r2 == 0) {
        // 0x800855D8: subu        $a2, $a2, $t1
        ctx->r6 = SUB32(ctx->r6, ctx->r9);
            goto L_800855BC;
    }
    // 0x800855D8: subu        $a2, $a2, $t1
    ctx->r6 = SUB32(ctx->r6, ctx->r9);
    // 0x800855DC: j           L_80085608
    // 0x800855E0: nop

        goto L_80085608;
    // 0x800855E0: nop

L_800855E4:
    // 0x800855E4: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
L_800855E8:
    // 0x800855E8: sra         $v0, $a2, 10
    ctx->r2 = S32(SIGNED(ctx->r6) >> 10);
    // 0x800855EC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800855F0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800855F4: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x800855F8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800855FC: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80085600: beq         $v0, $zero, L_800855E8
    if (ctx->r2 == 0) {
        // 0x80085604: addu        $a2, $a2, $t1
        ctx->r6 = ADD32(ctx->r6, ctx->r9);
            goto L_800855E8;
    }
    // 0x80085604: addu        $a2, $a2, $t1
    ctx->r6 = ADD32(ctx->r6, ctx->r9);
L_80085608:
    // 0x80085608: lw          $a3, 0x1C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X1C);
    // 0x8008560C: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x80085610: beq         $a3, $t0, L_800856D0
    if (ctx->r7 == ctx->r8) {
        // 0x80085614: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800856D0;
    }
    // 0x80085614: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80085618: addiu       $v1, $a3, 0x40
    ctx->r3 = ADD32(ctx->r7, 0X40);
    // 0x8008561C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80085620: addiu       $v0, $v0, 0x44E0
    ctx->r2 = ADD32(ctx->r2, 0X44E0);
    // 0x80085624: addu        $a1, $v1, $v0
    ctx->r5 = ADD32(ctx->r3, ctx->r2);
    // 0x80085628: slt         $a0, $t0, $a3
    ctx->r4 = SIGNED(ctx->r8) < SIGNED(ctx->r7) ? 1 : 0;
    // 0x8008562C: lw          $v1, 0x18($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X18);
    // 0x80085630: lw          $v0, 0x20($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X20);
    // 0x80085634: sll         $a2, $v1, 10
    ctx->r6 = S32(ctx->r3 << 10);
    // 0x80085638: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008563C: sll         $v0, $v0, 10
    ctx->r2 = S32(ctx->r2 << 10);
    // 0x80085640: subu        $v1, $t0, $a3
    ctx->r3 = SUB32(ctx->r8, ctx->r7);
    // 0x80085644: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80085648: bne         $v1, $zero, L_80085654
    if (ctx->r3 != 0) {
        // 0x8008564C: nop
    
            goto L_80085654;
    }
    // 0x8008564C: nop

    // 0x80085650: break       7
    do_break(2148030032);
L_80085654:
    // 0x80085654: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80085658: bne         $v1, $at, L_8008566C
    if (ctx->r3 != ctx->r1) {
        // 0x8008565C: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8008566C;
    }
    // 0x8008565C: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80085660: bne         $v0, $at, L_8008566C
    if (ctx->r2 != ctx->r1) {
        // 0x80085664: nop
    
            goto L_8008566C;
    }
    // 0x80085664: nop

    // 0x80085668: break       6
    do_break(2148030056);
L_8008566C:
    // 0x8008566C: mflo        $t1
    ctx->r9 = lo;
    // 0x80085670: beq         $a0, $zero, L_800856AC
    if (ctx->r4 == 0) {
        // 0x80085674: addu        $v1, $a3, $zero
        ctx->r3 = ADD32(ctx->r7, 0);
            goto L_800856AC;
    }
    // 0x80085674: addu        $v1, $a3, $zero
    ctx->r3 = ADD32(ctx->r7, 0);
    // 0x80085678: slt         $v0, $v1, $t0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8008567C: bne         $v0, $zero, L_800856D4
    if (ctx->r2 != 0) {
        // 0x80085680: addiu       $t2, $sp, 0x10
        ctx->r10 = ADD32(ctx->r29, 0X10);
            goto L_800856D4;
    }
    // 0x80085680: addiu       $t2, $sp, 0x10
    ctx->r10 = ADD32(ctx->r29, 0X10);
L_80085684:
    // 0x80085684: sra         $v0, $a2, 10
    ctx->r2 = S32(SIGNED(ctx->r6) >> 10);
    // 0x80085688: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008568C: addiu       $a1, $a1, -0x8
    ctx->r5 = ADD32(ctx->r5, -0X8);
    // 0x80085690: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x80085694: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80085698: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8008569C: beq         $v0, $zero, L_80085684
    if (ctx->r2 == 0) {
        // 0x800856A0: subu        $a2, $a2, $t1
        ctx->r6 = SUB32(ctx->r6, ctx->r9);
            goto L_80085684;
    }
    // 0x800856A0: subu        $a2, $a2, $t1
    ctx->r6 = SUB32(ctx->r6, ctx->r9);
    // 0x800856A4: j           L_800856D4
    // 0x800856A8: addiu       $t2, $sp, 0x10
    ctx->r10 = ADD32(ctx->r29, 0X10);
        goto L_800856D4;
    // 0x800856A8: addiu       $t2, $sp, 0x10
    ctx->r10 = ADD32(ctx->r29, 0X10);
L_800856AC:
    // 0x800856AC: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
L_800856B0:
    // 0x800856B0: sra         $v0, $a2, 10
    ctx->r2 = S32(SIGNED(ctx->r6) >> 10);
    // 0x800856B4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800856B8: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800856BC: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
    // 0x800856C0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800856C4: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800856C8: beq         $v0, $zero, L_800856B0
    if (ctx->r2 == 0) {
        // 0x800856CC: addu        $a2, $a2, $t1
        ctx->r6 = ADD32(ctx->r6, ctx->r9);
            goto L_800856B0;
    }
    // 0x800856CC: addu        $a2, $a2, $t1
    ctx->r6 = ADD32(ctx->r6, ctx->r9);
L_800856D0:
    // 0x800856D0: addiu       $t2, $sp, 0x10
    ctx->r10 = ADD32(ctx->r29, 0X10);
L_800856D4:
    // 0x800856D4: lw          $a3, 0x24($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X24);
    // 0x800856D8: lw          $t0, 0x4($t2)
    ctx->r8 = MEM_W(ctx->r10, 0X4);
    // 0x800856DC: beq         $a3, $t0, L_8008579C
    if (ctx->r7 == ctx->r8) {
        // 0x800856E0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8008579C;
    }
    // 0x800856E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800856E4: addiu       $v1, $a3, 0x40
    ctx->r3 = ADD32(ctx->r7, 0X40);
    // 0x800856E8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800856EC: addiu       $v0, $v0, 0x44E0
    ctx->r2 = ADD32(ctx->r2, 0X44E0);
    // 0x800856F0: addu        $a1, $v1, $v0
    ctx->r5 = ADD32(ctx->r3, ctx->r2);
    // 0x800856F4: slt         $a0, $t0, $a3
    ctx->r4 = SIGNED(ctx->r8) < SIGNED(ctx->r7) ? 1 : 0;
    // 0x800856F8: lw          $v1, 0x20($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X20);
    // 0x800856FC: lw          $v0, 0x10($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X10);
    // 0x80085700: sll         $a2, $v1, 10
    ctx->r6 = S32(ctx->r3 << 10);
    // 0x80085704: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80085708: sll         $v0, $v0, 10
    ctx->r2 = S32(ctx->r2 << 10);
    // 0x8008570C: subu        $v1, $t0, $a3
    ctx->r3 = SUB32(ctx->r8, ctx->r7);
    // 0x80085710: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80085714: bne         $v1, $zero, L_80085720
    if (ctx->r3 != 0) {
        // 0x80085718: nop
    
            goto L_80085720;
    }
    // 0x80085718: nop

    // 0x8008571C: break       7
    do_break(2148030236);
L_80085720:
    // 0x80085720: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80085724: bne         $v1, $at, L_80085738
    if (ctx->r3 != ctx->r1) {
        // 0x80085728: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80085738;
    }
    // 0x80085728: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8008572C: bne         $v0, $at, L_80085738
    if (ctx->r2 != ctx->r1) {
        // 0x80085730: nop
    
            goto L_80085738;
    }
    // 0x80085730: nop

    // 0x80085734: break       6
    do_break(2148030260);
L_80085738:
    // 0x80085738: mflo        $t1
    ctx->r9 = lo;
    // 0x8008573C: beq         $a0, $zero, L_80085778
    if (ctx->r4 == 0) {
        // 0x80085740: addu        $v1, $a3, $zero
        ctx->r3 = ADD32(ctx->r7, 0);
            goto L_80085778;
    }
    // 0x80085740: addu        $v1, $a3, $zero
    ctx->r3 = ADD32(ctx->r7, 0);
    // 0x80085744: slt         $v0, $v1, $t0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x80085748: bne         $v0, $zero, L_8008579C
    if (ctx->r2 != 0) {
        // 0x8008574C: nop
    
            goto L_8008579C;
    }
    // 0x8008574C: nop

L_80085750:
    // 0x80085750: sra         $v0, $a2, 10
    ctx->r2 = S32(SIGNED(ctx->r6) >> 10);
    // 0x80085754: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80085758: addiu       $a1, $a1, -0x8
    ctx->r5 = ADD32(ctx->r5, -0X8);
    // 0x8008575C: lw          $v0, 0x4($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X4);
    // 0x80085760: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80085764: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80085768: beq         $v0, $zero, L_80085750
    if (ctx->r2 == 0) {
        // 0x8008576C: subu        $a2, $a2, $t1
        ctx->r6 = SUB32(ctx->r6, ctx->r9);
            goto L_80085750;
    }
    // 0x8008576C: subu        $a2, $a2, $t1
    ctx->r6 = SUB32(ctx->r6, ctx->r9);
    // 0x80085770: j           L_8008579C
    // 0x80085774: nop

        goto L_8008579C;
    // 0x80085774: nop

L_80085778:
    // 0x80085778: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
L_8008577C:
    // 0x8008577C: sra         $v0, $a2, 10
    ctx->r2 = S32(SIGNED(ctx->r6) >> 10);
    // 0x80085780: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80085784: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x80085788: lw          $v0, 0x4($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X4);
    // 0x8008578C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80085790: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80085794: beq         $v0, $zero, L_8008577C
    if (ctx->r2 == 0) {
        // 0x80085798: addu        $a2, $a2, $t1
        ctx->r6 = ADD32(ctx->r6, ctx->r9);
            goto L_8008577C;
    }
    // 0x80085798: addu        $a2, $a2, $t1
    ctx->r6 = ADD32(ctx->r6, ctx->r9);
L_8008579C:
    // 0x8008579C: lwc1        $f2, 0xD0($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XD0);
    // 0x800857A0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800857A4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800857A8: nop

    // 0x800857AC: bc1f        L_800857D4
    if (!c1cs) {
        // 0x800857B0: nop
    
            goto L_800857D4;
    }
    // 0x800857B0: nop

    // 0x800857B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800857B8: lwc1        $f0, -0x7D18($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D18);
    // 0x800857BC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800857C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800857C4: ldc1        $f2, -0x7D10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D10);
    // 0x800857C8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800857CC: j           L_800857F0
    // 0x800857D0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800857F0;
    // 0x800857D0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800857D4:
    // 0x800857D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800857D8: lwc1        $f0, -0x7D08($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7D08);
    // 0x800857DC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800857E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800857E4: ldc1        $f2, -0x7D00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7D00);
    // 0x800857E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800857EC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800857F0:
    // 0x800857F0: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800857F4: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800857F8: lwc1        $f2, 0xD8($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XD8);
    // 0x800857FC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80085800: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80085804: nop

    // 0x80085808: bc1f        L_80085830
    if (!c1cs) {
        // 0x8008580C: nop
    
            goto L_80085830;
    }
    // 0x8008580C: nop

    // 0x80085810: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085814: lwc1        $f0, -0x7CF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CF8);
    // 0x80085818: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008581C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085820: ldc1        $f2, -0x7CF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7CF0);
    // 0x80085824: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085828: j           L_8008584C
    // 0x8008582C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008584C;
    // 0x8008582C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80085830:
    // 0x80085830: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085834: lwc1        $f0, -0x7CE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CE8);
    // 0x80085838: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008583C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085840: ldc1        $f2, -0x7CE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7CE0);
    // 0x80085844: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085848: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008584C:
    // 0x8008584C: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80085850: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x80085854: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80085858: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008585C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x80085860: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80085864: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085868: lwc1        $f0, -0x7CD8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CD8);
    // 0x8008586C: lwc1        $f6, 0xD0($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0XD0);
    // 0x80085870: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80085874: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80085878: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8008587C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80085880: lwc1        $f4, 0xD4($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0XD4);
    // 0x80085884: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80085888: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008588C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80085890: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80085894: lwc1        $f2, 0xD8($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XD8);
    // 0x80085898: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8008589C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800858A0: sb          $v0, 0x100($sp)
    MEM_B(0X100, ctx->r29) = ctx->r2;
    // 0x800858A4: swc1        $f6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f6.u32l;
    // 0x800858A8: swc1        $f4, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->f4.u32l;
    // 0x800858AC: swc1        $f2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f2.u32l;
    // 0x800858B0: lwc1        $f0, 0xDC($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XDC);
    // 0x800858B4: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800858B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800858BC: lwc1        $f8, -0x7CD4($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X7CD4);
    // 0x800858C0: mul.s       $f12, $f6, $f8
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800858C4: lwc1        $f0, 0xE0($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XE0);
    // 0x800858C8: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800858CC: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x800858D0: lwc1        $f0, 0xE4($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XE4);
    // 0x800858D4: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800858D8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800858DC: mul.s       $f8, $f2, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f2.fl, ctx->f8.fl);
    // 0x800858E0: swc1        $f6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f6.u32l;
    // 0x800858E4: swc1        $f4, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->f4.u32l;
    // 0x800858E8: swc1        $f2, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f2.u32l;
    // 0x800858EC: c.le.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f0.fl <= ctx->f12.fl;
    // 0x800858F0: swc1        $f12, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f12.u32l;
    // 0x800858F4: swc1        $f10, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f10.u32l;
    // 0x800858F8: bc1f        L_80085920
    if (!c1cs) {
        // 0x800858FC: swc1        $f8, 0x50($sp)
        MEM_W(0X50, ctx->r29) = ctx->f8.u32l;
            goto L_80085920;
    }
    // 0x800858FC: swc1        $f8, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f8.u32l;
    // 0x80085900: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085904: lwc1        $f0, -0x7CD0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CD0);
    // 0x80085908: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008590C: ldc1        $f2, -0x7CC8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7CC8);
    // 0x80085910: div.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f12.fl, ctx->f0.fl);
    // 0x80085914: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085918: j           L_8008593C
    // 0x8008591C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008593C;
    // 0x8008591C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80085920:
    // 0x80085920: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085924: lwc1        $f0, -0x7CC0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CC0);
    // 0x80085928: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008592C: ldc1        $f2, -0x7CB8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7CB8);
    // 0x80085930: div.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f12.fl, ctx->f0.fl);
    // 0x80085934: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085938: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008593C:
    // 0x8008593C: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80085940: mfc1        $a1, $f14
    ctx->r5 = (int32_t)ctx->f14.u32l;
    // 0x80085944: lwc1        $f2, 0x50($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X50);
    // 0x80085948: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008594C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80085950: nop

    // 0x80085954: bc1f        L_8008597C
    if (!c1cs) {
        // 0x80085958: nop
    
            goto L_8008597C;
    }
    // 0x80085958: nop

    // 0x8008595C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085960: lwc1        $f0, -0x7CB0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CB0);
    // 0x80085964: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085968: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008596C: ldc1        $f2, -0x7CA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7CA8);
    // 0x80085970: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085974: j           L_80085998
    // 0x80085978: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80085998;
    // 0x80085978: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008597C:
    // 0x8008597C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80085980: lwc1        $f0, -0x7CA0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7CA0);
    // 0x80085984: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80085988: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008598C: ldc1        $f2, -0x7C98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7C98);
    // 0x80085990: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80085994: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80085998:
    // 0x80085998: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008599C: mfc1        $a0, $f14
    ctx->r4 = (int32_t)ctx->f14.u32l;
    // 0x800859A0: addiu       $v1, $t3, 0x40
    ctx->r3 = ADD32(ctx->r11, 0X40);
    // 0x800859A4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800859A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800859AC: addiu       $v0, $v0, 0x44E0
    ctx->r2 = ADD32(ctx->r2, 0X44E0);
    // 0x800859B0: addu        $t8, $v1, $v0
    ctx->r24 = ADD32(ctx->r3, ctx->r2);
    // 0x800859B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800859B8: addiu       $t2, $v0, 0x5250
    ctx->r10 = ADD32(ctx->r2, 0X5250);
    // 0x800859BC: addu        $t7, $t3, $zero
    ctx->r15 = ADD32(ctx->r11, 0);
    // 0x800859C0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800859C4: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x800859C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800859CC: addu        $s7, $v0, $zero
    ctx->r23 = ADD32(ctx->r2, 0);
    // 0x800859D0: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800859D4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800859D8: addiu       $v1, $a0, 0x20
    ctx->r3 = ADD32(ctx->r4, 0X20);
    // 0x800859DC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x800859E0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800859E4: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x800859E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800859EC: lui         $s4, 0x803D
    ctx->r20 = S32(0X803D << 16);
    // 0x800859F0: addiu       $s4, $s4, -0x2000
    ctx->r20 = ADD32(ctx->r20, -0X2000);
    // 0x800859F4: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x800859F8: lbu         $v1, 0x100($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X100);
    // 0x800859FC: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x80085A00: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80085A04: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80085A08: sll         $v0, $t7, 2
    ctx->r2 = S32(ctx->r15 << 2);
    // 0x80085A0C: addu        $v0, $v0, $t7
    ctx->r2 = ADD32(ctx->r2, ctx->r15);
    // 0x80085A10: sb          $v1, 0x100($sp)
    MEM_B(0X100, ctx->r29) = ctx->r3;
    // 0x80085A14: lw          $v1, 0x5228($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5228);
    // 0x80085A18: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80085A1C: sw          $v0, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r2;
    // 0x80085A20: lw          $v0, 0x5224($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X5224);
    // 0x80085A24: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x80085A28: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80085A2C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80085A30: sw          $v0, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r2;
L_80085A34:
    // 0x80085A34: slt         $v0, $fp, $t7
    ctx->r2 = SIGNED(ctx->r30) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x80085A38: bne         $v0, $zero, L_80085C68
    if (ctx->r2 != 0) {
        // 0x80085A3C: addu        $t1, $t2, $zero
        ctx->r9 = ADD32(ctx->r10, 0);
            goto L_80085C68;
    }
    // 0x80085A3C: addu        $t1, $t2, $zero
    ctx->r9 = ADD32(ctx->r10, 0);
    // 0x80085A40: lw          $t6, 0x0($t8)
    ctx->r14 = MEM_W(ctx->r24, 0X0);
    // 0x80085A44: slti        $v0, $t6, 0x20
    ctx->r2 = SIGNED(ctx->r14) < 0X20 ? 1 : 0;
    // 0x80085A48: beql        $v0, $zero, L_80085A50
    if (ctx->r2 == 0) {
        // 0x80085A4C: addiu       $t6, $zero, 0x1F
        ctx->r14 = ADD32(0, 0X1F);
            goto L_80085A50;
    }
    goto skip_4;
    // 0x80085A4C: addiu       $t6, $zero, 0x1F
    ctx->r14 = ADD32(0, 0X1F);
    skip_4:
L_80085A50:
    // 0x80085A50: lw          $t3, 0x4($t8)
    ctx->r11 = MEM_W(ctx->r24, 0X4);
    // 0x80085A54: slti        $v0, $t3, -0x20
    ctx->r2 = SIGNED(ctx->r11) < -0X20 ? 1 : 0;
    // 0x80085A58: bnel        $v0, $zero, L_80085A60
    if (ctx->r2 != 0) {
        // 0x80085A5C: addiu       $t3, $zero, -0x20
        ctx->r11 = ADD32(0, -0X20);
            goto L_80085A60;
    }
    goto skip_5;
    // 0x80085A5C: addiu       $t3, $zero, -0x20
    ctx->r11 = ADD32(0, -0X20);
    skip_5:
L_80085A60:
    // 0x80085A60: addiu       $v0, $t7, 0x20
    ctx->r2 = ADD32(ctx->r15, 0X20);
    // 0x80085A64: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80085A68: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80085A6C: lui         $s5, 0x803D
    ctx->r21 = S32(0X803D << 16);
    // 0x80085A70: addiu       $s5, $s5, -0x2000
    ctx->r21 = ADD32(ctx->r21, -0X2000);
    // 0x80085A74: addu        $s5, $v0, $s5
    ctx->r21 = ADD32(ctx->r2, ctx->r21);
    // 0x80085A78: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80085A7C: addiu       $t9, $v0, -0x5B30
    ctx->r25 = ADD32(ctx->r2, -0X5B30);
    // 0x80085A80: lui         $s2, 0xDE00
    ctx->r18 = S32(0XDE00 << 16);
    // 0x80085A84: sll         $v0, $t3, 2
    ctx->r2 = S32(ctx->r11 << 2);
    // 0x80085A88: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x80085A8C: sll         $t5, $v0, 5
    ctx->r13 = S32(ctx->r2 << 5);
    // 0x80085A90: lw          $s6, 0x88($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X88);
    // 0x80085A94: addiu       $t4, $t2, 0x4
    ctx->r12 = ADD32(ctx->r10, 0X4);
    // 0x80085A98: sw          $s5, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r21;
    // 0x80085A9C: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
L_80085AA0:
    // 0x80085AA0: slt         $v0, $t6, $t3
    ctx->r2 = SIGNED(ctx->r14) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x80085AA4: bne         $v0, $zero, L_80085C50
    if (ctx->r2 != 0) {
        // 0x80085AA8: addiu       $v0, $t3, 0x20
        ctx->r2 = ADD32(ctx->r11, 0X20);
            goto L_80085C50;
    }
    // 0x80085AA8: addiu       $v0, $t3, 0x20
    ctx->r2 = ADD32(ctx->r11, 0X20);
    // 0x80085AAC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80085AB0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80085AB4: lw          $s1, 0x84($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X84);
    // 0x80085AB8: lbu         $a0, 0x100($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X100);
    // 0x80085ABC: addu        $t0, $v0, $s1
    ctx->r8 = ADD32(ctx->r2, ctx->r17);
    // 0x80085AC0: lbu         $v1, 0x6($t0)
    ctx->r3 = MEM_BU(ctx->r8, 0X6);
    // 0x80085AC4: lbu         $v0, 0x7($t0)
    ctx->r2 = MEM_BU(ctx->r8, 0X7);
    // 0x80085AC8: srl         $a1, $v1, 6
    ctx->r5 = S32(U32(ctx->r3) >> 6);
    // 0x80085ACC: and         $v0, $v0, $a0
    ctx->r2 = ctx->r2 & ctx->r4;
    // 0x80085AD0: beq         $v0, $zero, L_80085C2C
    if (ctx->r2 == 0) {
        // 0x80085AD4: andi        $v1, $v1, 0x3F
        ctx->r3 = ctx->r3 & 0X3F;
            goto L_80085C2C;
    }
    // 0x80085AD4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80085AD8: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x80085ADC: sll         $v0, $a1, 6
    ctx->r2 = S32(ctx->r5 << 6);
    // 0x80085AE0: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x80085AE4: addiu       $s4, $s4, 0x43E0
    ctx->r20 = ADD32(ctx->r20, 0X43E0);
    // 0x80085AE8: addu        $a0, $v0, $s4
    ctx->r4 = ADD32(ctx->r2, ctx->r20);
    // 0x80085AEC: addiu       $a1, $a0, 0x40
    ctx->r5 = ADD32(ctx->r4, 0X40);
    // 0x80085AF0: lw          $v0, 0x5228($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5228);
    // 0x80085AF4: lw          $v1, 0x5224($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X5224);
    // 0x80085AF8: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x80085AFC: addu        $a2, $v0, $v1
    ctx->r6 = ADD32(ctx->r2, ctx->r3);
    // 0x80085B00: addiu       $a2, $a2, 0x100
    ctx->r6 = ADD32(ctx->r6, 0X100);
    // 0x80085B04: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
L_80085B08:
    // 0x80085B08: lw          $s5, 0x0($a0)
    ctx->r21 = MEM_W(ctx->r4, 0X0);
    // 0x80085B0C: lw          $s6, 0x4($a0)
    ctx->r22 = MEM_W(ctx->r4, 0X4);
    // 0x80085B10: lw          $s1, 0x8($a0)
    ctx->r17 = MEM_W(ctx->r4, 0X8);
    // 0x80085B14: lw          $s4, 0xC($a0)
    ctx->r20 = MEM_W(ctx->r4, 0XC);
    // 0x80085B18: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x80085B1C: sw          $s6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r22;
    // 0x80085B20: sw          $s1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r17;
    // 0x80085B24: sw          $s4, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r20;
    // 0x80085B28: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x80085B2C: bne         $a0, $a1, L_80085B08
    if (ctx->r4 != ctx->r5) {
        // 0x80085B30: addiu       $v0, $v0, 0x10
        ctx->r2 = ADD32(ctx->r2, 0X10);
            goto L_80085B08;
    }
    // 0x80085B30: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80085B34: lui         $v1, 0xDA38
    ctx->r3 = S32(0XDA38 << 16);
    // 0x80085B38: ori         $v1, $v1, 0x3
    ctx->r3 = ctx->r3 | 0X3;
    // 0x80085B3C: sll         $v0, $t1, 2
    ctx->r2 = S32(ctx->r9 << 2);
    // 0x80085B40: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x80085B44: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80085B48: sh          $t5, 0x18($a2)
    MEM_H(0X18, ctx->r6) = ctx->r13;
    // 0x80085B4C: sh          $v0, 0x1A($a2)
    MEM_H(0X1A, ctx->r6) = ctx->r2;
    // 0x80085B50: lw          $a3, 0x5F30($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X5F30);
    // 0x80085B54: lw          $a1, 0x5228($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X5228);
    // 0x80085B58: lhu         $s5, 0x82($sp)
    ctx->r21 = MEM_HU(ctx->r29, 0X82);
    // 0x80085B5C: addu        $a0, $a3, $zero
    ctx->r4 = ADD32(ctx->r7, 0);
    // 0x80085B60: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x80085B64: sll         $v0, $a1, 6
    ctx->r2 = S32(ctx->r5 << 6);
    // 0x80085B68: sh          $s5, 0x1C($a2)
    MEM_H(0X1C, ctx->r6) = ctx->r21;
    // 0x80085B6C: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80085B70: lw          $v1, 0x5224($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X5224);
    // 0x80085B74: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80085B78: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80085B7C: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x80085B80: lhu         $v0, 0x0($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0X0);
    // 0x80085B84: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80085B88: sw          $a3, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r7;
    // 0x80085B8C: beq         $v0, $zero, L_80085BD8
    if (ctx->r2 == 0) {
        // 0x80085B90: sw          $a1, 0x5228($s3)
        MEM_W(0X5228, ctx->r19) = ctx->r5;
            goto L_80085BD8;
    }
    // 0x80085B90: sw          $a1, 0x5228($s3)
    MEM_W(0X5228, ctx->r19) = ctx->r5;
    // 0x80085B94: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x80085B98: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80085B9C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80085BA0: addu        $a0, $v1, $t9
    ctx->r4 = ADD32(ctx->r3, ctx->r25);
    // 0x80085BA4: lw          $v0, 0x14($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X14);
    // 0x80085BA8: lw          $s6, 0x78($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X78);
    // 0x80085BAC: bne         $s6, $v0, L_80085BC0
    if (ctx->r22 != ctx->r2) {
        // 0x80085BB0: sw          $s2, 0x0($a3)
        MEM_W(0X0, ctx->r7) = ctx->r18;
            goto L_80085BC0;
    }
    // 0x80085BB0: sw          $s2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r18;
    // 0x80085BB4: lw          $v1, 0x10($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X10);
    // 0x80085BB8: j           L_80085BC8
    // 0x80085BBC: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
        goto L_80085BC8;
    // 0x80085BBC: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
L_80085BC0:
    // 0x80085BC0: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80085BC4: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
L_80085BC8:
    // 0x80085BC8: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80085BCC: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x80085BD0: lw          $a0, 0x18($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X18);
    // 0x80085BD4: sw          $a0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r4;
L_80085BD8:
    // 0x80085BD8: lhu         $v0, 0x2($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0X2);
    // 0x80085BDC: beq         $v0, $zero, L_80085BFC
    if (ctx->r2 == 0) {
        // 0x80085BE0: addu        $v1, $v0, $zero
        ctx->r3 = ADD32(ctx->r2, 0);
            goto L_80085BFC;
    }
    // 0x80085BE0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80085BE4: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80085BE8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80085BEC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80085BF0: addu        $v0, $v0, $t9
    ctx->r2 = ADD32(ctx->r2, ctx->r25);
    // 0x80085BF4: j           L_80085C00
    // 0x80085BF8: sw          $v0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r2;
        goto L_80085C00;
    // 0x80085BF8: sw          $v0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r2;
L_80085BFC:
    // 0x80085BFC: sw          $zero, 0x0($t2)
    MEM_W(0X0, ctx->r10) = 0;
L_80085C00:
    // 0x80085C00: lhu         $v0, 0x4($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0X4);
    // 0x80085C04: beq         $v0, $zero, L_80085C24
    if (ctx->r2 == 0) {
        // 0x80085C08: addu        $v1, $v0, $zero
        ctx->r3 = ADD32(ctx->r2, 0);
            goto L_80085C24;
    }
    // 0x80085C08: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80085C0C: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80085C10: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80085C14: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80085C18: addu        $v0, $v0, $t9
    ctx->r2 = ADD32(ctx->r2, ctx->r25);
    // 0x80085C1C: j           L_80085C3C
    // 0x80085C20: sw          $v0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r2;
        goto L_80085C3C;
    // 0x80085C20: sw          $v0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r2;
L_80085C24:
    // 0x80085C24: j           L_80085C3C
    // 0x80085C28: sw          $zero, 0x0($t4)
    MEM_W(0X0, ctx->r12) = 0;
        goto L_80085C3C;
    // 0x80085C28: sw          $zero, 0x0($t4)
    MEM_W(0X0, ctx->r12) = 0;
L_80085C2C:
    // 0x80085C2C: addiu       $s1, $zero, -0x1
    ctx->r17 = ADD32(0, -0X1);
    // 0x80085C30: sw          $s1, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r17;
    // 0x80085C34: addu        $s4, $s1, $zero
    ctx->r20 = ADD32(ctx->r17, 0);
    // 0x80085C38: sw          $s4, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r20;
L_80085C3C:
    // 0x80085C3C: addiu       $t4, $t4, 0x8
    ctx->r12 = ADD32(ctx->r12, 0X8);
    // 0x80085C40: addiu       $t2, $t2, 0x8
    ctx->r10 = ADD32(ctx->r10, 0X8);
    // 0x80085C44: addiu       $t5, $t5, 0xA0
    ctx->r13 = ADD32(ctx->r13, 0XA0);
    // 0x80085C48: j           L_80085AA0
    // 0x80085C4C: addiu       $t3, $t3, 0x1
    ctx->r11 = ADD32(ctx->r11, 0X1);
        goto L_80085AA0;
    // 0x80085C4C: addiu       $t3, $t3, 0x1
    ctx->r11 = ADD32(ctx->r11, 0X1);
L_80085C50:
    // 0x80085C50: addiu       $t8, $t8, 0x8
    ctx->r24 = ADD32(ctx->r24, 0X8);
    // 0x80085C54: lw          $s5, 0x88($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X88);
    // 0x80085C58: addiu       $t7, $t7, 0x1
    ctx->r15 = ADD32(ctx->r15, 0X1);
    // 0x80085C5C: addiu       $s5, $s5, 0xA0
    ctx->r21 = ADD32(ctx->r21, 0XA0);
    // 0x80085C60: j           L_80085A34
    // 0x80085C64: sw          $s5, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r21;
        goto L_80085A34;
    // 0x80085C64: sw          $s5, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r21;
L_80085C68:
    // 0x80085C68: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80085C6C: addiu       $t2, $v0, 0x5250
    ctx->r10 = ADD32(ctx->r2, 0X5250);
    // 0x80085C70: addiu       $t3, $zero, -0x1
    ctx->r11 = ADD32(0, -0X1);
    // 0x80085C74: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80085C78: lui         $t0, 0xDA38
    ctx->r8 = S32(0XDA38 << 16);
    // 0x80085C7C: ori         $t0, $t0, 0x3
    ctx->r8 = ctx->r8 | 0X3;
    // 0x80085C80: lui         $a3, 0xDE00
    ctx->r7 = S32(0XDE00 << 16);
    // 0x80085C84: addiu       $a1, $t2, 0x4
    ctx->r5 = ADD32(ctx->r10, 0X4);
L_80085C88:
    // 0x80085C88: sltu        $v0, $t2, $t1
    ctx->r2 = ctx->r10 < ctx->r9 ? 1 : 0;
    // 0x80085C8C: beq         $v0, $zero, L_80085D94
    if (ctx->r2 == 0) {
        // 0x80085C90: nop
    
            goto L_80085D94;
    }
    // 0x80085C90: nop

    // 0x80085C94: lw          $v0, 0x0($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X0);
    // 0x80085C98: beql        $v0, $t3, L_80085D8C
    if (ctx->r2 == ctx->r11) {
        // 0x80085C9C: addiu       $a1, $a1, 0x8
        ctx->r5 = ADD32(ctx->r5, 0X8);
            goto L_80085D8C;
    }
    goto skip_6;
    // 0x80085C9C: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    skip_6:
    // 0x80085CA0: bne         $v0, $zero, L_80085CB4
    if (ctx->r2 != 0) {
        // 0x80085CA4: nop
    
            goto L_80085CB4;
    }
    // 0x80085CA4: nop

    // 0x80085CA8: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80085CAC: beq         $v0, $zero, L_80085D7C
    if (ctx->r2 == 0) {
        // 0x80085CB0: nop
    
            goto L_80085D7C;
    }
    // 0x80085CB0: nop

L_80085CB4:
    // 0x80085CB4: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x80085CB8: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x80085CBC: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80085CC0: lw          $s6, 0x7C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X7C);
    // 0x80085CC4: sw          $s6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r22;
    // 0x80085CC8: lw          $v0, 0x0($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X0);
    // 0x80085CCC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x80085CD0: beq         $v0, $zero, L_80085D18
    if (ctx->r2 == 0) {
        // 0x80085CD4: sw          $a0, 0x5F30($a2)
        MEM_W(0X5F30, ctx->r6) = ctx->r4;
            goto L_80085D18;
    }
    // 0x80085CD4: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x80085CD8: lw          $v0, 0x14($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X14);
    // 0x80085CDC: lw          $s1, 0x78($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X78);
    // 0x80085CE0: bne         $s1, $v0, L_80085CF8
    if (ctx->r17 != ctx->r2) {
        // 0x80085CE4: sw          $a3, 0x0($a0)
        MEM_W(0X0, ctx->r4) = ctx->r7;
            goto L_80085CF8;
    }
    // 0x80085CE4: sw          $a3, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r7;
    // 0x80085CE8: lw          $v0, 0x0($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X0);
    // 0x80085CEC: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x80085CF0: j           L_80085D04
    // 0x80085CF4: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
        goto L_80085D04;
    // 0x80085CF4: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
L_80085CF8:
    // 0x80085CF8: lw          $v0, 0x0($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X0);
    // 0x80085CFC: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80085D00: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
L_80085D04:
    // 0x80085D04: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80085D08: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x80085D0C: lw          $v0, 0x0($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X0);
    // 0x80085D10: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x80085D14: sw          $v0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r2;
L_80085D18:
    // 0x80085D18: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80085D1C: beq         $v0, $zero, L_80085D7C
    if (ctx->r2 == 0) {
        // 0x80085D20: nop
    
            goto L_80085D7C;
    }
    // 0x80085D20: nop

    // 0x80085D24: lw          $v0, 0x14($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X14);
    // 0x80085D28: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x80085D2C: bne         $s4, $v0, L_80085D50
    if (ctx->r20 != ctx->r2) {
        // 0x80085D30: nop
    
            goto L_80085D50;
    }
    // 0x80085D30: nop

    // 0x80085D34: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x80085D38: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80085D3C: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x80085D40: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80085D44: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x80085D48: j           L_80085D68
    // 0x80085D4C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
        goto L_80085D68;
    // 0x80085D4C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
L_80085D50:
    // 0x80085D50: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x80085D54: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80085D58: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x80085D5C: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80085D60: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80085D64: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
L_80085D68:
    // 0x80085D68: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x80085D6C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80085D70: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80085D74: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x80085D78: sw          $v0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r2;
L_80085D7C:
    // 0x80085D7C: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x80085D80: addiu       $s5, $s5, 0x40
    ctx->r21 = ADD32(ctx->r21, 0X40);
    // 0x80085D84: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x80085D88: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
L_80085D8C:
    // 0x80085D8C: j           L_80085C88
    // 0x80085D90: addiu       $t2, $t2, 0x8
    ctx->r10 = ADD32(ctx->r10, 0X8);
        goto L_80085C88;
    // 0x80085D90: addiu       $t2, $t2, 0x8
    ctx->r10 = ADD32(ctx->r10, 0X8);
L_80085D94:
    // 0x80085D94: lw          $ra, 0xB4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XB4);
    // 0x80085D98: lw          $fp, 0xB0($sp)
    ctx->r30 = MEM_W(ctx->r29, 0XB0);
    // 0x80085D9C: lw          $s7, 0xAC($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XAC);
    // 0x80085DA0: lw          $s6, 0xA8($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XA8);
    // 0x80085DA4: lw          $s5, 0xA4($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XA4);
    // 0x80085DA8: lw          $s4, 0xA0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XA0);
    // 0x80085DAC: lw          $s3, 0x9C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X9C);
    // 0x80085DB0: lw          $s2, 0x98($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X98);
    // 0x80085DB4: lw          $s1, 0x94($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X94);
    // 0x80085DB8: lw          $s0, 0x90($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X90);
    // 0x80085DBC: ldc1        $f24, 0xC8($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0XC8);
    // 0x80085DC0: ldc1        $f22, 0xC0($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XC0);
    // 0x80085DC4: ldc1        $f20, 0xB8($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XB8);
    // 0x80085DC8: jr          $ra
    // 0x80085DCC: addiu       $sp, $sp, 0xD0
    ctx->r29 = ADD32(ctx->r29, 0XD0);
    return;
    // 0x80085DCC: addiu       $sp, $sp, 0xD0
    ctx->r29 = ADD32(ctx->r29, 0XD0);
;}
