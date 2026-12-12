#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C63C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C63C0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800C63C4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C63C8: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800C63CC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C63D0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800C63D4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C63D8: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800C63DC: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800C63E0: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x800C63E4: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800C63E8: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800C63EC: jal         0x800527C8
    // 0x800C63F0: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C63F0: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    after_0:
    // 0x800C63F4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C63F8: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800C63FC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C6400: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C6404: addiu       $v0, $v0, -0x3CA0
    ctx->r2 = ADD32(ctx->r2, -0X3CA0);
    // 0x800C6408: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x800C640C: addiu       $v0, $s2, 0xC0
    ctx->r2 = ADD32(ctx->r18, 0XC0);
    // 0x800C6410: sw          $zero, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = 0;
    // 0x800C6414: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C6418: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C641C: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800C6420: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x800C6424: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x800C6428: sw          $v1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r3;
    // 0x800C642C: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x800C6430: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x800C6434: lw          $v1, 0x40($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X40);
    // 0x800C6438: lw          $t0, 0x44($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X44);
    // 0x800C643C: lw          $t1, 0x48($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X48);
    // 0x800C6440: sw          $v1, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->r3;
    // 0x800C6444: sw          $t0, 0xC4($s2)
    MEM_W(0XC4, ctx->r18) = ctx->r8;
    // 0x800C6448: sw          $t1, 0xC8($s2)
    MEM_W(0XC8, ctx->r18) = ctx->r9;
    // 0x800C644C: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x800C6450: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x800C6454: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x800C6458: sw          $v1, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->r3;
    // 0x800C645C: sw          $t0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->r8;
    // 0x800C6460: sw          $t1, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r9;
    // 0x800C6464: jal         0x80052C28
    // 0x800C6468: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C6468: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    after_1:
    // 0x800C646C: lui         $v0, 0x2101
    ctx->r2 = S32(0X2101 << 16);
    // 0x800C6470: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800C6474: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6478: lwc1        $f0, -0x41D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X41D0);
    // 0x800C647C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6480: lwc1        $f2, -0x41CC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X41CC);
    // 0x800C6484: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C6488: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x800C648C: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x800C6490: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    // 0x800C6494: jal         0x80085DD0
    // 0x800C6498: swc1        $f2, 0xCC($s2)
    MEM_W(0XCC, ctx->r18) = ctx->f2.u32l;
    func_80085DD0(rdram, ctx);
        goto after_2;
    // 0x800C6498: swc1        $f2, 0xCC($s2)
    MEM_W(0XCC, ctx->r18) = ctx->f2.u32l;
    after_2:
    // 0x800C649C: addiu       $a0, $zero, 0x4FA
    ctx->r4 = ADD32(0, 0X4FA);
    // 0x800C64A0: lwc1        $f2, 0xCC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XCC);
    // 0x800C64A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C64A8: lwc1        $f4, -0x41C8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X41C8);
    // 0x800C64AC: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800C64B0: sh          $v0, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r2;
    // 0x800C64B4: addiu       $v0, $zero, 0xC8
    ctx->r2 = ADD32(0, 0XC8);
    // 0x800C64B8: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x800C64BC: sw          $zero, 0x90($s2)
    MEM_W(0X90, ctx->r18) = 0;
    // 0x800C64C0: sw          $zero, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = 0;
    // 0x800C64C4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C64C8: sw          $v0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->r2;
    // 0x800C64CC: swc1        $f4, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = ctx->f4.u32l;
    // 0x800C64D0: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    // 0x800C64D4: jal         0x80083780
    // 0x800C64D8: swc1        $f0, 0xC4($s2)
    MEM_W(0XC4, ctx->r18) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800C64D8: swc1        $f0, 0xC4($s2)
    MEM_W(0XC4, ctx->r18) = ctx->f0.u32l;
    after_3:
    // 0x800C64DC: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    // 0x800C64E0: sw          $zero, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = 0;
L_800C64E4:
    // 0x800C64E4: slti        $v0, $s3, 0x4
    ctx->r2 = SIGNED(ctx->r19) < 0X4 ? 1 : 0;
    // 0x800C64E8: beq         $v0, $zero, L_800C6520
    if (ctx->r2 == 0) {
        // 0x800C64EC: nop
    
            goto L_800C6520;
    }
    // 0x800C64EC: nop

    // 0x800C64F0: jal         0x800A1014
    // 0x800C64F4: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x800C64F4: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    after_4:
    // 0x800C64F8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C64FC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C6500: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x800C6504: jal         0x800C778C
    // 0x800C6508: addu        $a3, $s4, $zero
    ctx->r7 = ADD32(ctx->r20, 0);
    func_800C778C(rdram, ctx);
        goto after_5;
    // 0x800C6508: addu        $a3, $s4, $zero
    ctx->r7 = ADD32(ctx->r20, 0);
    after_5:
    // 0x800C650C: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800C6510: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x800C6514: sh          $v0, 0xAC($s0)
    MEM_H(0XAC, ctx->r16) = ctx->r2;
    // 0x800C6518: j           L_800C64E4
    // 0x800C651C: addiu       $s0, $s0, 0x2
    ctx->r16 = ADD32(ctx->r16, 0X2);
        goto L_800C64E4;
    // 0x800C651C: addiu       $s0, $s0, 0x2
    ctx->r16 = ADD32(ctx->r16, 0X2);
L_800C6520:
    // 0x800C6520: jal         0x800A1014
    // 0x800C6524: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x800C6524: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_6:
    // 0x800C6528: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C652C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C6530: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800C6534: jal         0x800CA638
    // 0x800C6538: addu        $a3, $s4, $zero
    ctx->r7 = ADD32(ctx->r20, 0);
    func_800CA638(rdram, ctx);
        goto after_7;
    // 0x800C6538: addu        $a3, $s4, $zero
    ctx->r7 = ADD32(ctx->r20, 0);
    after_7:
    // 0x800C653C: jal         0x800A1014
    // 0x800C6540: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x800C6540: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_8:
    // 0x800C6544: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C6548: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C654C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x800C6550: jal         0x800CA638
    // 0x800C6554: addu        $a3, $s4, $zero
    ctx->r7 = ADD32(ctx->r20, 0);
    func_800CA638(rdram, ctx);
        goto after_9;
    // 0x800C6554: addu        $a3, $s4, $zero
    ctx->r7 = ADD32(ctx->r20, 0);
    after_9:
    // 0x800C6558: jal         0x800A1014
    // 0x800C655C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x800C655C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_10:
    // 0x800C6560: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C6564: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C6568: jal         0x800CA2E0
    // 0x800C656C: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    func_800CA2E0(rdram, ctx);
        goto after_11;
    // 0x800C656C: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    after_11:
    // 0x800C6570: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C6574: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C6578: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C657C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800C6580: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x800C6584: sw          $v0, 0xBC($s2)
    MEM_W(0XBC, ctx->r18) = ctx->r2;
    // 0x800C6588: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C658C: sw          $zero, 0xB8($s2)
    MEM_W(0XB8, ctx->r18) = 0;
    // 0x800C6590: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    // 0x800C6594: jal         0x8004F7FC
    // 0x800C6598: sh          $zero, 0x82($s2)
    MEM_H(0X82, ctx->r18) = 0;
    func_8004F7FC(rdram, ctx);
        goto after_12;
    // 0x800C6598: sh          $zero, 0x82($s2)
    MEM_H(0X82, ctx->r18) = 0;
    after_12:
    // 0x800C659C: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x800C65A0: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800C65A4: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800C65A8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C65AC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C65B0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C65B4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C65B8: jr          $ra
    // 0x800C65BC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800C65BC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
