#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004E128(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004E128: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8004E12C: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x8004E130: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8004E134: beq         $a3, $zero, L_8004E148
    if (ctx->r7 == 0) {
        // 0x8004E138: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_8004E148;
    }
    // 0x8004E138: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004E13C: lw          $s0, 0x20($a3)
    ctx->r16 = MEM_W(ctx->r7, 0X20);
    // 0x8004E140: bne         $s0, $zero, L_8004E150
    if (ctx->r16 != 0) {
        // 0x8004E144: nop
    
            goto L_8004E150;
    }
    // 0x8004E144: nop

L_8004E148:
    // 0x8004E148: j           L_8004E2F0
    // 0x8004E14C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
        goto L_8004E2F0;
    // 0x8004E14C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8004E150:
    // 0x8004E150: lw          $v0, 0x10($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X10);
    // 0x8004E154: bne         $v0, $zero, L_8004E1C0
    if (ctx->r2 != 0) {
        // 0x8004E158: addu        $t1, $zero, $zero
        ctx->r9 = ADD32(0, 0);
            goto L_8004E1C0;
    }
    // 0x8004E158: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x8004E15C: addu        $t0, $a3, $zero
    ctx->r8 = ADD32(ctx->r7, 0);
    // 0x8004E160: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8004E164: addiu       $v1, $a3, 0x24
    ctx->r3 = ADD32(ctx->r7, 0X24);
L_8004E168:
    // 0x8004E168: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8004E16C: beq         $v0, $zero, L_8004E17C
    if (ctx->r2 == 0) {
        // 0x8004E170: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_8004E17C;
    }
    // 0x8004E170: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x8004E174: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8004E178: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8004E17C:
    // 0x8004E17C: slti        $v0, $a2, 0x3
    ctx->r2 = SIGNED(ctx->r6) < 0X3 ? 1 : 0;
    // 0x8004E180: bne         $v0, $zero, L_8004E168
    if (ctx->r2 != 0) {
        // 0x8004E184: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8004E168;
    }
    // 0x8004E184: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8004E188: lw          $v0, 0x2C($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X2C);
    // 0x8004E18C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8004E190: blez        $s0, L_8004E1BC
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8004E194: addu        $t0, $a0, $zero
        ctx->r8 = ADD32(ctx->r4, 0);
            goto L_8004E1BC;
    }
    // 0x8004E194: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x8004E198: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_8004E19C:
    // 0x8004E19C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8004E1A0: beq         $v0, $zero, L_8004E1B0
    if (ctx->r2 == 0) {
        // 0x8004E1A4: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_8004E1B0;
    }
    // 0x8004E1A4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x8004E1A8: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8004E1AC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_8004E1B0:
    // 0x8004E1B0: slt         $v0, $a2, $s0
    ctx->r2 = SIGNED(ctx->r6) < SIGNED(ctx->r16) ? 1 : 0;
    // 0x8004E1B4: bne         $v0, $zero, L_8004E19C
    if (ctx->r2 != 0) {
        // 0x8004E1B8: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8004E19C;
    }
    // 0x8004E1B8: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
L_8004E1BC:
    // 0x8004E1BC: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
L_8004E1C0:
    // 0x8004E1C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004E1C4: ldc1        $f4, 0x3A38($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X3A38);
    // 0x8004E1C8: lui         $t2, 0xFF00
    ctx->r10 = S32(0XFF00 << 16);
    // 0x8004E1CC: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x8004E1D0: addu        $t0, $t1, $zero
    ctx->r8 = ADD32(ctx->r9, 0);
L_8004E1D4:
    // 0x8004E1D4: slt         $v0, $t1, $s0
    ctx->r2 = SIGNED(ctx->r9) < SIGNED(ctx->r16) ? 1 : 0;
    // 0x8004E1D8: beq         $v0, $zero, L_8004E2DC
    if (ctx->r2 == 0) {
        // 0x8004E1DC: nop
    
            goto L_8004E2DC;
    }
    // 0x8004E1DC: nop

    // 0x8004E1E0: lw          $v0, 0x10($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X10);
    // 0x8004E1E4: bne         $v0, $zero, L_8004E258
    if (ctx->r2 != 0) {
        // 0x8004E1E8: nop
    
            goto L_8004E258;
    }
    // 0x8004E1E8: nop

    // 0x8004E1EC: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
    // 0x8004E1F0: addu        $a2, $v0, $t0
    ctx->r6 = ADD32(ctx->r2, ctx->r8);
    // 0x8004E1F4: lbu         $v1, 0x0($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X0);
    // 0x8004E1F8: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x8004E1FC: beq         $v0, $zero, L_8004E208
    if (ctx->r2 == 0) {
        // 0x8004E200: andi        $v0, $v1, 0xFF
        ctx->r2 = ctx->r3 & 0XFF;
            goto L_8004E208;
    }
    // 0x8004E200: andi        $v0, $v1, 0xFF
    ctx->r2 = ctx->r3 & 0XFF;
    // 0x8004E204: addiu       $v0, $v0, -0x100
    ctx->r2 = ADD32(ctx->r2, -0X100);
L_8004E208:
    // 0x8004E208: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8004E20C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004E210: cvt.d.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.d = CVT_D_S(ctx->f2.fl);
    // 0x8004E214: div.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f4.d);
    // 0x8004E218: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8004E21C: swc1        $f0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->f0.u32l;
    // 0x8004E220: lw          $v0, 0x24($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X24);
    // 0x8004E224: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x8004E228: lbu         $v0, 0x0($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X0);
    // 0x8004E22C: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x8004E230: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8004E234: andi        $v0, $v0, 0x80
    ctx->r2 = ctx->r2 & 0X80;
    // 0x8004E238: beq         $v0, $zero, L_8004E244
    if (ctx->r2 == 0) {
        // 0x8004E23C: andi        $v0, $v1, 0xFF
        ctx->r2 = ctx->r3 & 0XFF;
            goto L_8004E244;
    }
    // 0x8004E23C: andi        $v0, $v1, 0xFF
    ctx->r2 = ctx->r3 & 0XFF;
    // 0x8004E240: addiu       $v0, $v0, -0x100
    ctx->r2 = ADD32(ctx->r2, -0X100);
L_8004E244:
    // 0x8004E244: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8004E248: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004E24C: lwc1        $f0, 0x0($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X0);
    // 0x8004E250: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8004E254: swc1        $f0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->f0.u32l;
L_8004E258:
    // 0x8004E258: lw          $v0, 0x2C($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X2C);
    // 0x8004E25C: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x8004E260: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x8004E264: lbu         $v0, 0x9($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X9);
    // 0x8004E268: bnel        $v0, $zero, L_8004E2D4
    if (ctx->r2 != 0) {
        // 0x8004E26C: addiu       $t0, $t0, 0x4
        ctx->r8 = ADD32(ctx->r8, 0X4);
            goto L_8004E2D4;
    }
    goto skip_0;
    // 0x8004E26C: addiu       $t0, $t0, 0x4
    ctx->r8 = ADD32(ctx->r8, 0X4);
    skip_0:
    // 0x8004E270: lw          $v1, 0x0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X0);
    // 0x8004E274: and         $v0, $v1, $t2
    ctx->r2 = ctx->r3 & ctx->r10;
    // 0x8004E278: beq         $v0, $t2, L_8004E284
    if (ctx->r2 == ctx->r10) {
        // 0x8004E27C: addu        $v1, $v1, $a1
        ctx->r3 = ADD32(ctx->r3, ctx->r5);
            goto L_8004E284;
    }
    // 0x8004E27C: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8004E280: sw          $v1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r3;
L_8004E284:
    // 0x8004E284: lw          $v0, 0x2C($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X2C);
    // 0x8004E288: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x8004E28C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004E290: sb          $t3, 0x9($v0)
    MEM_B(0X9, ctx->r2) = ctx->r11;
    // 0x8004E294: lw          $v0, 0x2C($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X2C);
    // 0x8004E298: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x8004E29C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8004E2A0: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x8004E2A4: beq         $v0, $zero, L_8004E2B0
    if (ctx->r2 == 0) {
        // 0x8004E2A8: addu        $v0, $v0, $a0
        ctx->r2 = ADD32(ctx->r2, ctx->r4);
            goto L_8004E2B0;
    }
    // 0x8004E2A8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8004E2AC: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
L_8004E2B0:
    // 0x8004E2B0: lw          $v0, 0x2C($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X2C);
    // 0x8004E2B4: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x8004E2B8: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8004E2BC: lbu         $v0, 0x8($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X8);
    // 0x8004E2C0: bne         $v0, $zero, L_8004E2D4
    if (ctx->r2 != 0) {
        // 0x8004E2C4: addiu       $t0, $t0, 0x4
        ctx->r8 = ADD32(ctx->r8, 0X4);
            goto L_8004E2D4;
    }
    // 0x8004E2C4: addiu       $t0, $t0, 0x4
    ctx->r8 = ADD32(ctx->r8, 0X4);
    // 0x8004E2C8: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x8004E2CC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8004E2D0: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
L_8004E2D4:
    // 0x8004E2D4: j           L_8004E1D4
    // 0x8004E2D8: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
        goto L_8004E1D4;
    // 0x8004E2D8: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
L_8004E2DC:
    // 0x8004E2DC: lw          $v0, 0x10($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X10);
    // 0x8004E2E0: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x8004E2E4: jal         0x8002B2C0
    // 0x8004E2E8: sw          $v0, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r2;
    osWritebackDCacheAll_recomp(rdram, ctx);
        goto after_0;
    // 0x8004E2E8: sw          $v0, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r2;
    after_0:
    // 0x8004E2EC: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_8004E2F0:
    // 0x8004E2F0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8004E2F4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004E2F8: jr          $ra
    // 0x8004E2FC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8004E2FC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
