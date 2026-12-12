#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008C270(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008C270: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8008C274: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008C278: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8008C27C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008C280: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x8008C284: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8008C288: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x8008C28C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8008C290: jal         0x800527C8
    // 0x8008C294: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008C294: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    after_0:
    // 0x8008C298: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008C29C: addiu       $v0, $v0, -0x7660
    ctx->r2 = ADD32(ctx->r2, -0X7660);
    // 0x8008C2A0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8008C2A4: lw          $a3, 0x0($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X0);
    // 0x8008C2A8: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x8008C2AC: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x8008C2B0: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x8008C2B4: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x8008C2B8: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x8008C2BC: jal         0x80013C20
    // 0x8008C2C0: lui         $s1, 0x16C1
    ctx->r17 = S32(0X16C1 << 16);
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8008C2C0: lui         $s1, 0x16C1
    ctx->r17 = S32(0X16C1 << 16);
    after_1:
    // 0x8008C2C4: ori         $s1, $s1, 0x6C17
    ctx->r17 = ctx->r17 | 0X6C17;
    // 0x8008C2C8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008C2CC: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008C2D0: multu       $v1, $s1
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008C2D4: mfhi        $a3
    ctx->r7 = hi;
    // 0x8008C2D8: srl         $v1, $a3, 2
    ctx->r3 = S32(U32(ctx->r7) >> 2);
    // 0x8008C2DC: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8008C2E0: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008C2E4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008C2E8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008C2EC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008C2F0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008C2F4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008C2F8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C2FC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C300: jal         0x80013C20
    // 0x8008C304: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8008C304: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x8008C308: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008C30C: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008C310: multu       $v1, $s1
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008C314: mfhi        $a3
    ctx->r7 = hi;
    // 0x8008C318: srl         $v1, $a3, 2
    ctx->r3 = S32(U32(ctx->r7) >> 2);
    // 0x8008C31C: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8008C320: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008C324: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008C328: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008C32C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008C330: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008C334: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008C338: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C33C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C340: jal         0x80013C20
    // 0x8008C344: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8008C344: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x8008C348: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008C34C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008C350: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008C354: multu       $v1, $s1
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008C358: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C35C: lwc1        $f0, -0x74C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X74C0);
    // 0x8008C360: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008C364: lwc1        $f2, -0x74BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X74BC);
    // 0x8008C368: lui         $v1, 0x2000
    ctx->r3 = S32(0X2000 << 16);
    // 0x8008C36C: sh          $zero, 0x80($s0)
    MEM_H(0X80, ctx->r16) = 0;
    // 0x8008C370: swc1        $f20, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->f20.u32l;
    // 0x8008C374: swc1        $f0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->f0.u32l;
    // 0x8008C378: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x8008C37C: mov.s       $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    ctx->f0.fl = ctx->f20.fl;
    // 0x8008C380: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008C384: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x8008C388: sw          $v1, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r3;
    // 0x8008C38C: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x8008C390: swc1        $f2, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f2.u32l;
    // 0x8008C394: mfhi        $a3
    ctx->r7 = hi;
    // 0x8008C398: srl         $v1, $a3, 2
    ctx->r3 = S32(U32(ctx->r7) >> 2);
    // 0x8008C39C: sll         $a2, $v1, 1
    ctx->r6 = S32(ctx->r3 << 1);
    // 0x8008C3A0: addu        $a2, $a2, $v1
    ctx->r6 = ADD32(ctx->r6, ctx->r3);
    // 0x8008C3A4: sll         $v1, $a2, 4
    ctx->r3 = S32(ctx->r6 << 4);
    // 0x8008C3A8: subu        $v1, $v1, $a2
    ctx->r3 = SUB32(ctx->r3, ctx->r6);
    // 0x8008C3AC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008C3B0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008C3B4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008C3B8: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x8008C3BC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008C3C0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008C3C4: jal         0x80052C28
    // 0x8008C3C8: swc1        $f0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_4;
    // 0x8008C3C8: swc1        $f0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
    after_4:
    // 0x8008C3CC: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8008C3D0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8008C3D4: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x8008C3D8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8008C3DC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008C3E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008C3E4: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8008C3E8: jr          $ra
    // 0x8008C3EC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8008C3EC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
