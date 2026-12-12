#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80073564(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80073564: addiu       $sp, $sp, -0xA8
    ctx->r29 = ADD32(ctx->r29, -0XA8);
    // 0x80073568: sw          $s2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r18;
    // 0x8007356C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80073570: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80073574: sw          $ra, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r31;
    // 0x80073578: sw          $fp, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r30;
    // 0x8007357C: sw          $s7, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r23;
    // 0x80073580: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
    // 0x80073584: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x80073588: sw          $s4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r20;
    // 0x8007358C: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x80073590: sw          $s1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r17;
    // 0x80073594: sw          $s0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r16;
    // 0x80073598: sdc1        $f24, 0xA0($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0XA0, ctx->r29);
    // 0x8007359C: sdc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X98, ctx->r29);
    // 0x800735A0: sdc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X90, ctx->r29);
    // 0x800735A4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800735A8: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800735AC: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
    // 0x800735B0: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x800735B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800735B8: beq         $v1, $v0, L_800735E0
    if (ctx->r3 == ctx->r2) {
        // 0x800735BC: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_800735E0;
    }
    // 0x800735BC: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800735C0: bne         $v0, $zero, L_80073954
    if (ctx->r2 != 0) {
        // 0x800735C4: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80073954;
    }
    // 0x800735C4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800735C8: beq         $v1, $v0, L_80073664
    if (ctx->r3 == ctx->r2) {
        // 0x800735CC: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80073664;
    }
    // 0x800735CC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800735D0: beq         $v1, $v0, L_80073938
    if (ctx->r3 == ctx->r2) {
        // 0x800735D4: nop
    
            goto L_80073938;
    }
    // 0x800735D4: nop

    // 0x800735D8: j           L_80073954
    // 0x800735DC: nop

        goto L_80073954;
    // 0x800735DC: nop

L_800735E0:
    // 0x800735E0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800735E4: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x800735E8: addiu       $a2, $v0, -0x2000
    ctx->r6 = ADD32(ctx->r2, -0X2000);
    // 0x800735EC: lw          $s3, 0x90($s2)
    ctx->r19 = MEM_W(ctx->r18, 0X90);
    // 0x800735F0: lw          $s1, 0x94($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X94);
L_800735F4:
    // 0x800735F4: slti        $v0, $a1, 0x3
    ctx->r2 = SIGNED(ctx->r5) < 0X3 ? 1 : 0;
    // 0x800735F8: beq         $v0, $zero, L_80073654
    if (ctx->r2 == 0) {
        // 0x800735FC: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_80073654;
    }
    // 0x800735FC: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x80073600: addiu       $v0, $s3, 0x20
    ctx->r2 = ADD32(ctx->r19, 0X20);
    // 0x80073604: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073608: sll         $a0, $v0, 3
    ctx->r4 = S32(ctx->r2 << 3);
    // 0x8007360C: addiu       $v0, $s1, 0x20
    ctx->r2 = ADD32(ctx->r17, 0X20);
L_80073610:
    // 0x80073610: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073614: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80073618: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8007361C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80073620: sh          $zero, 0x2($v0)
    MEM_H(0X2, ctx->r2) = 0;
    // 0x80073624: sh          $zero, 0x4($v0)
    MEM_H(0X4, ctx->r2) = 0;
    // 0x80073628: lw          $v0, 0x9C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X9C);
    // 0x8007362C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80073630: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
    // 0x80073634: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x80073638: bne         $v0, $zero, L_80073610
    if (ctx->r2 != 0) {
        // 0x8007363C: addiu       $v0, $s1, 0x20
        ctx->r2 = ADD32(ctx->r17, 0X20);
            goto L_80073610;
    }
    // 0x8007363C: addiu       $v0, $s1, 0x20
    ctx->r2 = ADD32(ctx->r17, 0X20);
    // 0x80073640: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80073644: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x80073648: lw          $s1, 0x94($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X94);
    // 0x8007364C: j           L_800735F4
    // 0x80073650: addu        $s3, $s3, $v0
    ctx->r19 = ADD32(ctx->r19, ctx->r2);
        goto L_800735F4;
    // 0x80073650: addu        $s3, $s3, $v0
    ctx->r19 = ADD32(ctx->r19, ctx->r2);
L_80073654:
    // 0x80073654: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80073658: sw          $zero, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = 0;
    // 0x8007365C: j           L_80073954
    // 0x80073660: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_80073954;
    // 0x80073660: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_80073664:
    // 0x80073664: lw          $s3, 0x90($s2)
    ctx->r19 = MEM_W(ctx->r18, 0X90);
    // 0x80073668: lw          $v0, 0xA0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA0);
    // 0x8007366C: lw          $s1, 0x94($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X94);
    // 0x80073670: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80073674: sw          $v0, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->r2;
    // 0x80073678: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8007367C: bne         $v0, $zero, L_8007389C
    if (ctx->r2 != 0) {
        // 0x80073680: addu        $s5, $a0, $zero
        ctx->r21 = ADD32(ctx->r4, 0);
            goto L_8007389C;
    }
    // 0x80073680: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x80073684: addiu       $fp, $sp, 0x28
    ctx->r30 = ADD32(ctx->r29, 0X28);
    // 0x80073688: mtc1        $zero, $f22
    ctx->f22.u32l = 0;
    // 0x8007368C: addu        $s7, $zero, $zero
    ctx->r23 = ADD32(0, 0);
    // 0x80073690: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
L_80073694:
    // 0x80073694: lw          $t1, 0x58($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X58);
    // 0x80073698: slti        $v0, $t1, 0x3
    ctx->r2 = SIGNED(ctx->r9) < 0X3 ? 1 : 0;
    // 0x8007369C: beq         $v0, $zero, L_8007388C
    if (ctx->r2 == 0) {
        // 0x800736A0: addu        $s6, $zero, $zero
        ctx->r22 = ADD32(0, 0);
            goto L_8007388C;
    }
    // 0x800736A0: addu        $s6, $zero, $zero
    ctx->r22 = ADD32(0, 0);
    // 0x800736A4: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800736A8: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800736AC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800736B0: addiu       $t1, $sp, 0x38
    ctx->r9 = ADD32(ctx->r29, 0X38);
    // 0x800736B4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800736B8: lwc1        $f24, 0x6474($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X6474);
    // 0x800736BC: addu        $s4, $s7, $zero
    ctx->r20 = ADD32(ctx->r23, 0);
    // 0x800736C0: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x800736C4: sw          $t1, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r9;
L_800736C8:
    // 0x800736C8: slti        $v0, $s6, 0x3
    ctx->r2 = SIGNED(ctx->r22) < 0X3 ? 1 : 0;
    // 0x800736CC: beq         $v0, $zero, L_8007386C
    if (ctx->r2 == 0) {
        // 0x800736D0: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_8007386C;
    }
    // 0x800736D0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800736D4: lwc1        $f0, 0x5C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X5C);
    // 0x800736D8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800736DC: lui         $t1, 0x800D
    ctx->r9 = S32(0X800D << 16);
    // 0x800736E0: addiu       $t1, $t1, -0x1870
    ctx->r9 = ADD32(ctx->r9, -0X1870);
    // 0x800736E4: addu        $v1, $s4, $t1
    ctx->r3 = ADD32(ctx->r20, ctx->r9);
    // 0x800736E8: sll         $v0, $s1, 2
    ctx->r2 = S32(ctx->r17 << 2);
    // 0x800736EC: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800736F0: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800736F4: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800736F8: lhu         $v1, 0x4($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X4);
    // 0x800736FC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80073700: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80073704: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x80073708: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8007370C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80073710: jal         0x800A1014
    // 0x80073714: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80073714: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x80073718: jal         0x80013C20
    // 0x8007371C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8007371C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_1:
    // 0x80073720: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80073724: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80073728: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8007372C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80073730: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073734: ldc1        $f0, 0x6478($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6478);
    // 0x80073738: mfhi        $t1
    ctx->r9 = hi;
    // 0x8007373C: srl         $a0, $t1, 2
    ctx->r4 = S32(U32(ctx->r9) >> 2);
    // 0x80073740: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80073744: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80073748: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007374C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80073750: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80073754: cvt.d.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.d = CVT_D_W(ctx->f20.u32l);
    // 0x80073758: mul.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = MUL_D(ctx->f20.d, ctx->f0.d);
    // 0x8007375C: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x80073760: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x80073764: swc1        $f24, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->f24.u32l;
    // 0x80073768: lwc1        $f4, 0x18($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8007376C: lwc1        $f6, 0x4($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X4);
    // 0x80073770: add.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f22.fl;
    // 0x80073774: lwc1        $f0, 0x3C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x80073778: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8007377C: lwc1        $f2, 0x8($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X8);
    // 0x80073780: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073784: ldc1        $f0, 0x6480($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X6480);
    // 0x80073788: add.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f22.fl;
    // 0x8007378C: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x80073790: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x80073794: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x80073798: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x8007379C: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x800737A0: jal         0x80022F60
    // 0x800737A4: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    func_80022F60(rdram, ctx);
        goto after_2;
    // 0x800737A4: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    after_2:
    // 0x800737A8: lui         $v1, 0x6666
    ctx->r3 = S32(0X6666 << 16);
    // 0x800737AC: ori         $v1, $v1, 0x6667
    ctx->r3 = ctx->r3 | 0X6667;
    // 0x800737B0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800737B4: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800737B8: addu        $a2, $fp, $zero
    ctx->r6 = ADD32(ctx->r30, 0);
    // 0x800737BC: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800737C0: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800737C4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800737C8: mfhi        $t1
    ctx->r9 = hi;
    // 0x800737CC: sra         $t0, $t1, 4
    ctx->r8 = S32(SIGNED(ctx->r9) >> 4);
    // 0x800737D0: subu        $t0, $t0, $v1
    ctx->r8 = SUB32(ctx->r8, ctx->r3);
    // 0x800737D4: sll         $a3, $t0, 2
    ctx->r7 = S32(ctx->r8 << 2);
    // 0x800737D8: addu        $a3, $a3, $t0
    ctx->r7 = ADD32(ctx->r7, ctx->r8);
    // 0x800737DC: sll         $a3, $a3, 3
    ctx->r7 = S32(ctx->r7 << 3);
    // 0x800737E0: jal         0x8008810C
    // 0x800737E4: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    func_8008810C(rdram, ctx);
        goto after_3;
    // 0x800737E4: subu        $a3, $v0, $a3
    ctx->r7 = SUB32(ctx->r2, ctx->r7);
    after_3:
    // 0x800737E8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800737EC: lbu         $v0, -0x1996($v1)
    ctx->r2 = MEM_BU(ctx->r3, -0X1996);
    // 0x800737F0: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x800737F4: beq         $v0, $zero, L_80073858
    if (ctx->r2 == 0) {
        // 0x800737F8: sb          $v0, -0x1996($v1)
        MEM_B(-0X1996, ctx->r3) = ctx->r2;
            goto L_80073858;
    }
    // 0x800737F8: sb          $v0, -0x1996($v1)
    MEM_B(-0X1996, ctx->r3) = ctx->r2;
    // 0x800737FC: jal         0x800A1014
    // 0x80073800: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x80073800: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_4:
    // 0x80073804: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80073808: addu        $a2, $fp, $zero
    ctx->r6 = ADD32(ctx->r30, 0);
    // 0x8007380C: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x80073810: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x80073814: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x80073818: lwc1        $f4, 0x18($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8007381C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073820: lwc1        $f0, 0x6488($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6488);
    // 0x80073824: add.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f22.fl;
    // 0x80073828: swc1        $f0, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f0.u32l;
    // 0x8007382C: lwc1        $f2, 0x4($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X4);
    // 0x80073830: lwc1        $f0, 0x8($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X8);
    // 0x80073834: lwc1        $f6, 0x4C($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X4C);
    // 0x80073838: add.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f22.fl;
    // 0x8007383C: swc1        $f22, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f22.u32l;
    // 0x80073840: swc1        $f22, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f22.u32l;
    // 0x80073844: add.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f6.fl;
    // 0x80073848: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8007384C: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x80073850: jal         0x8008BFAC
    // 0x80073854: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    func_8008BFAC(rdram, ctx);
        goto after_5;
    // 0x80073854: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    after_5:
L_80073858:
    // 0x80073858: addiu       $s4, $s4, 0x8
    ctx->r20 = ADD32(ctx->r20, 0X8);
    // 0x8007385C: lw          $v0, 0x9C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X9C);
    // 0x80073860: addiu       $s6, $s6, 0x1
    ctx->r22 = ADD32(ctx->r22, 0X1);
    // 0x80073864: j           L_800736C8
    // 0x80073868: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
        goto L_800736C8;
    // 0x80073868: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
L_8007386C:
    // 0x8007386C: lw          $t1, 0x58($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X58);
    // 0x80073870: addiu       $s7, $s7, 0x18
    ctx->r23 = ADD32(ctx->r23, 0X18);
    // 0x80073874: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x80073878: sw          $t1, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r9;
    // 0x8007387C: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x80073880: lw          $s1, 0x94($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X94);
    // 0x80073884: j           L_80073694
    // 0x80073888: addu        $s3, $s3, $v0
    ctx->r19 = ADD32(ctx->r19, ctx->r2);
        goto L_80073694;
    // 0x80073888: addu        $s3, $s3, $v0
    ctx->r19 = ADD32(ctx->r19, ctx->r2);
L_8007388C:
    // 0x8007388C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80073890: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80073894: jal         0x8005326C
    // 0x80073898: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_6;
    // 0x80073898: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_6:
L_8007389C:
    // 0x8007389C: lwc1        $f0, 0xA4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XA4);
    // 0x800738A0: lwc1        $f2, 0xA8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XA8);
    // 0x800738A4: sub.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800738A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800738AC: lwc1        $f0, 0x648C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X648C);
    // 0x800738B0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800738B4: nop

    // 0x800738B8: bc1f        L_800738D8
    if (!c1cs) {
        // 0x800738BC: swc1        $f2, 0xA4($s2)
        MEM_W(0XA4, ctx->r18) = ctx->f2.u32l;
            goto L_800738D8;
    }
    // 0x800738BC: swc1        $f2, 0xA4($s2)
    MEM_W(0XA4, ctx->r18) = ctx->f2.u32l;
    // 0x800738C0: lwc1        $f0, 0xA8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XA8);
    // 0x800738C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800738C8: lwc1        $f2, 0x6490($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6490);
    // 0x800738CC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800738D0: j           L_80073954
    // 0x800738D4: swc1        $f0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->f0.u32l;
        goto L_80073954;
    // 0x800738D4: swc1        $f0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->f0.u32l;
L_800738D8:
    // 0x800738D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800738DC: lwc1        $f0, 0x6494($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6494);
    // 0x800738E0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800738E4: nop

    // 0x800738E8: bc1f        L_80073900
    if (!c1cs) {
        // 0x800738EC: nop
    
            goto L_80073900;
    }
    // 0x800738EC: nop

    // 0x800738F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800738F4: lwc1        $f0, 0x6498($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6498);
    // 0x800738F8: j           L_80073954
    // 0x800738FC: swc1        $f0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->f0.u32l;
        goto L_80073954;
    // 0x800738FC: swc1        $f0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->f0.u32l;
L_80073900:
    // 0x80073900: lwc1        $f2, 0xA8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XA8);
    // 0x80073904: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073908: lwc1        $f0, 0x649C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X649C);
    // 0x8007390C: lwc1        $f4, 0xA4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0XA4);
    // 0x80073910: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80073914: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073918: lwc1        $f0, 0x64A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X64A0);
    // 0x8007391C: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x80073920: nop

    // 0x80073924: bc1f        L_80073954
    if (!c1cs) {
        // 0x80073928: swc1        $f2, 0xA8($s2)
        MEM_W(0XA8, ctx->r18) = ctx->f2.u32l;
            goto L_80073954;
    }
    // 0x80073928: swc1        $f2, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->f2.u32l;
    // 0x8007392C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80073930: j           L_80073954
    // 0x80073934: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_80073954;
    // 0x80073934: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_80073938:
    // 0x80073938: beq         $s2, $zero, L_80073954
    if (ctx->r18 == 0) {
        // 0x8007393C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80073954;
    }
    // 0x8007393C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80073940: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x80073944: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80073948: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007394C: jalr        $v0
    // 0x80073950: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_7;
    // 0x80073950: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_7:
L_80073954:
    // 0x80073954: lw          $ra, 0x8C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X8C);
    // 0x80073958: lw          $fp, 0x88($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X88);
    // 0x8007395C: lw          $s7, 0x84($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X84);
    // 0x80073960: lw          $s6, 0x80($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X80);
    // 0x80073964: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x80073968: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x8007396C: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x80073970: lw          $s2, 0x70($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X70);
    // 0x80073974: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
    // 0x80073978: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x8007397C: ldc1        $f24, 0xA0($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0XA0);
    // 0x80073980: ldc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X98);
    // 0x80073984: ldc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X90);
    // 0x80073988: jr          $ra
    // 0x8007398C: addiu       $sp, $sp, 0xA8
    ctx->r29 = ADD32(ctx->r29, 0XA8);
    return;
    // 0x8007398C: addiu       $sp, $sp, 0xA8
    ctx->r29 = ADD32(ctx->r29, 0XA8);
;}
