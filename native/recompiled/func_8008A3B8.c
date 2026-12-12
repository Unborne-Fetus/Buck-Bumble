#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008A3B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008A3B8: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8008A3BC: sdc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X38, ctx->r29);
    // 0x8008A3C0: mtc1        $a2, $f22
    ctx->f22.u32l = ctx->r6;
    // 0x8008A3C4: sdc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X40, ctx->r29);
    // 0x8008A3C8: lwc1        $f24, 0x58($sp)
    ctx->f24.u32l = MEM_W(ctx->r29, 0X58);
    // 0x8008A3CC: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x8008A3D0: lwc1        $f20, 0x5C($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X5C);
    // 0x8008A3D4: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8008A3D8: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x8008A3DC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008A3E0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8008A3E4: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8008A3E8: addu        $s5, $a3, $zero
    ctx->r21 = ADD32(ctx->r7, 0);
    // 0x8008A3EC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8008A3F0: lw          $s2, 0x60($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X60);
    // 0x8008A3F4: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8008A3F8: lw          $s3, 0x64($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X64);
    // 0x8008A3FC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x8008A400: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8008A404: jal         0x800527C8
    // 0x8008A408: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008A408: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_0:
    // 0x8008A40C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008A410: addiu       $v0, $v0, -0x7628
    ctx->r2 = ADD32(ctx->r2, -0X7628);
    // 0x8008A414: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x8008A418: addiu       $v0, $s4, 0x8C
    ctx->r2 = ADD32(ctx->r20, 0X8C);
    // 0x8008A41C: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x8008A420: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008A424: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8008A428: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x8008A42C: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x8008A430: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x8008A434: sw          $t0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r8;
    // 0x8008A438: sw          $t1, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r9;
    // 0x8008A43C: sw          $t2, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r10;
    // 0x8008A440: jal         0x80013C20
    // 0x8008A444: lui         $s0, 0x16C1
    ctx->r16 = S32(0X16C1 << 16);
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8008A444: lui         $s0, 0x16C1
    ctx->r16 = S32(0X16C1 << 16);
    after_1:
    // 0x8008A448: ori         $s0, $s0, 0x6C17
    ctx->r16 = ctx->r16 | 0X6C17;
    // 0x8008A44C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A450: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008A454: multu       $v1, $s0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A458: lui         $s1, 0x1B4E
    ctx->r17 = S32(0X1B4E << 16);
    // 0x8008A45C: ori         $s1, $s1, 0x81B5
    ctx->r17 = ctx->r17 | 0X81B5;
    // 0x8008A460: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A464: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x8008A468: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8008A46C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008A470: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008A474: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008A478: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008A47C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A480: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A484: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008A488: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008A48C: jal         0x80013C20
    // 0x8008A490: swc1        $f0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8008A490: swc1        $f0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f0.u32l;
    after_2:
    // 0x8008A494: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A498: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008A49C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A4A0: lwc1        $f0, -0x7910($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7910);
    // 0x8008A4A4: multu       $v1, $s0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A4A8: sw          $zero, 0x58($s4)
    MEM_W(0X58, ctx->r20) = 0;
    // 0x8008A4AC: swc1        $f22, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f22.u32l;
    // 0x8008A4B0: sw          $zero, 0x64($s4)
    MEM_W(0X64, ctx->r20) = 0;
    // 0x8008A4B4: sw          $zero, 0x68($s4)
    MEM_W(0X68, ctx->r20) = 0;
    // 0x8008A4B8: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    // 0x8008A4BC: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A4C0: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x8008A4C4: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8008A4C8: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008A4CC: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008A4D0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008A4D4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008A4D8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A4DC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A4E0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008A4E4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008A4E8: jal         0x80013C20
    // 0x8008A4EC: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8008A4EC: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    after_3:
    // 0x8008A4F0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A4F4: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A4F8: lui         $s0, 0x51EB
    ctx->r16 = S32(0X51EB << 16);
    // 0x8008A4FC: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    // 0x8008A500: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A504: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x8008A508: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x8008A50C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008A510: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008A514: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008A518: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008A51C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A520: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A524: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A528: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x8008A52C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A530: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x8008A534: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A538: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8008A53C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008A540: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8008A544: jal         0x80013C20
    // 0x8008A548: swc1        $f0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x8008A548: swc1        $f0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->f0.u32l;
    after_4:
    // 0x8008A54C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A550: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x8008A554: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x8008A558: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A55C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A560: ldc1        $f0, -0x7908($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7908);
    // 0x8008A564: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x8008A568: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x8008A56C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A570: srl         $a0, $t0, 1
    ctx->r4 = S32(U32(ctx->r8) >> 1);
    // 0x8008A574: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8008A578: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008A57C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A580: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A584: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008A588: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8008A58C: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x8008A590: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x8008A594: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008A598: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x8008A59C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008A5A0: jal         0x80013C20
    // 0x8008A5A4: swc1        $f0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x8008A5A4: swc1        $f0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->f0.u32l;
    after_5:
    // 0x8008A5A8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A5AC: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A5B0: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x8008A5B4: sw          $zero, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = 0;
    // 0x8008A5B8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A5BC: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x8008A5C0: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x8008A5C4: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008A5C8: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008A5CC: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008A5D0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008A5D4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A5D8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A5DC: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A5E0: sw          $s2, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r18;
    // 0x8008A5E4: sw          $s3, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->r19;
    // 0x8008A5E8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008A5EC: lbu         $v1, 0x6B68($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6B68);
    // 0x8008A5F0: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A5F4: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x8008A5F8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A5FC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8008A600: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8008A604: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8008A608: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008A60C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A610: sb          $v0, 0x6B68($a0)
    MEM_B(0X6B68, ctx->r4) = ctx->r2;
    // 0x8008A614: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x8008A618: beq         $v0, $zero, L_8008A630
    if (ctx->r2 == 0) {
        // 0x8008A61C: swc1        $f0, 0x94($s4)
        MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
            goto L_8008A630;
    }
    // 0x8008A61C: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
    // 0x8008A620: lwc1        $f0, 0x8C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X8C);
    // 0x8008A624: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8008A628: j           L_8008A63C
    // 0x8008A62C: swc1        $f0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->f0.u32l;
        goto L_8008A63C;
    // 0x8008A62C: swc1        $f0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->f0.u32l;
L_8008A630:
    // 0x8008A630: lwc1        $f0, 0x94($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X94);
    // 0x8008A634: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8008A638: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
L_8008A63C:
    // 0x8008A63C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008A640: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    // 0x8008A644: sltiu       $v0, $s5, 0x3
    ctx->r2 = ctx->r21 < 0X3 ? 1 : 0;
    // 0x8008A648: beql        $v0, $zero, L_8008A654
    if (ctx->r2 == 0) {
        // 0x8008A64C: sw          $zero, 0x98($s4)
        MEM_W(0X98, ctx->r20) = 0;
            goto L_8008A654;
    }
    goto skip_0;
    // 0x8008A64C: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
    skip_0:
    // 0x8008A650: sw          $s5, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r21;
L_8008A654:
    // 0x8008A654: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x8008A658: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8008A65C: jal         0x80052C28
    // 0x8008A660: sw          $a1, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->r5;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x8008A660: sw          $a1, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->r5;
    after_6:
    // 0x8008A664: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x8008A668: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x8008A66C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x8008A670: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8008A674: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8008A678: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008A67C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008A680: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008A684: ldc1        $f24, 0x40($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X40);
    // 0x8008A688: ldc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X38);
    // 0x8008A68C: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x8008A690: jr          $ra
    // 0x8008A694: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x8008A694: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
