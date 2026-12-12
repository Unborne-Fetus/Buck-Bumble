#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C2C7C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C2C7C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800C2C80: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800C2C84: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800C2C88: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C2C8C: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800C2C90: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C2C94: lw          $s1, 0x40($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X40);
    // 0x800C2C98: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800C2C9C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C2CA0: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800C2CA4: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800C2CA8: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x800C2CAC: jal         0x800527C8
    // 0x800C2CB0: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C2CB0: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800C2CB4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800C2CB8: lui         $s3, 0x1B4E
    ctx->r19 = S32(0X1B4E << 16);
    // 0x800C2CBC: ori         $s3, $s3, 0x81B5
    ctx->r19 = ctx->r19 | 0X81B5;
    // 0x800C2CC0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C2CC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2CC8: lwc1        $f0, -0x476C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X476C);
    // 0x800C2CCC: addiu       $v0, $v0, -0x45A0
    ctx->r2 = ADD32(ctx->r2, -0X45A0);
    // 0x800C2CD0: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x800C2CD4: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800C2CD8: sw          $zero, 0x94($s4)
    MEM_W(0X94, ctx->r20) = 0;
    // 0x800C2CDC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C2CE0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C2CE4: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800C2CE8: addiu       $v0, $s4, 0xA8
    ctx->r2 = ADD32(ctx->r20, 0XA8);
    // 0x800C2CEC: sw          $zero, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = 0;
    // 0x800C2CF0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C2CF4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C2CF8: lw          $t0, 0x40($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X40);
    // 0x800C2CFC: lw          $t1, 0x44($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X44);
    // 0x800C2D00: lw          $t2, 0x48($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X48);
    // 0x800C2D04: sw          $t0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r8;
    // 0x800C2D08: sw          $t1, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r9;
    // 0x800C2D0C: sw          $t2, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r10;
    // 0x800C2D10: lw          $t0, 0x50($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X50);
    // 0x800C2D14: lw          $t1, 0x54($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X54);
    // 0x800C2D18: lw          $t2, 0x58($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X58);
    // 0x800C2D1C: sw          $t0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->r8;
    // 0x800C2D20: sw          $t1, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->r9;
    // 0x800C2D24: sw          $t2, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->r10;
    // 0x800C2D28: jal         0x80052C28
    // 0x800C2D2C: sw          $a1, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->r5;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C2D2C: sw          $a1, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->r5;
    after_1:
    // 0x800C2D30: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800C2D34: lhu         $v0, 0x7E($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X7E);
    // 0x800C2D38: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2D3C: lwc1        $f0, -0x4768($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4768);
    // 0x800C2D40: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800C2D44: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x800C2D48: sb          $s1, 0xA0($s4)
    MEM_B(0XA0, ctx->r20) = ctx->r17;
    // 0x800C2D4C: sb          $zero, 0xA1($s4)
    MEM_B(0XA1, ctx->r20) = 0;
    // 0x800C2D50: sh          $v0, 0x90($s4)
    MEM_H(0X90, ctx->r20) = ctx->r2;
    // 0x800C2D54: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800C2D58: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800C2D5C: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800C2D60: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800C2D64: sw          $t0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->r8;
    // 0x800C2D68: sw          $t1, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r9;
    // 0x800C2D6C: sw          $t2, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r10;
    // 0x800C2D70: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    // 0x800C2D74: sw          $zero, 0x64($s4)
    MEM_W(0X64, ctx->r20) = 0;
    // 0x800C2D78: sw          $v1, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r3;
    // 0x800C2D7C: jal         0x80013C20
    // 0x800C2D80: sh          $v0, 0x7C($s4)
    MEM_H(0X7C, ctx->r20) = ctx->r2;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x800C2D80: sh          $v0, 0x7C($s4)
    MEM_H(0X7C, ctx->r20) = ctx->r2;
    after_2:
    // 0x800C2D84: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2D88: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C2D8C: lui         $s0, 0x51EB
    ctx->r16 = S32(0X51EB << 16);
    // 0x800C2D90: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    // 0x800C2D94: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2D98: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x800C2D9C: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800C2DA0: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800C2DA4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800C2DA8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C2DAC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C2DB0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C2DB4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2DB8: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C2DBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2DC0: ldc1        $f20, -0x4760($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X4760);
    // 0x800C2DC4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2DC8: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x800C2DCC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2DD0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C2DD4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C2DD8: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x800C2DDC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C2DE0: jal         0x80013C20
    // 0x800C2DE4: swc1        $f0, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800C2DE4: swc1        $f0, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->f0.u32l;
    after_3:
    // 0x800C2DE8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2DEC: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x800C2DF0: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800C2DF4: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C2DF8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2DFC: ldc1        $f2, -0x4758($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4758);
    // 0x800C2E00: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2E04: srl         $a0, $t0, 1
    ctx->r4 = S32(U32(ctx->r8) >> 1);
    // 0x800C2E08: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C2E0C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C2E10: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C2E14: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2E18: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C2E1C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C2E20: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C2E24: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C2E28: jal         0x80013C20
    // 0x800C2E2C: swc1        $f0, 0xAC($s4)
    MEM_W(0XAC, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x800C2E2C: swc1        $f0, 0xAC($s4)
    MEM_W(0XAC, ctx->r20) = ctx->f0.u32l;
    after_4:
    // 0x800C2E30: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2E34: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C2E38: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2E3C: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x800C2E40: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800C2E44: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800C2E48: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800C2E4C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C2E50: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C2E54: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C2E58: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2E5C: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C2E60: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2E64: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x800C2E68: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2E6C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C2E70: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C2E74: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x800C2E78: andi        $s1, $s1, 0xFF
    ctx->r17 = ctx->r17 & 0XFF;
    // 0x800C2E7C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C2E80: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    // 0x800C2E84: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C2E88: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C2E8C: swc1        $f0, 0xB0($s4)
    MEM_W(0XB0, ctx->r20) = ctx->f0.u32l;
    // 0x800C2E90: bne         $s1, $v0, L_800C2E9C
    if (ctx->r17 != ctx->r2) {
        // 0x800C2E94: addiu       $a0, $zero, 0x505
        ctx->r4 = ADD32(0, 0X505);
            goto L_800C2E9C;
    }
    // 0x800C2E94: addiu       $a0, $zero, 0x505
    ctx->r4 = ADD32(0, 0X505);
    // 0x800C2E98: addiu       $a0, $zero, 0x504
    ctx->r4 = ADD32(0, 0X504);
L_800C2E9C:
    // 0x800C2E9C: jal         0x80083780
    // 0x800C2EA0: nop

    func_80083780(rdram, ctx);
        goto after_5;
    // 0x800C2EA0: nop

    after_5:
    // 0x800C2EA4: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x800C2EA8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800C2EAC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800C2EB0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C2EB4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C2EB8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C2EBC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C2EC0: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x800C2EC4: jr          $ra
    // 0x800C2EC8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800C2EC8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
