#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80019A4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80019A4C: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80019A50: lw          $a1, -0x15C0($a1)
    ctx->r5 = MEM_W(ctx->r5, -0X15C0);
    // 0x80019A54: mfc0        $t0, Status
    ctx->r8 = cop0_status_read(ctx);
    // 0x80019A58: lw          $k1, 0x18($a1)
    ctx->r27 = MEM_W(ctx->r5, 0X18);
    // 0x80019A5C: ori         $t0, $t0, 0x2
    ctx->r8 = ctx->r8 | 0X2;
    // 0x80019A60: sw          $t0, 0x118($a1)
    MEM_W(0X118, ctx->r5) = ctx->r8;
    // 0x80019A64: sd          $s0, 0x98($a1)
    SD(ctx->r16, 0X98, ctx->r5);
    // 0x80019A68: sd          $s1, 0xA0($a1)
    SD(ctx->r17, 0XA0, ctx->r5);
    // 0x80019A6C: sd          $s2, 0xA8($a1)
    SD(ctx->r18, 0XA8, ctx->r5);
    // 0x80019A70: sd          $s3, 0xB0($a1)
    SD(ctx->r19, 0XB0, ctx->r5);
    // 0x80019A74: sd          $s4, 0xB8($a1)
    SD(ctx->r20, 0XB8, ctx->r5);
    // 0x80019A78: sd          $s5, 0xC0($a1)
    SD(ctx->r21, 0XC0, ctx->r5);
    // 0x80019A7C: sd          $s6, 0xC8($a1)
    SD(ctx->r22, 0XC8, ctx->r5);
    // 0x80019A80: sd          $s7, 0xD0($a1)
    SD(ctx->r23, 0XD0, ctx->r5);
    // 0x80019A84: sd          $gp, 0xE8($a1)
    SD(ctx->r28, 0XE8, ctx->r5);
    // 0x80019A88: sd          $sp, 0xF0($a1)
    SD(ctx->r29, 0XF0, ctx->r5);
    // 0x80019A8C: sd          $fp, 0xF8($a1)
    SD(ctx->r30, 0XF8, ctx->r5);
    // 0x80019A90: sd          $ra, 0x100($a1)
    SD(ctx->r31, 0X100, ctx->r5);
    // 0x80019A94: beq         $k1, $zero, L_80019ABC
    if (ctx->r27 == 0) {
        // 0x80019A98: sw          $ra, 0x11C($a1)
        MEM_W(0X11C, ctx->r5) = ctx->r31;
            goto L_80019ABC;
    }
    // 0x80019A98: sw          $ra, 0x11C($a1)
    MEM_W(0X11C, ctx->r5) = ctx->r31;
    // 0x80019A9C: cfc1        $k1, $FpcCsr
    ctx->r27 = get_cop1_cs();
    // 0x80019AA0: sdc1        $f20, 0x180($a1)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X180, ctx->r5);
    // 0x80019AA4: sdc1        $f22, 0x188($a1)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X188, ctx->r5);
    // 0x80019AA8: sdc1        $f24, 0x190($a1)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X190, ctx->r5);
    // 0x80019AAC: sdc1        $f26, 0x198($a1)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X198, ctx->r5);
    // 0x80019AB0: sdc1        $f28, 0x1A0($a1)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X1A0, ctx->r5);
    // 0x80019AB4: sdc1        $f30, 0x1A8($a1)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X1A8, ctx->r5);
    // 0x80019AB8: sw          $k1, 0x12C($a1)
    MEM_W(0X12C, ctx->r5) = ctx->r27;
L_80019ABC:
    // 0x80019ABC: lw          $k1, 0x118($a1)
    ctx->r27 = MEM_W(ctx->r5, 0X118);
    // 0x80019AC0: andi        $t1, $k1, 0xFF00
    ctx->r9 = ctx->r27 & 0XFF00;
    // 0x80019AC4: beq         $t1, $zero, L_80019AFC
    if (ctx->r9 == 0) {
        // 0x80019AC8: nop
    
            goto L_80019AFC;
    }
    // 0x80019AC8: nop

    // 0x80019ACC: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x80019AD0: addiu       $t0, $t0, -0x1790
    ctx->r8 = ADD32(ctx->r8, -0X1790);
    // 0x80019AD4: lw          $t0, 0x0($t0)
    ctx->r8 = MEM_W(ctx->r8, 0X0);
    // 0x80019AD8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80019ADC: xor         $t0, $t0, $at
    ctx->r8 = ctx->r8 ^ ctx->r1;
    // 0x80019AE0: lui         $at, 0xFFFF
    ctx->r1 = S32(0XFFFF << 16);
    // 0x80019AE4: andi        $t0, $t0, 0xFF00
    ctx->r8 = ctx->r8 & 0XFF00;
    // 0x80019AE8: ori         $at, $at, 0xFF
    ctx->r1 = ctx->r1 | 0XFF;
    // 0x80019AEC: or          $t1, $t1, $t0
    ctx->r9 = ctx->r9 | ctx->r8;
    // 0x80019AF0: and         $k1, $k1, $at
    ctx->r27 = ctx->r27 & ctx->r1;
    // 0x80019AF4: or          $k1, $k1, $t1
    ctx->r27 = ctx->r27 | ctx->r9;
    // 0x80019AF8: sw          $k1, 0x118($a1)
    MEM_W(0X118, ctx->r5) = ctx->r27;
L_80019AFC:
    // 0x80019AFC: lui         $k1, 0xA430
    ctx->r27 = S32(0XA430 << 16);
    // 0x80019B00: lw          $k1, 0xC($k1)
    ctx->r27 = MEM_W(ctx->r27, 0XC);
    // 0x80019B04: beq         $k1, $zero, L_80019B34
    if (ctx->r27 == 0) {
        // 0x80019B08: nop
    
            goto L_80019B34;
    }
    // 0x80019B08: nop

    // 0x80019B0C: lui         $k0, 0x8003
    ctx->r26 = S32(0X8003 << 16);
    // 0x80019B10: addiu       $k0, $k0, -0x1790
    ctx->r26 = ADD32(ctx->r26, -0X1790);
    // 0x80019B14: lw          $k0, 0x0($k0)
    ctx->r26 = MEM_W(ctx->r26, 0X0);
    // 0x80019B18: lw          $t0, 0x128($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X128);
    // 0x80019B1C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80019B20: srl         $k0, $k0, 16
    ctx->r26 = S32(U32(ctx->r26) >> 16);
    // 0x80019B24: xor         $k0, $k0, $at
    ctx->r26 = ctx->r26 ^ ctx->r1;
    // 0x80019B28: andi        $k0, $k0, 0x3F
    ctx->r26 = ctx->r26 & 0X3F;
    // 0x80019B2C: and         $k0, $k0, $t0
    ctx->r26 = ctx->r26 & ctx->r8;
    // 0x80019B30: or          $k1, $k1, $k0
    ctx->r27 = ctx->r27 | ctx->r26;
L_80019B34:
    // 0x80019B34: beq         $a0, $zero, L_80019B44
    if (ctx->r4 == 0) {
        // 0x80019B38: sw          $k1, 0x128($a1)
        MEM_W(0X128, ctx->r5) = ctx->r27;
            goto L_80019B44;
    }
    // 0x80019B38: sw          $k1, 0x128($a1)
    MEM_W(0X128, ctx->r5) = ctx->r27;
    // 0x80019B3C: jal         0x80019B4C
    // 0x80019B40: nop

    func_80019B4C(rdram, ctx);
        goto after_0;
    // 0x80019B40: nop

    after_0:
L_80019B44:
    // 0x80019B44: j           L_80019BA4
    // 0x80019B48: nop

    func_80019BA4(rdram, ctx);
    return;
    // 0x80019B48: nop

;}
