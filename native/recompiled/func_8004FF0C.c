#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004FF0C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004FF0C: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8004FF10: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x8004FF14: addu        $fp, $a1, $zero
    ctx->r30 = ADD32(ctx->r5, 0);
    // 0x8004FF18: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8004FF1C: addu        $s5, $a2, $zero
    ctx->r21 = ADD32(ctx->r6, 0);
    // 0x8004FF20: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8004FF24: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x8004FF28: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8004FF2C: lw          $s1, 0x50($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X50);
    // 0x8004FF30: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004FF34: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x8004FF38: lwc1        $f20, 0x54($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X54);
    // 0x8004FF3C: sll         $a3, $a3, 24
    ctx->r7 = S32(ctx->r7 << 24);
    // 0x8004FF40: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8004FF44: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x8004FF48: sra         $a1, $a3, 24
    ctx->r5 = S32(SIGNED(ctx->r7) >> 24);
    // 0x8004FF4C: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x8004FF50: addiu       $s7, $zero, 0x80
    ctx->r23 = ADD32(0, 0X80);
    // 0x8004FF54: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x8004FF58: addu        $s6, $a0, $zero
    ctx->r22 = ADD32(ctx->r4, 0);
    // 0x8004FF5C: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x8004FF60: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8004FF64: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004FF68: addu        $s3, $s1, $zero
    ctx->r19 = ADD32(ctx->r17, 0);
    // 0x8004FF6C: jal         0x8004DC8C
    // 0x8004FF70: andi        $a2, $s3, 0xFFFF
    ctx->r6 = ctx->r19 & 0XFFFF;
    func_8004DC8C(rdram, ctx);
        goto after_0;
    // 0x8004FF70: andi        $a2, $s3, 0xFFFF
    ctx->r6 = ctx->r19 & 0XFFFF;
    after_0:
    // 0x8004FF74: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8004FF78: beq         $s0, $zero, L_80050168
    if (ctx->r16 == 0) {
        // 0x8004FF7C: andi        $v0, $s1, 0x2
        ctx->r2 = ctx->r17 & 0X2;
            goto L_80050168;
    }
    // 0x8004FF7C: andi        $v0, $s1, 0x2
    ctx->r2 = ctx->r17 & 0X2;
    // 0x8004FF80: bne         $v0, $zero, L_8004FFD8
    if (ctx->r2 != 0) {
        // 0x8004FF84: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004FFD8;
    }
    // 0x8004FF84: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FF88: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
    // 0x8004FF8C: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x8004FF90: nop

    // 0x8004FF94: bc1t        L_8004FFA8
    if (c1cs) {
        // 0x8004FF98: nop
    
            goto L_8004FFA8;
    }
    // 0x8004FF98: nop

    // 0x8004FF9C: jal         0x800295A0
    // 0x8004FFA0: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x8004FFA0: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_1:
    // 0x8004FFA4: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8004FFA8:
    // 0x8004FFA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004FFAC: ldc1        $f0, 0x3AD0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3AD0);
    // 0x8004FFB0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8004FFB4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8004FFB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004FFBC: ldc1        $f2, 0x3AD8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3AD8);
    // 0x8004FFC0: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8004FFC4: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004FFC8: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8004FFCC: sll         $v0, $v0, 7
    ctx->r2 = S32(ctx->r2 << 7);
    // 0x8004FFD0: sra         $s6, $v0, 16
    ctx->r22 = S32(SIGNED(ctx->r2) >> 16);
    // 0x8004FFD4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004FFD8:
    // 0x8004FFD8: lbu         $v1, 0x7F1($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7F1);
    // 0x8004FFDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004FFE0: bne         $v1, $v0, L_80050020
    if (ctx->r3 != ctx->r2) {
        // 0x8004FFE4: andi        $v0, $s3, 0x400
        ctx->r2 = ctx->r19 & 0X400;
            goto L_80050020;
    }
    // 0x8004FFE4: andi        $v0, $s3, 0x400
    ctx->r2 = ctx->r19 & 0X400;
    // 0x8004FFE8: slti        $v0, $s2, 0xB5
    ctx->r2 = SIGNED(ctx->r18) < 0XB5 ? 1 : 0;
    // 0x8004FFEC: bne         $v0, $zero, L_8004FFFC
    if (ctx->r2 != 0) {
        // 0x8004FFF0: addiu       $v0, $zero, 0xB4
        ctx->r2 = ADD32(0, 0XB4);
            goto L_8004FFFC;
    }
    // 0x8004FFF0: addiu       $v0, $zero, 0xB4
    ctx->r2 = ADD32(0, 0XB4);
    // 0x8004FFF4: j           L_80050000
    // 0x8004FFF8: addiu       $v0, $s2, -0xB4
    ctx->r2 = ADD32(ctx->r18, -0XB4);
        goto L_80050000;
    // 0x8004FFF8: addiu       $v0, $s2, -0xB4
    ctx->r2 = ADD32(ctx->r18, -0XB4);
L_8004FFFC:
    // 0x8004FFFC: subu        $v0, $v0, $s2
    ctx->r2 = SUB32(ctx->r2, ctx->r18);
L_80050000:
    // 0x80050000: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80050004: lwc1        $f2, 0x3AE0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3AE0);
    // 0x80050008: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005000C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80050010: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80050014: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80050018: mfc1        $s7, $f4
    ctx->r23 = (int32_t)ctx->f4.u32l;
    // 0x8005001C: andi        $v0, $s3, 0x400
    ctx->r2 = ctx->r19 & 0X400;
L_80050020:
    // 0x80050020: beq         $v0, $zero, L_80050034
    if (ctx->r2 == 0) {
        // 0x80050024: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80050034;
    }
    // 0x80050024: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050028: lw          $fp, 0x930($v0)
    ctx->r30 = MEM_W(ctx->r2, 0X930);
    // 0x8005002C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80050030: addiu       $s5, $v0, -0x4698
    ctx->r21 = ADD32(ctx->r2, -0X4698);
L_80050034:
    // 0x80050034: andi        $v0, $s3, 0x2000
    ctx->r2 = ctx->r19 & 0X2000;
    // 0x80050038: beq         $v0, $zero, L_800500A0
    if (ctx->r2 == 0) {
        // 0x8005003C: nop
    
            goto L_800500A0;
    }
    // 0x8005003C: nop

    // 0x80050040: jal         0x80022F60
    // 0x80050044: nop

    func_80022F60(rdram, ctx);
        goto after_2;
    // 0x80050044: nop

    after_2:
    // 0x80050048: sll         $a0, $s4, 24
    ctx->r4 = S32(ctx->r20 << 24);
    // 0x8005004C: sra         $a0, $a0, 24
    ctx->r4 = S32(SIGNED(ctx->r4) >> 24);
    // 0x80050050: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80050054: addiu       $v1, $v1, -0x44A0
    ctx->r3 = ADD32(ctx->r3, -0X44A0);
    // 0x80050058: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x8005005C: lbu         $v1, 0x0($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X0);
    // 0x80050060: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80050064: bne         $v1, $zero, L_80050070
    if (ctx->r3 != 0) {
        // 0x80050068: nop
    
            goto L_80050070;
    }
    // 0x80050068: nop

    // 0x8005006C: break       7
    do_break(2147811436);
L_80050070:
    // 0x80050070: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80050074: bne         $v1, $at, L_80050088
    if (ctx->r3 != ctx->r1) {
        // 0x80050078: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80050088;
    }
    // 0x80050078: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8005007C: bne         $v0, $at, L_80050088
    if (ctx->r2 != ctx->r1) {
        // 0x80050080: nop
    
            goto L_80050088;
    }
    // 0x80050080: nop

    // 0x80050084: break       6
    do_break(2147811460);
L_80050088:
    // 0x80050088: mfhi        $v1
    ctx->r3 = hi;
    // 0x8005008C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80050090: addiu       $v0, $v0, -0x44B0
    ctx->r2 = ADD32(ctx->r2, -0X44B0);
    // 0x80050094: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80050098: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x8005009C: addu        $s4, $v0, $v1
    ctx->r20 = ADD32(ctx->r2, ctx->r3);
L_800500A0:
    // 0x800500A0: beq         $s5, $zero, L_80050168
    if (ctx->r21 == 0) {
        // 0x800500A4: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_80050168;
    }
    // 0x800500A4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800500A8: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    // 0x800500AC: sll         $a2, $s7, 16
    ctx->r6 = S32(ctx->r23 << 16);
    // 0x800500B0: jal         0x8004C82C
    // 0x800500B4: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    func_8004C82C(rdram, ctx);
        goto after_3;
    // 0x800500B4: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    after_3:
    // 0x800500B8: sll         $v0, $s4, 24
    ctx->r2 = S32(ctx->r20 << 24);
    // 0x800500BC: sra         $v1, $v0, 24
    ctx->r3 = S32(SIGNED(ctx->r2) >> 24);
    // 0x800500C0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800500C4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800500C8: sh          $v0, 0xB4($s0)
    MEM_H(0XB4, ctx->r16) = ctx->r2;
    // 0x800500CC: andi        $v0, $s3, 0x4004
    ctx->r2 = ctx->r19 & 0X4004;
    // 0x800500D0: sw          $zero, 0xC($s0)
    MEM_W(0XC, ctx->r16) = 0;
    // 0x800500D4: sh          $zero, 0x10($s0)
    MEM_H(0X10, ctx->r16) = 0;
    // 0x800500D8: sb          $zero, 0xC8($s0)
    MEM_B(0XC8, ctx->r16) = 0;
    // 0x800500DC: sw          $zero, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = 0;
    // 0x800500E0: sw          $zero, 0x18($s0)
    MEM_W(0X18, ctx->r16) = 0;
    // 0x800500E4: sw          $zero, 0x14($s0)
    MEM_W(0X14, ctx->r16) = 0;
    // 0x800500E8: sw          $fp, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r30;
    // 0x800500EC: sw          $s5, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r21;
    // 0x800500F0: sh          $v1, 0xB6($s0)
    MEM_H(0XB6, ctx->r16) = ctx->r3;
    // 0x800500F4: beq         $v0, $zero, L_80050108
    if (ctx->r2 == 0) {
        // 0x800500F8: sh          $s3, 0xA8($s0)
        MEM_H(0XA8, ctx->r16) = ctx->r19;
            goto L_80050108;
    }
    // 0x800500F8: sh          $s3, 0xA8($s0)
    MEM_H(0XA8, ctx->r16) = ctx->r19;
    // 0x800500FC: sb          $zero, 0xDA($s0)
    MEM_B(0XDA, ctx->r16) = 0;
    // 0x80050100: j           L_8005011C
    // 0x80050104: sb          $zero, 0xD9($s0)
    MEM_B(0XD9, ctx->r16) = 0;
        goto L_8005011C;
    // 0x80050104: sb          $zero, 0xD9($s0)
    MEM_B(0XD9, ctx->r16) = 0;
L_80050108:
    // 0x80050108: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005010C: lbu         $v1, 0x7EF($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7EF);
    // 0x80050110: sb          $v1, 0xDA($s0)
    MEM_B(0XDA, ctx->r16) = ctx->r3;
    // 0x80050114: lbu         $v0, 0x7EF($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7EF);
    // 0x80050118: sb          $v0, 0xD9($s0)
    MEM_B(0XD9, ctx->r16) = ctx->r2;
L_8005011C:
    // 0x8005011C: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x80050120: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80050124: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80050128: lw          $a1, 0x7F8($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X7F8);
    // 0x8005012C: lw          $v1, 0x7FC($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7FC);
    // 0x80050130: lw          $a0, -0x38AC($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X38AC);
    // 0x80050134: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    // 0x80050138: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x8005013C: sw          $v1, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r3;
    // 0x80050140: sll         $v1, $s4, 24
    ctx->r3 = S32(ctx->r20 << 24);
    // 0x80050144: sra         $v1, $v1, 22
    ctx->r3 = S32(SIGNED(ctx->r3) >> 22);
    // 0x80050148: addu        $v1, $v1, $s5
    ctx->r3 = ADD32(ctx->r3, ctx->r21);
    // 0x8005014C: sw          $a0, 0x74($s0)
    MEM_W(0X74, ctx->r16) = ctx->r4;
    // 0x80050150: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80050154: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80050158: sw          $a1, 0x7F8($a2)
    MEM_W(0X7F8, ctx->r6) = ctx->r5;
    // 0x8005015C: sw          $v1, 0x34($s0)
    MEM_W(0X34, ctx->r16) = ctx->r3;
    // 0x80050160: j           L_8005016C
    // 0x80050164: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
        goto L_8005016C;
    // 0x80050164: sw          $v1, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r3;
L_80050168:
    // 0x80050168: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8005016C:
    // 0x8005016C: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80050170: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x80050174: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x80050178: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x8005017C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80050180: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80050184: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80050188: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8005018C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80050190: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050194: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80050198: jr          $ra
    // 0x8005019C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8005019C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
