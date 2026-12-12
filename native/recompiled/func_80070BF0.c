#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80070BF0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80070BF0: addiu       $sp, $sp, -0xA0
    ctx->r29 = ADD32(ctx->r29, -0XA0);
    // 0x80070BF4: sw          $s3, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r19;
    // 0x80070BF8: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80070BFC: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x80070C00: sw          $ra, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r31;
    // 0x80070C04: sw          $s2, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r18;
    // 0x80070C08: sw          $s1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r17;
    // 0x80070C0C: sw          $s0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r16;
    // 0x80070C10: sdc1        $f24, 0x98($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X98, ctx->r29);
    // 0x80070C14: sdc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X90, ctx->r29);
    // 0x80070C18: sdc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X88, ctx->r29);
    // 0x80070C1C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x80070C20: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80070C24: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80070C28: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x80070C2C: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x80070C30: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x80070C34: lw          $s0, 0x8C($s3)
    ctx->r16 = MEM_W(ctx->r19, 0X8C);
    // 0x80070C38: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80070C3C: beq         $s0, $v0, L_80070C64
    if (ctx->r16 == ctx->r2) {
        // 0x80070C40: slti        $v0, $s0, 0x2
        ctx->r2 = SIGNED(ctx->r16) < 0X2 ? 1 : 0;
            goto L_80070C64;
    }
    // 0x80070C40: slti        $v0, $s0, 0x2
    ctx->r2 = SIGNED(ctx->r16) < 0X2 ? 1 : 0;
    // 0x80070C44: bne         $v0, $zero, L_80070F78
    if (ctx->r2 != 0) {
        // 0x80070C48: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_80070F78;
    }
    // 0x80070C48: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80070C4C: beq         $s0, $v0, L_80070DF4
    if (ctx->r16 == ctx->r2) {
        // 0x80070C50: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_80070DF4;
    }
    // 0x80070C50: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80070C54: beq         $s0, $v0, L_80070F54
    if (ctx->r16 == ctx->r2) {
        // 0x80070C58: nop
    
            goto L_80070F54;
    }
    // 0x80070C58: nop

    // 0x80070C5C: j           L_80070F78
    // 0x80070C60: nop

        goto L_80070F78;
    // 0x80070C60: nop

L_80070C64:
    // 0x80070C64: lw          $v0, 0x98($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X98);
    // 0x80070C68: beq         $v0, $zero, L_80070C78
    if (ctx->r2 == 0) {
        // 0x80070C6C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80070C78;
    }
    // 0x80070C6C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80070C70: j           L_80070F78
    // 0x80070C74: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
        goto L_80070F78;
    // 0x80070C74: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
L_80070C78:
    // 0x80070C78: lw          $v0, 0xA4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA4);
    // 0x80070C7C: addiu       $v1, $zero, 0xA
    ctx->r3 = ADD32(0, 0XA);
    // 0x80070C80: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80070C84: bne         $v0, $v1, L_80070D9C
    if (ctx->r2 != ctx->r3) {
        // 0x80070C88: sw          $v0, 0xA4($s3)
        MEM_W(0XA4, ctx->r19) = ctx->r2;
            goto L_80070D9C;
    }
    // 0x80070C88: sw          $v0, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->r2;
    // 0x80070C8C: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x80070C90: lwc1        $f0, 0x90($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X90);
    // 0x80070C94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070C98: ldc1        $f2, 0x6250($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6250);
    // 0x80070C9C: lwc1        $f22, 0x50($s3)
    ctx->f22.u32l = MEM_W(ctx->r19, 0X50);
    // 0x80070CA0: lwc1        $f24, 0x54($s3)
    ctx->f24.u32l = MEM_W(ctx->r19, 0X54);
    // 0x80070CA4: sw          $zero, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = 0;
    // 0x80070CA8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80070CAC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x80070CB0: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x80070CB4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80070CB8: add.d       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f0.d + ctx->f2.d;
    // 0x80070CBC: bgez        $v0, L_80070CD0
    if (SIGNED(ctx->r2) >= 0) {
        // 0x80070CC0: sw          $v0, 0xA0($s3)
        MEM_W(0XA0, ctx->r19) = ctx->r2;
            goto L_80070CD0;
    }
    // 0x80070CC0: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
    // 0x80070CC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070CC8: ldc1        $f0, 0x6258($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6258);
    // 0x80070CCC: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_80070CD0:
    // 0x80070CD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070CD4: ldc1        $f0, 0x6260($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6260);
    // 0x80070CD8: mul.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x80070CDC: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x80070CE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070CE4: lwc1        $f2, 0x6268($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6268);
    // 0x80070CE8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80070CEC: swc1        $f0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f0.u32l;
    // 0x80070CF0: lw          $t0, 0x40($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X40);
    // 0x80070CF4: lw          $t1, 0x44($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X44);
    // 0x80070CF8: lw          $t2, 0x48($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X48);
    // 0x80070CFC: sw          $t0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r8;
    // 0x80070D00: sw          $t1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r9;
    // 0x80070D04: sw          $t2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r10;
    // 0x80070D08: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x80070D0C: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x80070D10: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x80070D14: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80070D18: lwc1        $f20, 0x40($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X40);
    // 0x80070D1C: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x80070D20: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x80070D24: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x80070D28: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80070D2C: lwc1        $f2, 0x44($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X44);
    // 0x80070D30: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80070D34: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80070D38: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80070D3C: lwc1        $f2, 0x48($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X48);
    // 0x80070D40: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80070D44: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x80070D48: jal         0x800A1014
    // 0x80070D4C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80070D4C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    after_0:
    // 0x80070D50: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070D54: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80070D58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070D5C: lwc1        $f0, 0x626C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X626C);
    // 0x80070D60: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80070D64: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x80070D68: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x80070D6C: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    // 0x80070D70: sw          $a2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r6;
    // 0x80070D74: jal         0x8007AC88
    // 0x80070D78: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_8007AC88(rdram, ctx);
        goto after_1;
    // 0x80070D78: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x80070D7C: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x80070D80: lw          $t1, 0x34($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X34);
    // 0x80070D84: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80070D88: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x80070D8C: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x80070D90: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x80070D94: swc1        $f22, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f22.u32l;
    // 0x80070D98: swc1        $f24, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f24.u32l;
L_80070D9C:
    // 0x80070D9C: lw          $v1, 0xA0($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XA0);
    // 0x80070DA0: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80070DA4: bne         $v1, $v0, L_80070F78
    if (ctx->r3 != ctx->r2) {
        // 0x80070DA8: nop
    
            goto L_80070F78;
    }
    // 0x80070DA8: nop

    // 0x80070DAC: sw          $zero, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = 0;
    // 0x80070DB0: jal         0x80013C20
    // 0x80070DB4: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x80070DB4: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    after_2:
    // 0x80070DB8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80070DBC: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80070DC0: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80070DC4: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80070DC8: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x80070DCC: mfhi        $t0
    ctx->r8 = hi;
    // 0x80070DD0: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80070DD4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80070DD8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80070DDC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80070DE0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80070DE4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80070DE8: addiu       $v0, $v0, 0x3C
    ctx->r2 = ADD32(ctx->r2, 0X3C);
    // 0x80070DEC: j           L_80070F78
    // 0x80070DF0: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
        goto L_80070F78;
    // 0x80070DF0: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
L_80070DF4:
    // 0x80070DF4: jal         0x800A1014
    // 0x80070DF8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x80070DF8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_3:
    // 0x80070DFC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070E00: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    // 0x80070E04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070E08: lwc1        $f22, 0x6270($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X6270);
    // 0x80070E0C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80070E10: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80070E14: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80070E18: jal         0x8008810C
    // 0x80070E1C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_4;
    // 0x80070E1C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x80070E20: jal         0x800A1014
    // 0x80070E24: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x80070E24: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x80070E28: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070E2C: addiu       $s2, $sp, 0x50
    ctx->r18 = ADD32(ctx->r29, 0X50);
    // 0x80070E30: addiu       $s1, $sp, 0x40
    ctx->r17 = ADD32(ctx->r29, 0X40);
    // 0x80070E34: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070E38: lwc1        $f24, 0x6274($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X6274);
    // 0x80070E3C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80070E40: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x80070E44: swc1        $f24, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f24.u32l;
    // 0x80070E48: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x80070E4C: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80070E50: lwc1        $f20, 0x50($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X50);
    // 0x80070E54: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80070E58: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x80070E5C: lwc1        $f0, 0x54($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X54);
    // 0x80070E60: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x80070E64: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80070E68: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80070E6C: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80070E70: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x80070E74: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x80070E78: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x80070E7C: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x80070E80: jal         0x8008810C
    // 0x80070E84: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_6;
    // 0x80070E84: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_6:
    // 0x80070E88: jal         0x800A1014
    // 0x80070E8C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x80070E8C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_7:
    // 0x80070E90: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070E94: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80070E98: swc1        $f20, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f20.u32l;
    // 0x80070E9C: swc1        $f24, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f24.u32l;
    // 0x80070EA0: swc1        $f20, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f20.u32l;
    // 0x80070EA4: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80070EA8: mov.s       $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    ctx->f0.fl = ctx->f24.fl;
    // 0x80070EAC: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x80070EB0: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80070EB4: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    // 0x80070EB8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80070EBC: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80070EC0: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80070EC4: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x80070EC8: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x80070ECC: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x80070ED0: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x80070ED4: jal         0x8008810C
    // 0x80070ED8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_8;
    // 0x80070ED8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_8:
    // 0x80070EDC: jal         0x800A1014
    // 0x80070EE0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x80070EE0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_9:
    // 0x80070EE4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80070EE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070EEC: lwc1        $f0, 0x6278($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6278);
    // 0x80070EF0: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80070EF4: swc1        $f20, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f20.u32l;
    // 0x80070EF8: swc1        $f0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f0.u32l;
    // 0x80070EFC: swc1        $f20, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f20.u32l;
    // 0x80070F00: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80070F04: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80070F08: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x80070F0C: lwc1        $f0, 0x54($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X54);
    // 0x80070F10: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x80070F14: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80070F18: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80070F1C: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80070F20: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x80070F24: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x80070F28: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x80070F2C: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x80070F30: jal         0x8008810C
    // 0x80070F34: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_10;
    // 0x80070F34: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_10:
    // 0x80070F38: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80070F3C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80070F40: jal         0x8005326C
    // 0x80070F44: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_11;
    // 0x80070F44: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_11:
    // 0x80070F48: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80070F4C: j           L_80070F78
    // 0x80070F50: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_80070F78;
    // 0x80070F50: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_80070F54:
    // 0x80070F54: beq         $s3, $zero, L_800712B4
    if (ctx->r19 == 0) {
        // 0x80070F58: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800712B4;
    }
    // 0x80070F58: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80070F5C: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x80070F60: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80070F64: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80070F68: jalr        $v0
    // 0x80070F6C: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_12;
    // 0x80070F6C: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_12:
    // 0x80070F70: j           L_800712B4
    // 0x80070F74: nop

        goto L_800712B4;
    // 0x80070F74: nop

L_80070F78:
    // 0x80070F78: lw          $v0, 0x8C($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X8C);
    // 0x80070F7C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80070F80: beq         $v0, $zero, L_800712B4
    if (ctx->r2 == 0) {
        // 0x80070F84: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800712B4;
    }
    // 0x80070F84: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80070F88: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x80070F8C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x80070F90: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80070F94: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x80070F98: beq         $v0, $zero, L_800712B4
    if (ctx->r2 == 0) {
        // 0x80070F9C: nop
    
            goto L_800712B4;
    }
    // 0x80070F9C: nop

    // 0x80070FA0: lwc1        $f2, 0x5C($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X5C);
    // 0x80070FA4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070FA8: lwc1        $f0, 0x627C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X627C);
    // 0x80070FAC: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80070FB0: nop

    // 0x80070FB4: bc1f        L_80070FCC
    if (!c1cs) {
        // 0x80070FB8: addiu       $v1, $v0, 0x40
        ctx->r3 = ADD32(ctx->r2, 0X40);
            goto L_80070FCC;
    }
    // 0x80070FB8: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x80070FBC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80070FC0: lwc1        $f6, -0x6C40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x80070FC4: j           L_80070FD0
    // 0x80070FC8: addiu       $v1, $v0, -0x6C40
    ctx->r3 = ADD32(ctx->r2, -0X6C40);
        goto L_80070FD0;
    // 0x80070FC8: addiu       $v1, $v0, -0x6C40
    ctx->r3 = ADD32(ctx->r2, -0X6C40);
L_80070FCC:
    // 0x80070FCC: lwc1        $f6, 0x40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X40);
L_80070FD0:
    // 0x80070FD0: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x80070FD4: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80070FD8: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80070FDC: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x80070FE0: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80070FE4: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80070FE8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80070FEC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80070FF0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80070FF4: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x80070FF8: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x80070FFC: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x80071000: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x80071004: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x80071008: lw          $t3, 0x48($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X48);
    // 0x8007100C: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x80071010: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x80071014: sw          $t3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r11;
    // 0x80071018: lwc1        $f4, 0x20($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8007101C: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x80071020: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x80071024: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80071028: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8007102C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80071030: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80071034: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80071038: add.s       $f12, $f4, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8007103C: sqrt.s      $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = sqrtf(ctx->f12.fl);
    // 0x80071040: c.eq.s      $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f6.fl == ctx->f6.fl;
    // 0x80071044: nop

    // 0x80071048: bc1t        L_8007105C
    if (c1cs) {
        // 0x8007104C: nop
    
            goto L_8007105C;
    }
    // 0x8007104C: nop

    // 0x80071050: jal         0x800295A0
    // 0x80071054: nop

    func_800295A0(rdram, ctx);
        goto after_13;
    // 0x80071054: nop

    after_13:
    // 0x80071058: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
L_8007105C:
    // 0x8007105C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071060: ldc1        $f2, 0x6280($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6280);
    // 0x80071064: cvt.d.s     $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f0.d = CVT_D_S(ctx->f6.fl);
    // 0x80071068: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8007106C: nop

    // 0x80071070: bc1f        L_800712B4
    if (!c1cs) {
        // 0x80071074: nop
    
            goto L_800712B4;
    }
    // 0x80071074: nop

    // 0x80071078: lwc1        $f4, 0x20($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8007107C: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80071080: lwc1        $f2, 0x28($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80071084: div.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = DIV_S(ctx->f4.fl, ctx->f6.fl);
    // 0x80071088: div.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f6.fl);
    // 0x8007108C: div.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f6.fl);
    // 0x80071090: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x80071094: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    // 0x80071098: swc1        $f2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
    // 0x8007109C: lwc1        $f0, 0x10($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X10);
    // 0x800710A0: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800710A4: lwc1        $f0, 0x18($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X18);
    // 0x800710A8: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800710AC: add.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800710B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800710B4: ldc1        $f0, 0x6288($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6288);
    // 0x800710B8: cvt.d.s     $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f2.d = CVT_D_S(ctx->f6.fl);
    // 0x800710BC: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800710C0: lwc1        $f0, 0x110($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X110);
    // 0x800710C4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800710C8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800710CC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800710D0: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800710D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800710D8: cvt.d.s     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.d = CVT_D_S(ctx->f0.fl);
    // 0x800710DC: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800710E0: nop

    // 0x800710E4: bc1f        L_800710FC
    if (!c1cs) {
        // 0x800710E8: swc1        $f0, 0x110($s3)
        MEM_W(0X110, ctx->r19) = ctx->f0.u32l;
            goto L_800710FC;
    }
    // 0x800710E8: swc1        $f0, 0x110($s3)
    MEM_W(0X110, ctx->r19) = ctx->f0.u32l;
    // 0x800710EC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800710F0: ldc1        $f0, 0x6290($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6290);
    // 0x800710F4: j           L_80071118
    // 0x800710F8: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
        goto L_80071118;
    // 0x800710F8: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
L_800710FC:
    // 0x800710FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071100: ldc1        $f0, 0x6298($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6298);
    // 0x80071104: c.lt.d      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.d < ctx->f4.d;
    // 0x80071108: nop

    // 0x8007110C: bc1f        L_80071120
    if (!c1cs) {
        // 0x80071110: nop
    
            goto L_80071120;
    }
    // 0x80071110: nop

    // 0x80071114: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
L_80071118:
    // 0x80071118: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007111C: swc1        $f0, 0x110($s3)
    MEM_W(0X110, ctx->r19) = ctx->f0.u32l;
L_80071120:
    // 0x80071120: lwc1        $f0, 0x110($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X110);
    // 0x80071124: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80071128: swc1        $f0, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f0.u32l;
    // 0x8007112C: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x80071130: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x80071134: lwc1        $f4, 0x24($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X24);
    // 0x80071138: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x8007113C: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x80071140: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80071144: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x80071148: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8007114C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071150: lwc1        $f0, 0x62A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X62A0);
    // 0x80071154: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80071158: nop

    // 0x8007115C: bc1f        L_80071184
    if (!c1cs) {
        // 0x80071160: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80071184;
    }
    // 0x80071160: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80071164: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071168: lwc1        $f0, 0x62A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X62A4);
    // 0x8007116C: c.lt.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x80071170: nop

    // 0x80071174: bc1f        L_80071180
    if (!c1cs) {
        // 0x80071178: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80071180;
    }
    // 0x80071178: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007117C: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_80071180:
    // 0x80071180: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80071184:
    // 0x80071184: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x80071188: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8007118C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80071190: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    // 0x80071194: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x80071198: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007119C: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x800711A0: lwc1        $f6, 0x40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X40);
    // 0x800711A4: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800711A8: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800711AC: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800711B0: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800711B4: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800711B8: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x800711BC: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800711C0: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x800711C4: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x800711C8: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x800711CC: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x800711D0: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x800711D4: lw          $t3, 0x48($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X48);
    // 0x800711D8: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x800711DC: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x800711E0: sw          $t3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r11;
    // 0x800711E4: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800711E8: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800711EC: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800711F0: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800711F4: add.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800711F8: sqrt.s      $f20, $f12
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f20.fl = sqrtf(ctx->f12.fl);
    // 0x800711FC: c.eq.s      $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f20.fl == ctx->f20.fl;
    // 0x80071200: nop

    // 0x80071204: bc1t        L_80071218
    if (c1cs) {
        // 0x80071208: nop
    
            goto L_80071218;
    }
    // 0x80071208: nop

    // 0x8007120C: jal         0x800295A0
    // 0x80071210: nop

    func_800295A0(rdram, ctx);
        goto after_14;
    // 0x80071210: nop

    after_14:
    // 0x80071214: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
L_80071218:
    // 0x80071218: lwc1        $f14, 0x24($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X24);
    // 0x8007121C: jal         0x80013AA4
    // 0x80071220: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_80013AA4(rdram, ctx);
        goto after_15;
    // 0x80071220: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_15:
    // 0x80071224: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x80071228: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8007122C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071230: ldc1        $f2, 0x62A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X62A8);
    // 0x80071234: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
    // 0x80071238: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8007123C: nop

    // 0x80071240: bc1f        L_80071274
    if (!c1cs) {
        // 0x80071244: swc1        $f4, 0x90($s3)
        MEM_W(0X90, ctx->r19) = ctx->f4.u32l;
            goto L_80071274;
    }
    // 0x80071244: swc1        $f4, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->f4.u32l;
    // 0x80071248: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007124C: lwc1        $f0, 0x62B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X62B0);
    // 0x80071250: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x80071254: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071258: ldc1        $f2, 0x62B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X62B8);
    // 0x8007125C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80071260: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80071264: cvt.d.s     $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.d = CVT_D_S(ctx->f4.fl);
    // 0x80071268: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x8007126C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80071270: swc1        $f2, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->f2.u32l;
L_80071274:
    // 0x80071274: lwc1        $f0, 0x90($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X90);
    // 0x80071278: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007127C: lwc1        $f2, 0x62C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X62C0);
    // 0x80071280: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80071284: nop

    // 0x80071288: bc1tl       L_800712A8
    if (c1cs) {
        // 0x8007128C: swc1        $f2, 0x90($s3)
        MEM_W(0X90, ctx->r19) = ctx->f2.u32l;
            goto L_800712A8;
    }
    goto skip_0;
    // 0x8007128C: swc1        $f2, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->f2.u32l;
    skip_0:
    // 0x80071290: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071294: lwc1        $f2, 0x62C4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X62C4);
    // 0x80071298: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007129C: nop

    // 0x800712A0: bc1tl       L_800712A8
    if (c1cs) {
        // 0x800712A4: swc1        $f2, 0x90($s3)
        MEM_W(0X90, ctx->r19) = ctx->f2.u32l;
            goto L_800712A8;
    }
    goto skip_1;
    // 0x800712A4: swc1        $f2, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->f2.u32l;
    skip_1:
L_800712A8:
    // 0x800712A8: lw          $a1, 0x94($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X94);
    // 0x800712AC: jal         0x80052C28
    // 0x800712B0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_16;
    // 0x800712B0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_16:
L_800712B4:
    // 0x800712B4: lw          $ra, 0x80($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X80);
    // 0x800712B8: lw          $s3, 0x7C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X7C);
    // 0x800712BC: lw          $s2, 0x78($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X78);
    // 0x800712C0: lw          $s1, 0x74($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X74);
    // 0x800712C4: lw          $s0, 0x70($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X70);
    // 0x800712C8: ldc1        $f24, 0x98($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X98);
    // 0x800712CC: ldc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X90);
    // 0x800712D0: ldc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X88);
    // 0x800712D4: jr          $ra
    // 0x800712D8: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
    return;
    // 0x800712D8: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
;}
