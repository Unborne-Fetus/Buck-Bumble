#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B61D8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B61D8: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800B61DC: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800B61E0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B61E4: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800B61E8: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800B61EC: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800B61F0: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x800B61F4: jal         0x80019E80
    // 0x800B61F8: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B61F8: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    after_0:
    // 0x800B61FC: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800B6200: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x800B6204: addiu       $v1, $s0, -0x1
    ctx->r3 = ADD32(ctx->r16, -0X1);
    // 0x800B6208: sltiu       $v0, $v1, 0x5
    ctx->r2 = ctx->r3 < 0X5 ? 1 : 0;
    // 0x800B620C: beq         $v0, $zero, L_800B6518
    if (ctx->r2 == 0) {
        // 0x800B6210: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800B6518;
    }
    // 0x800B6210: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800B6214: addiu       $v0, $v0, -0x5310
    ctx->r2 = ADD32(ctx->r2, -0X5310);
    // 0x800B6218: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B621C: addu        $v1, $v1, $v0
    gpr jr_addend_800B6224 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B6220: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800B6224: jr          $v0
    // 0x800B6228: nop

    switch (jr_addend_800B6224 >> 2) {
        case 0: goto L_800B622C; break;
        case 1: goto L_800B62B0; break;
        case 2: goto L_800B638C; break;
        case 3: goto L_800B63D0; break;
        case 4: goto L_800B64F4; break;
        default: switch_error(__func__, 0x800B6224, 0x8004ACF0);
    }
    // 0x800B6228: nop

L_800B622C:
    // 0x800B622C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B6230: lw          $v1, -0x1354($a0)
    ctx->r3 = MEM_W(ctx->r4, -0X1354);
    // 0x800B6234: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800B6238: beq         $v1, $a1, L_800B6274
    if (ctx->r3 == ctx->r5) {
        // 0x800B623C: sltiu       $v0, $v1, 0x6
        ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
            goto L_800B6274;
    }
    // 0x800B623C: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x800B6240: beq         $v0, $zero, L_800B6258
    if (ctx->r2 == 0) {
        // 0x800B6244: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B6258;
    }
    // 0x800B6244: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B6248: beq         $v1, $v0, L_800B626C
    if (ctx->r3 == ctx->r2) {
        // 0x800B624C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B626C;
    }
    // 0x800B624C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6250: j           L_800B6288
    // 0x800B6254: nop

        goto L_800B6288;
    // 0x800B6254: nop

L_800B6258:
    // 0x800B6258: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B625C: beq         $v1, $v0, L_800B627C
    if (ctx->r3 == ctx->r2) {
        // 0x800B6260: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B627C;
    }
    // 0x800B6260: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6264: j           L_800B6288
    // 0x800B6268: nop

        goto L_800B6288;
    // 0x800B6268: nop

L_800B626C:
    // 0x800B626C: j           L_800B6284
    // 0x800B6270: sw          $a1, -0x1354($a0)
    MEM_W(-0X1354, ctx->r4) = ctx->r5;
        goto L_800B6284;
    // 0x800B6270: sw          $a1, -0x1354($a0)
    MEM_W(-0X1354, ctx->r4) = ctx->r5;
L_800B6274:
    // 0x800B6274: j           L_800B6280
    // 0x800B6278: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
        goto L_800B6280;
    // 0x800B6278: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
L_800B627C:
    // 0x800B627C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800B6280:
    // 0x800B6280: sw          $v0, -0x1354($a0)
    MEM_W(-0X1354, ctx->r4) = ctx->r2;
L_800B6284:
    // 0x800B6284: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B6288:
    // 0x800B6288: lw          $a0, -0x2108($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X2108);
    // 0x800B628C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6290: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6294: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B6298: lw          $a2, -0x1354($v1)
    ctx->r6 = MEM_W(ctx->r3, -0X1354);
    // 0x800B629C: lw          $a1, 0x90($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X90);
    // 0x800B62A0: jal         0x80028DB4
    // 0x800B62A4: nop

    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B62A4: nop

    after_1:
    // 0x800B62A8: j           L_800B6518
    // 0x800B62AC: nop

        goto L_800B6518;
    // 0x800B62AC: nop

L_800B62B0:
    // 0x800B62B0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B62B4: lw          $v0, -0x1350($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X1350);
    // 0x800B62B8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B62BC: sw          $v0, -0x1350($v1)
    MEM_W(-0X1350, ctx->r3) = ctx->r2;
    // 0x800B62C0: sltiu       $v0, $v0, 0x6
    ctx->r2 = ctx->r2 < 0X6 ? 1 : 0;
    // 0x800B62C4: beql        $v0, $zero, L_800B62CC
    if (ctx->r2 == 0) {
        // 0x800B62C8: sw          $zero, -0x1350($v1)
        MEM_W(-0X1350, ctx->r3) = 0;
            goto L_800B62CC;
    }
    goto skip_0;
    // 0x800B62C8: sw          $zero, -0x1350($v1)
    MEM_W(-0X1350, ctx->r3) = 0;
    skip_0:
L_800B62CC:
    // 0x800B62CC: lw          $a0, -0x1350($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X1350);
    // 0x800B62D0: bne         $a0, $zero, L_800B62F8
    if (ctx->r4 != 0) {
        // 0x800B62D4: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B62F8;
    }
    // 0x800B62D4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B62D8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B62DC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B62E0: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B62E4: lw          $a0, -0x20E0($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X20E0);
    // 0x800B62E8: lw          $a2, 0x94($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X94);
    // 0x800B62EC: lw          $a3, 0x9C($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X9C);
    // 0x800B62F0: j           L_800B631C
    // 0x800B62F4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
        goto L_800B631C;
    // 0x800B62F4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
L_800B62F8:
    // 0x800B62F8: bne         $a0, $v0, L_800B632C
    if (ctx->r4 != ctx->r2) {
        // 0x800B62FC: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B632C;
    }
    // 0x800B62FC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6300: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6304: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6308: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B630C: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B6310: lw          $a0, -0x20E0($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X20E0);
    // 0x800B6314: lw          $a2, 0x94($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X94);
    // 0x800B6318: lw          $a3, 0x98($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X98);
L_800B631C:
    // 0x800B631C: jal         0x80028DB4
    // 0x800B6320: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B6320: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    after_2:
    // 0x800B6324: j           L_800B6518
    // 0x800B6328: nop

        goto L_800B6518;
    // 0x800B6328: nop

L_800B632C:
    // 0x800B632C: addiu       $v1, $v1, -0x136C
    ctx->r3 = ADD32(ctx->r3, -0X136C);
    // 0x800B6330: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B6334: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6338: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B633C: lui         $v0, 0x91A2
    ctx->r2 = S32(0X91A2 << 16);
    // 0x800B6340: ori         $v0, $v0, 0xB3C5
    ctx->r2 = ctx->r2 | 0XB3C5;
    // 0x800B6344: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B6348: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B634C: lw          $v0, 0x13C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X13C);
    // 0x800B6350: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B6354: lw          $a1, 0xA0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XA0);
    // 0x800B6358: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B635C: jal         0x80028DB4
    // 0x800B6360: srl         $a2, $t1, 11
    ctx->r6 = S32(U32(ctx->r9) >> 11);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B6360: srl         $a2, $t1, 11
    ctx->r6 = S32(U32(ctx->r9) >> 11);
    after_3:
    // 0x800B6364: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B6368: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    // 0x800B636C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6370: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B6374: lw          $a0, -0x20E0($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X20E0);
    // 0x800B6378: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B637C: jal         0x80028DB4
    // 0x800B6380: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B6380: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
    after_4:
    // 0x800B6384: j           L_800B6518
    // 0x800B6388: nop

        goto L_800B6518;
    // 0x800B6388: nop

L_800B638C:
    // 0x800B638C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B6390: lw          $v0, -0x134C($a1)
    ctx->r2 = MEM_W(ctx->r5, -0X134C);
    // 0x800B6394: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800B6398: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B639C: bne         $v0, $v1, L_800B63A8
    if (ctx->r2 != ctx->r3) {
        // 0x800B63A0: sw          $v0, -0x134C($a1)
        MEM_W(-0X134C, ctx->r5) = ctx->r2;
            goto L_800B63A8;
    }
    // 0x800B63A0: sw          $v0, -0x134C($a1)
    MEM_W(-0X134C, ctx->r5) = ctx->r2;
    // 0x800B63A4: sw          $zero, -0x134C($a1)
    MEM_W(-0X134C, ctx->r5) = 0;
L_800B63A8:
    // 0x800B63A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B63AC: lw          $a0, -0x20B8($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X20B8);
    // 0x800B63B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B63B4: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B63B8: lw          $a2, -0x134C($a1)
    ctx->r6 = MEM_W(ctx->r5, -0X134C);
    // 0x800B63BC: lw          $a1, 0xA4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XA4);
    // 0x800B63C0: jal         0x80028DB4
    // 0x800B63C4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    func_80028DB4(rdram, ctx);
        goto after_5;
    // 0x800B63C4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    after_5:
    // 0x800B63C8: j           L_800B6518
    // 0x800B63CC: nop

        goto L_800B6518;
    // 0x800B63CC: nop

L_800B63D0:
    // 0x800B63D0: lui         $a0, 0x6666
    ctx->r4 = S32(0X6666 << 16);
    // 0x800B63D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B63D8: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B63DC: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
    // 0x800B63E0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B63E4: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    // 0x800B63E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B63EC: addiu       $v1, $v1, -0x1348
    ctx->r3 = ADD32(ctx->r3, -0X1348);
    // 0x800B63F0: ori         $a0, $a0, 0x6667
    ctx->r4 = ctx->r4 | 0X6667;
    // 0x800B63F4: lw          $v0, -0x134C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X134C);
    // 0x800B63F8: sw          $s2, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r18;
    // 0x800B63FC: sw          $s3, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r19;
    // 0x800B6400: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B6404: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
    // 0x800B6408: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B640C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6410: lw          $t0, 0x0($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X0);
    // 0x800B6414: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6418: mult        $t0, $a0
    result = S64(S32(ctx->r8)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B641C: addiu       $a2, $v0, -0x6020
    ctx->r6 = ADD32(ctx->r2, -0X6020);
    // 0x800B6420: lbu         $v0, -0x6020($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6020);
    // 0x800B6424: sra         $v1, $t0, 31
    ctx->r3 = S32(SIGNED(ctx->r8) >> 31);
    // 0x800B6428: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B642C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B6430: sra         $a0, $t1, 2
    ctx->r4 = S32(SIGNED(ctx->r9) >> 2);
    // 0x800B6434: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800B6438: bne         $v0, $a0, L_800B6450
    if (ctx->r2 != ctx->r4) {
        // 0x800B643C: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_800B6450;
    }
    // 0x800B643C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B6440: lbu         $v1, 0x1($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X1);
    // 0x800B6444: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B6448: j           L_800B6470
    // 0x800B644C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
        goto L_800B6470;
    // 0x800B644C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800B6450:
    // 0x800B6450: addiu       $a2, $a2, 0x24
    ctx->r6 = ADD32(ctx->r6, 0X24);
L_800B6454:
    // 0x800B6454: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800B6458: addiu       $a1, $v0, -0x30
    ctx->r5 = ADD32(ctx->r2, -0X30);
    // 0x800B645C: bne         $a1, $a0, L_800B6450
    if (ctx->r5 != ctx->r4) {
        // 0x800B6460: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800B6450;
    }
    // 0x800B6460: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800B6464: lbu         $v1, 0x1($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X1);
    // 0x800B6468: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800B646C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
L_800B6470:
    // 0x800B6470: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B6474: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x800B6478: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B647C: bne         $v1, $v0, L_800B6454
    if (ctx->r3 != ctx->r2) {
        // 0x800B6480: addiu       $a2, $a2, 0x24
        ctx->r6 = ADD32(ctx->r6, 0X24);
            goto L_800B6454;
    }
    // 0x800B6480: addiu       $a2, $a2, 0x24
    ctx->r6 = ADD32(ctx->r6, 0X24);
    // 0x800B6484: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6488: sw          $a3, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r7;
    // 0x800B648C: jal         0x800A035C
    // 0x800B6490: sw          $v0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r2;
    func_800A035C(rdram, ctx);
        goto after_6;
    // 0x800B6490: sw          $v0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r2;
    after_6:
    // 0x800B6494: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B6498: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B649C: addiu       $a0, $a0, -0x69C0
    ctx->r4 = ADD32(ctx->r4, -0X69C0);
    // 0x800B64A0: lw          $v0, -0x1354($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1354);
    // 0x800B64A4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B64A8: sw          $v0, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->r2;
    // 0x800B64AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B64B0: lw          $v0, -0x1350($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1350);
    // 0x800B64B4: addiu       $v1, $v1, -0x136C
    ctx->r3 = ADD32(ctx->r3, -0X136C);
    // 0x800B64B8: sw          $zero, 0x14($a0)
    MEM_W(0X14, ctx->r4) = 0;
    // 0x800B64BC: sw          $zero, 0x18($a0)
    MEM_W(0X18, ctx->r4) = 0;
    // 0x800B64C0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B64C4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B64C8: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B64CC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B64D0: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800B64D4: sw          $zero, 0x28($a0)
    MEM_W(0X28, ctx->r4) = 0;
    // 0x800B64D8: sw          $zero, 0x24($a0)
    MEM_W(0X24, ctx->r4) = 0;
    // 0x800B64DC: sw          $zero, 0xB8($v0)
    MEM_W(0XB8, ctx->r2) = 0;
    // 0x800B64E0: sw          $zero, 0x64($v0)
    MEM_W(0X64, ctx->r2) = 0;
    // 0x800B64E4: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
    // 0x800B64E8: sw          $zero, 0x60($v0)
    MEM_W(0X60, ctx->r2) = 0;
    // 0x800B64EC: j           L_800B6518
    // 0x800B64F0: sw          $v1, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r3;
        goto L_800B6518;
    // 0x800B64F0: sw          $v1, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r3;
L_800B64F4:
    // 0x800B64F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B64F8: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B64FC: addiu       $v0, $zero, 0x23
    ctx->r2 = ADD32(0, 0X23);
    // 0x800B6500: jal         0x80019E80
    // 0x800B6504: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_7;
    // 0x800B6504: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    after_7:
    // 0x800B6508: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800B650C: sw          $v1, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r3;
    // 0x800B6510: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B6514: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
L_800B6518:
    // 0x800B6518: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x800B651C: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x800B6520: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x800B6524: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800B6528: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800B652C: jr          $ra
    // 0x800B6530: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800B6530: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
