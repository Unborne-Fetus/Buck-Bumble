#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002AEE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002AEE0: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8002AEE4: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8002AEE8: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8002AEEC: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x8002AEF0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8002AEF4: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x8002AEF8: lui         $s1, 0x8003
    ctx->r17 = S32(0X8003 << 16);
    // 0x8002AEFC: lui         $t6, 0xA440
    ctx->r14 = S32(0XA440 << 16);
    // 0x8002AF00: lw          $s1, -0x153C($s1)
    ctx->r17 = MEM_W(ctx->r17, -0X153C);
    // 0x8002AF04: lw          $t7, 0x10($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X10);
    // 0x8002AF08: lw          $s0, 0x8($s1)
    ctx->r16 = MEM_W(ctx->r17, 0X8);
    // 0x8002AF0C: andi        $t8, $t7, 0x1
    ctx->r24 = ctx->r15 & 0X1;
    // 0x8002AF10: sw          $t8, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r24;
    // 0x8002AF14: jal         0x8002AAB0
    // 0x8002AF18: lw          $a0, 0x4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X4);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_0;
    // 0x8002AF18: lw          $a0, 0x4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X4);
    after_0:
    // 0x8002AF1C: lw          $t9, 0x30($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X30);
    // 0x8002AF20: or          $s2, $v0, $zero
    ctx->r18 = ctx->r2 | 0;
    // 0x8002AF24: sll         $t0, $t9, 2
    ctx->r8 = S32(ctx->r25 << 2);
    // 0x8002AF28: addu        $t0, $t0, $t9
    ctx->r8 = ADD32(ctx->r8, ctx->r25);
    // 0x8002AF2C: sll         $t0, $t0, 2
    ctx->r8 = S32(ctx->r8 << 2);
    // 0x8002AF30: addu        $t1, $s0, $t0
    ctx->r9 = ADD32(ctx->r16, ctx->r8);
    // 0x8002AF34: lw          $t2, 0x28($t1)
    ctx->r10 = MEM_W(ctx->r9, 0X28);
    // 0x8002AF38: addu        $t3, $t2, $s2
    ctx->r11 = ADD32(ctx->r10, ctx->r18);
    // 0x8002AF3C: sw          $t3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r11;
    // 0x8002AF40: lhu         $t4, 0x0($s1)
    ctx->r12 = MEM_HU(ctx->r17, 0X0);
    // 0x8002AF44: andi        $t5, $t4, 0x2
    ctx->r13 = ctx->r12 & 0X2;
    // 0x8002AF48: beq         $t5, $zero, L_8002AF6C
    if (ctx->r13 == 0) {
        // 0x8002AF4C: nop
    
            goto L_8002AF6C;
    }
    // 0x8002AF4C: nop

    // 0x8002AF50: lw          $t7, 0x20($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X20);
    // 0x8002AF54: lw          $t6, 0x20($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X20);
    // 0x8002AF58: addiu       $at, $zero, -0x1000
    ctx->r1 = ADD32(0, -0X1000);
    // 0x8002AF5C: and         $t8, $t7, $at
    ctx->r24 = ctx->r15 & ctx->r1;
    // 0x8002AF60: or          $t9, $t6, $t8
    ctx->r25 = ctx->r14 | ctx->r24;
    // 0x8002AF64: b           L_8002AF74
    // 0x8002AF68: sw          $t9, 0x20($s1)
    MEM_W(0X20, ctx->r17) = ctx->r25;
        goto L_8002AF74;
    // 0x8002AF68: sw          $t9, 0x20($s1)
    MEM_W(0X20, ctx->r17) = ctx->r25;
L_8002AF6C:
    // 0x8002AF6C: lw          $t0, 0x20($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X20);
    // 0x8002AF70: sw          $t0, 0x20($s1)
    MEM_W(0X20, ctx->r17) = ctx->r8;
L_8002AF74:
    // 0x8002AF74: lhu         $t1, 0x0($s1)
    ctx->r9 = MEM_HU(ctx->r17, 0X0);
    // 0x8002AF78: andi        $t2, $t1, 0x4
    ctx->r10 = ctx->r9 & 0X4;
    // 0x8002AF7C: beq         $t2, $zero, L_8002B084
    if (ctx->r10 == 0) {
        // 0x8002AF80: nop
    
            goto L_8002B084;
    }
    // 0x8002AF80: nop

    // 0x8002AF84: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x8002AF88: sll         $t4, $t3, 2
    ctx->r12 = S32(ctx->r11 << 2);
    // 0x8002AF8C: addu        $t4, $t4, $t3
    ctx->r12 = ADD32(ctx->r12, ctx->r11);
    // 0x8002AF90: sll         $t4, $t4, 2
    ctx->r12 = S32(ctx->r12 << 2);
    // 0x8002AF94: addu        $t5, $s0, $t4
    ctx->r13 = ADD32(ctx->r16, ctx->r12);
    // 0x8002AF98: lw          $t7, 0x2C($t5)
    ctx->r15 = MEM_W(ctx->r13, 0X2C);
    // 0x8002AF9C: andi        $t6, $t7, 0xFFF
    ctx->r14 = ctx->r15 & 0XFFF;
    // 0x8002AFA0: mtc1        $t6, $f6
    ctx->f6.u32l = ctx->r14;
    // 0x8002AFA4: sw          $t6, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r14;
    // 0x8002AFA8: lwc1        $f4, 0x24($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X24);
    // 0x8002AFAC: bgez        $t6, L_8002AFC4
    if (SIGNED(ctx->r14) >= 0) {
        // 0x8002AFB0: cvt.s.w     $f8, $f6
        CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    ctx->f8.fl = CVT_S_W(ctx->f6.u32l);
            goto L_8002AFC4;
    }
    // 0x8002AFB0: cvt.s.w     $f8, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    ctx->f8.fl = CVT_S_W(ctx->f6.u32l);
    // 0x8002AFB4: lui         $at, 0x4F80
    ctx->r1 = S32(0X4F80 << 16);
    // 0x8002AFB8: mtc1        $at, $f10
    ctx->f10.u32l = ctx->r1;
    // 0x8002AFBC: nop

    // 0x8002AFC0: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
L_8002AFC4:
    // 0x8002AFC4: mul.s       $f16, $f4, $f8
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f16.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x8002AFC8: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x8002AFCC: cfc1        $t8, $FpcCsr
    ctx->r24 = get_cop1_cs();
    // 0x8002AFD0: ctc1        $t9, $FpcCsr
    set_cop1_cs(ctx->r25);
    // 0x8002AFD4: nop

    // 0x8002AFD8: cvt.w.s     $f18, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    ctx->f18.u32l = CVT_W_S(ctx->f16.fl);
    // 0x8002AFDC: cfc1        $t9, $FpcCsr
    ctx->r25 = get_cop1_cs();
    // 0x8002AFE0: nop

    // 0x8002AFE4: andi        $at, $t9, 0x4
    ctx->r1 = ctx->r25 & 0X4;
    // 0x8002AFE8: andi        $t9, $t9, 0x78
    ctx->r25 = ctx->r25 & 0X78;
    // 0x8002AFEC: beq         $t9, $zero, L_8002B03C
    if (ctx->r25 == 0) {
        // 0x8002AFF0: lui         $at, 0x4F00
        ctx->r1 = S32(0X4F00 << 16);
            goto L_8002B03C;
    }
    // 0x8002AFF0: lui         $at, 0x4F00
    ctx->r1 = S32(0X4F00 << 16);
    // 0x8002AFF4: mtc1        $at, $f18
    ctx->f18.u32l = ctx->r1;
    // 0x8002AFF8: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x8002AFFC: sub.s       $f18, $f16, $f18
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f18.fl = ctx->f16.fl - ctx->f18.fl;
    // 0x8002B000: ctc1        $t9, $FpcCsr
    set_cop1_cs(ctx->r25);
    // 0x8002B004: nop

    // 0x8002B008: cvt.w.s     $f18, $f18
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 18);
    ctx->f18.u32l = CVT_W_S(ctx->f18.fl);
    // 0x8002B00C: cfc1        $t9, $FpcCsr
    ctx->r25 = get_cop1_cs();
    // 0x8002B010: nop

    // 0x8002B014: andi        $at, $t9, 0x4
    ctx->r1 = ctx->r25 & 0X4;
    // 0x8002B018: andi        $t9, $t9, 0x78
    ctx->r25 = ctx->r25 & 0X78;
    // 0x8002B01C: bne         $t9, $zero, L_8002B034
    if (ctx->r25 != 0) {
        // 0x8002B020: nop
    
            goto L_8002B034;
    }
    // 0x8002B020: nop

    // 0x8002B024: mfc1        $t9, $f18
    ctx->r25 = (int32_t)ctx->f18.u32l;
    // 0x8002B028: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8002B02C: b           L_8002B04C
    // 0x8002B030: or          $t9, $t9, $at
    ctx->r25 = ctx->r25 | ctx->r1;
        goto L_8002B04C;
    // 0x8002B030: or          $t9, $t9, $at
    ctx->r25 = ctx->r25 | ctx->r1;
L_8002B034:
    // 0x8002B034: b           L_8002B04C
    // 0x8002B038: addiu       $t9, $zero, -0x1
    ctx->r25 = ADD32(0, -0X1);
        goto L_8002B04C;
    // 0x8002B038: addiu       $t9, $zero, -0x1
    ctx->r25 = ADD32(0, -0X1);
L_8002B03C:
    // 0x8002B03C: mfc1        $t9, $f18
    ctx->r25 = (int32_t)ctx->f18.u32l;
    // 0x8002B040: nop

    // 0x8002B044: bltz        $t9, L_8002B034
    if (SIGNED(ctx->r25) < 0) {
        // 0x8002B048: nop
    
            goto L_8002B034;
    }
    // 0x8002B048: nop

L_8002B04C:
    // 0x8002B04C: sw          $t9, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = ctx->r25;
    // 0x8002B050: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8002B054: lw          $t0, 0x2C($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X2C);
    // 0x8002B058: addiu       $at, $zero, -0x1000
    ctx->r1 = ADD32(0, -0X1000);
    // 0x8002B05C: sll         $t2, $t1, 2
    ctx->r10 = S32(ctx->r9 << 2);
    // 0x8002B060: addu        $t2, $t2, $t1
    ctx->r10 = ADD32(ctx->r10, ctx->r9);
    // 0x8002B064: sll         $t2, $t2, 2
    ctx->r10 = S32(ctx->r10 << 2);
    // 0x8002B068: addu        $t3, $s0, $t2
    ctx->r11 = ADD32(ctx->r16, ctx->r10);
    // 0x8002B06C: lw          $t4, 0x2C($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X2C);
    // 0x8002B070: ctc1        $t8, $FpcCsr
    set_cop1_cs(ctx->r24);
    // 0x8002B074: and         $t5, $t4, $at
    ctx->r13 = ctx->r12 & ctx->r1;
    // 0x8002B078: or          $t7, $t0, $t5
    ctx->r15 = ctx->r8 | ctx->r13;
    // 0x8002B07C: b           L_8002B0A0
    // 0x8002B080: sw          $t7, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = ctx->r15;
        goto L_8002B0A0;
    // 0x8002B080: sw          $t7, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = ctx->r15;
L_8002B084:
    // 0x8002B084: lw          $t6, 0x30($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X30);
    // 0x8002B088: sll         $t8, $t6, 2
    ctx->r24 = S32(ctx->r14 << 2);
    // 0x8002B08C: addu        $t8, $t8, $t6
    ctx->r24 = ADD32(ctx->r24, ctx->r14);
    // 0x8002B090: sll         $t8, $t8, 2
    ctx->r24 = S32(ctx->r24 << 2);
    // 0x8002B094: addu        $t9, $s0, $t8
    ctx->r25 = ADD32(ctx->r16, ctx->r24);
    // 0x8002B098: lw          $t1, 0x2C($t9)
    ctx->r9 = MEM_W(ctx->r25, 0X2C);
    // 0x8002B09C: sw          $t1, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = ctx->r9;
L_8002B0A0:
    // 0x8002B0A0: lw          $t2, 0x1C($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X1C);
    // 0x8002B0A4: sw          $t2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r10;
    // 0x8002B0A8: lhu         $t3, 0x0($s1)
    ctx->r11 = MEM_HU(ctx->r17, 0X0);
    // 0x8002B0AC: andi        $t4, $t3, 0x20
    ctx->r12 = ctx->r11 & 0X20;
    // 0x8002B0B0: beq         $t4, $zero, L_8002B0BC
    if (ctx->r12 == 0) {
        // 0x8002B0B4: nop
    
            goto L_8002B0BC;
    }
    // 0x8002B0B4: nop

    // 0x8002B0B8: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
L_8002B0BC:
    // 0x8002B0BC: lhu         $t0, 0x0($s1)
    ctx->r8 = MEM_HU(ctx->r17, 0X0);
    // 0x8002B0C0: andi        $t5, $t0, 0x40
    ctx->r13 = ctx->r8 & 0X40;
    // 0x8002B0C4: beq         $t5, $zero, L_8002B0DC
    if (ctx->r13 == 0) {
        // 0x8002B0C8: nop
    
            goto L_8002B0DC;
    }
    // 0x8002B0C8: nop

    // 0x8002B0CC: sw          $zero, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = 0;
    // 0x8002B0D0: jal         0x8002AAB0
    // 0x8002B0D4: lw          $a0, 0x4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X4);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_1;
    // 0x8002B0D4: lw          $a0, 0x4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X4);
    after_1:
    // 0x8002B0D8: sw          $v0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r2;
L_8002B0DC:
    // 0x8002B0DC: lhu         $t7, 0x0($s1)
    ctx->r15 = MEM_HU(ctx->r17, 0X0);
    // 0x8002B0E0: andi        $t6, $t7, 0x80
    ctx->r14 = ctx->r15 & 0X80;
    // 0x8002B0E4: beq         $t6, $zero, L_8002B10C
    if (ctx->r14 == 0) {
        // 0x8002B0E8: nop
    
            goto L_8002B10C;
    }
    // 0x8002B0E8: nop

    // 0x8002B0EC: lhu         $t8, 0x28($s1)
    ctx->r24 = MEM_HU(ctx->r17, 0X28);
    // 0x8002B0F0: lui         $at, 0x3FF
    ctx->r1 = S32(0X3FF << 16);
    // 0x8002B0F4: lw          $a0, 0x4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X4);
    // 0x8002B0F8: sll         $t9, $t8, 16
    ctx->r25 = S32(ctx->r24 << 16);
    // 0x8002B0FC: and         $t1, $t9, $at
    ctx->r9 = ctx->r25 & ctx->r1;
    // 0x8002B100: jal         0x8002AAB0
    // 0x8002B104: sw          $t1, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = ctx->r9;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_2;
    // 0x8002B104: sw          $t1, 0x2C($s1)
    MEM_W(0X2C, ctx->r17) = ctx->r9;
    after_2:
    // 0x8002B108: sw          $v0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r2;
L_8002B10C:
    // 0x8002B10C: lw          $t2, 0x3C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X3C);
    // 0x8002B110: lui         $t3, 0xA440
    ctx->r11 = S32(0XA440 << 16);
    // 0x8002B114: lui         $t0, 0xA440
    ctx->r8 = S32(0XA440 << 16);
    // 0x8002B118: sw          $t2, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r10;
    // 0x8002B11C: lw          $t4, 0x8($s0)
    ctx->r12 = MEM_W(ctx->r16, 0X8);
    // 0x8002B120: lui         $t7, 0xA440
    ctx->r15 = S32(0XA440 << 16);
    // 0x8002B124: lui         $t8, 0xA440
    ctx->r24 = S32(0XA440 << 16);
    // 0x8002B128: sw          $t4, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r12;
    // 0x8002B12C: lw          $t5, 0xC($s0)
    ctx->r13 = MEM_W(ctx->r16, 0XC);
    // 0x8002B130: lui         $t1, 0xA440
    ctx->r9 = S32(0XA440 << 16);
    // 0x8002B134: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8002B138: sw          $t5, 0x14($t7)
    MEM_W(0X14, ctx->r15) = ctx->r13;
    // 0x8002B13C: lw          $t6, 0x10($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X10);
    // 0x8002B140: sw          $t6, 0x18($t8)
    MEM_W(0X18, ctx->r24) = ctx->r14;
    // 0x8002B144: lw          $t9, 0x14($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X14);
    // 0x8002B148: sw          $t9, 0x1C($t1)
    MEM_W(0X1C, ctx->r9) = ctx->r25;
    // 0x8002B14C: lw          $t2, 0x18($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X18);
    // 0x8002B150: lui         $t9, 0xA440
    ctx->r25 = S32(0XA440 << 16);
    // 0x8002B154: sw          $t2, 0x20($t3)
    MEM_W(0X20, ctx->r11) = ctx->r10;
    // 0x8002B158: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x8002B15C: sw          $t4, 0x24($t0)
    MEM_W(0X24, ctx->r8) = ctx->r12;
    // 0x8002B160: lw          $t5, 0x30($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X30);
    // 0x8002B164: sll         $t7, $t5, 2
    ctx->r15 = S32(ctx->r13 << 2);
    // 0x8002B168: addu        $t7, $t7, $t5
    ctx->r15 = ADD32(ctx->r15, ctx->r13);
    // 0x8002B16C: sll         $t7, $t7, 2
    ctx->r15 = S32(ctx->r15 << 2);
    // 0x8002B170: addu        $t6, $s0, $t7
    ctx->r14 = ADD32(ctx->r16, ctx->r15);
    // 0x8002B174: lw          $t8, 0x30($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X30);
    // 0x8002B178: sw          $t8, 0x28($t9)
    MEM_W(0X28, ctx->r25) = ctx->r24;
    // 0x8002B17C: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8002B180: sll         $t2, $t1, 2
    ctx->r10 = S32(ctx->r9 << 2);
    // 0x8002B184: addu        $t2, $t2, $t1
    ctx->r10 = ADD32(ctx->r10, ctx->r9);
    // 0x8002B188: sll         $t2, $t2, 2
    ctx->r10 = S32(ctx->r10 << 2);
    // 0x8002B18C: addu        $t3, $s0, $t2
    ctx->r11 = ADD32(ctx->r16, ctx->r10);
    // 0x8002B190: lw          $t4, 0x34($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X34);
    // 0x8002B194: lui         $t2, 0xA440
    ctx->r10 = S32(0XA440 << 16);
    // 0x8002B198: sw          $t4, 0x2C($t0)
    MEM_W(0X2C, ctx->r8) = ctx->r12;
    // 0x8002B19C: lw          $t5, 0x30($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X30);
    // 0x8002B1A0: lui         $t4, 0xA440
    ctx->r12 = S32(0XA440 << 16);
    // 0x8002B1A4: sll         $t7, $t5, 2
    ctx->r15 = S32(ctx->r13 << 2);
    // 0x8002B1A8: addu        $t7, $t7, $t5
    ctx->r15 = ADD32(ctx->r15, ctx->r13);
    // 0x8002B1AC: sll         $t7, $t7, 2
    ctx->r15 = S32(ctx->r15 << 2);
    // 0x8002B1B0: addu        $t6, $s0, $t7
    ctx->r14 = ADD32(ctx->r16, ctx->r15);
    // 0x8002B1B4: lw          $t8, 0x38($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X38);
    // 0x8002B1B8: lui         $t5, 0xA440
    ctx->r13 = S32(0XA440 << 16);
    // 0x8002B1BC: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x8002B1C0: sw          $t8, 0xC($t9)
    MEM_W(0XC, ctx->r25) = ctx->r24;
    // 0x8002B1C4: lw          $t1, 0x20($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X20);
    // 0x8002B1C8: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002B1CC: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8002B1D0: sw          $t1, 0x30($t2)
    MEM_W(0X30, ctx->r10) = ctx->r9;
    // 0x8002B1D4: lw          $t3, 0x2C($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X2C);
    // 0x8002B1D8: sw          $t3, 0x34($t4)
    MEM_W(0X34, ctx->r12) = ctx->r11;
    // 0x8002B1DC: lw          $t0, 0xC($s1)
    ctx->r8 = MEM_W(ctx->r17, 0XC);
    // 0x8002B1E0: sw          $t0, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r8;
    // 0x8002B1E4: lw          $t7, -0x1540($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X1540);
    // 0x8002B1E8: sw          $t7, -0x153C($at)
    MEM_W(-0X153C, ctx->r1) = ctx->r15;
    // 0x8002B1EC: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8002B1F0: sw          $s1, -0x1540($at)
    MEM_W(-0X1540, ctx->r1) = ctx->r17;
    // 0x8002B1F4: lw          $t8, -0x1540($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X1540);
    // 0x8002B1F8: lw          $t6, -0x153C($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X153C);
    // 0x8002B1FC: addiu       $t2, $t8, 0x30
    ctx->r10 = ADD32(ctx->r24, 0X30);
L_8002B200:
    // 0x8002B200: lw          $at, 0x0($t8)
    ctx->r1 = MEM_W(ctx->r24, 0X0);
    // 0x8002B204: addiu       $t8, $t8, 0xC
    ctx->r24 = ADD32(ctx->r24, 0XC);
    // 0x8002B208: addiu       $t6, $t6, 0xC
    ctx->r14 = ADD32(ctx->r14, 0XC);
    // 0x8002B20C: sw          $at, -0xC($t6)
    MEM_W(-0XC, ctx->r14) = ctx->r1;
    // 0x8002B210: lw          $at, -0x8($t8)
    ctx->r1 = MEM_W(ctx->r24, -0X8);
    // 0x8002B214: sw          $at, -0x8($t6)
    MEM_W(-0X8, ctx->r14) = ctx->r1;
    // 0x8002B218: lw          $at, -0x4($t8)
    ctx->r1 = MEM_W(ctx->r24, -0X4);
    // 0x8002B21C: bne         $t8, $t2, L_8002B200
    if (ctx->r24 != ctx->r10) {
        // 0x8002B220: sw          $at, -0x4($t6)
        MEM_W(-0X4, ctx->r14) = ctx->r1;
            goto L_8002B200;
    }
    // 0x8002B220: sw          $at, -0x4($t6)
    MEM_W(-0X4, ctx->r14) = ctx->r1;
    // 0x8002B224: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8002B228: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8002B22C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8002B230: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x8002B234: jr          $ra
    // 0x8002B238: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x8002B238: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
