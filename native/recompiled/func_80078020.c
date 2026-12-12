#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80078020(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80078020: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80078024: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80078028: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8007802C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80078030: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80078034: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80078038: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x8007803C: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x80078040: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80078044: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x80078048: jal         0x800527C8
    // 0x8007804C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8007804C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80078050: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80078054: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x80078058: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007805C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80078060: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078064: lwc1        $f0, 0x7080($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7080);
    // 0x80078068: addiu       $v0, $v0, 0x70B0
    ctx->r2 = ADD32(ctx->r2, 0X70B0);
    // 0x8007806C: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x80078070: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x80078074: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x80078078: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8007807C: sw          $a3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r7;
    // 0x80078080: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x80078084: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x80078088: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x8007808C: lw          $a3, 0x0($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X0);
    // 0x80078090: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x80078094: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x80078098: sw          $a3, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->r7;
    // 0x8007809C: sw          $t0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->r8;
    // 0x800780A0: sw          $t1, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r9;
    // 0x800780A4: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x800780A8: sw          $zero, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = 0;
    // 0x800780AC: jal         0x80052C28
    // 0x800780B0: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800780B0: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x800780B4: lui         $v1, 0x2
    ctx->r3 = S32(0X2 << 16);
    // 0x800780B8: ori         $v1, $v1, 0x4009
    ctx->r3 = ctx->r3 | 0X4009;
    // 0x800780BC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800780C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800780C4: lwc1        $f0, 0x7084($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7084);
    // 0x800780C8: addiu       $v0, $zero, 0x4000
    ctx->r2 = ADD32(0, 0X4000);
    // 0x800780CC: sw          $zero, 0x90($s2)
    MEM_W(0X90, ctx->r18) = 0;
    // 0x800780D0: sh          $zero, 0x98($s2)
    MEM_H(0X98, ctx->r18) = 0;
    // 0x800780D4: sw          $zero, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = 0;
    // 0x800780D8: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800780DC: sw          $v1, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r3;
    // 0x800780E0: jal         0x80086AF8
    // 0x800780E4: swc1        $f0, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_2;
    // 0x800780E4: swc1        $f0, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->f0.u32l;
    after_2:
    // 0x800780E8: bnel        $v0, $zero, L_8007810C
    if (ctx->r2 != 0) {
        // 0x800780EC: addiu       $s3, $zero, 0x1
        ctx->r19 = ADD32(0, 0X1);
            goto L_8007810C;
    }
    goto skip_0;
    // 0x800780EC: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    skip_0:
    // 0x800780F0: jal         0x80085DD0
    // 0x800780F4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085DD0(rdram, ctx);
        goto after_3;
    // 0x800780F4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
    // 0x800780F8: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800780FC: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80078100: nop

    // 0x80078104: bc1tl       L_8007810C
    if (c1cs) {
        // 0x80078108: addiu       $s3, $zero, 0x1
        ctx->r19 = ADD32(0, 0X1);
            goto L_8007810C;
    }
    goto skip_1;
    // 0x80078108: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    skip_1:
L_8007810C:
    // 0x8007810C: beq         $s3, $zero, L_800781C0
    if (ctx->r19 == 0) {
        // 0x80078110: addiu       $s1, $s2, 0x40
        ctx->r17 = ADD32(ctx->r18, 0X40);
            goto L_800781C0;
    }
    // 0x80078110: addiu       $s1, $s2, 0x40
    ctx->r17 = ADD32(ctx->r18, 0X40);
    // 0x80078114: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078118: ldc1        $f20, 0x7088($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X7088);
L_8007811C:
    // 0x8007811C: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x80078120: jal         0x80086AF8
    // 0x80078124: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80086AF8(rdram, ctx);
        goto after_4;
    // 0x80078124: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_4:
    // 0x80078128: bnel        $v0, $zero, L_8007814C
    if (ctx->r2 != 0) {
        // 0x8007812C: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_8007814C;
    }
    goto skip_2;
    // 0x8007812C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    skip_2:
    // 0x80078130: jal         0x80085DD0
    // 0x80078134: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80085DD0(rdram, ctx);
        goto after_5;
    // 0x80078134: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_5:
    // 0x80078138: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8007813C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80078140: nop

    // 0x80078144: bc1tl       L_8007814C
    if (c1cs) {
        // 0x80078148: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_8007814C;
    }
    goto skip_3;
    // 0x80078148: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    skip_3:
L_8007814C:
    // 0x8007814C: beq         $s0, $zero, L_8007816C
    if (ctx->r16 == 0) {
        // 0x80078150: nop
    
            goto L_8007816C;
    }
    // 0x80078150: nop

    // 0x80078154: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80078158: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007815C: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x80078160: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80078164: j           L_8007811C
    // 0x80078168: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
        goto L_8007811C;
    // 0x80078168: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_8007816C:
    // 0x8007816C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078170: ldc1        $f20, 0x7090($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X7090);
L_80078174:
    // 0x80078174: jal         0x80086AF8
    // 0x80078178: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_6;
    // 0x80078178: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_6:
    // 0x8007817C: bne         $v0, $zero, L_8007819C
    if (ctx->r2 != 0) {
        // 0x80078180: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8007819C;
    }
    // 0x80078180: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80078184: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80078188: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007818C: sub.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d - ctx->f20.d;
    // 0x80078190: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80078194: j           L_80078174
    // 0x80078198: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
        goto L_80078174;
    // 0x80078198: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_8007819C:
    // 0x8007819C: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800781A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800781A4: ldc1        $f2, 0x7098($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7098);
    // 0x800781A8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800781AC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800781B0: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800781B4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800781B8: j           L_800781D0
    // 0x800781BC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
        goto L_800781D0;
    // 0x800781BC: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_800781C0:
    // 0x800781C0: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800781C4: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800781C8: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800781CC: sh          $v0, 0x96($s2)
    MEM_H(0X96, ctx->r18) = ctx->r2;
L_800781D0:
    // 0x800781D0: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800781D4: jal         0x80052C28
    // 0x800781D8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80052C28(rdram, ctx);
        goto after_7;
    // 0x800781D8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_7:
    // 0x800781DC: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x800781E0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800781E4: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800781E8: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800781EC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800781F0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800781F4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800781F8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800781FC: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x80078200: jr          $ra
    // 0x80078204: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80078204: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
