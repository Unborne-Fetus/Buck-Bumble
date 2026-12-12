#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B5638(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B5638: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x800B563C: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x800B5640: sw          $s6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r22;
    // 0x800B5644: sw          $s5, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r21;
    // 0x800B5648: sw          $s4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r20;
    // 0x800B564C: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x800B5650: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x800B5654: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800B5658: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800B565C: lw          $v0, 0x40($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X40);
    // 0x800B5660: bne         $v0, $zero, L_800B5CC0
    if (ctx->r2 != 0) {
        // 0x800B5664: nop
    
            goto L_800B5CC0;
    }
    // 0x800B5664: nop

    // 0x800B5668: jal         0x80019E80
    // 0x800B566C: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B566C: nop

    after_0:
    // 0x800B5670: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B5674: lw          $a0, 0x7BF8($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7BF8);
    // 0x800B5678: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B567C: lw          $a1, 0x7BFC($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X7BFC);
    // 0x800B5680: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B5684: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B5688: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B568C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B5690: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800B5694: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800B5698: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B569C: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800B56A0: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B56A4: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B56A8: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B56AC: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B56B0: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B56B4: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B56B8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B56BC: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B56C0: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B56C4: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B56C8: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B56CC: jal         0x8002D010
    // 0x800B56D0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800B56D0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800B56D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800B56D8: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    // 0x800B56DC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B56E0: lw          $s3, 0x7BF4($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X7BF4);
    // 0x800B56E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B56E8: addiu       $v0, $v0, -0x1550
    ctx->r2 = ADD32(ctx->r2, -0X1550);
    // 0x800B56EC: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800B56F0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B56F4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B56F8: beq         $v0, $zero, L_800B5710
    if (ctx->r2 == 0) {
        // 0x800B56FC: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B5710;
    }
    // 0x800B56FC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B5700:
    // 0x800B5700: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800B5704: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B5708: bne         $v0, $zero, L_800B5700
    if (ctx->r2 != 0) {
        // 0x800B570C: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800B5700;
    }
    // 0x800B570C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800B5710:
    // 0x800B5710: sll         $v0, $a0, 4
    ctx->r2 = S32(ctx->r4 << 4);
    // 0x800B5714: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B5718: bne         $s0, $zero, L_800B57A0
    if (ctx->r16 != 0) {
        // 0x800B571C: sll         $a2, $v0, 2
        ctx->r6 = S32(ctx->r2 << 2);
            goto L_800B57A0;
    }
    // 0x800B571C: sll         $a2, $v0, 2
    ctx->r6 = S32(ctx->r2 << 2);
    // 0x800B5720: bne         $s0, $zero, L_800B5734
    if (ctx->r16 != 0) {
        // 0x800B5724: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B5734;
    }
    // 0x800B5724: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B5728: sltiu       $v0, $s1, 0x28
    ctx->r2 = ctx->r17 < 0X28 ? 1 : 0;
    // 0x800B572C: beq         $v0, $zero, L_800B57A0
    if (ctx->r2 == 0) {
        // 0x800B5730: nop
    
            goto L_800B57A0;
    }
    // 0x800B5730: nop

L_800B5734:
    // 0x800B5734: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B5738: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B573C: jal         0x8002DA80
    // 0x800B5740: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DA80(rdram, ctx);
        goto after_2;
    // 0x800B5740: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800B5744: blez        $v0, L_800B575C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B5748: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B575C;
    }
    // 0x800B5748: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B574C: jal         0x8002DAD0
    // 0x800B5750: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DAD0(rdram, ctx);
        goto after_3;
    // 0x800B5750: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800B5754: j           L_800B5790
    // 0x800B5758: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
        goto L_800B5790;
    // 0x800B5758: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_800B575C:
    // 0x800B575C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800B5760: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800B5764: and         $a0, $s0, $a0
    ctx->r4 = ctx->r16 & ctx->r4;
    // 0x800B5768: and         $a1, $s1, $a1
    ctx->r5 = ctx->r17 & ctx->r5;
    // 0x800B576C: srl         $v1, $s1, 1
    ctx->r3 = S32(U32(ctx->r17) >> 1);
    // 0x800B5770: sll         $a2, $s0, 31
    ctx->r6 = S32(ctx->r16 << 31);
    // 0x800B5774: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800B5778: srl         $v0, $s0, 1
    ctx->r2 = S32(U32(ctx->r16) >> 1);
    // 0x800B577C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B5780: jal         0x8002DAD0
    // 0x800B5784: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    func_8002DAD0(rdram, ctx);
        goto after_4;
    // 0x800B5784: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    after_4:
    // 0x800B5788: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
    // 0x800B578C: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
L_800B5790:
    // 0x800B5790: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5794: lwc1        $f0, -0x5350($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5350);
    // 0x800B5798: j           L_800B5890
    // 0x800B579C: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
        goto L_800B5890;
    // 0x800B579C: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
L_800B57A0:
    // 0x800B57A0: addiu       $s1, $s1, -0x28
    ctx->r17 = ADD32(ctx->r17, -0X28);
    // 0x800B57A4: sltiu       $v0, $s1, -0x28
    ctx->r2 = ctx->r17 < -0X28 ? 1 : 0;
    // 0x800B57A8: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x800B57AC: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x800B57B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B57B4: sltu        $v0, $s0, $a0
    ctx->r2 = ctx->r16 < ctx->r4 ? 1 : 0;
    // 0x800B57B8: bne         $v0, $zero, L_800B57D4
    if (ctx->r2 != 0) {
        // 0x800B57BC: addu        $a1, $a2, $zero
        ctx->r5 = ADD32(ctx->r6, 0);
            goto L_800B57D4;
    }
    // 0x800B57BC: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800B57C0: bne         $a0, $s0, L_800B57E4
    if (ctx->r4 != ctx->r16) {
        // 0x800B57C4: addu        $v1, $a2, $zero
        ctx->r3 = ADD32(ctx->r6, 0);
            goto L_800B57E4;
    }
    // 0x800B57C4: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
    // 0x800B57C8: sltu        $v0, $s1, $a1
    ctx->r2 = ctx->r17 < ctx->r5 ? 1 : 0;
    // 0x800B57CC: beq         $v0, $zero, L_800B57E8
    if (ctx->r2 == 0) {
        // 0x800B57D0: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800B57E8;
    }
    // 0x800B57D0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800B57D4:
    // 0x800B57D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B57D8: lwc1        $f2, -0x534C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X534C);
    // 0x800B57DC: j           L_800B5890
    // 0x800B57E0: nop

        goto L_800B5890;
    // 0x800B57E0: nop

L_800B57E4:
    // 0x800B57E4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800B57E8:
    // 0x800B57E8: sltu        $a0, $s1, $v1
    ctx->r4 = ctx->r17 < ctx->r3 ? 1 : 0;
    // 0x800B57EC: subu        $s1, $s1, $v1
    ctx->r17 = SUB32(ctx->r17, ctx->r3);
    // 0x800B57F0: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x800B57F4: subu        $s0, $s0, $a0
    ctx->r16 = SUB32(ctx->r16, ctx->r4);
    // 0x800B57F8: bne         $s0, $zero, L_800B588C
    if (ctx->r16 != 0) {
        // 0x800B57FC: nop
    
            goto L_800B588C;
    }
    // 0x800B57FC: nop

    // 0x800B5800: bne         $s0, $zero, L_800B5814
    if (ctx->r16 != 0) {
        // 0x800B5804: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B5814;
    }
    // 0x800B5804: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B5808: sltiu       $v0, $s1, 0x28
    ctx->r2 = ctx->r17 < 0X28 ? 1 : 0;
    // 0x800B580C: beq         $v0, $zero, L_800B588C
    if (ctx->r2 == 0) {
        // 0x800B5810: nop
    
            goto L_800B588C;
    }
    // 0x800B5810: nop

L_800B5814:
    // 0x800B5814: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B5818: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B581C: jal         0x8002DA80
    // 0x800B5820: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DA80(rdram, ctx);
        goto after_5;
    // 0x800B5820: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_5:
    // 0x800B5824: blez        $v0, L_800B583C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800B5828: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B583C;
    }
    // 0x800B5828: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B582C: jal         0x8002DAD0
    // 0x800B5830: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DAD0(rdram, ctx);
        goto after_6;
    // 0x800B5830: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_6:
    // 0x800B5834: j           L_800B5870
    // 0x800B5838: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
        goto L_800B5870;
    // 0x800B5838: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800B583C:
    // 0x800B583C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800B5840: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800B5844: and         $a0, $s0, $a0
    ctx->r4 = ctx->r16 & ctx->r4;
    // 0x800B5848: and         $a1, $s1, $a1
    ctx->r5 = ctx->r17 & ctx->r5;
    // 0x800B584C: srl         $v1, $s1, 1
    ctx->r3 = S32(U32(ctx->r17) >> 1);
    // 0x800B5850: sll         $a2, $s0, 31
    ctx->r6 = S32(ctx->r16 << 31);
    // 0x800B5854: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800B5858: srl         $v0, $s0, 1
    ctx->r2 = S32(U32(ctx->r16) >> 1);
    // 0x800B585C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B5860: jal         0x8002DAD0
    // 0x800B5864: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    func_8002DAD0(rdram, ctx);
        goto after_7;
    // 0x800B5864: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    after_7:
    // 0x800B5868: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x800B586C: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
L_800B5870:
    // 0x800B5870: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5874: lwc1        $f0, -0x5348($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5348);
    // 0x800B5878: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B587C: lwc1        $f2, -0x5344($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5344);
    // 0x800B5880: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800B5884: j           L_800B5890
    // 0x800B5888: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
        goto L_800B5890;
    // 0x800B5888: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
L_800B588C:
    // 0x800B588C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
L_800B5890:
    // 0x800B5890: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5894: lwc1        $f0, -0x5340($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5340);
    // 0x800B5898: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B589C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B58A0: lwc1        $f2, -0x533C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X533C);
    // 0x800B58A4: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B58A8: nop

    // 0x800B58AC: bc1tl       L_800B58C4
    if (c1cs) {
        // 0x800B58B0: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B58C4;
    }
    goto skip_0;
    // 0x800B58B0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_0:
    // 0x800B58B4: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B58B8: mfc1        $a3, $f6
    ctx->r7 = (int32_t)ctx->f6.u32l;
    // 0x800B58BC: j           L_800B58D8
    // 0x800B58C0: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
        goto L_800B58D8;
    // 0x800B58C0: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
L_800B58C4:
    // 0x800B58C4: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B58C8: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B58CC: mfc1        $a3, $f6
    ctx->r7 = (int32_t)ctx->f6.u32l;
    // 0x800B58D0: or          $a3, $a3, $v0
    ctx->r7 = ctx->r7 | ctx->r2;
    // 0x800B58D4: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
L_800B58D8:
    // 0x800B58D8: andi        $v0, $s6, 0xFF
    ctx->r2 = ctx->r22 & 0XFF;
    // 0x800B58DC: beq         $v0, $zero, L_800B5CC0
    if (ctx->r2 == 0) {
        // 0x800B58E0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B5CC0;
    }
    // 0x800B58E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B58E4: lw          $s3, 0x7BF4($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X7BF4);
    // 0x800B58E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B58EC: addiu       $v0, $v0, -0x1550
    ctx->r2 = ADD32(ctx->r2, -0X1550);
    // 0x800B58F0: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800B58F4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B58F8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B58FC: beq         $v0, $zero, L_800B5914
    if (ctx->r2 == 0) {
        // 0x800B5900: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B5914;
    }
    // 0x800B5900: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B5904:
    // 0x800B5904: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800B5908: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B590C: bne         $v0, $zero, L_800B5904
    if (ctx->r2 != 0) {
        // 0x800B5910: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800B5904;
    }
    // 0x800B5910: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800B5914:
    // 0x800B5914: beq         $a0, $zero, L_800B5CC0
    if (ctx->r4 == 0) {
        // 0x800B5918: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B5CC0;
    }
    // 0x800B5918: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B591C: lw          $s3, 0x7BF4($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X7BF4);
    // 0x800B5920: mtc1        $a0, $f2
    ctx->f2.u32l = ctx->r4;
    // 0x800B5924: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800B5928: bgezl       $a0, L_800B5940
    if (SIGNED(ctx->r4) >= 0) {
        // 0x800B592C: cvt.s.d     $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
            goto L_800B5940;
    }
    goto skip_1;
    // 0x800B592C: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    skip_1:
    // 0x800B5930: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5934: ldc1        $f0, -0x5338($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5338);
    // 0x800B5938: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800B593C: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
L_800B5940:
    // 0x800B5940: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5944: lwc1        $f4, -0x5330($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5330);
    // 0x800B5948: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B594C: lwc1        $f2, -0x532C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X532C);
    // 0x800B5950: div.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800B5954: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800B5958: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B595C: lwc1        $f0, -0x5328($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5328);
    // 0x800B5960: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B5964: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5968: lwc1        $f0, -0x5324($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5324);
    // 0x800B596C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B5970: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B5974: lwc1        $f2, -0x5320($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5320);
    // 0x800B5978: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B597C: nop

    // 0x800B5980: bc1tl       L_800B5998
    if (c1cs) {
        // 0x800B5984: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B5998;
    }
    goto skip_2;
    // 0x800B5984: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_2:
    // 0x800B5988: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B598C: mfc1        $s0, $f6
    ctx->r16 = (int32_t)ctx->f6.u32l;
    // 0x800B5990: j           L_800B59AC
    // 0x800B5994: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
        goto L_800B59AC;
    // 0x800B5994: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B5998:
    // 0x800B5998: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B599C: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B59A0: mfc1        $s0, $f6
    ctx->r16 = (int32_t)ctx->f6.u32l;
    // 0x800B59A4: or          $s0, $s0, $v0
    ctx->r16 = ctx->r16 | ctx->r2;
    // 0x800B59A8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B59AC:
    // 0x800B59AC: jal         0x800B6D74
    // 0x800B59B0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_8;
    // 0x800B59B0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_8:
    // 0x800B59B4: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x800B59B8: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x800B59BC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B59C0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B59C4: addiu       $v1, $v1, -0x1550
    ctx->r3 = ADD32(ctx->r3, -0X1550);
    // 0x800B59C8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x800B59CC: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800B59D0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B59D4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800B59D8: sh          $s0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r16;
    // 0x800B59DC: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x800B59E0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800B59E4: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B59E8: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800B59EC: addiu       $s0, $sp, 0x10
    ctx->r16 = ADD32(ctx->r29, 0X10);
    // 0x800B59F0: sb          $v0, 0x2A($sp)
    MEM_B(0X2A, ctx->r29) = ctx->r2;
    // 0x800B59F4: sb          $v0, 0x29($sp)
    MEM_B(0X29, ctx->r29) = ctx->r2;
    // 0x800B59F8: sb          $v0, 0x28($sp)
    MEM_B(0X28, ctx->r29) = ctx->r2;
    // 0x800B59FC: sw          $v1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r3;
    // 0x800B5A00: lw          $v0, 0xC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XC);
    // 0x800B5A04: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B5A08: beq         $v0, $zero, L_800B5A2C
    if (ctx->r2 == 0) {
        // 0x800B5A0C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B5A2C;
    }
    // 0x800B5A0C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5A10: lw          $v1, 0x14($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X14);
    // 0x800B5A14: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B5A18: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B5A1C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B5A20: lw          $s4, 0x0($v1)
    ctx->r20 = MEM_W(ctx->r3, 0X0);
    // 0x800B5A24: j           L_800B5A30
    // 0x800B5A28: nop

        goto L_800B5A30;
    // 0x800B5A28: nop

L_800B5A2C:
    // 0x800B5A2C: lw          $s4, 0x14($s0)
    ctx->r20 = MEM_W(ctx->r16, 0X14);
L_800B5A30:
    // 0x800B5A30: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x800B5A34: jal         0x800B81E4
    // 0x800B5A38: nop

    func_800B81E4(rdram, ctx);
        goto after_9;
    // 0x800B5A38: nop

    after_9:
    // 0x800B5A3C: lw          $a1, 0x10($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X10);
    // 0x800B5A40: jal         0x800B6E64
    // 0x800B5A44: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_800B6E64(rdram, ctx);
        goto after_10;
    // 0x800B5A44: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_10:
    // 0x800B5A48: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800B5A4C: jal         0x800B80F0
    // 0x800B5A50: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_11;
    // 0x800B5A50: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_11:
    // 0x800B5A54: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B5A58: lhu         $a0, 0x4($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X4);
    // 0x800B5A5C: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B5A60: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B5A64: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B5A68: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B5A6C: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B5A70: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B5A74: addu        $a0, $t1, $v1
    ctx->r4 = ADD32(ctx->r9, ctx->r3);
    // 0x800B5A78: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B5A7C: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B5A80: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B5A84: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x800B5A88: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B5A8C: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B5A90: beq         $v0, $zero, L_800B5AA8
    if (ctx->r2 == 0) {
        // 0x800B5A94: srl         $v0, $s1, 31
        ctx->r2 = S32(U32(ctx->r17) >> 31);
            goto L_800B5AA8;
    }
    // 0x800B5A94: srl         $v0, $s1, 31
    ctx->r2 = S32(U32(ctx->r17) >> 31);
    // 0x800B5A98: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x800B5A9C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B5AA0: j           L_800B5AB4
    // 0x800B5AA4: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B5AB4;
    // 0x800B5AA4: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B5AA8:
    // 0x800B5AA8: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B5AAC: bnel        $v0, $zero, L_800B5AB4
    if (ctx->r2 != 0) {
        // 0x800B5AB0: subu        $s2, $s2, $s1
        ctx->r18 = SUB32(ctx->r18, ctx->r17);
            goto L_800B5AB4;
    }
    goto skip_3;
    // 0x800B5AB0: subu        $s2, $s2, $s1
    ctx->r18 = SUB32(ctx->r18, ctx->r17);
    skip_3:
L_800B5AB4:
    // 0x800B5AB4: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B5AB8: lhu         $v1, 0x6($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X6);
    // 0x800B5ABC: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B5AC0: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B5AC4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B5AC8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B5ACC: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B5AD0: lw          $a0, 0x8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8);
    // 0x800B5AD4: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B5AD8: addu        $v1, $t1, $v0
    ctx->r3 = ADD32(ctx->r9, ctx->r2);
    // 0x800B5ADC: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B5AE0: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B5AE4: subu        $s1, $v1, $v0
    ctx->r17 = SUB32(ctx->r3, ctx->r2);
    // 0x800B5AE8: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B5AEC: beq         $v0, $zero, L_800B5B04
    if (ctx->r2 == 0) {
        // 0x800B5AF0: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B5B04;
    }
    // 0x800B5AF0: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B5AF4: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B5AF8: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B5AFC: j           L_800B5B10
    // 0x800B5B00: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B5B10;
    // 0x800B5B00: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B5B04:
    // 0x800B5B04: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B5B08: bnel        $v0, $zero, L_800B5B10
    if (ctx->r2 != 0) {
        // 0x800B5B0C: subu        $s1, $s1, $a1
        ctx->r17 = SUB32(ctx->r17, ctx->r5);
            goto L_800B5B10;
    }
    goto skip_4;
    // 0x800B5B0C: subu        $s1, $s1, $a1
    ctx->r17 = SUB32(ctx->r17, ctx->r5);
    skip_4:
L_800B5B10:
    // 0x800B5B10: andi        $a3, $s6, 0xFF
    ctx->r7 = ctx->r22 & 0XFF;
    // 0x800B5B14: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x800B5B18: lui         $s5, 0x8000
    ctx->r21 = S32(0X8000 << 16);
    // 0x800B5B1C: lbu         $a0, 0x18($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0X18);
    // 0x800B5B20: lbu         $a1, 0x19($s0)
    ctx->r5 = MEM_BU(ctx->r16, 0X19);
    // 0x800B5B24: lbu         $a2, 0x1A($s0)
    ctx->r6 = MEM_BU(ctx->r16, 0X1A);
    // 0x800B5B28: jal         0x800B81FC
    // 0x800B5B2C: ori         $s5, $s5, 0x8001
    ctx->r21 = ctx->r21 | 0X8001;
    func_800B81FC(rdram, ctx);
        goto after_12;
    // 0x800B5B2C: ori         $s5, $s5, 0x8001
    ctx->r21 = ctx->r21 | 0X8001;
    after_12:
    // 0x800B5B30: mtc1        $s2, $f6
    ctx->f6.u32l = ctx->r18;
    // 0x800B5B34: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800B5B38: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800B5B3C: mtc1        $s1, $f6
    ctx->f6.u32l = ctx->r17;
    // 0x800B5B40: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800B5B44: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x800B5B48: jal         0x800B8180
    // 0x800B5B4C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_800B8180(rdram, ctx);
        goto after_13;
    // 0x800B5B4C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_13:
    // 0x800B5B50: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5B54: addiu       $v0, $v0, -0x1550
    ctx->r2 = ADD32(ctx->r2, -0X1550);
    // 0x800B5B58: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800B5B5C: addu        $s4, $v1, $v0
    ctx->r20 = ADD32(ctx->r3, ctx->r2);
    // 0x800B5B60: sb          $zero, 0x2A($sp)
    MEM_B(0X2A, ctx->r29) = 0;
L_800B5B64:
    // 0x800B5B64: lw          $v1, 0x0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X0);
    // 0x800B5B68: beq         $v1, $zero, L_800B5CC0
    if (ctx->r3 == 0) {
        // 0x800B5B6C: addiu       $s1, $sp, 0x10
        ctx->r17 = ADD32(ctx->r29, 0X10);
            goto L_800B5CC0;
    }
    // 0x800B5B6C: addiu       $s1, $sp, 0x10
    ctx->r17 = ADD32(ctx->r29, 0X10);
    // 0x800B5B70: lhu         $v0, 0x16($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X16);
    // 0x800B5B74: sw          $v1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r3;
    // 0x800B5B78: addiu       $v0, $v0, 0x1555
    ctx->r2 = ADD32(ctx->r2, 0X1555);
    // 0x800B5B7C: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    // 0x800B5B80: lw          $v0, 0xC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC);
    // 0x800B5B84: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B5B88: beq         $v0, $zero, L_800B5BAC
    if (ctx->r2 == 0) {
        // 0x800B5B8C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B5BAC;
    }
    // 0x800B5B8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5B90: lw          $v1, 0x14($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X14);
    // 0x800B5B94: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B5B98: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B5B9C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B5BA0: lw          $s3, 0x0($v1)
    ctx->r19 = MEM_W(ctx->r3, 0X0);
    // 0x800B5BA4: j           L_800B5BB0
    // 0x800B5BA8: nop

        goto L_800B5BB0;
    // 0x800B5BA8: nop

L_800B5BAC:
    // 0x800B5BAC: lw          $s3, 0x14($s1)
    ctx->r19 = MEM_W(ctx->r17, 0X14);
L_800B5BB0:
    // 0x800B5BB0: lw          $a0, 0x10($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X10);
    // 0x800B5BB4: jal         0x800B81E4
    // 0x800B5BB8: nop

    func_800B81E4(rdram, ctx);
        goto after_14;
    // 0x800B5BB8: nop

    after_14:
    // 0x800B5BBC: lw          $a1, 0x10($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X10);
    // 0x800B5BC0: jal         0x800B6E64
    // 0x800B5BC4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B6E64(rdram, ctx);
        goto after_15;
    // 0x800B5BC4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_15:
    // 0x800B5BC8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800B5BCC: jal         0x800B80F0
    // 0x800B5BD0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_16;
    // 0x800B5BD0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_16:
    // 0x800B5BD4: lhu         $a0, 0x4($s1)
    ctx->r4 = MEM_HU(ctx->r17, 0X4);
    // 0x800B5BD8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B5BDC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B5BE0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B5BE4: mult        $v1, $s5
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B5BE8: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B5BEC: addu        $a0, $t1, $v1
    ctx->r4 = ADD32(ctx->r9, ctx->r3);
    // 0x800B5BF0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B5BF4: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B5BF8: subu        $s2, $a0, $v1
    ctx->r18 = SUB32(ctx->r4, ctx->r3);
    // 0x800B5BFC: lw          $v1, 0x8($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8);
    // 0x800B5C00: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B5C04: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B5C08: beq         $v0, $zero, L_800B5C20
    if (ctx->r2 == 0) {
        // 0x800B5C0C: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B5C20;
    }
    // 0x800B5C0C: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B5C10: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B5C14: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B5C18: j           L_800B5C2C
    // 0x800B5C1C: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
        goto L_800B5C2C;
    // 0x800B5C1C: subu        $s2, $s2, $v0
    ctx->r18 = SUB32(ctx->r18, ctx->r2);
L_800B5C20:
    // 0x800B5C20: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B5C24: bnel        $v0, $zero, L_800B5C2C
    if (ctx->r2 != 0) {
        // 0x800B5C28: subu        $s2, $s2, $s0
        ctx->r18 = SUB32(ctx->r18, ctx->r16);
            goto L_800B5C2C;
    }
    goto skip_5;
    // 0x800B5C28: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    skip_5:
L_800B5C2C:
    // 0x800B5C2C: lhu         $v1, 0x6($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X6);
    // 0x800B5C30: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B5C34: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B5C38: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B5C3C: mult        $v0, $s5
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r21)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B5C40: lw          $a0, 0x8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8);
    // 0x800B5C44: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B5C48: addu        $v1, $t1, $v0
    ctx->r3 = ADD32(ctx->r9, ctx->r2);
    // 0x800B5C4C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B5C50: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B5C54: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B5C58: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B5C5C: beq         $v0, $zero, L_800B5C74
    if (ctx->r2 == 0) {
        // 0x800B5C60: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B5C74;
    }
    // 0x800B5C60: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B5C64: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B5C68: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B5C6C: j           L_800B5C80
    // 0x800B5C70: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B5C80;
    // 0x800B5C70: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B5C74:
    // 0x800B5C74: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B5C78: bnel        $v0, $zero, L_800B5C80
    if (ctx->r2 != 0) {
        // 0x800B5C7C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B5C80;
    }
    goto skip_6;
    // 0x800B5C7C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_6:
L_800B5C80:
    // 0x800B5C80: andi        $a3, $s6, 0xFF
    ctx->r7 = ctx->r22 & 0XFF;
    // 0x800B5C84: lbu         $a0, 0x18($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0X18);
    // 0x800B5C88: lbu         $a1, 0x19($s1)
    ctx->r5 = MEM_BU(ctx->r17, 0X19);
    // 0x800B5C8C: lbu         $a2, 0x1A($s1)
    ctx->r6 = MEM_BU(ctx->r17, 0X1A);
    // 0x800B5C90: jal         0x800B81FC
    // 0x800B5C94: addiu       $s4, $s4, 0x4
    ctx->r20 = ADD32(ctx->r20, 0X4);
    func_800B81FC(rdram, ctx);
        goto after_17;
    // 0x800B5C94: addiu       $s4, $s4, 0x4
    ctx->r20 = ADD32(ctx->r20, 0X4);
    after_17:
    // 0x800B5C98: mtc1        $s2, $f6
    ctx->f6.u32l = ctx->r18;
    // 0x800B5C9C: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800B5CA0: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800B5CA4: mtc1        $s0, $f6
    ctx->f6.u32l = ctx->r16;
    // 0x800B5CA8: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800B5CAC: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x800B5CB0: jal         0x800B8180
    // 0x800B5CB4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B8180(rdram, ctx);
        goto after_18;
    // 0x800B5CB4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_18:
    // 0x800B5CB8: j           L_800B5B64
    // 0x800B5CBC: nop

        goto L_800B5B64;
    // 0x800B5CBC: nop

L_800B5CC0:
    // 0x800B5CC0: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x800B5CC4: lw          $s6, 0x48($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X48);
    // 0x800B5CC8: lw          $s5, 0x44($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X44);
    // 0x800B5CCC: lw          $s4, 0x40($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X40);
    // 0x800B5CD0: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x800B5CD4: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x800B5CD8: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800B5CDC: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800B5CE0: jr          $ra
    // 0x800B5CE4: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x800B5CE4: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
