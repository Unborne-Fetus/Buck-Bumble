#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007270C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007270C: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x80072710: sw          $s4, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r20;
    // 0x80072714: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80072718: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x8007271C: sw          $s3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r19;
    // 0x80072720: sw          $s2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r18;
    // 0x80072724: sw          $s1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r17;
    // 0x80072728: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x8007272C: sdc1        $f26, 0x78($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X78, ctx->r29);
    // 0x80072730: sdc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X70, ctx->r29);
    // 0x80072734: sdc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X68, ctx->r29);
    // 0x80072738: sdc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X60, ctx->r29);
    // 0x8007273C: lw          $v1, 0x8C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8C);
    // 0x80072740: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80072744: beq         $v1, $v0, L_80072764
    if (ctx->r3 == ctx->r2) {
        // 0x80072748: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_80072764;
    }
    // 0x80072748: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8007274C: bne         $v0, $zero, L_80072BC4
    if (ctx->r2 != 0) {
        // 0x80072750: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80072BC4;
    }
    // 0x80072750: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80072754: beq         $v1, $v0, L_80072788
    if (ctx->r3 == ctx->r2) {
        // 0x80072758: nop
    
            goto L_80072788;
    }
    // 0x80072758: nop

    // 0x8007275C: j           L_80072BC4
    // 0x80072760: nop

        goto L_80072BC4;
    // 0x80072760: nop

L_80072764:
    // 0x80072764: lw          $v0, 0x90($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X90);
    // 0x80072768: beq         $v0, $zero, L_80072778
    if (ctx->r2 == 0) {
        // 0x8007276C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80072778;
    }
    // 0x8007276C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80072770: j           L_80072BC4
    // 0x80072774: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
        goto L_80072BC4;
    // 0x80072774: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
L_80072778:
    // 0x80072778: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007277C: sw          $zero, 0x90($s4)
    MEM_W(0X90, ctx->r20) = 0;
    // 0x80072780: j           L_80072BC4
    // 0x80072784: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_80072BC4;
    // 0x80072784: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_80072788:
    // 0x80072788: lw          $v0, 0x90($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X90);
    // 0x8007278C: beq         $v0, $zero, L_80072BA8
    if (ctx->r2 == 0) {
        // 0x80072790: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80072BA8;
    }
    // 0x80072790: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80072794: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
    // 0x80072798: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x8007279C: bne         $v0, $zero, L_80072BC4
    if (ctx->r2 != 0) {
        // 0x800727A0: nop
    
            goto L_80072BC4;
    }
    // 0x800727A0: nop

    // 0x800727A4: jal         0x800A1014
    // 0x800727A8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800727A8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_0:
    // 0x800727AC: jal         0x80022F60
    // 0x800727B0: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    func_80022F60(rdram, ctx);
        goto after_1;
    // 0x800727B0: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    after_1:
    // 0x800727B4: lui         $s0, 0x51EB
    ctx->r16 = S32(0X51EB << 16);
    // 0x800727B8: srl         $v1, $v0, 31
    ctx->r3 = S32(U32(ctx->r2) >> 31);
    // 0x800727BC: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x800727C0: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x800727C4: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800727C8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800727CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800727D0: lwc1        $f26, 0x6418($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X6418);
    // 0x800727D4: mtc1        $v0, $f22
    ctx->f22.u32l = ctx->r2;
    // 0x800727D8: cvt.s.w     $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    ctx->f22.fl = CVT_S_W(ctx->f22.u32l);
    // 0x800727DC: add.s       $f22, $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f22.fl = ctx->f22.fl + ctx->f26.fl;
    // 0x800727E0: jal         0x80022F60
    // 0x800727E4: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    func_80022F60(rdram, ctx);
        goto after_2;
    // 0x800727E4: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    after_2:
    // 0x800727E8: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800727EC: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800727F0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800727F4: sra         $a0, $t0, 5
    ctx->r4 = S32(SIGNED(ctx->r8) >> 5);
    // 0x800727F8: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800727FC: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80072800: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072804: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072808: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007280C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80072810: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072814: mtc1        $v0, $f24
    ctx->f24.u32l = ctx->r2;
    // 0x80072818: cvt.s.w     $f24, $f24
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    ctx->f24.fl = CVT_S_W(ctx->f24.u32l);
    // 0x8007281C: jal         0x80022F60
    // 0x80072820: addiu       $s1, $s4, 0x40
    ctx->r17 = ADD32(ctx->r20, 0X40);
    func_80022F60(rdram, ctx);
        goto after_3;
    // 0x80072820: addiu       $s1, $s4, 0x40
    ctx->r17 = ADD32(ctx->r20, 0X40);
    after_3:
    // 0x80072824: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072828: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8007282C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072830: sra         $a0, $t0, 4
    ctx->r4 = S32(SIGNED(ctx->r8) >> 4);
    // 0x80072834: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80072838: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8007283C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072840: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072844: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072848: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007284C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072850: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80072854: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x80072858: jal         0x80022F60
    // 0x8007285C: lui         $s2, 0x6666
    ctx->r18 = S32(0X6666 << 16);
    func_80022F60(rdram, ctx);
        goto after_4;
    // 0x8007285C: lui         $s2, 0x6666
    ctx->r18 = S32(0X6666 << 16);
    after_4:
    // 0x80072860: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072864: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072868: swc1        $f24, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f24.u32l;
    // 0x8007286C: swc1        $f20, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f20.u32l;
    // 0x80072870: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072874: sra         $a0, $t0, 5
    ctx->r4 = S32(SIGNED(ctx->r8) >> 5);
    // 0x80072878: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x8007287C: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80072880: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072884: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072888: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007288C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80072890: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072894: mtc1        $v0, $f6
    ctx->f6.u32l = ctx->r2;
    // 0x80072898: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x8007289C: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800728A0: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800728A4: add.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f24.fl;
    // 0x800728A8: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800728AC: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x800728B0: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800728B4: ori         $s2, $s2, 0x6667
    ctx->r18 = ctx->r18 | 0X6667;
    // 0x800728B8: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800728BC: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x800728C0: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800728C4: jal         0x80022F60
    // 0x800728C8: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_80022F60(rdram, ctx);
        goto after_5;
    // 0x800728C8: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x800728CC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800728D0: mult        $v0, $s2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800728D4: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    // 0x800728D8: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x800728DC: sra         $a3, $v0, 31
    ctx->r7 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800728E0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800728E4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800728E8: sra         $v1, $t0, 1
    ctx->r3 = S32(SIGNED(ctx->r8) >> 1);
    // 0x800728EC: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800728F0: sll         $a3, $v1, 2
    ctx->r7 = S32(ctx->r3 << 2);
    // 0x800728F4: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x800728F8: jal         0x8008810C
    // 0x800728FC: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    func_8008810C(rdram, ctx);
        goto after_6;
    // 0x800728FC: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    after_6:
    // 0x80072900: jal         0x800A1014
    // 0x80072904: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x80072904: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_7:
    // 0x80072908: jal         0x80022F60
    // 0x8007290C: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    func_80022F60(rdram, ctx);
        goto after_8;
    // 0x8007290C: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    after_8:
    // 0x80072910: srl         $v1, $v0, 31
    ctx->r3 = S32(U32(ctx->r2) >> 31);
    // 0x80072914: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x80072918: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x8007291C: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80072920: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072924: mtc1        $v0, $f22
    ctx->f22.u32l = ctx->r2;
    // 0x80072928: cvt.s.w     $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    ctx->f22.fl = CVT_S_W(ctx->f22.u32l);
    // 0x8007292C: jal         0x80022F60
    // 0x80072930: add.s       $f22, $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f22.fl = ctx->f22.fl + ctx->f26.fl;
    func_80022F60(rdram, ctx);
        goto after_9;
    // 0x80072930: add.s       $f22, $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f22.fl = ctx->f22.fl + ctx->f26.fl;
    after_9:
    // 0x80072934: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072938: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8007293C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072940: sra         $a0, $t0, 5
    ctx->r4 = S32(SIGNED(ctx->r8) >> 5);
    // 0x80072944: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80072948: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8007294C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072950: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072954: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072958: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007295C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072960: mtc1        $v0, $f24
    ctx->f24.u32l = ctx->r2;
    // 0x80072964: cvt.s.w     $f24, $f24
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    ctx->f24.fl = CVT_S_W(ctx->f24.u32l);
    // 0x80072968: jal         0x80022F60
    // 0x8007296C: nop

    func_80022F60(rdram, ctx);
        goto after_10;
    // 0x8007296C: nop

    after_10:
    // 0x80072970: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072974: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072978: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007297C: sra         $a0, $t0, 4
    ctx->r4 = S32(SIGNED(ctx->r8) >> 4);
    // 0x80072980: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80072984: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80072988: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007298C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072990: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072994: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80072998: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007299C: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x800729A0: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800729A4: jal         0x80022F60
    // 0x800729A8: nop

    func_80022F60(rdram, ctx);
        goto after_11;
    // 0x800729A8: nop

    after_11:
    // 0x800729AC: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800729B0: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800729B4: swc1        $f24, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f24.u32l;
    // 0x800729B8: swc1        $f20, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f20.u32l;
    // 0x800729BC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800729C0: sra         $a0, $t0, 5
    ctx->r4 = S32(SIGNED(ctx->r8) >> 5);
    // 0x800729C4: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800729C8: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800729CC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800729D0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800729D4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800729D8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800729DC: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800729E0: mtc1        $v1, $f6
    ctx->f6.u32l = ctx->r3;
    // 0x800729E4: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800729E8: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x800729EC: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800729F0: add.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f24.fl;
    // 0x800729F4: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800729F8: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x800729FC: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80072A00: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80072A04: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x80072A08: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x80072A0C: jal         0x80022F60
    // 0x80072A10: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_80022F60(rdram, ctx);
        goto after_12;
    // 0x80072A10: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_12:
    // 0x80072A14: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80072A18: mult        $v0, $s2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072A1C: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    // 0x80072A20: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80072A24: sra         $a3, $v0, 31
    ctx->r7 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072A28: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80072A2C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072A30: sra         $v1, $t0, 1
    ctx->r3 = S32(SIGNED(ctx->r8) >> 1);
    // 0x80072A34: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x80072A38: sll         $a3, $v1, 2
    ctx->r7 = S32(ctx->r3 << 2);
    // 0x80072A3C: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x80072A40: jal         0x8008810C
    // 0x80072A44: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    func_8008810C(rdram, ctx);
        goto after_13;
    // 0x80072A44: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    after_13:
    // 0x80072A48: jal         0x800A1014
    // 0x80072A4C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x80072A4C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_14:
    // 0x80072A50: jal         0x80022F60
    // 0x80072A54: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    func_80022F60(rdram, ctx);
        goto after_15;
    // 0x80072A54: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    after_15:
    // 0x80072A58: srl         $v1, $v0, 31
    ctx->r3 = S32(U32(ctx->r2) >> 31);
    // 0x80072A5C: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x80072A60: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x80072A64: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80072A68: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072A6C: mtc1        $v0, $f22
    ctx->f22.u32l = ctx->r2;
    // 0x80072A70: cvt.s.w     $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    ctx->f22.fl = CVT_S_W(ctx->f22.u32l);
    // 0x80072A74: jal         0x80022F60
    // 0x80072A78: add.s       $f22, $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f22.fl = ctx->f22.fl + ctx->f26.fl;
    func_80022F60(rdram, ctx);
        goto after_16;
    // 0x80072A78: add.s       $f22, $f22, $f26
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f22.fl = ctx->f22.fl + ctx->f26.fl;
    after_16:
    // 0x80072A7C: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072A80: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072A84: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072A88: sra         $a0, $t0, 5
    ctx->r4 = S32(SIGNED(ctx->r8) >> 5);
    // 0x80072A8C: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80072A90: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80072A94: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072A98: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072A9C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072AA0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80072AA4: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80072AA8: mtc1        $v1, $f24
    ctx->f24.u32l = ctx->r3;
    // 0x80072AAC: cvt.s.w     $f24, $f24
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    ctx->f24.fl = CVT_S_W(ctx->f24.u32l);
    // 0x80072AB0: jal         0x80022F60
    // 0x80072AB4: nop

    func_80022F60(rdram, ctx);
        goto after_17;
    // 0x80072AB4: nop

    after_17:
    // 0x80072AB8: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072ABC: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072AC0: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072AC4: sra         $a0, $t0, 4
    ctx->r4 = S32(SIGNED(ctx->r8) >> 4);
    // 0x80072AC8: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80072ACC: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80072AD0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072AD4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072AD8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072ADC: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80072AE0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072AE4: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80072AE8: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x80072AEC: jal         0x80022F60
    // 0x80072AF0: nop

    func_80022F60(rdram, ctx);
        goto after_18;
    // 0x80072AF0: nop

    after_18:
    // 0x80072AF4: mult        $v0, $s0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072AF8: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072AFC: swc1        $f24, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f24.u32l;
    // 0x80072B00: swc1        $f20, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f20.u32l;
    // 0x80072B04: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072B08: sra         $a0, $t0, 5
    ctx->r4 = S32(SIGNED(ctx->r8) >> 5);
    // 0x80072B0C: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80072B10: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80072B14: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072B18: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80072B1C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072B20: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80072B24: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80072B28: mtc1        $v0, $f6
    ctx->f6.u32l = ctx->r2;
    // 0x80072B2C: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x80072B30: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x80072B34: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x80072B38: add.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f24.fl;
    // 0x80072B3C: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80072B40: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x80072B44: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80072B48: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80072B4C: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x80072B50: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x80072B54: jal         0x80022F60
    // 0x80072B58: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    func_80022F60(rdram, ctx);
        goto after_19;
    // 0x80072B58: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    after_19:
    // 0x80072B5C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80072B60: mult        $v0, $s2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80072B64: addiu       $a2, $sp, 0x18
    ctx->r6 = ADD32(ctx->r29, 0X18);
    // 0x80072B68: mfc1        $a1, $f22
    ctx->r5 = (int32_t)ctx->f22.u32l;
    // 0x80072B6C: sra         $a3, $v0, 31
    ctx->r7 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80072B70: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80072B74: mfhi        $t0
    ctx->r8 = hi;
    // 0x80072B78: sra         $v1, $t0, 1
    ctx->r3 = S32(SIGNED(ctx->r8) >> 1);
    // 0x80072B7C: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x80072B80: sll         $a3, $v1, 2
    ctx->r7 = S32(ctx->r3 << 2);
    // 0x80072B84: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x80072B88: jal         0x8008810C
    // 0x80072B8C: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    func_8008810C(rdram, ctx);
        goto after_20;
    // 0x80072B8C: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    after_20:
    // 0x80072B90: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80072B94: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80072B98: jal         0x8005326C
    // 0x80072B9C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_21;
    // 0x80072B9C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_21:
    // 0x80072BA0: j           L_80072BC4
    // 0x80072BA4: nop

        goto L_80072BC4;
    // 0x80072BA4: nop

L_80072BA8:
    // 0x80072BA8: beq         $s4, $zero, L_80072BC4
    if (ctx->r20 == 0) {
        // 0x80072BAC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80072BC4;
    }
    // 0x80072BAC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80072BB0: lw          $v0, 0x88($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X88);
    // 0x80072BB4: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80072BB8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80072BBC: jalr        $v0
    // 0x80072BC0: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_22;
    // 0x80072BC0: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    after_22:
L_80072BC4:
    // 0x80072BC4: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x80072BC8: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x80072BCC: lw          $s3, 0x54($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X54);
    // 0x80072BD0: lw          $s2, 0x50($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X50);
    // 0x80072BD4: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    // 0x80072BD8: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x80072BDC: ldc1        $f26, 0x78($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X78);
    // 0x80072BE0: ldc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X70);
    // 0x80072BE4: ldc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X68);
    // 0x80072BE8: ldc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X60);
    // 0x80072BEC: jr          $ra
    // 0x80072BF0: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x80072BF0: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
