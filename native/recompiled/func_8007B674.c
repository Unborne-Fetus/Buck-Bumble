#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007B674(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007B674: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007B678: lw          $v0, 0x2C34($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X2C34);
    // 0x8007B67C: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x8007B680: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x8007B684: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x8007B688: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x8007B68C: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x8007B690: sdc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X60, ctx->r29);
    // 0x8007B694: bne         $v0, $zero, L_8007B6C4
    if (ctx->r2 != 0) {
        // 0x8007B698: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_8007B6C4;
    }
    // 0x8007B698: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007B69C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8007B6A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B6A4: lwc1        $f0, 0x74E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X74E4);
    // 0x8007B6A8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007B6AC: sw          $v0, 0x2C34($v1)
    MEM_W(0X2C34, ctx->r3) = ctx->r2;
    // 0x8007B6B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8007B6B4: swc1        $f2, 0x43A0($v0)
    MEM_W(0X43A0, ctx->r2) = ctx->f2.u32l;
    // 0x8007B6B8: addiu       $v0, $v0, 0x43A0
    ctx->r2 = ADD32(ctx->r2, 0X43A0);
    // 0x8007B6BC: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8007B6C0: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_8007B6C4:
    // 0x8007B6C4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007B6C8: lw          $v0, 0x2C38($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X2C38);
    // 0x8007B6CC: bne         $v0, $zero, L_8007B6F8
    if (ctx->r2 != 0) {
        // 0x8007B6D0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007B6F8;
    }
    // 0x8007B6D0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007B6D4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8007B6D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B6DC: lwc1        $f0, 0x74E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X74E8);
    // 0x8007B6E0: sw          $v0, 0x2C38($v1)
    MEM_W(0X2C38, ctx->r3) = ctx->r2;
    // 0x8007B6E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8007B6E8: swc1        $f2, 0x43B0($v0)
    MEM_W(0X43B0, ctx->r2) = ctx->f2.u32l;
    // 0x8007B6EC: addiu       $v0, $v0, 0x43B0
    ctx->r2 = ADD32(ctx->r2, 0X43B0);
    // 0x8007B6F0: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8007B6F4: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_8007B6F8:
    // 0x8007B6F8: lw          $v0, 0xAC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XAC);
    // 0x8007B6FC: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8007B700: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007B704: sw          $v0, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = ctx->r2;
    // 0x8007B708: sltiu       $v0, $v1, 0xF
    ctx->r2 = ctx->r3 < 0XF ? 1 : 0;
    // 0x8007B70C: beq         $v0, $zero, L_8007C74C
    if (ctx->r2 == 0) {
        // 0x8007B710: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8007C74C;
    }
    // 0x8007B710: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007B714: addiu       $v0, $v0, 0x74F0
    ctx->r2 = ADD32(ctx->r2, 0X74F0);
    // 0x8007B718: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007B71C: addu        $v1, $v1, $v0
    gpr jr_addend_8007B724 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8007B720: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8007B724: jr          $v0
    // 0x8007B728: nop

    switch (jr_addend_8007B724 >> 2) {
        case 0: goto L_8007B72C; break;
        case 1: goto L_8007B800; break;
        case 2: goto L_8007B86C; break;
        case 3: goto L_8007B8A0; break;
        case 4: goto L_8007BA14; break;
        case 5: goto L_8007BA2C; break;
        case 6: goto L_8007BB4C; break;
        case 7: goto L_8007C160; break;
        case 8: goto L_8007BD10; break;
        case 9: goto L_8007C09C; break;
        case 10: goto L_8007C2CC; break;
        case 11: goto L_8007C1E4; break;
        case 12: goto L_8007C62C; break;
        case 13: goto L_8007C680; break;
        case 14: goto L_8007C6A8; break;
        default: switch_error(__func__, 0x8007B724, 0x800474F0);
    }
    // 0x8007B728: nop

L_8007B72C:
    // 0x8007B72C: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007B730: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8007B734: jal         0x8009F9EC
    // 0x8007B738: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x8007B738: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x8007B73C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8007B740: bne         $v1, $zero, L_8007B760
    if (ctx->r3 != 0) {
        // 0x8007B744: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007B760;
    }
    // 0x8007B744: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007B748: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007B74C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B750: lwc1        $f0, 0x752C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X752C);
    // 0x8007B754: sb          $v0, 0x2C30($v1)
    MEM_B(0X2C30, ctx->r3) = ctx->r2;
    // 0x8007B758: j           L_8007BD04
    // 0x8007B75C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8007BD04;
    // 0x8007B75C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8007B760:
    // 0x8007B760: lw          $v0, 0x64($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X64);
    // 0x8007B764: andi        $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 & 0X8000;
    // 0x8007B768: beq         $v0, $zero, L_8007B7EC
    if (ctx->r2 == 0) {
        // 0x8007B76C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8007B7EC;
    }
    // 0x8007B76C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8007B770: lwc1        $f0, 0x54($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X54);
    // 0x8007B774: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B778: lwc1        $f2, 0x7530($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7530);
    // 0x8007B77C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007B780: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8007B784: lw          $t0, 0x40($v1)
    ctx->r8 = MEM_W(ctx->r3, 0X40);
    // 0x8007B788: lw          $t1, 0x44($v1)
    ctx->r9 = MEM_W(ctx->r3, 0X44);
    // 0x8007B78C: lw          $t2, 0x48($v1)
    ctx->r10 = MEM_W(ctx->r3, 0X48);
    // 0x8007B790: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x8007B794: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x8007B798: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x8007B79C: jal         0x80013C20
    // 0x8007B7A0: nop

    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8007B7A0: nop

    after_1:
    // 0x8007B7A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007B7A8: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x8007B7AC: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x8007B7B0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007B7B4: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007B7B8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8007B7BC: sb          $v1, 0x2C30($a0)
    MEM_B(0X2C30, ctx->r4) = ctx->r3;
    // 0x8007B7C0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8007B7C4: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x8007B7C8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007B7CC: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x8007B7D0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8007B7D4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8007B7D8: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007B7DC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007B7E0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007B7E4: j           L_8007C74C
    // 0x8007B7E8: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007B7E8: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_8007B7EC:
    // 0x8007B7EC: sb          $zero, 0x2C30($v0)
    MEM_B(0X2C30, ctx->r2) = 0;
    // 0x8007B7F0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007B7F4: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x8007B7F8: j           L_8007C74C
    // 0x8007B7FC: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007B7FC: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007B800:
    // 0x8007B800: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007B804: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007B808: bgtz        $v0, L_8007C74C
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007B80C: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_8007C74C;
    }
    // 0x8007B80C: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007B810: jal         0x80013C20
    // 0x8007B814: nop

    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8007B814: nop

    after_2:
    // 0x8007B818: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8007B81C: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x8007B820: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007B824: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007B828: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B82C: lwc1        $f0, 0x7534($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7534);
    // 0x8007B830: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x8007B834: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x8007B838: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007B83C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007B840: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x8007B844: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8007B848: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007B84C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007B850: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007B854: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007B858: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007B85C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007B860: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x8007B864: j           L_8007C74C
    // 0x8007B868: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007B868: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_8007B86C:
    // 0x8007B86C: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007B870: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007B874: bgtz        $v0, L_8007C74C
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007B878: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_8007C74C;
    }
    // 0x8007B878: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007B87C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8007B880: lbu         $v0, 0x2C30($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2C30);
    // 0x8007B884: bne         $v0, $zero, L_8007B890
    if (ctx->r2 != 0) {
        // 0x8007B888: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_8007B890;
    }
    // 0x8007B888: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8007B88C: addiu       $v0, $zero, 0x3C
    ctx->r2 = ADD32(0, 0X3C);
L_8007B890:
    // 0x8007B890: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007B894: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8007B898: j           L_8007C74C
    // 0x8007B89C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007B89C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007B8A0:
    // 0x8007B8A0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007B8A4: jal         0x80053D74
    // 0x8007B8A8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_3;
    // 0x8007B8A8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_3:
    // 0x8007B8AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B8B0: lwc1        $f2, 0x7538($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7538);
    // 0x8007B8B4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007B8B8: nop

    // 0x8007B8BC: bc1f        L_8007BA04
    if (!c1cs) {
        // 0x8007B8C0: addiu       $v0, $zero, 0x140
        ctx->r2 = ADD32(0, 0X140);
            goto L_8007BA04;
    }
    // 0x8007B8C0: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x8007B8C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B8C8: lwc1        $f0, 0x753C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X753C);
    // 0x8007B8CC: lwc1        $f6, 0x40($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007B8D0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007B8D4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8007B8D8: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007B8DC: lwc1        $f0, -0x6C28($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C28);
    // 0x8007B8E0: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8007B8E4: addiu       $v1, $s1, 0x40
    ctx->r3 = ADD32(ctx->r17, 0X40);
    // 0x8007B8E8: mul.s       $f8, $f6, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x8007B8EC: addiu       $v0, $v0, -0x6C28
    ctx->r2 = ADD32(ctx->r2, -0X6C28);
    // 0x8007B8F0: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007B8F4: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007B8F8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8007B8FC: mul.s       $f10, $f4, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x8007B900: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007B904: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007B908: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007B90C: mul.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8007B910: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x8007B914: swc1        $f6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f6.u32l;
    // 0x8007B918: add.s       $f12, $f8, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x8007B91C: swc1        $f4, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f4.u32l;
    // 0x8007B920: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x8007B924: sqrt.s      $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = sqrtf(ctx->f12.fl);
    // 0x8007B928: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x8007B92C: nop

    // 0x8007B930: bc1t        L_8007B944
    if (c1cs) {
        // 0x8007B934: nop
    
            goto L_8007B944;
    }
    // 0x8007B934: nop

    // 0x8007B938: jal         0x800295A0
    // 0x8007B93C: nop

    func_800295A0(rdram, ctx);
        goto after_4;
    // 0x8007B93C: nop

    after_4:
    // 0x8007B940: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8007B944:
    // 0x8007B944: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B948: lwc1        $f0, 0x7540($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7540);
    // 0x8007B94C: lwc1        $f6, 0x38($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8007B950: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007B954: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8007B958: lwc1        $f4, 0x3C($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x8007B95C: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007B960: lwc1        $f2, 0x40($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X40);
    // 0x8007B964: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007B968: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B96C: lwc1        $f0, 0x7544($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7544);
    // 0x8007B970: mul.s       $f8, $f6, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8007B974: nop

    // 0x8007B978: mul.s       $f10, $f4, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007B97C: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x8007B980: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007B984: swc1        $f4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f4.u32l;
    // 0x8007B988: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x8007B98C: swc1        $f8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f8.u32l;
    // 0x8007B990: swc1        $f10, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f10.u32l;
    // 0x8007B994: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8007B998: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x8007B99C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007B9A0: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x8007B9A4: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x8007B9A8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007B9AC: lw          $a2, 0x94($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X94);
    // 0x8007B9B0: jal         0x80053F50
    // 0x8007B9B4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053F50(rdram, ctx);
        goto after_5;
    // 0x8007B9B4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_5:
    // 0x8007B9B8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8007B9BC: beq         $s0, $zero, L_8007B9F8
    if (ctx->r16 == 0) {
        // 0x8007B9C0: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8007B9F8;
    }
    // 0x8007B9C0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007B9C4: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x8007B9C8: jal         0x80053E30
    // 0x8007B9CC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_80053E30(rdram, ctx);
        goto after_6;
    // 0x8007B9CC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_6:
    // 0x8007B9D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B9D4: lwc1        $f2, 0x7548($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7548);
    // 0x8007B9D8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8007B9DC: nop

    // 0x8007B9E0: bc1f        L_8007B9F8
    if (!c1cs) {
        // 0x8007B9E4: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_8007B9F8;
    }
    // 0x8007B9E4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8007B9E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007B9EC: lwc1        $f0, 0x754C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X754C);
    // 0x8007B9F0: j           L_8007BB40
    // 0x8007B9F4: sw          $s0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r16;
        goto L_8007BB40;
    // 0x8007B9F4: sw          $s0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r16;
L_8007B9F8:
    // 0x8007B9F8: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007B9FC: j           L_8007C74C
    // 0x8007BA00: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007BA00: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007BA04:
    // 0x8007BA04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BA08: lwc1        $f0, 0x7550($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7550);
    // 0x8007BA0C: j           L_8007BD04
    // 0x8007BA10: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8007BD04;
    // 0x8007BA10: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8007BA14:
    // 0x8007BA14: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007BA18: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007BA1C: bgtz        $v0, L_8007C74C
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007BA20: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_8007C74C;
    }
    // 0x8007BA20: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007BA24: j           L_8007C260
    // 0x8007BA28: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8007C260;
    // 0x8007BA28: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8007BA2C:
    // 0x8007BA2C: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007BA30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BA34: lwc1        $f2, 0x7554($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7554);
    // 0x8007BA38: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007BA3C: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8007BA40: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x8007BA44: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8007BA48: beq         $v0, $zero, L_8007BAA8
    if (ctx->r2 == 0) {
        // 0x8007BA4C: addiu       $v1, $s1, 0x40
        ctx->r3 = ADD32(ctx->r17, 0X40);
            goto L_8007BAA8;
    }
    // 0x8007BA4C: addiu       $v1, $s1, 0x40
    ctx->r3 = ADD32(ctx->r17, 0X40);
    // 0x8007BA50: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8007BA54: lwc1        $f0, -0x6C40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x8007BA58: addiu       $v0, $v0, -0x6C40
    ctx->r2 = ADD32(ctx->r2, -0X6C40);
    // 0x8007BA5C: lwc1        $f6, 0x40($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007BA60: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007BA64: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8007BA68: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007BA6C: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007BA70: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8007BA74: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007BA78: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007BA7C: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    // 0x8007BA80: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    // 0x8007BA84: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x8007BA88: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x8007BA8C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007BA90: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x8007BA94: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x8007BA98: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007BA9C: lw          $a2, 0x94($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X94);
    // 0x8007BAA0: j           L_8007BAC4
    // 0x8007BAA4: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
        goto L_8007BAC4;
    // 0x8007BAA4: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
L_8007BAA8:
    // 0x8007BAA8: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x8007BAAC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007BAB0: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x8007BAB4: addiu       $a1, $s1, 0x30
    ctx->r5 = ADD32(ctx->r17, 0X30);
    // 0x8007BAB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007BABC: lw          $a2, 0x94($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X94);
    // 0x8007BAC0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
L_8007BAC4:
    // 0x8007BAC4: jal         0x80053F50
    // 0x8007BAC8: nop

    func_80053F50(rdram, ctx);
        goto after_7;
    // 0x8007BAC8: nop

    after_7:
    // 0x8007BACC: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8007BAD0: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8007BAD4: beq         $v0, $zero, L_8007C728
    if (ctx->r2 == 0) {
        // 0x8007BAD8: nop
    
            goto L_8007C728;
    }
    // 0x8007BAD8: nop

    // 0x8007BADC: lw          $v0, 0xAC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XAC);
    // 0x8007BAE0: bgtz        $v0, L_8007BB38
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007BAE4: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_8007BB38;
    }
    // 0x8007BAE4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8007BAE8: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007BAEC: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8007BAF0: jal         0x8009F9EC
    // 0x8007BAF4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_8;
    // 0x8007BAF4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_8:
    // 0x8007BAF8: beq         $v0, $zero, L_8007BB18
    if (ctx->r2 == 0) {
        // 0x8007BAFC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8007BB18;
    }
    // 0x8007BAFC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007BB00: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007BB04: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x8007BB08: jal         0x80053AEC
    // 0x8007BB0C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_9;
    // 0x8007BB0C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_9:
    // 0x8007BB10: j           L_8007C728
    // 0x8007BB14: nop

        goto L_8007C728;
    // 0x8007BB14: nop

L_8007BB18:
    // 0x8007BB18: jal         0x80085DD0
    // 0x8007BB1C: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_10;
    // 0x8007BB1C: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_10:
    // 0x8007BB20: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8007BB24: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8007BB28: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8007BB2C: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x8007BB30: j           L_8007C760
    // 0x8007BB34: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C760;
    // 0x8007BB34: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007BB38:
    // 0x8007BB38: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BB3C: lwc1        $f0, 0x7558($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7558);
L_8007BB40:
    // 0x8007BB40: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007BB44: j           L_8007C74C
    // 0x8007BB48: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
        goto L_8007C74C;
    // 0x8007BB48: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
L_8007BB4C:
    // 0x8007BB4C: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x8007BB50: beq         $a1, $zero, L_8007C25C
    if (ctx->r5 == 0) {
        // 0x8007BB54: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8007C25C;
    }
    // 0x8007BB54: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007BB58: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    // 0x8007BB5C: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007BB60: lui         $a2, 0x3FCC
    ctx->r6 = S32(0X3FCC << 16);
    // 0x8007BB64: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x8007BB68: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007BB6C: jal         0x80053CA4
    // 0x8007BB70: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_11;
    // 0x8007BB70: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_11:
    // 0x8007BB74: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007BB78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BB7C: lwc1        $f0, 0x755C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X755C);
    // 0x8007BB80: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BB84: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007BB88: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BB8C: lwc1        $f0, 0x7560($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7560);
    // 0x8007BB90: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8007BB94: nop

    // 0x8007BB98: bc1f        L_8007BBB0
    if (!c1cs) {
        // 0x8007BB9C: swc1        $f2, 0x58($s1)
        MEM_W(0X58, ctx->r17) = ctx->f2.u32l;
            goto L_8007BBB0;
    }
    // 0x8007BB9C: swc1        $f2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f2.u32l;
    // 0x8007BBA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BBA4: lwc1        $f0, 0x7564($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7564);
    // 0x8007BBA8: j           L_8007BBC0
    // 0x8007BBAC: sub.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f0.fl;
        goto L_8007BBC0;
    // 0x8007BBAC: sub.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f0.fl;
L_8007BBB0:
    // 0x8007BBB0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BBB4: lwc1        $f0, 0x7568($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7568);
    // 0x8007BBB8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8007BBBC: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007BBC0:
    // 0x8007BBC0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007BBC4: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8007BBC8: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007BBCC: lwc1        $f0, 0x10($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8007BBD0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007BBD4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BBD8: lwc1        $f0, 0x756C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X756C);
    // 0x8007BBDC: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BBE0: lwc1        $f4, 0x4C($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X4C);
    // 0x8007BBE4: neg.s       $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = -ctx->f4.fl;
    // 0x8007BBE8: c.lt.s      $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl < ctx->f4.fl;
    // 0x8007BBEC: nop

    // 0x8007BBF0: bc1f        L_8007BC18
    if (!c1cs) {
        // 0x8007BBF4: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8007BC18;
    }
    // 0x8007BBF4: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8007BBF8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BBFC: lwc1        $f0, 0x7570($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7570);
    // 0x8007BC00: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x8007BC04: nop

    // 0x8007BC08: bc1t        L_8007BC30
    if (c1cs) {
        // 0x8007BC0C: addiu       $a0, $s1, 0x40
        ctx->r4 = ADD32(ctx->r17, 0X40);
            goto L_8007BC30;
    }
    // 0x8007BC0C: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x8007BC10: j           L_8007C74C
    // 0x8007BC14: nop

        goto L_8007C74C;
    // 0x8007BC14: nop

L_8007BC18:
    // 0x8007BC18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BC1C: lwc1        $f0, 0x7574($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7574);
    // 0x8007BC20: c.lt.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x8007BC24: nop

    // 0x8007BC28: bc1f        L_8007C74C
    if (!c1cs) {
        // 0x8007BC2C: addiu       $a0, $s1, 0x40
        ctx->r4 = ADD32(ctx->r17, 0X40);
            goto L_8007C74C;
    }
    // 0x8007BC2C: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
L_8007BC30:
    // 0x8007BC30: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8007BC34: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007BC38: addiu       $v1, $v0, 0xC
    ctx->r3 = ADD32(ctx->r2, 0XC);
    // 0x8007BC3C: lwc1        $f6, 0xC($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0XC);
    // 0x8007BC40: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007BC44: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8007BC48: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x8007BC4C: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007BC50: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8007BC54: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8007BC58: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007BC5C: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    // 0x8007BC60: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    // 0x8007BC64: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x8007BC68: lwc1        $f0, 0x30($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X30);
    // 0x8007BC6C: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8007BC70: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8007BC74: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x8007BC78: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007BC7C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007BC80: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007BC84: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007BC88: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007BC8C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007BC90: add.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x8007BC94: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8007BC98: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007BC9C: c.lt.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x8007BCA0: nop

    // 0x8007BCA4: bc1f        L_8007C74C
    if (!c1cs) {
        // 0x8007BCA8: nop
    
            goto L_8007C74C;
    }
    // 0x8007BCA8: nop

    // 0x8007BCAC: jal         0x80013C20
    // 0x8007BCB0: nop

    func_80013C20(rdram, ctx);
        goto after_12;
    // 0x8007BCB0: nop

    after_12:
    // 0x8007BCB4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007BCB8: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8007BCBC: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8007BCC0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007BCC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BCC8: lwc1        $f2, 0x7578($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7578);
    // 0x8007BCCC: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007BCD0: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8007BCD4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8007BCD8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007BCDC: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007BCE0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007BCE4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007BCE8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007BCEC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007BCF0: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007BCF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BCF8: lwc1        $f2, 0x757C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X757C);
    // 0x8007BCFC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007BD00: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_8007BD04:
    // 0x8007BD04: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007BD08: j           L_8007C74C
    // 0x8007BD0C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8007C74C;
    // 0x8007BD0C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8007BD10:
    // 0x8007BD10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BD14: lwc1        $f0, 0x7580($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7580);
    // 0x8007BD18: lwc1        $f2, 0x30($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X30);
    // 0x8007BD1C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BD20: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x8007BD24: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007BD28: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8007BD2C: lwc1        $f8, 0x8($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007BD30: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8007BD34: swc1        $f2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
    // 0x8007BD38: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x8007BD3C: swc1        $f8, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f8.u32l;
    // 0x8007BD40: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007BD44: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8007BD48: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x8007BD4C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007BD50: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x8007BD54: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007BD58: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x8007BD5C: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x8007BD60: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8007BD64: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8007BD68: jal         0x80086AF8
    // 0x8007BD6C: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    func_80086AF8(rdram, ctx);
        goto after_13;
    // 0x8007BD6C: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    after_13:
    // 0x8007BD70: beq         $v0, $zero, L_8007BD8C
    if (ctx->r2 == 0) {
        // 0x8007BD74: nop
    
            goto L_8007BD8C;
    }
    // 0x8007BD74: nop

    // 0x8007BD78: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007BD7C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BD80: lwc1        $f0, 0x7584($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7584);
    // 0x8007BD84: j           L_8007BD98
    // 0x8007BD88: nop

        goto L_8007BD98;
    // 0x8007BD88: nop

L_8007BD8C:
    // 0x8007BD8C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007BD90: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BD94: lwc1        $f0, 0x7588($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7588);
L_8007BD98:
    // 0x8007BD98: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BD9C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007BDA0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8007BDA4: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x8007BDA8: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007BDAC: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x8007BDB0: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007BDB4: jal         0x80053CA4
    // 0x8007BDB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_14;
    // 0x8007BDB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_14:
    // 0x8007BDBC: lwc1        $f12, 0x48($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007BDC0: lwc1        $f2, 0x4C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X4C);
    // 0x8007BDC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BDC8: lwc1        $f0, 0x758C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X758C);
    // 0x8007BDCC: sqrt.s      $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = sqrtf(ctx->f12.fl);
    // 0x8007BDD0: c.eq.s      $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f6.fl == ctx->f6.fl;
    // 0x8007BDD4: mul.s       $f20, $f2, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BDD8: bc1t        L_8007BDEC
    if (c1cs) {
        // 0x8007BDDC: nop
    
            goto L_8007BDEC;
    }
    // 0x8007BDDC: nop

    // 0x8007BDE0: jal         0x800295A0
    // 0x8007BDE4: nop

    func_800295A0(rdram, ctx);
        goto after_15;
    // 0x8007BDE4: nop

    after_15:
    // 0x8007BDE8: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
L_8007BDEC:
    // 0x8007BDEC: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007BDF0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BDF4: lwc1        $f2, 0x7590($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7590);
    // 0x8007BDF8: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8007BDFC: div.s       $f0, $f20, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = DIV_S(ctx->f20.fl, ctx->f6.fl);
    // 0x8007BE00: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007BE04: lw          $v0, 0xB0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XB0);
    // 0x8007BE08: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8007BE0C: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x8007BE10: bne         $v0, $zero, L_8007BE58
    if (ctx->r2 != 0) {
        // 0x8007BE14: swc1        $f4, 0x58($s1)
        MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
            goto L_8007BE58;
    }
    // 0x8007BE14: swc1        $f4, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
    // 0x8007BE18: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x8007BE1C: slti        $v0, $v1, 0xB5
    ctx->r2 = SIGNED(ctx->r3) < 0XB5 ? 1 : 0;
    // 0x8007BE20: bne         $v0, $zero, L_8007BE58
    if (ctx->r2 != 0) {
        // 0x8007BE24: andi        $v1, $v1, 0x1F
        ctx->r3 = ctx->r3 & 0X1F;
            goto L_8007BE58;
    }
    // 0x8007BE24: andi        $v1, $v1, 0x1F
    ctx->r3 = ctx->r3 & 0X1F;
    // 0x8007BE28: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x8007BE2C: bne         $v1, $v0, L_8007BE58
    if (ctx->r3 != ctx->r2) {
        // 0x8007BE30: nop
    
            goto L_8007BE58;
    }
    // 0x8007BE30: nop

    // 0x8007BE34: jal         0x800A1014
    // 0x8007BE38: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x8007BE38: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_16:
    // 0x8007BE3C: addiu       $v1, $zero, 0xA
    ctx->r3 = ADD32(0, 0XA);
    // 0x8007BE40: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8007BE44: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007BE48: addiu       $a1, $s1, 0x40
    ctx->r5 = ADD32(ctx->r17, 0X40);
    // 0x8007BE4C: addiu       $a2, $s1, 0x50
    ctx->r6 = ADD32(ctx->r17, 0X50);
    // 0x8007BE50: jal         0x8007E118
    // 0x8007BE54: addiu       $a3, $s1, 0x30
    ctx->r7 = ADD32(ctx->r17, 0X30);
    func_8007E118(rdram, ctx);
        goto after_17;
    // 0x8007BE54: addiu       $a3, $s1, 0x30
    ctx->r7 = ADD32(ctx->r17, 0X30);
    after_17:
L_8007BE58:
    // 0x8007BE58: lwc1        $f2, 0x48($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007BE5C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BE60: lwc1        $f0, 0x7594($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7594);
    // 0x8007BE64: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8007BE68: nop

    // 0x8007BE6C: bc1f        L_8007BE94
    if (!c1cs) {
        // 0x8007BE70: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8007BE94;
    }
    // 0x8007BE70: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8007BE74: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007BE78: lwc1        $f2, -0x6C3C($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6C3C);
    // 0x8007BE7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007BE80: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BE84: lwc1        $f2, 0x7598($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7598);
    // 0x8007BE88: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007BE8C: j           L_8007BEC8
    // 0x8007BE90: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
        goto L_8007BEC8;
    // 0x8007BE90: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_8007BE94:
    // 0x8007BE94: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007BE98: lwc1        $f0, -0x6C3C($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C3C);
    // 0x8007BE9C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007BEA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BEA4: lwc1        $f0, 0x759C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X759C);
    // 0x8007BEA8: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BEAC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BEB0: lwc1        $f4, 0x75A0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X75A0);
    // 0x8007BEB4: lwc1        $f0, 0x9C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x8007BEB8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007BEBC: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8007BEC0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007BEC4: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
L_8007BEC8:
    // 0x8007BEC8: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007BECC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BED0: lwc1        $f2, 0x75A4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75A4);
    // 0x8007BED4: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8007BED8: nop

    // 0x8007BEDC: bc1tl       L_8007BEE4
    if (c1cs) {
        // 0x8007BEE0: swc1        $f2, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
            goto L_8007BEE4;
    }
    goto skip_0;
    // 0x8007BEE0: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
    skip_0:
L_8007BEE4:
    // 0x8007BEE4: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8007BEE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BEEC: lwc1        $f2, 0x75A8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75A8);
    // 0x8007BEF0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x8007BEF4: nop

    // 0x8007BEF8: bc1tl       L_8007BF00
    if (c1cs) {
        // 0x8007BEFC: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8007BF00;
    }
    goto skip_1;
    // 0x8007BEFC: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    skip_1:
L_8007BF00:
    // 0x8007BF00: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8007BF04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BF08: lwc1        $f2, 0x75AC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75AC);
    // 0x8007BF0C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007BF10: nop

    // 0x8007BF14: bc1tl       L_8007BF1C
    if (c1cs) {
        // 0x8007BF18: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8007BF1C;
    }
    goto skip_2;
    // 0x8007BF18: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    skip_2:
L_8007BF1C:
    // 0x8007BF1C: lwc1        $f12, 0x48($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007BF20: sqrt.s      $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = sqrtf(ctx->f12.fl);
    // 0x8007BF24: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x8007BF28: nop

    // 0x8007BF2C: bc1t        L_8007BF40
    if (c1cs) {
        // 0x8007BF30: nop
    
            goto L_8007BF40;
    }
    // 0x8007BF30: nop

    // 0x8007BF34: jal         0x800295A0
    // 0x8007BF38: nop

    func_800295A0(rdram, ctx);
        goto after_18;
    // 0x8007BF38: nop

    after_18:
    // 0x8007BF3C: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8007BF40:
    // 0x8007BF40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BF44: lwc1        $f0, 0x75B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75B0);
    // 0x8007BF48: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007BF4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BF50: lwc1        $f2, 0x75B4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75B4);
    // 0x8007BF54: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8007BF58: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007BF5C: lwc1        $f2, 0xB4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XB4);
    // 0x8007BF60: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8007BF64: add.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007BF68: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8007BF6C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007BF70: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    // 0x8007BF74: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8007BF78: beq         $v0, $zero, L_8007BF98
    if (ctx->r2 == 0) {
        // 0x8007BF7C: nop
    
            goto L_8007BF98;
    }
    // 0x8007BF7C: nop

    // 0x8007BF80: lwc1        $f0, 0x5C($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X5C);
    // 0x8007BF84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BF88: lwc1        $f2, 0x75B8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75B8);
    // 0x8007BF8C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007BF90: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8007BF94: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8007BF98:
    // 0x8007BF98: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007BF9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BFA0: ldc1        $f2, 0x75C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X75C0);
    // 0x8007BFA4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007BFA8: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x8007BFAC: nop

    // 0x8007BFB0: bc1f        L_8007BFC4
    if (!c1cs) {
        // 0x8007BFB4: nop
    
            goto L_8007BFC4;
    }
    // 0x8007BFB4: nop

    // 0x8007BFB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BFBC: lwc1        $f0, 0x75C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75C8);
    // 0x8007BFC0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8007BFC4:
    // 0x8007BFC4: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007BFC8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007BFCC: bgtz        $v0, L_8007BFE4
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007BFD0: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_8007BFE4;
    }
    // 0x8007BFD0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007BFD4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BFD8: lwc1        $f0, 0x75CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75CC);
    // 0x8007BFDC: j           L_8007C000
    // 0x8007BFE0: nop

        goto L_8007C000;
    // 0x8007BFE0: nop

L_8007BFE4:
    // 0x8007BFE4: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8007BFE8: jal         0x80086AF8
    // 0x8007BFEC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80086AF8(rdram, ctx);
        goto after_19;
    // 0x8007BFEC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_19:
    // 0x8007BFF0: beq         $v0, $zero, L_8007C020
    if (ctx->r2 == 0) {
        // 0x8007BFF4: nop
    
            goto L_8007C020;
    }
    // 0x8007BFF4: nop

    // 0x8007BFF8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007BFFC: lwc1        $f0, 0x75D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75D0);
L_8007C000:
    // 0x8007C000: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C004: lwc1        $f2, 0x75D4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75D4);
    // 0x8007C008: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8007C00C: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x8007C010: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007C014: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007C018: j           L_8007C74C
    // 0x8007C01C: swc1        $f2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f2.u32l;
        goto L_8007C74C;
    // 0x8007C01C: swc1        $f2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f2.u32l;
L_8007C020:
    // 0x8007C020: jal         0x80085DD0
    // 0x8007C024: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_20;
    // 0x8007C024: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_20:
    // 0x8007C028: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C02C: lwc1        $f2, 0x75D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75D8);
    // 0x8007C030: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C034: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C038: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8007C03C: nop

    // 0x8007C040: bc1t        L_8007C060
    if (c1cs) {
        // 0x8007C044: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_8007C060;
    }
    // 0x8007C044: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x8007C048: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007C04C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x8007C050: jal         0x80086768
    // 0x8007C054: addiu       $a1, $a1, 0x43B0
    ctx->r5 = ADD32(ctx->r5, 0X43B0);
    func_80086768(rdram, ctx);
        goto after_21;
    // 0x8007C054: addiu       $a1, $a1, 0x43B0
    ctx->r5 = ADD32(ctx->r5, 0X43B0);
    after_21:
    // 0x8007C058: beq         $v0, $zero, L_8007C064
    if (ctx->r2 == 0) {
        // 0x8007C05C: nop
    
            goto L_8007C064;
    }
    // 0x8007C05C: nop

L_8007C060:
    // 0x8007C060: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
L_8007C064:
    // 0x8007C064: beq         $s2, $zero, L_8007C74C
    if (ctx->r18 == 0) {
        // 0x8007C068: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_8007C74C;
    }
    // 0x8007C068: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8007C06C: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007C070: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C074: lwc1        $f2, 0x75DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75DC);
    // 0x8007C078: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007C07C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007C080: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C084: lwc1        $f2, 0x75E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75E0);
    // 0x8007C088: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x8007C08C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007C090: swc1        $f2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f2.u32l;
    // 0x8007C094: j           L_8007C74C
    // 0x8007C098: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8007C74C;
    // 0x8007C098: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8007C09C:
    // 0x8007C09C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C0A0: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007C0A4: lui         $a2, 0x3FE6
    ctx->r6 = S32(0X3FE6 << 16);
    // 0x8007C0A8: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8007C0AC: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x8007C0B0: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007C0B4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007C0B8: jal         0x80053CA4
    // 0x8007C0BC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_22;
    // 0x8007C0BC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_22:
    // 0x8007C0C0: lwc1        $f12, 0x48($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007C0C4: lwc1        $f2, 0x4C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X4C);
    // 0x8007C0C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C0CC: lwc1        $f0, 0x75E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75E4);
    // 0x8007C0D0: sqrt.s      $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = sqrtf(ctx->f12.fl);
    // 0x8007C0D4: c.eq.s      $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f6.fl == ctx->f6.fl;
    // 0x8007C0D8: mul.s       $f20, $f2, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007C0DC: bc1t        L_8007C0F0
    if (c1cs) {
        // 0x8007C0E0: nop
    
            goto L_8007C0F0;
    }
    // 0x8007C0E0: nop

    // 0x8007C0E4: jal         0x800295A0
    // 0x8007C0E8: nop

    func_800295A0(rdram, ctx);
        goto after_23;
    // 0x8007C0E8: nop

    after_23:
    // 0x8007C0EC: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
L_8007C0F0:
    // 0x8007C0F0: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C0F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C0F8: lwc1        $f2, 0x75E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75E8);
    // 0x8007C0FC: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8007C100: div.s       $f0, $f20, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = DIV_S(ctx->f20.fl, ctx->f6.fl);
    // 0x8007C104: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007C108: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8007C10C: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8007C110: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C114: swc1        $f4, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
    // 0x8007C118: lwc1        $f2, 0x10($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8007C11C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007C120: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C124: lwc1        $f2, 0x75EC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X75EC);
    // 0x8007C128: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007C12C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C130: lwc1        $f4, 0x75F0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X75F0);
    // 0x8007C134: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8007C138: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8007C13C: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C140: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8007C144: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C148: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8007C14C: sw          $v1, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r3;
    // 0x8007C150: bne         $v1, $v0, L_8007C74C
    if (ctx->r3 != ctx->r2) {
        // 0x8007C154: swc1        $f0, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
            goto L_8007C74C;
    }
    // 0x8007C154: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x8007C158: j           L_8007C254
    // 0x8007C15C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_8007C254;
    // 0x8007C15C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_8007C160:
    // 0x8007C160: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C164: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007C168: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x8007C16C: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x8007C170: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x8007C174: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007C178: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007C17C: jal         0x80053CA4
    // 0x8007C180: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_24;
    // 0x8007C180: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_24:
    // 0x8007C184: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8007C188: lwc1        $f4, 0x44($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C18C: lwc1        $f0, 0x10($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X10);
    // 0x8007C190: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8007C194: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C198: lwc1        $f0, 0x75F4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75F4);
    // 0x8007C19C: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007C1A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C1A4: lwc1        $f0, 0x75F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75F8);
    // 0x8007C1A8: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007C1AC: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C1B0: lwc1        $f6, 0x48($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007C1B4: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007C1B8: lwc1        $f0, 0x98($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X98);
    // 0x8007C1BC: swc1        $f4, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
    // 0x8007C1C0: c.lt.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl < ctx->f6.fl;
    // 0x8007C1C4: nop

    // 0x8007C1C8: bc1f        L_8007C1D8
    if (!c1cs) {
        // 0x8007C1CC: swc1        $f2, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
            goto L_8007C1D8;
    }
    // 0x8007C1CC: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
    // 0x8007C1D0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8007C1D4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007C1D8:
    // 0x8007C1D8: lwc1        $f0, 0x48($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007C1DC: j           L_8007C74C
    // 0x8007C1E0: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
        goto L_8007C74C;
    // 0x8007C1E0: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
L_8007C1E4:
    // 0x8007C1E4: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C1E8: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C1EC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8007C1F0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007C1F4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007C1F8: nop

    // 0x8007C1FC: bc1t        L_8007C228
    if (c1cs) {
        // 0x8007C200: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_8007C228;
    }
    // 0x8007C200: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007C204: slti        $v0, $v0, 0x3D
    ctx->r2 = SIGNED(ctx->r2) < 0X3D ? 1 : 0;
    // 0x8007C208: beq         $v0, $zero, L_8007C228
    if (ctx->r2 == 0) {
        // 0x8007C20C: addiu       $s0, $s1, 0x40
        ctx->r16 = ADD32(ctx->r17, 0X40);
            goto L_8007C228;
    }
    // 0x8007C20C: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8007C210: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007C214: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x8007C218: jal         0x80086768
    // 0x8007C21C: addiu       $a1, $a1, 0x43A0
    ctx->r5 = ADD32(ctx->r5, 0X43A0);
    func_80086768(rdram, ctx);
        goto after_25;
    // 0x8007C21C: addiu       $a1, $a1, 0x43A0
    ctx->r5 = ADD32(ctx->r5, 0X43A0);
    after_25:
    // 0x8007C220: beq         $v0, $zero, L_8007C268
    if (ctx->r2 == 0) {
        // 0x8007C224: addiu       $v0, $s1, 0xA0
        ctx->r2 = ADD32(ctx->r17, 0XA0);
            goto L_8007C268;
    }
    // 0x8007C224: addiu       $v0, $s1, 0xA0
    ctx->r2 = ADD32(ctx->r17, 0XA0);
L_8007C228:
    // 0x8007C228: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8007C22C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C230: lwc1        $f0, 0x75FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X75FC);
    // 0x8007C234: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x8007C238: ori         $v0, $v0, 0x4001
    ctx->r2 = ctx->r2 | 0X4001;
    // 0x8007C23C: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8007C240: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007C244: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8007C248: beq         $v1, $zero, L_8007C25C
    if (ctx->r3 == 0) {
        // 0x8007C24C: swc1        $f0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
            goto L_8007C25C;
    }
    // 0x8007C24C: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
    // 0x8007C250: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_8007C254:
    // 0x8007C254: j           L_8007C74C
    // 0x8007C258: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007C258: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007C25C:
    // 0x8007C25C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8007C260:
    // 0x8007C260: j           L_8007C74C
    // 0x8007C264: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007C264: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007C268:
    // 0x8007C268: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C26C: lwc1        $f0, 0x7600($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7600);
    // 0x8007C270: lwc1        $f4, 0x9C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x8007C274: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8007C278: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007C27C: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007C280: lwc1        $f0, 0xA0($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XA0);
    // 0x8007C284: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8007C288: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C28C: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8007C290: swc1        $f2, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f2.u32l;
    // 0x8007C294: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8007C298: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8007C29C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007C2A0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C2A4: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x8007C2A8: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8007C2AC: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007C2B0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C2B4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x8007C2B8: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8007C2BC: lwc1        $f2, 0x98($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X98);
    // 0x8007C2C0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C2C4: j           L_8007C74C
    // 0x8007C2C8: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
        goto L_8007C74C;
    // 0x8007C2C8: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
L_8007C2CC:
    // 0x8007C2CC: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C2D0: bne         $v0, $zero, L_8007C4C0
    if (ctx->r2 != 0) {
        // 0x8007C2D4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8007C4C0;
    }
    // 0x8007C2D4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8007C2D8: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8007C2DC: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8007C2E0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007C2E4: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8007C2E8: beq         $v0, $zero, L_8007C408
    if (ctx->r2 == 0) {
        // 0x8007C2EC: addiu       $v1, $v0, 0x40
        ctx->r3 = ADD32(ctx->r2, 0X40);
            goto L_8007C408;
    }
    // 0x8007C2EC: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x8007C2F0: lwc1        $f2, 0x40($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8007C2F4: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8007C2F8: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007C2FC: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007C300: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8007C304: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007C308: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007C30C: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8007C310: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007C314: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8007C318: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8007C31C: swc1        $f6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f6.u32l;
    // 0x8007C320: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x8007C324: lwc1        $f0, 0x10($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8007C328: addiu       $v0, $s1, 0x10
    ctx->r2 = ADD32(ctx->r17, 0X10);
    // 0x8007C32C: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x8007C330: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007C334: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007C338: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x8007C33C: lwc1        $f8, 0x8($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007C340: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x8007C344: swc1        $f8, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f8.u32l;
    // 0x8007C348: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007C34C: mul.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f6.fl);
    // 0x8007C350: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007C354: mul.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x8007C358: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x8007C35C: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8007C360: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007C364: mtc1        $zero, $f1
    ctx->f_odd[(1 - 1) * 2] = 0;
    // 0x8007C368: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8007C36C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8007C370: nop

    // 0x8007C374: bc1f        L_8007C3BC
    if (!c1cs) {
        // 0x8007C378: nop
    
            goto L_8007C3BC;
    }
    // 0x8007C378: nop

    // 0x8007C37C: jal         0x80013C20
    // 0x8007C380: nop

    func_80013C20(rdram, ctx);
        goto after_26;
    // 0x8007C380: nop

    after_26:
    // 0x8007C384: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C388: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x8007C38C: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x8007C390: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007C394: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C398: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007C39C: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x8007C3A0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8007C3A4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8007C3A8: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007C3AC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007C3B0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C3B4: j           L_8007C444
    // 0x8007C3B8: addiu       $v0, $v0, -0xA
    ctx->r2 = ADD32(ctx->r2, -0XA);
        goto L_8007C444;
    // 0x8007C3B8: addiu       $v0, $v0, -0xA
    ctx->r2 = ADD32(ctx->r2, -0XA);
L_8007C3BC:
    // 0x8007C3BC: jal         0x80013C20
    // 0x8007C3C0: nop

    func_80013C20(rdram, ctx);
        goto after_27;
    // 0x8007C3C0: nop

    after_27:
    // 0x8007C3C4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C3C8: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x8007C3CC: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x8007C3D0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007C3D4: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C3D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007C3DC: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x8007C3E0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8007C3E4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8007C3E8: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007C3EC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007C3F0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C3F4: addiu       $v0, $v0, -0xA
    ctx->r2 = ADD32(ctx->r2, -0XA);
    // 0x8007C3F8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007C3FC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8007C400: j           L_8007C450
    // 0x8007C404: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
        goto L_8007C450;
    // 0x8007C404: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_8007C408:
    // 0x8007C408: jal         0x80013C20
    // 0x8007C40C: nop

    func_80013C20(rdram, ctx);
        goto after_28;
    // 0x8007C40C: nop

    after_28:
    // 0x8007C410: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C414: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8007C418: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8007C41C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007C420: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C424: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007C428: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x8007C42C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8007C430: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007C434: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007C438: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007C43C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C440: addiu       $v0, $v0, -0x14
    ctx->r2 = ADD32(ctx->r2, -0X14);
L_8007C444:
    // 0x8007C444: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007C448: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8007C44C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_8007C450:
    // 0x8007C450: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x8007C454: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C458: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8007C45C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C460: lwc1        $f2, 0x7604($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7604);
    // 0x8007C464: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007C468: nop

    // 0x8007C46C: bc1f        L_8007C4C0
    if (!c1cs) {
        // 0x8007C470: nop
    
            goto L_8007C4C0;
    }
    // 0x8007C470: nop

    // 0x8007C474: jal         0x80013C20
    // 0x8007C478: nop

    func_80013C20(rdram, ctx);
        goto after_29;
    // 0x8007C478: nop

    after_29:
    // 0x8007C47C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C480: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x8007C484: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x8007C488: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007C48C: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C490: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007C494: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x8007C498: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8007C49C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8007C4A0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007C4A4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007C4A8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C4AC: addiu       $v0, $v0, -0xF
    ctx->r2 = ADD32(ctx->r2, -0XF);
    // 0x8007C4B0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007C4B4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8007C4B8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C4BC: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_8007C4C0:
    // 0x8007C4C0: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C4C4: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C4C8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007C4CC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007C4D0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8007C4D4: nop

    // 0x8007C4D8: bc1t        L_8007C4FC
    if (c1cs) {
        // 0x8007C4DC: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_8007C4FC;
    }
    // 0x8007C4DC: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007C4E0: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8007C4E4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007C4E8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x8007C4EC: jal         0x80086768
    // 0x8007C4F0: addiu       $a1, $a1, 0x43A0
    ctx->r5 = ADD32(ctx->r5, 0X43A0);
    func_80086768(rdram, ctx);
        goto after_30;
    // 0x8007C4F0: addiu       $a1, $a1, 0x43A0
    ctx->r5 = ADD32(ctx->r5, 0X43A0);
    after_30:
    // 0x8007C4F4: beq         $v0, $zero, L_8007C55C
    if (ctx->r2 == 0) {
        // 0x8007C4F8: nop
    
            goto L_8007C55C;
    }
    // 0x8007C4F8: nop

L_8007C4FC:
    // 0x8007C4FC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007C500: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007C504: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8007C508: jal         0x80050420
    // 0x8007C50C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80050420(rdram, ctx);
        goto after_31;
    // 0x8007C50C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_31:
    // 0x8007C510: jal         0x800A1014
    // 0x8007C514: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_32;
    // 0x8007C514: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_32:
    // 0x8007C518: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007C51C: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x8007C520: lui         $a1, 0x3FB3
    ctx->r5 = S32(0X3FB3 << 16);
    // 0x8007C524: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8007C528: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007C52C: jal         0x8008810C
    // 0x8007C530: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_33;
    // 0x8007C530: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_33:
    // 0x8007C534: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C538: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x8007C53C: jal         0x8005326C
    // 0x8007C540: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_34;
    // 0x8007C540: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_34:
    // 0x8007C544: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x8007C548: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8007C54C: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x8007C550: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8007C554: j           L_8007C74C
    // 0x8007C558: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C74C;
    // 0x8007C558: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007C55C:
    // 0x8007C55C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C560: lwc1        $f0, 0x7608($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7608);
    // 0x8007C564: lwc1        $f6, 0x9C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x8007C568: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x8007C56C: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8007C570: lwc1        $f8, 0x58($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8007C574: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C578: lwc1        $f0, 0x760C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X760C);
    // 0x8007C57C: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8007C580: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8007C584: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C588: lwc1        $f0, 0x7610($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7610);
    // 0x8007C58C: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007C590: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C594: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C598: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x8007C59C: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8007C5A0: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x8007C5A4: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x8007C5A8: swc1        $f4, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
    // 0x8007C5AC: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
    // 0x8007C5B0: bne         $v0, $zero, L_8007C74C
    if (ctx->r2 != 0) {
        // 0x8007C5B4: swc1        $f0, 0x54($s1)
        MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
            goto L_8007C74C;
    }
    // 0x8007C5B4: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8007C5B8: jal         0x80013C20
    // 0x8007C5BC: nop

    func_80013C20(rdram, ctx);
        goto after_35;
    // 0x8007C5BC: nop

    after_35:
    // 0x8007C5C0: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C5C4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007C5C8: addiu       $v1, $v1, 0xA
    ctx->r3 = ADD32(ctx->r3, 0XA);
    // 0x8007C5CC: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x8007C5D0: bne         $v1, $zero, L_8007C5DC
    if (ctx->r3 != 0) {
        // 0x8007C5D4: nop
    
            goto L_8007C5DC;
    }
    // 0x8007C5D4: nop

    // 0x8007C5D8: break       7
    do_break(2147993048);
L_8007C5DC:
    // 0x8007C5DC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8007C5E0: bne         $v1, $at, L_8007C5F4
    if (ctx->r3 != ctx->r1) {
        // 0x8007C5E4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8007C5F4;
    }
    // 0x8007C5E4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8007C5E8: bne         $v0, $at, L_8007C5F4
    if (ctx->r2 != ctx->r1) {
        // 0x8007C5EC: nop
    
            goto L_8007C5F4;
    }
    // 0x8007C5EC: nop

    // 0x8007C5F0: break       6
    do_break(2147993072);
L_8007C5F4:
    // 0x8007C5F4: mfhi        $v1
    ctx->r3 = hi;
    // 0x8007C5F8: slti        $v1, $v1, 0x1C
    ctx->r3 = SIGNED(ctx->r3) < 0X1C ? 1 : 0;
    // 0x8007C5FC: beq         $v1, $zero, L_8007C74C
    if (ctx->r3 == 0) {
        // 0x8007C600: nop
    
            goto L_8007C74C;
    }
    // 0x8007C600: nop

    // 0x8007C604: jal         0x800A1014
    // 0x8007C608: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x8007C608: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_36:
    // 0x8007C60C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007C610: lui         $a1, 0x3E61
    ctx->r5 = S32(0X3E61 << 16);
    // 0x8007C614: ori         $a1, $a1, 0x47AE
    ctx->r5 = ctx->r5 | 0X47AE;
    // 0x8007C618: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007C61C: jal         0x80089408
    // 0x8007C620: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_37;
    // 0x8007C620: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_37:
    // 0x8007C624: j           L_8007C74C
    // 0x8007C628: nop

        goto L_8007C74C;
    // 0x8007C628: nop

L_8007C62C:
    // 0x8007C62C: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C630: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007C634: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007C638: slti        $v0, $v0, 0x1C3
    ctx->r2 = SIGNED(ctx->r2) < 0X1C3 ? 1 : 0;
    // 0x8007C63C: bne         $v0, $zero, L_8007C760
    if (ctx->r2 != 0) {
        // 0x8007C640: nop
    
            goto L_8007C760;
    }
    // 0x8007C640: nop

    // 0x8007C644: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007C648: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C64C: lwc1        $f2, 0x7614($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7614);
    // 0x8007C650: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8007C654: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007C658: slti        $v0, $v0, 0x1F5
    ctx->r2 = SIGNED(ctx->r2) < 0X1F5 ? 1 : 0;
    // 0x8007C65C: bne         $v0, $zero, L_8007C760
    if (ctx->r2 != 0) {
        // 0x8007C660: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_8007C760;
    }
    // 0x8007C660: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8007C664: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C668: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007C66C: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x8007C670: jal         0x80053AEC
    // 0x8007C674: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_38;
    // 0x8007C674: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_38:
    // 0x8007C678: j           L_8007C728
    // 0x8007C67C: nop

        goto L_8007C728;
    // 0x8007C67C: nop

L_8007C680:
    // 0x8007C680: lw          $v0, 0xAC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XAC);
    // 0x8007C684: bltz        $v0, L_8007C760
    if (SIGNED(ctx->r2) < 0) {
        // 0x8007C688: lui         $v0, 0x2001
        ctx->r2 = S32(0X2001 << 16);
            goto L_8007C760;
    }
    // 0x8007C688: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8007C68C: ori         $v0, $v0, 0x4001
    ctx->r2 = ctx->r2 | 0X4001;
    // 0x8007C690: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8007C694: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007C698: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8007C69C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8007C6A0: j           L_8007C760
    // 0x8007C6A4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007C760;
    // 0x8007C6A4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007C6A8:
    // 0x8007C6A8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C6AC: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x8007C6B0: jal         0x80053B6C
    // 0x8007C6B4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_39;
    // 0x8007C6B4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_39:
    // 0x8007C6B8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C6BC: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x8007C6C0: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007C6C4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007C6C8: jal         0x80053AEC
    // 0x8007C6CC: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
    func_80053AEC(rdram, ctx);
        goto after_40;
    // 0x8007C6CC: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
    after_40:
    // 0x8007C6D0: jal         0x800A1014
    // 0x8007C6D4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_41;
    // 0x8007C6D4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_41:
    // 0x8007C6D8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007C6DC: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8007C6E0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007C6E4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007C6E8: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8007C6EC: addiu       $v0, $zero, 0x17
    ctx->r2 = ADD32(0, 0X17);
    // 0x8007C6F0: jal         0x8008810C
    // 0x8007C6F4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_42;
    // 0x8007C6F4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_42:
    // 0x8007C6F8: jal         0x800A1014
    // 0x8007C6FC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_43;
    // 0x8007C6FC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_43:
    // 0x8007C700: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007C704: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007C708: lui         $a1, 0x3F4C
    ctx->r5 = S32(0X3F4C << 16);
    // 0x8007C70C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8007C710: jal         0x80089408
    // 0x8007C714: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80089408(rdram, ctx);
        goto after_44;
    // 0x8007C714: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_44:
    // 0x8007C718: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C71C: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x8007C720: jal         0x8005326C
    // 0x8007C724: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_45;
    // 0x8007C724: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_45:
L_8007C728:
    // 0x8007C728: beq         $s1, $zero, L_8007C760
    if (ctx->r17 == 0) {
        // 0x8007C72C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8007C760;
    }
    // 0x8007C72C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007C730: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8007C734: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007C738: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007C73C: jalr        $v0
    // 0x8007C740: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_46;
    // 0x8007C740: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_46:
    // 0x8007C744: j           L_8007C760
    // 0x8007C748: nop

        goto L_8007C760;
    // 0x8007C748: nop

L_8007C74C:
    // 0x8007C74C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007C750: jal         0x80052C28
    // 0x8007C754: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_47;
    // 0x8007C754: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_47:
    // 0x8007C758: jal         0x800540F8
    // 0x8007C75C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_48;
    // 0x8007C75C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_48:
L_8007C760:
    // 0x8007C760: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x8007C764: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x8007C768: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x8007C76C: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x8007C770: ldc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X60);
    // 0x8007C774: jr          $ra
    // 0x8007C778: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    return;
    // 0x8007C778: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
;}
