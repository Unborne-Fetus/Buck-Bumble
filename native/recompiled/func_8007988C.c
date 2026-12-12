#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007988C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007988C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80079890: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80079894: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80079898: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007989C: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800798A0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800798A4: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800798A8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800798AC: jal         0x800527C8
    // 0x800798B0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800798B0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x800798B4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800798B8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800798BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800798C0: lwc1        $f0, 0x72C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X72C8);
    // 0x800798C4: addiu       $v0, $v0, 0x7220
    ctx->r2 = ADD32(ctx->r2, 0X7220);
    // 0x800798C8: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800798CC: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800798D0: addiu       $v0, $s0, 0x9C
    ctx->r2 = ADD32(ctx->r16, 0X9C);
    // 0x800798D4: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x800798D8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800798DC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800798E0: lw          $a3, 0x0($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X0);
    // 0x800798E4: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x800798E8: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x800798EC: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x800798F0: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800798F4: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800798F8: jal         0x80052C28
    // 0x800798FC: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800798FC: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    after_1:
    // 0x80079900: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x80079904: lhu         $v1, 0x7E($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X7E);
    // 0x80079908: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007990C: lwc1        $f0, 0x72CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X72CC);
    // 0x80079910: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079914: lwc1        $f2, 0x72D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X72D0);
    // 0x80079918: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x8007991C: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80079920: sw          $s1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r17;
    // 0x80079924: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80079928: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x8007992C: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80079930: sh          $v1, 0x98($s0)
    MEM_H(0X98, ctx->r16) = ctx->r3;
    // 0x80079934: swc1        $f0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->f0.u32l;
    // 0x80079938: jal         0x80013C20
    // 0x8007993C: swc1        $f2, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f2.u32l;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8007993C: swc1        $f2, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f2.u32l;
    after_2:
    // 0x80079940: andi        $a1, $v0, 0xFFFF
    ctx->r5 = ctx->r2 & 0XFFFF;
    // 0x80079944: lui         $v0, 0x8888
    ctx->r2 = S32(0X8888 << 16);
    // 0x80079948: ori         $v0, $v0, 0x8889
    ctx->r2 = ctx->r2 | 0X8889;
    // 0x8007994C: multu       $a1, $v0
    result = U64(U32(ctx->r5)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80079950: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80079954: sb          $s1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r17;
    // 0x80079958: mfhi        $a3
    ctx->r7 = hi;
    // 0x8007995C: srl         $a0, $a3, 6
    ctx->r4 = S32(U32(ctx->r7) >> 6);
    // 0x80079960: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80079964: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80079968: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007996C: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x80079970: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x80079974: sw          $a1, 0xA8($v0)
    MEM_W(0XA8, ctx->r2) = ctx->r5;
    // 0x80079978: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8007997C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80079980: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80079984: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80079988: jr          $ra
    // 0x8007998C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8007998C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
