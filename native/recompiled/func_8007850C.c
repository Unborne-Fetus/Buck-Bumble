#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007850C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007850C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80078510: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80078514: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80078518: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007851C: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80078520: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80078524: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x80078528: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007852C: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    // 0x80078530: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80078534: lw          $s3, 0x40($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X40);
    // 0x80078538: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8007853C: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x80078540: jal         0x800527C8
    // 0x80078544: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80078544: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_0:
    // 0x80078548: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007854C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80078550: addiu       $v0, $v0, 0x7258
    ctx->r2 = ADD32(ctx->r2, 0X7258);
    // 0x80078554: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x80078558: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x8007855C: sw          $zero, 0x94($s4)
    MEM_W(0X94, ctx->r20) = 0;
    // 0x80078560: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80078564: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80078568: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x8007856C: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x80078570: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x80078574: sw          $t0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r8;
    // 0x80078578: sw          $t1, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r9;
    // 0x8007857C: sw          $t2, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r10;
    // 0x80078580: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x80078584: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x80078588: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x8007858C: sw          $t0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->r8;
    // 0x80078590: sw          $t1, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->r9;
    // 0x80078594: sw          $t2, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->r10;
    // 0x80078598: jal         0x80052C28
    // 0x8007859C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8007859C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_1:
    // 0x800785A0: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800785A4: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800785A8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800785AC: addiu       $a0, $a0, 0x4360
    ctx->r4 = ADD32(ctx->r4, 0X4360);
    // 0x800785B0: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x800785B4: addiu       $a1, $a1, 0x1934
    ctx->r5 = ADD32(ctx->r5, 0X1934);
    // 0x800785B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800785BC: lwc1        $f20, 0x7110($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X7110);
    // 0x800785C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800785C4: lwc1        $f0, 0x7114($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7114);
    // 0x800785C8: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x800785CC: sw          $v0, 0x64($s4)
    MEM_W(0X64, ctx->r20) = ctx->r2;
    // 0x800785D0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800785D4: sh          $v0, 0x7C($s4)
    MEM_H(0X7C, ctx->r20) = ctx->r2;
    // 0x800785D8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800785DC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800785E0: sw          $v1, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r3;
    // 0x800785E4: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x800785E8: sw          $zero, 0x90($s4)
    MEM_W(0X90, ctx->r20) = 0;
    // 0x800785EC: sw          $zero, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = 0;
    // 0x800785F0: sw          $v0, 0xAC($s4)
    MEM_W(0XAC, ctx->r20) = ctx->r2;
    // 0x800785F4: jal         0x80054364
    // 0x800785F8: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    func_80054364(rdram, ctx);
        goto after_2;
    // 0x800785F8: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    after_2:
    // 0x800785FC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80078600: addiu       $a0, $a0, 0x4380
    ctx->r4 = ADD32(ctx->r4, 0X4380);
    // 0x80078604: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80078608: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8007860C: jal         0x80054364
    // 0x80078610: addiu       $a1, $a1, 0x291C
    ctx->r5 = ADD32(ctx->r5, 0X291C);
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x80078610: addiu       $a1, $a1, 0x291C
    ctx->r5 = ADD32(ctx->r5, 0X291C);
    after_3:
    // 0x80078614: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80078618: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007861C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x80078620: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x80078624: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x80078628: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x8007862C: sb          $s0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r16;
    // 0x80078630: jal         0x8004F7FC
    // 0x80078634: sh          $v0, 0x82($s4)
    MEM_H(0X82, ctx->r20) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x80078634: sh          $v0, 0x82($s4)
    MEM_H(0X82, ctx->r20) = ctx->r2;
    after_4:
    // 0x80078638: sw          $s3, 0xB0($s4)
    MEM_W(0XB0, ctx->r20) = ctx->r19;
    // 0x8007863C: addu        $v1, $s3, $zero
    ctx->r3 = ADD32(ctx->r19, 0);
    // 0x80078640: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80078644: sw          $s2, 0xB4($s4)
    MEM_W(0XB4, ctx->r20) = ctx->r18;
    // 0x80078648: sb          $s0, 0xA5($s4)
    MEM_B(0XA5, ctx->r20) = ctx->r16;
    // 0x8007864C: bne         $v1, $v0, L_80078730
    if (ctx->r3 != ctx->r2) {
        // 0x80078650: sw          $zero, 0xB8($s4)
        MEM_W(0XB8, ctx->r20) = 0;
            goto L_80078730;
    }
    // 0x80078650: sw          $zero, 0xB8($s4)
    MEM_W(0XB8, ctx->r20) = 0;
    // 0x80078654: jal         0x800A1014
    // 0x80078658: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x80078658: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_5:
    // 0x8007865C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x80078660: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80078664: jal         0x800527C8
    // 0x80078668: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_6;
    // 0x80078668: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_6:
    // 0x8007866C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80078670: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80078674: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078678: lwc1        $f0, 0x7118($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7118);
    // 0x8007867C: addiu       $v0, $v0, 0x7220
    ctx->r2 = ADD32(ctx->r2, 0X7220);
    // 0x80078680: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80078684: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80078688: addiu       $v0, $s0, 0x9C
    ctx->r2 = ADD32(ctx->r16, 0X9C);
    // 0x8007868C: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80078690: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80078694: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80078698: lw          $t0, 0x40($s4)
    ctx->r8 = MEM_W(ctx->r20, 0X40);
    // 0x8007869C: lw          $t1, 0x44($s4)
    ctx->r9 = MEM_W(ctx->r20, 0X44);
    // 0x800786A0: lw          $t2, 0x48($s4)
    ctx->r10 = MEM_W(ctx->r20, 0X48);
    // 0x800786A4: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800786A8: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800786AC: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800786B0: jal         0x80052C28
    // 0x800786B4: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    func_80052C28(rdram, ctx);
        goto after_7;
    // 0x800786B4: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    after_7:
    // 0x800786B8: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x800786BC: lhu         $v1, 0x7E($s4)
    ctx->r3 = MEM_HU(ctx->r20, 0X7E);
    // 0x800786C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800786C4: lwc1        $f0, 0x711C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X711C);
    // 0x800786C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800786CC: lwc1        $f2, 0x7120($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7120);
    // 0x800786D0: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800786D4: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800786D8: sw          $s1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r17;
    // 0x800786DC: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800786E0: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x800786E4: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x800786E8: sh          $v1, 0x98($s0)
    MEM_H(0X98, ctx->r16) = ctx->r3;
    // 0x800786EC: swc1        $f0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->f0.u32l;
    // 0x800786F0: jal         0x80013C20
    // 0x800786F4: swc1        $f2, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f2.u32l;
    func_80013C20(rdram, ctx);
        goto after_8;
    // 0x800786F4: swc1        $f2, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f2.u32l;
    after_8:
    // 0x800786F8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800786FC: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80078700: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80078704: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80078708: sb          $s1, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r17;
    // 0x8007870C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80078710: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x80078714: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80078718: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8007871C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80078720: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80078724: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80078728: sw          $v0, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r2;
    // 0x8007872C: sw          $s0, 0xB8($s4)
    MEM_W(0XB8, ctx->r20) = ctx->r16;
L_80078730:
    // 0x80078730: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x80078734: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80078738: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8007873C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80078740: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80078744: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80078748: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007874C: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x80078750: jr          $ra
    // 0x80078754: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80078754: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
