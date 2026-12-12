#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009D868(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009D868: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x8009D86C: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8009D870: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x8009D874: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8009D878: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D87C: lwc1        $f0, -0x6ADC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6ADC);
    // 0x8009D880: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D884: lwc1        $f2, -0x62F0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X62F0);
    // 0x8009D888: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8009D88C: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x8009D890: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x8009D894: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x8009D898: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x8009D89C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8009D8A0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009D8A4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009D8A8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009D8AC: sdc1        $f28, 0x58($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X58, ctx->r29);
    // 0x8009D8B0: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8009D8B4: sdc1        $f26, 0x50($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X50, ctx->r29);
    // 0x8009D8B8: sdc1        $f24, 0x48($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X48, ctx->r29);
    // 0x8009D8BC: sdc1        $f22, 0x40($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X40, ctx->r29);
    // 0x8009D8C0: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x8009D8C4: mul.s       $f28, $f0, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f28.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8009D8C8: bne         $s5, $v0, L_8009D90C
    if (ctx->r21 != ctx->r2) {
        // 0x8009D8CC: addu        $s3, $a1, $zero
        ctx->r19 = ADD32(ctx->r5, 0);
            goto L_8009D90C;
    }
    // 0x8009D8CC: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x8009D8D0: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x8009D8D4: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8009D8D8: ori         $a2, $a2, 0x800
    ctx->r6 = ctx->r6 | 0X800;
    // 0x8009D8DC: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x8009D8E0: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x8009D8E4: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8009D8E8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009D8EC: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x8009D8F0: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8009D8F4: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8009D8F8: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8009D8FC: lui         $v1, 0x80
    ctx->r3 = S32(0X80 << 16);
    // 0x8009D900: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8009D904: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x8009D908: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
L_8009D90C:
    // 0x8009D90C: lui         $s7, 0x8010
    ctx->r23 = S32(0X8010 << 16);
    // 0x8009D910: lui         $s4, 0x8003
    ctx->r20 = S32(0X8003 << 16);
    // 0x8009D914: lui         $s6, 0xB60B
    ctx->r22 = S32(0XB60B << 16);
    // 0x8009D918: ori         $s6, $s6, 0x60B7
    ctx->r22 = ctx->r22 | 0X60B7;
    // 0x8009D91C: lui         $fp, 0x800F
    ctx->r30 = S32(0X800F << 16);
    // 0x8009D920: sll         $v0, $s5, 1
    ctx->r2 = S32(ctx->r21 << 1);
    // 0x8009D924: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x8009D928: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D92C: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x8009D930: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D934: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x8009D938: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009D93C: subu        $v0, $v0, $s5
    ctx->r2 = SUB32(ctx->r2, ctx->r21);
    // 0x8009D940: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009D944: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009D948: addiu       $v1, $v1, 0x7460
    ctx->r3 = ADD32(ctx->r3, 0X7460);
    // 0x8009D94C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D950: lw          $s1, 0x0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X0);
    // 0x8009D954: mtc1        $zero, $f26
    ctx->f26.u32l = 0;
    // 0x8009D958: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D95C: lwc1        $f24, -0x62EC($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X62EC);
    // 0x8009D960: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D964: ldc1        $f22, -0x62E8($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, -0X62E8);
L_8009D968:
    // 0x8009D968: beq         $s1, $zero, L_8009DDF8
    if (ctx->r17 == 0) {
        // 0x8009D96C: addiu       $v0, $zero, 0xD
        ctx->r2 = ADD32(0, 0XD);
            goto L_8009DDF8;
    }
    // 0x8009D96C: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8009D970: lbu         $s2, 0x86($s1)
    ctx->r18 = MEM_BU(ctx->r17, 0X86);
    // 0x8009D974: bne         $s2, $zero, L_8009DA08
    if (ctx->r18 != 0) {
        // 0x8009D978: nop
    
            goto L_8009DA08;
    }
    // 0x8009D978: nop

    // 0x8009D97C: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8009D980: c.le.s      $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f26.fl <= ctx->f0.fl;
    // 0x8009D984: nop

    // 0x8009D988: bc1f        L_8009D99C
    if (!c1cs) {
        // 0x8009D98C: div.s       $f0, $f0, $f24
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f24.fl);
            goto L_8009D99C;
    }
    // 0x8009D98C: div.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f24.fl);
    // 0x8009D990: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D994: j           L_8009D9A4
    // 0x8009D998: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
        goto L_8009D9A4;
    // 0x8009D998: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
L_8009D99C:
    // 0x8009D99C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D9A0: sub.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d - ctx->f22.d;
L_8009D9A4:
    // 0x8009D9A4: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009D9A8: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8009D9AC: lwc1        $f0, 0x48($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8009D9B0: c.le.s      $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f26.fl <= ctx->f0.fl;
    // 0x8009D9B4: nop

    // 0x8009D9B8: bc1f        L_8009D9CC
    if (!c1cs) {
        // 0x8009D9BC: div.s       $f0, $f0, $f24
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f24.fl);
            goto L_8009D9CC;
    }
    // 0x8009D9BC: div.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f24.fl);
    // 0x8009D9C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D9C4: j           L_8009D9D4
    // 0x8009D9C8: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
        goto L_8009D9D4;
    // 0x8009D9C8: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
L_8009D9CC:
    // 0x8009D9CC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D9D0: sub.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d - ctx->f22.d;
L_8009D9D4:
    // 0x8009D9D4: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009D9D8: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8009D9DC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8009D9E0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8009D9E4: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8009D9E8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8009D9EC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D9F0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8009D9F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D9F8: lui         $t0, 0x803D
    ctx->r8 = S32(0X803D << 16);
    // 0x8009D9FC: addiu       $t0, $t0, -0x2000
    ctx->r8 = ADD32(ctx->r8, -0X2000);
    // 0x8009DA00: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8009DA04: lbu         $s2, 0x7($v0)
    ctx->r18 = MEM_BU(ctx->r2, 0X7);
L_8009DA08:
    // 0x8009DA08: lbu         $v0, 0x30($s3)
    ctx->r2 = MEM_BU(ctx->r19, 0X30);
    // 0x8009DA0C: and         $v0, $s2, $v0
    ctx->r2 = ctx->r18 & ctx->r2;
    // 0x8009DA10: beq         $v0, $zero, L_8009DDEC
    if (ctx->r2 == 0) {
        // 0x8009DA14: nop
    
            goto L_8009DDEC;
    }
    // 0x8009DA14: nop

    // 0x8009DA18: lwc1        $f2, 0x24($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X24);
    // 0x8009DA1C: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8009DA20: sub.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DA24: mul.s       $f4, $f12, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = MUL_S(ctx->f12.fl, ctx->f12.fl);
    // 0x8009DA28: lwc1        $f2, 0x2C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X2C);
    // 0x8009DA2C: lwc1        $f0, 0x48($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8009DA30: sub.s       $f14, $f2, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DA34: lwc1        $f0, 0x6C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X6C);
    // 0x8009DA38: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8009DA3C: nop

    // 0x8009DA40: mul.s       $f2, $f14, $f14
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f2.fl = MUL_S(ctx->f14.fl, ctx->f14.fl);
    // 0x8009DA44: add.s       $f0, $f28, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f28.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f28.fl + ctx->f0.fl;
    // 0x8009DA48: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8009DA4C: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x8009DA50: nop

    // 0x8009DA54: bc1fl       L_8009DB54
    if (!c1cs) {
        // 0x8009DA58: lui         $t0, 0x800E
        ctx->r8 = S32(0X800E << 16);
            goto L_8009DB54;
    }
    goto skip_0;
    // 0x8009DA58: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
    skip_0:
    // 0x8009DA5C: lbu         $v0, 0x85($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X85);
    // 0x8009DA60: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x8009DA64: sltiu       $v0, $v1, 0x5
    ctx->r2 = ctx->r3 < 0X5 ? 1 : 0;
    // 0x8009DA68: beq         $v0, $zero, L_8009DB50
    if (ctx->r2 == 0) {
        // 0x8009DA6C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8009DB50;
    }
    // 0x8009DA6C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009DA70: addiu       $v0, $v0, -0x62E0
    ctx->r2 = ADD32(ctx->r2, -0X62E0);
    // 0x8009DA74: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009DA78: addu        $v1, $v1, $v0
    gpr jr_addend_8009DA80 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009DA7C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8009DA80: jr          $v0
    // 0x8009DA84: nop

    switch (jr_addend_8009DA80 >> 2) {
        case 0: goto L_8009DA88; break;
        case 1: goto L_8009DB24; break;
        case 2: goto L_8009DB40; break;
        case 3: goto L_8009DB48; break;
        case 4: goto L_8009DB50; break;
        default: switch_error(__func__, 0x8009DA80, 0x80049D20);
    }
    // 0x8009DA84: nop

L_8009DA88:
    // 0x8009DA88: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8009DA8C: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x8009DA90: lw          $a1, 0x5228($s7)
    ctx->r5 = MEM_W(ctx->r23, 0X5228);
    // 0x8009DA94: lw          $v0, 0x5224($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X5224);
    // 0x8009DA98: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x8009DA9C: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x8009DAA0: jal         0x8002CEF0
    // 0x8009DAA4: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_0;
    // 0x8009DAA4: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_0:
    // 0x8009DAA8: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x8009DAAC: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x8009DAB0: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x8009DAB4: lw          $a0, 0x5F30($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X5F30);
    // 0x8009DAB8: lw          $a1, 0x5228($s7)
    ctx->r5 = MEM_W(ctx->r23, 0X5228);
    // 0x8009DABC: lw          $v1, 0x5224($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X5224);
    // 0x8009DAC0: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x8009DAC4: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x8009DAC8: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x8009DACC: sll         $v0, $a1, 6
    ctx->r2 = S32(ctx->r5 << 6);
    // 0x8009DAD0: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x8009DAD4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009DAD8: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x8009DADC: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8009DAE0: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8009DAE4: sw          $a0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r4;
    // 0x8009DAE8: sw          $a1, 0x5228($s7)
    MEM_W(0X5228, ctx->r23) = ctx->r5;
    // 0x8009DAEC: lh          $a0, 0x8($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X8);
    // 0x8009DAF0: lw          $v0, 0xC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC);
    // 0x8009DAF4: jalr        $v0
    // 0x8009DAF8: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x8009DAF8: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_1:
    // 0x8009DAFC: lui         $a0, 0xD838
    ctx->r4 = S32(0XD838 << 16);
    // 0x8009DB00: lw          $v0, 0x5F30($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5F30);
    // 0x8009DB04: ori         $a0, $a0, 0x2
    ctx->r4 = ctx->r4 | 0X2;
    // 0x8009DB08: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8009DB0C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009DB10: sw          $v0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r2;
    // 0x8009DB14: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x8009DB18: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x8009DB1C: j           L_8009DB50
    // 0x8009DB20: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_8009DB50;
    // 0x8009DB20: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_8009DB24:
    // 0x8009DB24: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8009DB28: lh          $a0, 0x8($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X8);
    // 0x8009DB2C: lw          $v0, 0xC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC);
    // 0x8009DB30: jalr        $v0
    // 0x8009DB34: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_2;
    // 0x8009DB34: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_2:
    // 0x8009DB38: j           L_8009DB54
    // 0x8009DB3C: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
        goto L_8009DB54;
    // 0x8009DB3C: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
L_8009DB40:
    // 0x8009DB40: j           L_8009DB4C
    // 0x8009DB44: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
        goto L_8009DB4C;
    // 0x8009DB44: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_8009DB48:
    // 0x8009DB48: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8009DB4C:
    // 0x8009DB4C: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
L_8009DB50:
    // 0x8009DB50: lui         $t0, 0x800E
    ctx->r8 = S32(0X800E << 16);
L_8009DB54:
    // 0x8009DB54: addiu       $t0, $t0, 0x7460
    ctx->r8 = ADD32(ctx->r8, 0X7460);
    // 0x8009DB58: lw          $a0, 0x1D74($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X1D74);
    // 0x8009DB5C: beq         $a0, $zero, L_8009DD64
    if (ctx->r4 == 0) {
        // 0x8009DB60: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_8009DD64;
    }
    // 0x8009DB60: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x8009DB64: lw          $v1, 0x64($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X64);
    // 0x8009DB68: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x8009DB6C: bne         $v0, $zero, L_8009DD64
    if (ctx->r2 != 0) {
        // 0x8009DB70: lui         $v0, 0x833C
        ctx->r2 = S32(0X833C << 16);
            goto L_8009DD64;
    }
    // 0x8009DB70: lui         $v0, 0x833C
    ctx->r2 = S32(0X833C << 16);
    // 0x8009DB74: ori         $v0, $v0, 0x7FFE
    ctx->r2 = ctx->r2 | 0X7FFE;
    // 0x8009DB78: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x8009DB7C: beq         $v0, $zero, L_8009DD64
    if (ctx->r2 == 0) {
        // 0x8009DB80: nop
    
            goto L_8009DD64;
    }
    // 0x8009DB80: nop

    // 0x8009DB84: lw          $v0, 0x1D80($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X1D80);
    // 0x8009DB88: beq         $v0, $zero, L_8009DBA8
    if (ctx->r2 == 0) {
        // 0x8009DB8C: nop
    
            goto L_8009DBA8;
    }
    // 0x8009DB8C: nop

    // 0x8009DB90: lwc1        $f2, 0x40($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X40);
    // 0x8009DB94: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8009DB98: sub.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DB9C: lwc1        $f2, 0x48($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X48);
    // 0x8009DBA0: j           L_8009DBB8
    // 0x8009DBA4: nop

        goto L_8009DBB8;
    // 0x8009DBA4: nop

L_8009DBA8:
    // 0x8009DBA8: lwc1        $f2, 0x0($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X0);
    // 0x8009DBAC: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8009DBB0: sub.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DBB4: lwc1        $f2, 0x8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X8);
L_8009DBB8:
    // 0x8009DBB8: lwc1        $f0, 0x48($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8009DBBC: sub.s       $f14, $f2, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DBC0: mul.s       $f0, $f12, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = MUL_S(ctx->f12.fl, ctx->f12.fl);
    // 0x8009DBC4: nop

    // 0x8009DBC8: mul.s       $f2, $f14, $f14
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f2.fl = MUL_S(ctx->f14.fl, ctx->f14.fl);
    // 0x8009DBCC: add.s       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8009DBD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009DBD4: lwc1        $f0, -0x62CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X62CC);
    // 0x8009DBD8: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x8009DBDC: nop

    // 0x8009DBE0: bc1f        L_8009DD94
    if (!c1cs) {
        // 0x8009DBE4: nop
    
            goto L_8009DD94;
    }
    // 0x8009DBE4: nop

    // 0x8009DBE8: jal         0x80013AA4
    // 0x8009DBEC: neg.s       $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f14.fl = -ctx->f14.fl;
    func_80013AA4(rdram, ctx);
        goto after_3;
    // 0x8009DBEC: neg.s       $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f14.fl = -ctx->f14.fl;
    after_3:
    // 0x8009DBF0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009DBF4: lwc1        $f0, 0x5990($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X5990);
    // 0x8009DBF8: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8009DBFC: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8009DC00: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009DC04: mult        $v0, $s6
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009DC08: sra         $a0, $v0, 31
    ctx->r4 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8009DC0C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009DC10: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x8009DC14: sra         $v1, $v1, 8
    ctx->r3 = S32(SIGNED(ctx->r3) >> 8);
    // 0x8009DC18: subu        $s0, $v1, $a0
    ctx->r16 = SUB32(ctx->r3, ctx->r4);
    // 0x8009DC1C: sll         $a0, $s0, 1
    ctx->r4 = S32(ctx->r16 << 1);
    // 0x8009DC20: addu        $a0, $a0, $s0
    ctx->r4 = ADD32(ctx->r4, ctx->r16);
    // 0x8009DC24: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8009DC28: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8009DC2C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8009DC30: subu        $s0, $v0, $v1
    ctx->r16 = SUB32(ctx->r2, ctx->r3);
    // 0x8009DC34: bltzl       $s0, L_8009DC3C
    if (SIGNED(ctx->r16) < 0) {
        // 0x8009DC38: addiu       $s0, $s0, 0x168
        ctx->r16 = ADD32(ctx->r16, 0X168);
            goto L_8009DC3C;
    }
    goto skip_1;
    // 0x8009DC38: addiu       $s0, $s0, 0x168
    ctx->r16 = ADD32(ctx->r16, 0X168);
    skip_1:
L_8009DC3C:
    // 0x8009DC3C: sll         $v1, $s0, 2
    ctx->r3 = S32(ctx->r16 << 2);
    // 0x8009DC40: mult        $v1, $s6
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r22)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009DC44: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
    // 0x8009DC48: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x8009DC4C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009DC50: addu        $v0, $t0, $v1
    ctx->r2 = ADD32(ctx->r8, ctx->r3);
    // 0x8009DC54: sra         $v0, $v0, 5
    ctx->r2 = S32(SIGNED(ctx->r2) >> 5);
    // 0x8009DC58: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x8009DC5C: bc1t        L_8009DC70
    if (c1cs) {
        // 0x8009DC60: subu        $s0, $v0, $v1
        ctx->r16 = SUB32(ctx->r2, ctx->r3);
            goto L_8009DC70;
    }
    // 0x8009DC60: subu        $s0, $v0, $v1
    ctx->r16 = SUB32(ctx->r2, ctx->r3);
    // 0x8009DC64: jal         0x800295A0
    // 0x8009DC68: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_800295A0(rdram, ctx);
        goto after_4;
    // 0x8009DC68: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_4:
    // 0x8009DC6C: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8009DC70:
    // 0x8009DC70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009DC74: lwc1        $f0, -0x62C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X62C8);
    // 0x8009DC78: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009DC7C: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8009DC80: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8009DC84: addiu       $a3, $v0, 0x2
    ctx->r7 = ADD32(ctx->r2, 0X2);
    // 0x8009DC88: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x8009DC8C: subu        $a1, $v0, $a3
    ctx->r5 = SUB32(ctx->r2, ctx->r7);
    // 0x8009DC90: bltzl       $a1, L_8009DC98
    if (SIGNED(ctx->r5) < 0) {
        // 0x8009DC94: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8009DC98;
    }
    goto skip_2;
    // 0x8009DC94: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    skip_2:
L_8009DC98:
    // 0x8009DC98: lui         $v0, 0x1905
    ctx->r2 = S32(0X1905 << 16);
    // 0x8009DC9C: ori         $v0, $v0, 0x312
    ctx->r2 = ctx->r2 | 0X312;
    // 0x8009DCA0: lui         $v1, 0x1020
    ctx->r3 = S32(0X1020 << 16);
    // 0x8009DCA4: mult        $a1, $v0
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009DCA8: ori         $v1, $v1, 0x1010
    ctx->r3 = ctx->r3 | 0X1010;
    // 0x8009DCAC: sll         $a3, $a3, 5
    ctx->r7 = S32(ctx->r7 << 5);
    // 0x8009DCB0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8009DCB4: lw          $a2, 0x5984($fp)
    ctx->r6 = MEM_W(ctx->r30, 0X5984);
    // 0x8009DCB8: mflo        $t0
    ctx->r8 = lo;
    // 0x8009DCBC: or          $a1, $t0, $v1
    ctx->r5 = ctx->r8 | ctx->r3;
    // 0x8009DCC0: addiu       $v0, $a0, 0x3E0
    ctx->r2 = ADD32(ctx->r4, 0X3E0);
L_8009DCC4:
    // 0x8009DCC4: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x8009DCC8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009DCCC: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8009DCD0: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8009DCD4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8009DCD8: or          $v1, $v1, $a1
    ctx->r3 = ctx->r3 | ctx->r5;
    // 0x8009DCDC: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x8009DCE0: slti        $v0, $a0, 0x20
    ctx->r2 = SIGNED(ctx->r4) < 0X20 ? 1 : 0;
    // 0x8009DCE4: bne         $v0, $zero, L_8009DCC4
    if (ctx->r2 != 0) {
        // 0x8009DCE8: addiu       $v0, $a0, 0x3E0
        ctx->r2 = ADD32(ctx->r4, 0X3E0);
            goto L_8009DCC4;
    }
    // 0x8009DCE8: addiu       $v0, $a0, 0x3E0
    ctx->r2 = ADD32(ctx->r4, 0X3E0);
    // 0x8009DCEC: lui         $a2, 0xB3C3
    ctx->r6 = S32(0XB3C3 << 16);
    // 0x8009DCF0: addiu       $v0, $s0, 0x3E0
    ctx->r2 = ADD32(ctx->r16, 0X3E0);
    // 0x8009DCF4: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x8009DCF8: lw          $a1, 0x5984($fp)
    ctx->r5 = MEM_W(ctx->r30, 0X5984);
    // 0x8009DCFC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009DD00: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009DD04: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8009DD08: addiu       $a0, $zero, -0x60
    ctx->r4 = ADD32(0, -0X60);
    // 0x8009DD0C: or          $v1, $v1, $a0
    ctx->r3 = ctx->r3 | ctx->r4;
    // 0x8009DD10: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x8009DD14: addiu       $v0, $s0, 0x1
    ctx->r2 = ADD32(ctx->r16, 0X1);
    // 0x8009DD18: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x8009DD1C: addiu       $v0, $v0, 0x3E0
    ctx->r2 = ADD32(ctx->r2, 0X3E0);
    // 0x8009DD20: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x8009DD24: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009DD28: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009DD2C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8009DD30: ori         $a2, $a2, 0x33A0
    ctx->r6 = ctx->r6 | 0X33A0;
    // 0x8009DD34: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x8009DD38: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x8009DD3C: addiu       $v0, $s0, -0x1
    ctx->r2 = ADD32(ctx->r16, -0X1);
    // 0x8009DD40: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x8009DD44: addiu       $v0, $v0, 0x3E0
    ctx->r2 = ADD32(ctx->r2, 0X3E0);
    // 0x8009DD48: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x8009DD4C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009DD50: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009DD54: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8009DD58: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x8009DD5C: j           L_8009DD94
    // 0x8009DD60: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
        goto L_8009DD94;
    // 0x8009DD60: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
L_8009DD64:
    // 0x8009DD64: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8009DD68: beq         $v0, $zero, L_8009DDEC
    if (ctx->r2 == 0) {
        // 0x8009DD6C: nop
    
            goto L_8009DDEC;
    }
    // 0x8009DD6C: nop

    // 0x8009DD70: lwc1        $f2, 0x0($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X0);
    // 0x8009DD74: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8009DD78: sub.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DD7C: mul.s       $f4, $f12, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = MUL_S(ctx->f12.fl, ctx->f12.fl);
    // 0x8009DD80: lwc1        $f2, 0x8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X8);
    // 0x8009DD84: lwc1        $f0, 0x48($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8009DD88: sub.s       $f14, $f2, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009DD8C: mul.s       $f0, $f14, $f14
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f14.fl);
    // 0x8009DD90: add.s       $f20, $f4, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f4.fl + ctx->f0.fl;
L_8009DD94:
    // 0x8009DD94: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8009DD98: beq         $v0, $zero, L_8009DDEC
    if (ctx->r2 == 0) {
        // 0x8009DD9C: nop
    
            goto L_8009DDEC;
    }
    // 0x8009DD9C: nop

    // 0x8009DDA0: c.lt.s      $f26, $f20
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f26.fl < ctx->f20.fl;
    // 0x8009DDA4: nop

    // 0x8009DDA8: bc1f        L_8009DDEC
    if (!c1cs) {
        // 0x8009DDAC: nop
    
            goto L_8009DDEC;
    }
    // 0x8009DDAC: nop

    // 0x8009DDB0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009DDB4: lwc1        $f0, -0x62C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X62C4);
    // 0x8009DDB8: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x8009DDBC: nop

    // 0x8009DDC0: bc1f        L_8009DDEC
    if (!c1cs) {
        // 0x8009DDC4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009DDEC;
    }
    // 0x8009DDC4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009DDC8: lw          $v0, -0x6A34($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6A34);
    // 0x8009DDCC: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x8009DDD0: bne         $v0, $zero, L_8009DDEC
    if (ctx->r2 != 0) {
        // 0x8009DDD4: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8009DDEC;
    }
    // 0x8009DDD4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009DDD8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009DDDC: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8009DDE0: lhu         $a2, 0x7E($s1)
    ctx->r6 = MEM_HU(ctx->r17, 0X7E);
    // 0x8009DDE4: jal         0x80050730
    // 0x8009DDE8: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    func_80050730(rdram, ctx);
        goto after_5;
    // 0x8009DDE8: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_5:
L_8009DDEC:
    // 0x8009DDEC: lw          $s1, 0x4($s1)
    ctx->r17 = MEM_W(ctx->r17, 0X4);
    // 0x8009DDF0: j           L_8009D968
    // 0x8009DDF4: nop

        goto L_8009D968;
    // 0x8009DDF4: nop

L_8009DDF8:
    // 0x8009DDF8: bne         $s5, $v0, L_8009DE34
    if (ctx->r21 != ctx->r2) {
        // 0x8009DDFC: lui         $a2, 0xE300
        ctx->r6 = S32(0XE300 << 16);
            goto L_8009DE34;
    }
    // 0x8009DDFC: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x8009DE00: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8009DE04: ori         $a2, $a2, 0x800
    ctx->r6 = ctx->r6 | 0X800;
    // 0x8009DE08: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x8009DE0C: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x8009DE10: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8009DE14: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009DE18: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x8009DE1C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8009DE20: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8009DE24: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8009DE28: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8009DE2C: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x8009DE30: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
L_8009DE34:
    // 0x8009DE34: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x8009DE38: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x8009DE3C: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x8009DE40: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x8009DE44: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x8009DE48: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8009DE4C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8009DE50: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009DE54: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009DE58: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009DE5C: ldc1        $f28, 0x58($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X58);
    // 0x8009DE60: ldc1        $f26, 0x50($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X50);
    // 0x8009DE64: ldc1        $f24, 0x48($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X48);
    // 0x8009DE68: ldc1        $f22, 0x40($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X40);
    // 0x8009DE6C: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x8009DE70: jr          $ra
    // 0x8009DE74: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x8009DE74: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
