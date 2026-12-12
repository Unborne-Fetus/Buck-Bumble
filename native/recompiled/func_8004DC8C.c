#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004DC8C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004DC8C: addu        $t3, $a2, $zero
    ctx->r11 = ADD32(ctx->r6, 0);
    // 0x8004DC90: andi        $a2, $a2, 0x2000
    ctx->r6 = ctx->r6 & 0X2000;
    // 0x8004DC94: beq         $a2, $zero, L_8004DD74
    if (ctx->r6 == 0) {
        // 0x8004DC98: addu        $a3, $a1, $zero
        ctx->r7 = ADD32(ctx->r5, 0);
            goto L_8004DD74;
    }
    // 0x8004DC98: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x8004DC9C: sll         $v0, $a1, 24
    ctx->r2 = S32(ctx->r5 << 24);
    // 0x8004DCA0: sra         $v1, $v0, 24
    ctx->r3 = S32(SIGNED(ctx->r2) >> 24);
    // 0x8004DCA4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8004DCA8: beq         $v1, $v0, L_8004DCC8
    if (ctx->r3 == ctx->r2) {
        // 0x8004DCAC: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_8004DCC8;
    }
    // 0x8004DCAC: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8004DCB0: beq         $v1, $v0, L_8004DCC8
    if (ctx->r3 == ctx->r2) {
        // 0x8004DCB4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8004DCC8;
    }
    // 0x8004DCB4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8004DCB8: beq         $v1, $v0, L_8004DCC8
    if (ctx->r3 == ctx->r2) {
        // 0x8004DCBC: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_8004DCC8;
    }
    // 0x8004DCBC: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8004DCC0: bne         $v1, $v0, L_8004DD40
    if (ctx->r3 != ctx->r2) {
        // 0x8004DCC4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004DD40;
    }
    // 0x8004DCC4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004DCC8:
    // 0x8004DCC8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004DCCC: addu        $t0, $a1, $zero
    ctx->r8 = ADD32(ctx->r5, 0);
    // 0x8004DCD0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DCD4: lw          $t1, 0x7DC($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004DCD8: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x8004DCDC: addiu       $v1, $t1, 0xA0
    ctx->r3 = ADD32(ctx->r9, 0XA0);
L_8004DCE0:
    // 0x8004DCE0: slti        $v0, $t0, 0xE
    ctx->r2 = SIGNED(ctx->r8) < 0XE ? 1 : 0;
    // 0x8004DCE4: beq         $v0, $zero, L_8004DD1C
    if (ctx->r2 == 0) {
        // 0x8004DCE8: nop
    
            goto L_8004DD1C;
    }
    // 0x8004DCE8: nop

    // 0x8004DCEC: lw          $v0, -0x68($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X68);
    // 0x8004DCF0: beq         $v0, $zero, L_8004DD14
    if (ctx->r2 == 0) {
        // 0x8004DCF4: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DD14;
    }
    // 0x8004DCF4: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x8004DCF8: lhu         $v0, 0x8($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X8);
    // 0x8004DCFC: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x8004DD00: beq         $v0, $zero, L_8004DD14
    if (ctx->r2 == 0) {
        // 0x8004DD04: nop
    
            goto L_8004DD14;
    }
    // 0x8004DD04: nop

    // 0x8004DD08: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8004DD0C: sw          $a2, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r6;
    // 0x8004DD10: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_8004DD14:
    // 0x8004DD14: j           L_8004DCE0
    // 0x8004DD18: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
        goto L_8004DCE0;
    // 0x8004DD18: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
L_8004DD1C:
    // 0x8004DD1C: bne         $a1, $zero, L_8004DD78
    if (ctx->r5 != 0) {
        // 0x8004DD20: andi        $v0, $t3, 0x800
        ctx->r2 = ctx->r11 & 0X800;
            goto L_8004DD78;
    }
    // 0x8004DD20: andi        $v0, $t3, 0x800
    ctx->r2 = ctx->r11 & 0X800;
    // 0x8004DD24: sll         $v0, $a3, 24
    ctx->r2 = S32(ctx->r7 << 24);
    // 0x8004DD28: sra         $v0, $v0, 24
    ctx->r2 = S32(SIGNED(ctx->r2) >> 24);
    // 0x8004DD2C: addiu       $v1, $zero, 0x6
    ctx->r3 = ADD32(0, 0X6);
    // 0x8004DD30: bne         $v0, $v1, L_8004DD78
    if (ctx->r2 != ctx->r3) {
        // 0x8004DD34: andi        $v0, $t3, 0x800
        ctx->r2 = ctx->r11 & 0X800;
            goto L_8004DD78;
    }
    // 0x8004DD34: andi        $v0, $t3, 0x800
    ctx->r2 = ctx->r11 & 0X800;
L_8004DD38:
    // 0x8004DD38: jr          $ra
    // 0x8004DD3C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x8004DD3C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8004DD40:
    // 0x8004DD40: lw          $t1, 0x7DC($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004DD44: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x8004DD48: addiu       $v1, $t1, 0xA8
    ctx->r3 = ADD32(ctx->r9, 0XA8);
L_8004DD4C:
    // 0x8004DD4C: lw          $v0, -0x70($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X70);
    // 0x8004DD50: beq         $v0, $zero, L_8004DD68
    if (ctx->r2 == 0) {
        // 0x8004DD54: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DD68;
    }
    // 0x8004DD54: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x8004DD58: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x8004DD5C: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x8004DD60: bne         $v0, $zero, L_8004DD38
    if (ctx->r2 != 0) {
        // 0x8004DD64: nop
    
            goto L_8004DD38;
    }
    // 0x8004DD64: nop

L_8004DD68:
    // 0x8004DD68: slti        $v0, $t0, 0xE
    ctx->r2 = SIGNED(ctx->r8) < 0XE ? 1 : 0;
    // 0x8004DD6C: bne         $v0, $zero, L_8004DD4C
    if (ctx->r2 != 0) {
        // 0x8004DD70: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004DD4C;
    }
    // 0x8004DD70: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
L_8004DD74:
    // 0x8004DD74: andi        $v0, $t3, 0x800
    ctx->r2 = ctx->r11 & 0X800;
L_8004DD78:
    // 0x8004DD78: beq         $v0, $zero, L_8004DDD0
    if (ctx->r2 == 0) {
        // 0x8004DD7C: andi        $v0, $t3, 0x1
        ctx->r2 = ctx->r11 & 0X1;
            goto L_8004DDD0;
    }
    // 0x8004DD7C: andi        $v0, $t3, 0x1
    ctx->r2 = ctx->r11 & 0X1;
    // 0x8004DD80: beq         $a0, $zero, L_8004DDCC
    if (ctx->r4 == 0) {
        // 0x8004DD84: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004DDCC;
    }
    // 0x8004DD84: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DD88: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x8004DD8C: lw          $t1, 0x7DC($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004DD90: sll         $v0, $a3, 24
    ctx->r2 = S32(ctx->r7 << 24);
    // 0x8004DD94: sra         $a1, $v0, 24
    ctx->r5 = S32(SIGNED(ctx->r2) >> 24);
    // 0x8004DD98: addiu       $v1, $t1, 0xB6
    ctx->r3 = ADD32(ctx->r9, 0XB6);
L_8004DD9C:
    // 0x8004DD9C: lw          $v0, -0x7E($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X7E);
    // 0x8004DDA0: beq         $v0, $zero, L_8004DDC0
    if (ctx->r2 == 0) {
        // 0x8004DDA4: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DDC0;
    }
    // 0x8004DDA4: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x8004DDA8: lw          $v0, -0xAA($v1)
    ctx->r2 = MEM_W(ctx->r3, -0XAA);
    // 0x8004DDAC: bne         $a0, $v0, L_8004DDC0
    if (ctx->r4 != ctx->r2) {
        // 0x8004DDB0: nop
    
            goto L_8004DDC0;
    }
    // 0x8004DDB0: nop

    // 0x8004DDB4: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x8004DDB8: beq         $v0, $a1, L_8004DD38
    if (ctx->r2 == ctx->r5) {
        // 0x8004DDBC: nop
    
            goto L_8004DD38;
    }
    // 0x8004DDBC: nop

L_8004DDC0:
    // 0x8004DDC0: slti        $v0, $t0, 0xE
    ctx->r2 = SIGNED(ctx->r8) < 0XE ? 1 : 0;
    // 0x8004DDC4: bne         $v0, $zero, L_8004DD9C
    if (ctx->r2 != 0) {
        // 0x8004DDC8: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004DD9C;
    }
    // 0x8004DDC8: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
L_8004DDCC:
    // 0x8004DDCC: andi        $v0, $t3, 0x1
    ctx->r2 = ctx->r11 & 0X1;
L_8004DDD0:
    // 0x8004DDD0: beql        $v0, $zero, L_8004DE54
    if (ctx->r2 == 0) {
        // 0x8004DDD4: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_8004DE54;
    }
    goto skip_0;
    // 0x8004DDD4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    skip_0:
    // 0x8004DDD8: beq         $a0, $zero, L_8004DE50
    if (ctx->r4 == 0) {
        // 0x8004DDDC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004DE50;
    }
    // 0x8004DDDC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DDE0: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x8004DDE4: lw          $t1, 0x7DC($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004DDE8: sll         $v0, $a3, 24
    ctx->r2 = S32(ctx->r7 << 24);
    // 0x8004DDEC: sra         $t2, $v0, 24
    ctx->r10 = S32(SIGNED(ctx->r2) >> 24);
    // 0x8004DDF0: andi        $a2, $t3, 0xFFFF
    ctx->r6 = ctx->r11 & 0XFFFF;
    // 0x8004DDF4: addiu       $a3, $t1, 0xA8
    ctx->r7 = ADD32(ctx->r9, 0XA8);
L_8004DDF8:
    // 0x8004DDF8: lw          $v0, -0x70($a3)
    ctx->r2 = MEM_W(ctx->r7, -0X70);
    // 0x8004DDFC: beql        $v0, $zero, L_8004DE40
    if (ctx->r2 == 0) {
        // 0x8004DE00: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DE40;
    }
    goto skip_1;
    // 0x8004DE00: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    skip_1:
    // 0x8004DE04: lw          $a1, -0x9C($a3)
    ctx->r5 = MEM_W(ctx->r7, -0X9C);
    // 0x8004DE08: beql        $a1, $zero, L_8004DE40
    if (ctx->r5 == 0) {
        // 0x8004DE0C: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DE40;
    }
    goto skip_2;
    // 0x8004DE0C: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    skip_2:
    // 0x8004DE10: lhu         $v0, 0xE($a3)
    ctx->r2 = MEM_HU(ctx->r7, 0XE);
    // 0x8004DE14: bnel        $v0, $t2, L_8004DE40
    if (ctx->r2 != ctx->r10) {
        // 0x8004DE18: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DE40;
    }
    goto skip_3;
    // 0x8004DE18: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    skip_3:
    // 0x8004DE1C: beq         $a0, $a1, L_8004DE34
    if (ctx->r4 == ctx->r5) {
        // 0x8004DE20: nop
    
            goto L_8004DE34;
    }
    // 0x8004DE20: nop

    // 0x8004DE24: lw          $v1, 0xC($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XC);
    // 0x8004DE28: lw          $v0, 0xC($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XC);
    // 0x8004DE2C: bnel        $v1, $v0, L_8004DE40
    if (ctx->r3 != ctx->r2) {
        // 0x8004DE30: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DE40;
    }
    goto skip_4;
    // 0x8004DE30: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    skip_4:
L_8004DE34:
    // 0x8004DE34: lhu         $v0, 0x0($a3)
    ctx->r2 = MEM_HU(ctx->r7, 0X0);
    // 0x8004DE38: beq         $v0, $a2, L_8004DEE4
    if (ctx->r2 == ctx->r6) {
        // 0x8004DE3C: addiu       $t0, $t0, 0x1
        ctx->r8 = ADD32(ctx->r8, 0X1);
            goto L_8004DEE4;
    }
    // 0x8004DE3C: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
L_8004DE40:
    // 0x8004DE40: addiu       $a3, $a3, 0x100
    ctx->r7 = ADD32(ctx->r7, 0X100);
    // 0x8004DE44: slti        $v0, $t0, 0xE
    ctx->r2 = SIGNED(ctx->r8) < 0XE ? 1 : 0;
    // 0x8004DE48: bne         $v0, $zero, L_8004DDF8
    if (ctx->r2 != 0) {
        // 0x8004DE4C: addiu       $t1, $t1, 0x100
        ctx->r9 = ADD32(ctx->r9, 0X100);
            goto L_8004DDF8;
    }
    // 0x8004DE4C: addiu       $t1, $t1, 0x100
    ctx->r9 = ADD32(ctx->r9, 0X100);
L_8004DE50:
    // 0x8004DE50: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_8004DE54:
    // 0x8004DE54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DE58: lw          $v1, 0x7DC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7DC);
L_8004DE5C:
    // 0x8004DE5C: lw          $v0, 0x38($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X38);
    // 0x8004DE60: beq         $v0, $zero, L_8004DEEC
    if (ctx->r2 == 0) {
        // 0x8004DE64: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004DEEC;
    }
    // 0x8004DE64: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004DE68: slti        $v0, $a0, 0xE
    ctx->r2 = SIGNED(ctx->r4) < 0XE ? 1 : 0;
    // 0x8004DE6C: bne         $v0, $zero, L_8004DE5C
    if (ctx->r2 != 0) {
        // 0x8004DE70: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004DE5C;
    }
    // 0x8004DE70: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004DE74: addiu       $t0, $zero, -0x1
    ctx->r8 = ADD32(0, -0X1);
    // 0x8004DE78: addiu       $a3, $zero, 0x80
    ctx->r7 = ADD32(0, 0X80);
    // 0x8004DE7C: addu        $t1, $t0, $zero
    ctx->r9 = ADD32(ctx->r8, 0);
    // 0x8004DE80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DE84: lw          $v1, 0x7DC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004DE88: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004DE8C: addiu       $a2, $v1, 0x90
    ctx->r6 = ADD32(ctx->r3, 0X90);
L_8004DE90:
    // 0x8004DE90: lw          $v1, 0x8($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8);
    // 0x8004DE94: slt         $v0, $a3, $v1
    ctx->r2 = SIGNED(ctx->r7) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8004DE98: bnel        $v0, $zero, L_8004DEBC
    if (ctx->r2 != 0) {
        // 0x8004DE9C: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004DEBC;
    }
    goto skip_5;
    // 0x8004DE9C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    skip_5:
    // 0x8004DEA0: lw          $a1, 0x0($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X0);
    // 0x8004DEA4: sltu        $v0, $t0, $a1
    ctx->r2 = ctx->r8 < ctx->r5 ? 1 : 0;
    // 0x8004DEA8: bne         $v0, $zero, L_8004DEB8
    if (ctx->r2 != 0) {
        // 0x8004DEAC: addu        $a3, $v1, $zero
        ctx->r7 = ADD32(ctx->r3, 0);
            goto L_8004DEB8;
    }
    // 0x8004DEAC: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x8004DEB0: addu        $t0, $a1, $zero
    ctx->r8 = ADD32(ctx->r5, 0);
    // 0x8004DEB4: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
L_8004DEB8:
    // 0x8004DEB8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_8004DEBC:
    // 0x8004DEBC: slti        $v0, $a0, 0xE
    ctx->r2 = SIGNED(ctx->r4) < 0XE ? 1 : 0;
    // 0x8004DEC0: bne         $v0, $zero, L_8004DE90
    if (ctx->r2 != 0) {
        // 0x8004DEC4: addiu       $a2, $a2, 0x100
        ctx->r6 = ADD32(ctx->r6, 0X100);
            goto L_8004DE90;
    }
    // 0x8004DEC4: addiu       $a2, $a2, 0x100
    ctx->r6 = ADD32(ctx->r6, 0X100);
    // 0x8004DEC8: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8004DECC: beq         $t1, $v0, L_8004DEF4
    if (ctx->r9 == ctx->r2) {
        // 0x8004DED0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004DEF4;
    }
    // 0x8004DED0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DED4: lw          $v1, 0x7DC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004DED8: sll         $v0, $t1, 8
    ctx->r2 = S32(ctx->r9 << 8);
    // 0x8004DEDC: jr          $ra
    // 0x8004DEE0: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    return;
    // 0x8004DEE0: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
L_8004DEE4:
    // 0x8004DEE4: jr          $ra
    // 0x8004DEE8: addu        $v0, $t1, $zero
    ctx->r2 = ADD32(ctx->r9, 0);
    return;
    // 0x8004DEE8: addu        $v0, $t1, $zero
    ctx->r2 = ADD32(ctx->r9, 0);
L_8004DEEC:
    // 0x8004DEEC: jr          $ra
    // 0x8004DEF0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    return;
    // 0x8004DEF0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_8004DEF4:
    // 0x8004DEF4: jr          $ra
    // 0x8004DEF8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x8004DEF8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
