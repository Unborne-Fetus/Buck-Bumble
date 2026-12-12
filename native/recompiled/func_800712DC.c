#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800712DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800712DC: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x800712E0: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800712E4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800712E8: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x800712EC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800712F0: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800712F4: sdc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X40, ctx->r29);
    // 0x800712F8: sdc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X38, ctx->r29);
    // 0x800712FC: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x80071300: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x80071304: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x80071308: beq         $v1, $s2, L_80071354
    if (ctx->r3 == ctx->r18) {
        // 0x8007130C: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_80071354;
    }
    // 0x8007130C: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x80071310: beql        $v0, $zero, L_80071328
    if (ctx->r2 == 0) {
        // 0x80071314: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80071328;
    }
    goto skip_0;
    // 0x80071314: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_0:
    // 0x80071318: beq         $v1, $zero, L_80071340
    if (ctx->r3 == 0) {
        // 0x8007131C: addiu       $v0, $zero, -0x20
        ctx->r2 = ADD32(0, -0X20);
            goto L_80071340;
    }
    // 0x8007131C: addiu       $v0, $zero, -0x20
    ctx->r2 = ADD32(0, -0X20);
    // 0x80071320: j           L_80071768
    // 0x80071324: nop

        goto L_80071768;
    // 0x80071324: nop

L_80071328:
    // 0x80071328: beq         $v1, $v0, L_80071544
    if (ctx->r3 == ctx->r2) {
        // 0x8007132C: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80071544;
    }
    // 0x8007132C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80071330: beq         $v1, $v0, L_8007174C
    if (ctx->r3 == ctx->r2) {
        // 0x80071334: nop
    
            goto L_8007174C;
    }
    // 0x80071334: nop

    // 0x80071338: j           L_80071768
    // 0x8007133C: nop

        goto L_80071768;
    // 0x8007133C: nop

L_80071340:
    // 0x80071340: sw          $v0, 0x168($s1)
    MEM_W(0X168, ctx->r17) = ctx->r2;
    // 0x80071344: sw          $v0, 0x16C($s1)
    MEM_W(0X16C, ctx->r17) = ctx->r2;
    // 0x80071348: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8007134C: j           L_80071768
    // 0x80071350: sw          $s2, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r18;
        goto L_80071768;
    // 0x80071350: sw          $s2, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r18;
L_80071354:
    // 0x80071354: lw          $a0, 0x168($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X168);
    // 0x80071358: slti        $v0, $a0, 0x20
    ctx->r2 = SIGNED(ctx->r4) < 0X20 ? 1 : 0;
    // 0x8007135C: beq         $v0, $zero, L_80071490
    if (ctx->r2 == 0) {
        // 0x80071360: lui         $v0, 0x803D
        ctx->r2 = S32(0X803D << 16);
            goto L_80071490;
    }
    // 0x80071360: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x80071364: addiu       $t0, $v0, -0x2000
    ctx->r8 = ADD32(ctx->r2, -0X2000);
    // 0x80071368: addiu       $t1, $zero, 0x2
    ctx->r9 = ADD32(0, 0X2);
L_8007136C:
    // 0x8007136C: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80071370: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80071374: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80071378: lw          $v0, 0x16C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X16C);
    // 0x8007137C: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x80071380: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80071384: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80071388: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8007138C: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x80071390: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80071394: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80071398: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8007139C: lw          $v0, 0x17C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X17C);
    // 0x800713A0: lhu         $a0, 0x0($a0)
    ctx->r4 = MEM_HU(ctx->r4, 0X0);
    // 0x800713A4: sw          $v0, 0x178($s1)
    MEM_W(0X178, ctx->r17) = ctx->r2;
    // 0x800713A8: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x800713AC: beq         $v0, $zero, L_80071424
    if (ctx->r2 == 0) {
        // 0x800713B0: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_80071424;
    }
    // 0x800713B0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800713B4: andi        $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 & 0XFFFF;
L_800713B8:
    // 0x800713B8: lw          $v0, 0x178($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X178);
    // 0x800713BC: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x800713C0: bne         $v0, $a0, L_8007140C
    if (ctx->r2 != ctx->r4) {
        // 0x800713C4: nop
    
            goto L_8007140C;
    }
    // 0x800713C4: nop

    // 0x800713C8: lw          $a1, 0x168($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X168);
    // 0x800713CC: lw          $v1, 0x170($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X170);
    // 0x800713D0: slt         $v0, $v1, $a1
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x800713D4: bne         $v0, $zero, L_800713E0
    if (ctx->r2 != 0) {
        // 0x800713D8: subu        $a2, $a1, $v1
        ctx->r6 = SUB32(ctx->r5, ctx->r3);
            goto L_800713E0;
    }
    // 0x800713D8: subu        $a2, $a1, $v1
    ctx->r6 = SUB32(ctx->r5, ctx->r3);
    // 0x800713DC: subu        $a2, $v1, $a1
    ctx->r6 = SUB32(ctx->r3, ctx->r5);
L_800713E0:
    // 0x800713E0: lw          $a1, 0x16C($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X16C);
    // 0x800713E4: lw          $v1, 0x174($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X174);
    // 0x800713E8: slt         $v0, $v1, $a1
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x800713EC: beql        $v0, $zero, L_800713F8
    if (ctx->r2 == 0) {
        // 0x800713F0: subu        $v1, $v1, $a1
        ctx->r3 = SUB32(ctx->r3, ctx->r5);
            goto L_800713F8;
    }
    goto skip_1;
    // 0x800713F0: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    skip_1:
    // 0x800713F4: subu        $v1, $a1, $v1
    ctx->r3 = SUB32(ctx->r5, ctx->r3);
L_800713F8:
    // 0x800713F8: slti        $v0, $a2, 0x6
    ctx->r2 = SIGNED(ctx->r6) < 0X6 ? 1 : 0;
    // 0x800713FC: beq         $v0, $zero, L_8007140C
    if (ctx->r2 == 0) {
        // 0x80071400: slti        $v0, $v1, 0x6
        ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
            goto L_8007140C;
    }
    // 0x80071400: slti        $v0, $v1, 0x6
    ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
    // 0x80071404: bnel        $v0, $zero, L_80071424
    if (ctx->r2 != 0) {
        // 0x80071408: addiu       $a3, $zero, 0x1
        ctx->r7 = ADD32(0, 0X1);
            goto L_80071424;
    }
    goto skip_2;
    // 0x80071408: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    skip_2:
L_8007140C:
    // 0x8007140C: lw          $v0, 0x178($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X178);
    // 0x80071410: addiu       $v1, $v0, 0x2
    ctx->r3 = ADD32(ctx->r2, 0X2);
    // 0x80071414: sw          $v1, 0x178($s1)
    MEM_W(0X178, ctx->r17) = ctx->r3;
    // 0x80071418: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8007141C: bne         $v0, $zero, L_800713B8
    if (ctx->r2 != 0) {
        // 0x80071420: nop
    
            goto L_800713B8;
    }
    // 0x80071420: nop

L_80071424:
    // 0x80071424: beq         $a3, $zero, L_80071478
    if (ctx->r7 == 0) {
        // 0x80071428: nop
    
            goto L_80071478;
    }
    // 0x80071428: nop

    // 0x8007142C: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80071430: lhu         $v1, 0x16A($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X16A);
    // 0x80071434: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80071438: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x8007143C: sh          $v1, 0x9E($v0)
    MEM_H(0X9E, ctx->r2) = ctx->r3;
    // 0x80071440: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80071444: lhu         $v1, 0x16E($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X16E);
    // 0x80071448: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007144C: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x80071450: sh          $v1, 0xA0($v0)
    MEM_H(0XA0, ctx->r2) = ctx->r3;
    // 0x80071454: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80071458: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007145C: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x80071460: sltiu       $v0, $v0, 0x32
    ctx->r2 = ctx->r2 < 0X32 ? 1 : 0;
    // 0x80071464: bne         $v0, $zero, L_80071478
    if (ctx->r2 != 0) {
        // 0x80071468: nop
    
            goto L_80071478;
    }
    // 0x80071468: nop

    // 0x8007146C: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80071470: j           L_80071768
    // 0x80071474: sw          $t1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r9;
        goto L_80071768;
    // 0x80071474: sw          $t1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r9;
L_80071478:
    // 0x80071478: lw          $v0, 0x168($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X168);
    // 0x8007147C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80071480: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80071484: slti        $v0, $a0, 0x20
    ctx->r2 = SIGNED(ctx->r4) < 0X20 ? 1 : 0;
    // 0x80071488: bne         $v0, $zero, L_8007136C
    if (ctx->r2 != 0) {
        // 0x8007148C: sw          $a0, 0x168($s1)
        MEM_W(0X168, ctx->r17) = ctx->r4;
            goto L_8007136C;
    }
    // 0x8007148C: sw          $a0, 0x168($s1)
    MEM_W(0X168, ctx->r17) = ctx->r4;
L_80071490:
    // 0x80071490: lw          $v0, 0x16C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X16C);
    // 0x80071494: slti        $v0, $v0, 0x20
    ctx->r2 = SIGNED(ctx->r2) < 0X20 ? 1 : 0;
    // 0x80071498: beq         $v0, $zero, L_800714B4
    if (ctx->r2 == 0) {
        // 0x8007149C: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_800714B4;
    }
    // 0x8007149C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800714A0: lw          $v0, 0x16C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X16C);
    // 0x800714A4: sw          $zero, 0x168($s1)
    MEM_W(0X168, ctx->r17) = 0;
    // 0x800714A8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800714AC: j           L_80071768
    // 0x800714B0: sw          $v0, 0x16C($s1)
    MEM_W(0X16C, ctx->r17) = ctx->r2;
        goto L_80071768;
    // 0x800714B0: sw          $v0, 0x16C($s1)
    MEM_W(0X16C, ctx->r17) = ctx->r2;
L_800714B4:
    // 0x800714B4: jal         0x80013C20
    // 0x800714B8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    func_80013C20(rdram, ctx);
        goto after_0;
    // 0x800714B8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    after_0:
    // 0x800714BC: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x800714C0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800714C4: divu        $zero, $v0, $v1
    lo = S32(U32(ctx->r2) / U32(ctx->r3)); hi = S32(U32(ctx->r2) % U32(ctx->r3));
    // 0x800714C8: bne         $v1, $zero, L_800714D4
    if (ctx->r3 != 0) {
        // 0x800714CC: nop
    
            goto L_800714D4;
    }
    // 0x800714CC: nop

    // 0x800714D0: break       7
    do_break(2147947728);
L_800714D4:
    // 0x800714D4: mfhi        $s0
    ctx->r16 = hi;
    // 0x800714D8: jal         0x80013C20
    // 0x800714DC: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x800714DC: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    after_1:
    // 0x800714E0: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x800714E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800714E8: divu        $zero, $v0, $v1
    lo = S32(U32(ctx->r2) / U32(ctx->r3)); hi = S32(U32(ctx->r2) % U32(ctx->r3));
    // 0x800714EC: bne         $v1, $zero, L_800714F8
    if (ctx->r3 != 0) {
        // 0x800714F0: nop
    
            goto L_800714F8;
    }
    // 0x800714F0: nop

    // 0x800714F4: break       7
    do_break(2147947764);
L_800714F8:
    // 0x800714F8: mfhi        $v1
    ctx->r3 = hi;
    // 0x800714FC: addu        $s0, $s1, $s0
    ctx->r16 = ADD32(ctx->r17, ctx->r16);
    // 0x80071500: lhu         $a1, 0x9E($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X9E);
    // 0x80071504: lhu         $a0, 0xA0($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0XA0);
    // 0x80071508: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007150C: addu        $v1, $s1, $v1
    ctx->r3 = ADD32(ctx->r17, ctx->r3);
    // 0x80071510: lhu         $v0, 0x9E($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X9E);
    // 0x80071514: sh          $v0, 0x9E($s0)
    MEM_H(0X9E, ctx->r16) = ctx->r2;
    // 0x80071518: lhu         $v0, 0xA0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0XA0);
    // 0x8007151C: sh          $v0, 0xA0($s0)
    MEM_H(0XA0, ctx->r16) = ctx->r2;
    // 0x80071520: andi        $v0, $s2, 0xFFFF
    ctx->r2 = ctx->r18 & 0XFFFF;
    // 0x80071524: sltiu       $v0, $v0, 0x14
    ctx->r2 = ctx->r2 < 0X14 ? 1 : 0;
    // 0x80071528: sh          $a1, 0x9E($v1)
    MEM_H(0X9E, ctx->r3) = ctx->r5;
    // 0x8007152C: bne         $v0, $zero, L_800714B4
    if (ctx->r2 != 0) {
        // 0x80071530: sh          $a0, 0xA0($v1)
        MEM_H(0XA0, ctx->r3) = ctx->r4;
            goto L_800714B4;
    }
    // 0x80071530: sh          $a0, 0xA0($v1)
    MEM_H(0XA0, ctx->r3) = ctx->r4;
    // 0x80071534: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80071538: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8007153C: j           L_80071768
    // 0x80071540: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80071768;
    // 0x80071540: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80071544:
    // 0x80071544: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x80071548: sltiu       $v0, $v1, 0x31
    ctx->r2 = ctx->r3 < 0X31 ? 1 : 0;
    // 0x8007154C: beq         $v0, $zero, L_80071740
    if (ctx->r2 == 0) {
        // 0x80071550: sll         $v0, $v1, 2
        ctx->r2 = S32(ctx->r3 << 2);
            goto L_80071740;
    }
    // 0x80071550: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80071554: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x80071558: lh          $v1, 0x9E($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X9E);
    // 0x8007155C: addiu       $v0, $zero, 0x3E7
    ctx->r2 = ADD32(0, 0X3E7);
    // 0x80071560: beq         $v1, $v0, L_80071744
    if (ctx->r3 == ctx->r2) {
        // 0x80071564: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80071744;
    }
    // 0x80071564: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80071568: lhu         $v0, 0x9C($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X9C);
    // 0x8007156C: beq         $v0, $zero, L_8007157C
    if (ctx->r2 == 0) {
        // 0x80071570: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8007157C;
    }
    // 0x80071570: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80071574: j           L_80071768
    // 0x80071578: sh          $v0, 0x9C($s1)
    MEM_H(0X9C, ctx->r17) = ctx->r2;
        goto L_80071768;
    // 0x80071578: sh          $v0, 0x9C($s1)
    MEM_H(0X9C, ctx->r17) = ctx->r2;
L_8007157C:
    // 0x8007157C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80071580: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80071584: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80071588: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007158C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80071590: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x80071594: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    // 0x80071598: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8007159C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800715A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800715A4: ldc1        $f24, 0x62D8($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, 0X62D8);
    // 0x800715A8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800715AC: addu        $v1, $s1, $v1
    ctx->r3 = ADD32(ctx->r17, ctx->r3);
    // 0x800715B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800715B4: lh          $v1, 0xA0($v1)
    ctx->r3 = MEM_H(ctx->r3, 0XA0);
    // 0x800715B8: add.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = ctx->f0.d + ctx->f24.d;
    // 0x800715BC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800715C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800715C4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800715C8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800715CC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800715D0: swc1        $f2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f2.u32l;
    // 0x800715D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800715D8: jal         0x800A1014
    // 0x800715DC: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x800715DC: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x800715E0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800715E4: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800715E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800715EC: lwc1        $f20, 0x62E0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X62E0);
    // 0x800715F0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800715F4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800715F8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800715FC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80071600: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80071604: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x80071608: jal         0x8008A3B8
    // 0x8007160C: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_3;
    // 0x8007160C: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    after_3:
    // 0x80071610: jal         0x800A1014
    // 0x80071614: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x80071614: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_4:
    // 0x80071618: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007161C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80071620: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80071624: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071628: lwc1        $f22, 0x62E4($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X62E4);
    // 0x8007162C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x80071630: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80071634: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80071638: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    // 0x8007163C: jal         0x8008A3B8
    // 0x80071640: swc1        $f22, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f22.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_5;
    // 0x80071640: swc1        $f22, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f22.u32l;
    after_5:
    // 0x80071644: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80071648: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007164C: ldc1        $f20, 0x62E8($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X62E8);
    // 0x80071650: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80071654: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80071658: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8007165C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80071660: jal         0x800A1014
    // 0x80071664: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x80071664: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_6:
    // 0x80071668: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007166C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80071670: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80071674: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80071678: jal         0x80088B88
    // 0x8007167C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_7;
    // 0x8007167C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_7:
    // 0x80071680: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80071684: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80071688: jal         0x8005326C
    // 0x8007168C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_8;
    // 0x8007168C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_8:
    // 0x80071690: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80071694: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80071698: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007169C: sub.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d - ctx->f20.d;
    // 0x800716A0: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x800716A4: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x800716A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800716AC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800716B0: sub.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = ctx->f0.d - ctx->f24.d;
    // 0x800716B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800716B8: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x800716BC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800716C0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800716C4: lh          $v1, 0x9E($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X9E);
    // 0x800716C8: lh          $v0, 0xA0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0XA0);
    // 0x800716CC: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x800716D0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x800716D4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800716D8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800716DC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800716E0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800716E4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800716E8: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x800716EC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800716F0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800716F4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800716F8: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    // 0x800716FC: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80071700: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80071704: jal         0x80013C20
    // 0x80071708: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    func_80013C20(rdram, ctx);
        goto after_9;
    // 0x80071708: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    after_9:
    // 0x8007170C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80071710: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80071714: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80071718: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007171C: mfhi        $t2
    ctx->r10 = hi;
    // 0x80071720: srl         $a0, $t2, 4
    ctx->r4 = S32(U32(ctx->r10) >> 4);
    // 0x80071724: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80071728: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007172C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80071730: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80071734: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x80071738: j           L_80071768
    // 0x8007173C: sh          $v0, 0x9C($s1)
    MEM_H(0X9C, ctx->r17) = ctx->r2;
        goto L_80071768;
    // 0x8007173C: sh          $v0, 0x9C($s1)
    MEM_H(0X9C, ctx->r17) = ctx->r2;
L_80071740:
    // 0x80071740: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_80071744:
    // 0x80071744: j           L_80071768
    // 0x80071748: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80071768;
    // 0x80071748: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007174C:
    // 0x8007174C: beq         $s1, $zero, L_80071768
    if (ctx->r17 == 0) {
        // 0x80071750: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80071768;
    }
    // 0x80071750: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80071754: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80071758: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007175C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80071760: jalr        $v0
    // 0x80071764: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_10;
    // 0x80071764: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_10:
L_80071768:
    // 0x80071768: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x8007176C: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80071770: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80071774: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80071778: ldc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X40);
    // 0x8007177C: ldc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X38);
    // 0x80071780: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x80071784: jr          $ra
    // 0x80071788: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80071788: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
