#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007D2EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007D2EC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8007D2F0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007D2F4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8007D2F8: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    // 0x8007D2FC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8007D300: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007D304: jal         0x800A1014
    // 0x8007D308: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8007D308: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x8007D30C: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x8007D310: lw          $a1, 0x90($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X90);
    // 0x8007D314: lw          $s0, 0x98($s2)
    ctx->r16 = MEM_W(ctx->r18, 0X98);
    // 0x8007D318: jal         0x800527C8
    // 0x8007D31C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x8007D31C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x8007D320: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007D324: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007D328: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007D32C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D330: lwc1        $f0, 0x770C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X770C);
    // 0x8007D334: addiu       $v0, $v0, 0x78C8
    ctx->r2 = ADD32(ctx->r2, 0X78C8);
    // 0x8007D338: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8007D33C: addiu       $v0, $s1, 0xA0
    ctx->r2 = ADD32(ctx->r17, 0XA0);
    // 0x8007D340: sw          $zero, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = 0;
    // 0x8007D344: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8007D348: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8007D34C: lw          $a3, 0x40($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X40);
    // 0x8007D350: lw          $t0, 0x44($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X44);
    // 0x8007D354: lw          $t1, 0x48($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X48);
    // 0x8007D358: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x8007D35C: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x8007D360: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x8007D364: lw          $a3, 0x50($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X50);
    // 0x8007D368: lw          $t0, 0x54($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X54);
    // 0x8007D36C: lw          $t1, 0x58($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X58);
    // 0x8007D370: sw          $a3, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r7;
    // 0x8007D374: sw          $t0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r8;
    // 0x8007D378: sw          $t1, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r9;
    // 0x8007D37C: jal         0x80052C28
    // 0x8007D380: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x8007D380: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x8007D384: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x8007D388: ori         $v1, $v1, 0x4001
    ctx->r3 = ctx->r3 | 0X4001;
    // 0x8007D38C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007D390: sw          $s0, 0xB0($s1)
    MEM_W(0XB0, ctx->r17) = ctx->r16;
    // 0x8007D394: sll         $s0, $s0, 1
    ctx->r16 = S32(ctx->r16 << 1);
    // 0x8007D398: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x8007D39C: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8007D3A0: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x8007D3A4: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8007D3A8: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8007D3AC: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x8007D3B0: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8007D3B4: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x8007D3B8: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8007D3BC: jal         0x80013C20
    // 0x8007D3C0: sh          $s0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r16;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8007D3C0: sh          $s0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r16;
    after_3:
    // 0x8007D3C4: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8007D3C8: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x8007D3CC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007D3D0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007D3D4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007D3D8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007D3DC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8007D3E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007D3E4: lwc1        $f2, 0x7710($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7710);
    // 0x8007D3E8: addiu       $v1, $zero, 0x4B0
    ctx->r3 = ADD32(0, 0X4B0);
    // 0x8007D3EC: sw          $v1, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = ctx->r3;
    // 0x8007D3F0: mfhi        $a3
    ctx->r7 = hi;
    // 0x8007D3F4: srl         $a2, $a3, 6
    ctx->r6 = S32(U32(ctx->r7) >> 6);
    // 0x8007D3F8: sll         $v1, $a2, 1
    ctx->r3 = S32(ctx->r6 << 1);
    // 0x8007D3FC: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x8007D400: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007D404: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x8007D408: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007D40C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007D410: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007D414: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007D418: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007D41C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007D420: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007D424: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x8007D428: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x8007D42C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8007D430: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x8007D434: jal         0x8004F7FC
    // 0x8007D438: swc1        $f0, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = ctx->f0.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x8007D438: swc1        $f0, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = ctx->f0.u32l;
    after_4:
    // 0x8007D43C: beq         $s1, $zero, L_8007D44C
    if (ctx->r17 == 0) {
        // 0x8007D440: nop
    
            goto L_8007D44C;
    }
    // 0x8007D440: nop

    // 0x8007D444: lw          $v0, 0x70($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X70);
    // 0x8007D448: sw          $v0, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->r2;
L_8007D44C:
    // 0x8007D44C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8007D450: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8007D454: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8007D458: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007D45C: jr          $ra
    // 0x8007D460: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8007D460: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
