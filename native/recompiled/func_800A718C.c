#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A718C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A718C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7190: lwc1        $f0, -0x6D28($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6D28);
    // 0x800A7194: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800A7198: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800A719C: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800A71A0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A71A4: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A71A8: nop

    // 0x800A71AC: bc1f        L_800A71D8
    if (!c1cs) {
        // 0x800A71B0: sw          $ra, 0x38($sp)
        MEM_W(0X38, ctx->r29) = ctx->r31;
            goto L_800A71D8;
    }
    // 0x800A71B0: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800A71B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800A71B8: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800A71BC: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800A71C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A71C4: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800A71C8: beq         $v0, $zero, L_800A75FC
    if (ctx->r2 == 0) {
        // 0x800A71CC: nop
    
            goto L_800A75FC;
    }
    // 0x800A71CC: nop

    // 0x800A71D0: jal         0x800A8560
    // 0x800A71D4: nop

    func_800A8560(rdram, ctx);
        goto after_0;
    // 0x800A71D4: nop

    after_0:
L_800A71D8:
    // 0x800A71D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800A71DC: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800A71E0: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800A71E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A71E8: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800A71EC: beq         $v0, $zero, L_800A75FC
    if (ctx->r2 == 0) {
        // 0x800A71F0: lui         $a2, 0xE300
        ctx->r6 = S32(0XE300 << 16);
            goto L_800A75FC;
    }
    // 0x800A71F0: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800A71F4: ori         $a2, $a2, 0xA01
    ctx->r6 = ctx->r6 | 0XA01;
    // 0x800A71F8: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x800A71FC: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x800A7200: lui         $a3, 0x44
    ctx->r7 = S32(0X44 << 16);
    // 0x800A7204: ori         $a3, $a3, 0x3048
    ctx->r7 = ctx->r7 | 0X3048;
    // 0x800A7208: lui         $t2, 0xFCFF
    ctx->r10 = S32(0XFCFF << 16);
    // 0x800A720C: ori         $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 | 0XFFFF;
    // 0x800A7210: lui         $t0, 0xFFFC
    ctx->r8 = S32(0XFFFC << 16);
    // 0x800A7214: ori         $t0, $t0, 0xF279
    ctx->r8 = ctx->r8 | 0XF279;
    // 0x800A7218: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800A721C: ori         $t3, $t3, 0xC00
    ctx->r11 = ctx->r11 | 0XC00;
    // 0x800A7220: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800A7224: ori         $t4, $t4, 0x1E01
    ctx->r12 = ctx->r12 | 0X1E01;
    // 0x800A7228: lui         $t5, 0xE300
    ctx->r13 = S32(0XE300 << 16);
    // 0x800A722C: ori         $t5, $t5, 0x1201
    ctx->r13 = ctx->r13 | 0X1201;
    // 0x800A7230: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A7234: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A7238: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A723C: sw          $zero, 0x597C($v1)
    MEM_W(0X597C, ctx->r3) = 0;
    // 0x800A7240: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800A7244: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800A7248: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A724C: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800A7250: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800A7254: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A7258: addiu       $a1, $v0, 0x10
    ctx->r5 = ADD32(ctx->r2, 0X10);
    // 0x800A725C: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A7260: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A7264: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x800A7268: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A726C: sw          $t1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r9;
    // 0x800A7270: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x800A7274: addiu       $v1, $v0, 0x18
    ctx->r3 = ADD32(ctx->r2, 0X18);
    // 0x800A7278: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A727C: sw          $t2, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r10;
    // 0x800A7280: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x800A7284: addiu       $a1, $v0, 0x20
    ctx->r5 = ADD32(ctx->r2, 0X20);
    // 0x800A7288: addiu       $a2, $v0, 0x28
    ctx->r6 = ADD32(ctx->r2, 0X28);
    // 0x800A728C: addiu       $a3, $v0, 0x30
    ctx->r7 = ADD32(ctx->r2, 0X30);
    // 0x800A7290: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A7294: sw          $t3, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r11;
    // 0x800A7298: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A729C: lui         $v1, 0xF900
    ctx->r3 = S32(0XF900 << 16);
    // 0x800A72A0: sw          $t4, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r12;
    // 0x800A72A4: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A72A8: sw          $v1, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r3;
    // 0x800A72AC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A72B0: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800A72B4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A72B8: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A72BC: lw          $a1, 0x124($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X124);
    // 0x800A72C0: addiu       $v1, $v0, 0x38
    ctx->r3 = ADD32(ctx->r2, 0X38);
    // 0x800A72C4: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A72C8: sw          $a3, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r7;
    // 0x800A72CC: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A72D0: sw          $t5, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r13;
    // 0x800A72D4: beq         $a1, $zero, L_800A730C
    if (ctx->r5 == 0) {
        // 0x800A72D8: sw          $zero, 0x4($a3)
        MEM_W(0X4, ctx->r7) = 0;
            goto L_800A730C;
    }
    // 0x800A72D8: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800A72DC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A72E0: lw          $v0, -0x7C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X7C);
    // 0x800A72E4: beq         $v0, $zero, L_800A730C
    if (ctx->r2 == 0) {
        // 0x800A72E8: lui         $a0, 0x8005
        ctx->r4 = S32(0X8005 << 16);
            goto L_800A730C;
    }
    // 0x800A72E8: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x800A72EC: addiu       $a0, $a0, -0x5C20
    ctx->r4 = ADD32(ctx->r4, -0X5C20);
    // 0x800A72F0: addiu       $a1, $zero, 0xFA
    ctx->r5 = ADD32(0, 0XFA);
    // 0x800A72F4: addiu       $a2, $zero, 0xBC
    ctx->r6 = ADD32(0, 0XBC);
    // 0x800A72F8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A72FC: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A7300: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A7304: jal         0x800AA3B8
    // 0x800A7308: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_800AA3B8(rdram, ctx);
        goto after_1;
    // 0x800A7308: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_1:
L_800A730C:
    // 0x800A730C: lui         $a2, 0xDC08
    ctx->r6 = S32(0XDC08 << 16);
    // 0x800A7310: ori         $a2, $a2, 0x60A
    ctx->r6 = ctx->r6 | 0X60A;
    // 0x800A7314: lui         $t0, 0xDC08
    ctx->r8 = S32(0XDC08 << 16);
    // 0x800A7318: ori         $t0, $t0, 0x90A
    ctx->r8 = ctx->r8 | 0X90A;
    // 0x800A731C: lui         $t1, 0xDC08
    ctx->r9 = S32(0XDC08 << 16);
    // 0x800A7320: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A7324: ori         $t1, $t1, 0xC0A
    ctx->r9 = ctx->r9 | 0XC0A;
    // 0x800A7328: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A732C: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800A7330: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800A7334: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800A7338: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A733C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A7340: addiu       $v1, $a0, 0x8
    ctx->r3 = ADD32(ctx->r4, 0X8);
    // 0x800A7344: lui         $v0, 0xDB02
    ctx->r2 = S32(0XDB02 << 16);
    // 0x800A7348: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A734C: addiu       $v0, $zero, 0x30
    ctx->r2 = ADD32(0, 0X30);
    // 0x800A7350: addiu       $a3, $a0, 0x10
    ctx->r7 = ADD32(ctx->r4, 0X10);
    // 0x800A7354: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A7358: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A735C: addiu       $v0, $v0, 0x59B8
    ctx->r2 = ADD32(ctx->r2, 0X59B8);
    // 0x800A7360: sw          $a2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r6;
    // 0x800A7364: addiu       $a2, $a0, 0x18
    ctx->r6 = ADD32(ctx->r4, 0X18);
    // 0x800A7368: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800A736C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A7370: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A7374: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x800A7378: sw          $t0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r8;
    // 0x800A737C: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800A7380: addiu       $v1, $a0, 0x20
    ctx->r3 = ADD32(ctx->r4, 0X20);
    // 0x800A7384: addiu       $v0, $v0, -0x8
    ctx->r2 = ADD32(ctx->r2, -0X8);
    // 0x800A7388: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800A738C: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A7390: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A7394: sw          $t1, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r9;
    // 0x800A7398: jal         0x800A5C60
    // 0x800A739C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    func_800A5C60(rdram, ctx);
        goto after_2;
    // 0x800A739C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    after_2:
    // 0x800A73A0: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x800A73A4: lw          $v0, 0x5960($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X5960);
    // 0x800A73A8: beq         $v0, $zero, L_800A74EC
    if (ctx->r2 == 0) {
        // 0x800A73AC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A74EC;
    }
    // 0x800A73AC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A73B0: lw          $v0, -0x69B8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69B8);
    // 0x800A73B4: bne         $v0, $zero, L_800A7428
    if (ctx->r2 != 0) {
        // 0x800A73B8: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800A7428;
    }
    // 0x800A73B8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A73BC: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800A73C0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A73C4: lw          $v0, 0x5AFC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5AFC);
    // 0x800A73C8: lw          $v1, 0x5B08($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5B08);
    // 0x800A73CC: subu        $a0, $v0, $v1
    ctx->r4 = SUB32(ctx->r2, ctx->r3);
    // 0x800A73D0: slti        $v0, $v1, 0x6
    ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
    // 0x800A73D4: beq         $v0, $zero, L_800A73E4
    if (ctx->r2 == 0) {
        // 0x800A73D8: sw          $a0, 0x5AFC($a2)
        MEM_W(0X5AFC, ctx->r6) = ctx->r4;
            goto L_800A73E4;
    }
    // 0x800A73D8: sw          $a0, 0x5AFC($a2)
    MEM_W(0X5AFC, ctx->r6) = ctx->r4;
    // 0x800A73DC: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A73E0: sw          $v0, 0x5B08($a1)
    MEM_W(0X5B08, ctx->r5) = ctx->r2;
L_800A73E4:
    // 0x800A73E4: slti        $v0, $a0, -0x23
    ctx->r2 = SIGNED(ctx->r4) < -0X23 ? 1 : 0;
    // 0x800A73E8: beq         $v0, $zero, L_800A743C
    if (ctx->r2 == 0) {
        // 0x800A73EC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A743C;
    }
    // 0x800A73EC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A73F0: sw          $v0, 0x5B08($a1)
    MEM_W(0X5B08, ctx->r5) = ctx->r2;
    // 0x800A73F4: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800A73F8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A73FC: sw          $v0, 0x5AFC($a2)
    MEM_W(0X5AFC, ctx->r6) = ctx->r2;
    // 0x800A7400: addiu       $v0, $zero, 0xB3
    ctx->r2 = ADD32(0, 0XB3);
    // 0x800A7404: sw          $v0, 0x5AF8($v1)
    MEM_W(0X5AF8, ctx->r3) = ctx->r2;
    // 0x800A7408: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A740C: addiu       $v0, $zero, 0x3A
    ctx->r2 = ADD32(0, 0X3A);
    // 0x800A7410: sw          $v0, 0x5B00($v1)
    MEM_W(0X5B00, ctx->r3) = ctx->r2;
    // 0x800A7414: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A7418: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A741C: sw          $zero, 0x5960($a3)
    MEM_W(0X5960, ctx->r7) = 0;
    // 0x800A7420: j           L_800A743C
    // 0x800A7424: sw          $v0, 0x5B04($v1)
    MEM_W(0X5B04, ctx->r3) = ctx->r2;
        goto L_800A743C;
    // 0x800A7424: sw          $v0, 0x5B04($v1)
    MEM_W(0X5B04, ctx->r3) = ctx->r2;
L_800A7428:
    // 0x800A7428: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800A742C: sw          $v0, 0x5AFC($v1)
    MEM_W(0X5AFC, ctx->r3) = ctx->r2;
    // 0x800A7430: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A7434: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A7438: sw          $v0, 0x5B08($v1)
    MEM_W(0X5B08, ctx->r3) = ctx->r2;
L_800A743C:
    // 0x800A743C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7440: lw          $v0, 0x5960($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5960);
    // 0x800A7444: beq         $v0, $zero, L_800A74EC
    if (ctx->r2 == 0) {
        // 0x800A7448: lui         $t0, 0xE300
        ctx->r8 = S32(0XE300 << 16);
            goto L_800A74EC;
    }
    // 0x800A7448: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800A744C: ori         $t0, $t0, 0xA01
    ctx->r8 = ctx->r8 | 0XA01;
    // 0x800A7450: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800A7454: ori         $t1, $t1, 0xC00
    ctx->r9 = ctx->r9 | 0XC00;
    // 0x800A7458: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800A745C: ori         $t4, $t4, 0x1C
    ctx->r12 = ctx->r12 | 0X1C;
    // 0x800A7460: lui         $t2, 0x50
    ctx->r10 = S32(0X50 << 16);
    // 0x800A7464: ori         $t2, $t2, 0x4240
    ctx->r10 = ctx->r10 | 0X4240;
    // 0x800A7468: lui         $t5, 0xFCFF
    ctx->r13 = S32(0XFCFF << 16);
    // 0x800A746C: ori         $t5, $t5, 0xFFFF
    ctx->r13 = ctx->r13 | 0XFFFF;
    // 0x800A7470: lui         $t3, 0xFFFC
    ctx->r11 = S32(0XFFFC << 16);
    // 0x800A7474: ori         $t3, $t3, 0xF279
    ctx->r11 = ctx->r11 | 0XF279;
    // 0x800A7478: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A747C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7480: lw          $a0, 0x5AFC($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5AFC);
    // 0x800A7484: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7488: lw          $v1, 0x5F30($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X5F30);
    // 0x800A748C: lw          $a1, 0x5AF8($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X5AF8);
    // 0x800A7490: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800A7494: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800A7498: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A749C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A74A0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A74A4: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A74A8: addiu       $a2, $v1, 0x10
    ctx->r6 = ADD32(ctx->r3, 0X10);
    // 0x800A74AC: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x800A74B0: addiu       $t0, $v1, 0x18
    ctx->r8 = ADD32(ctx->r3, 0X18);
    // 0x800A74B4: sw          $v1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r3;
    // 0x800A74B8: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A74BC: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A74C0: sw          $t1, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r9;
    // 0x800A74C4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A74C8: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800A74CC: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x800A74D0: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A74D4: sw          $t4, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r12;
    // 0x800A74D8: sw          $t2, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r10;
    // 0x800A74DC: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A74E0: sw          $t5, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r13;
    // 0x800A74E4: jal         0x800A6A08
    // 0x800A74E8: sw          $t3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r11;
    func_800A6A08(rdram, ctx);
        goto after_3;
    // 0x800A74E8: sw          $t3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r11;
    after_3:
L_800A74EC:
    // 0x800A74EC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A74F0: addiu       $a1, $v0, -0x6D40
    ctx->r5 = ADD32(ctx->r2, -0X6D40);
    // 0x800A74F4: lw          $a0, 0x14($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X14);
    // 0x800A74F8: lw          $v1, 0xC($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XC);
    // 0x800A74FC: sltu        $v0, $v1, $a0
    ctx->r2 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x800A7500: beq         $v0, $zero, L_800A7510
    if (ctx->r2 == 0) {
        // 0x800A7504: sltu        $v0, $a0, $v1
        ctx->r2 = ctx->r4 < ctx->r3 ? 1 : 0;
            goto L_800A7510;
    }
    // 0x800A7504: sltu        $v0, $a0, $v1
    ctx->r2 = ctx->r4 < ctx->r3 ? 1 : 0;
    // 0x800A7508: j           L_800A754C
    // 0x800A750C: sw          $v1, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r3;
        goto L_800A754C;
    // 0x800A750C: sw          $v1, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r3;
L_800A7510:
    // 0x800A7510: beq         $v0, $zero, L_800A754C
    if (ctx->r2 == 0) {
        // 0x800A7514: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A754C;
    }
    // 0x800A7514: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A7518: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800A751C: bnel        $v0, $zero, L_800A7550
    if (ctx->r2 != 0) {
        // 0x800A7520: addiu       $a0, $sp, 0x18
        ctx->r4 = ADD32(ctx->r29, 0X18);
            goto L_800A7550;
    }
    goto skip_0;
    // 0x800A7520: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    skip_0:
    // 0x800A7524: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A7528: lui         $v0, 0xCCCC
    ctx->r2 = S32(0XCCCC << 16);
    // 0x800A752C: ori         $v0, $v0, 0xCCCD
    ctx->r2 = ctx->r2 | 0XCCCD;
    // 0x800A7530: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A7534: mfhi        $t6
    ctx->r14 = hi;
    // 0x800A7538: srl         $v0, $t6, 4
    ctx->r2 = S32(U32(ctx->r14) >> 4);
    // 0x800A753C: beql        $v0, $zero, L_800A7544
    if (ctx->r2 == 0) {
        // 0x800A7540: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A7544;
    }
    goto skip_1;
    // 0x800A7540: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_1:
L_800A7544:
    // 0x800A7544: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800A7548: sw          $v0, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r2;
L_800A754C:
    // 0x800A754C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
L_800A7550:
    // 0x800A7550: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7554: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800A7558: lw          $a2, -0x6D2C($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X6D2C);
    // 0x800A755C: jal         0x80028DB4
    // 0x800A7560: addiu       $a1, $a1, -0x5C18
    ctx->r5 = ADD32(ctx->r5, -0X5C18);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800A7560: addiu       $a1, $a1, -0x5C18
    ctx->r5 = ADD32(ctx->r5, -0X5C18);
    after_4:
    // 0x800A7564: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x800A7568: addiu       $a1, $zero, 0xD4
    ctx->r5 = ADD32(0, 0XD4);
    // 0x800A756C: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A7570: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7574: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A7578: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A757C: jal         0x800AA3B8
    // 0x800A7580: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_800AA3B8(rdram, ctx);
        goto after_5;
    // 0x800A7580: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_5:
    // 0x800A7584: jal         0x800A4844
    // 0x800A7588: nop

    func_800A4844(rdram, ctx);
        goto after_6;
    // 0x800A7588: nop

    after_6:
    // 0x800A758C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7590: lw          $v0, 0x59A4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X59A4);
    // 0x800A7594: beq         $v0, $zero, L_800A75A8
    if (ctx->r2 == 0) {
        // 0x800A7598: lui         $a2, 0xE300
        ctx->r6 = S32(0XE300 << 16);
            goto L_800A75A8;
    }
    // 0x800A7598: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800A759C: jal         0x800A9E4C
    // 0x800A75A0: nop

    func_800A9E4C(rdram, ctx);
        goto after_7;
    // 0x800A75A0: nop

    after_7:
    // 0x800A75A4: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
L_800A75A8:
    // 0x800A75A8: ori         $a2, $a2, 0x1201
    ctx->r6 = ctx->r6 | 0X1201;
    // 0x800A75AC: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800A75B0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A75B4: ori         $a3, $a3, 0xC00
    ctx->r7 = ctx->r7 | 0XC00;
    // 0x800A75B8: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A75BC: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800A75C0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800A75C4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A75C8: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800A75CC: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A75D0: addiu       $a1, $v0, 0x8
    ctx->r5 = ADD32(ctx->r2, 0X8);
    // 0x800A75D4: addiu       $v1, $zero, 0x2000
    ctx->r3 = ADD32(0, 0X2000);
    // 0x800A75D8: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800A75DC: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x800A75E0: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A75E4: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x800A75E8: sw          $a3, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r7;
    // 0x800A75EC: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800A75F0: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A75F4: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A75F8: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_800A75FC:
    // 0x800A75FC: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x800A7600: jr          $ra
    // 0x800A7604: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800A7604: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
