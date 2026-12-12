#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AB0CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AB0CC: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x800AB0D0: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x800AB0D4: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800AB0D8: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x800AB0DC: addu        $s6, $a1, $zero
    ctx->r22 = ADD32(ctx->r5, 0);
    // 0x800AB0E0: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x800AB0E4: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800AB0E8: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800AB0EC: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x800AB0F0: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x800AB0F4: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800AB0F8: jal         0x80019E80
    // 0x800AB0FC: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800AB0FC: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    after_0:
    // 0x800AB100: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AB104: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800AB108: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800AB10C: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800AB110: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800AB114: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800AB118: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AB11C: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800AB120: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AB124: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800AB128: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800AB12C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800AB130: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AB134: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800AB138: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AB13C: jal         0x8002D010
    // 0x800AB140: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800AB140: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800AB144: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800AB148: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800AB14C: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x800AB150: jal         0x8002D590
    // 0x800AB154: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D590(rdram, ctx);
        goto after_2;
    // 0x800AB154: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_2:
    // 0x800AB158: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800AB15C: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    // 0x800AB160: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AB164: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800AB168: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800AB16C: jal         0x8002DA80
    // 0x800AB170: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DA80(rdram, ctx);
        goto after_3;
    // 0x800AB170: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800AB174: blez        $v0, L_800AB18C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800AB178: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800AB18C;
    }
    // 0x800AB178: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AB17C: jal         0x8002DAD0
    // 0x800AB180: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DAD0(rdram, ctx);
        goto after_4;
    // 0x800AB180: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_4:
    // 0x800AB184: j           L_800AB1C0
    // 0x800AB188: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
        goto L_800AB1C0;
    // 0x800AB188: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800AB18C:
    // 0x800AB18C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800AB190: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800AB194: and         $a0, $s0, $a0
    ctx->r4 = ctx->r16 & ctx->r4;
    // 0x800AB198: and         $a1, $s1, $a1
    ctx->r5 = ctx->r17 & ctx->r5;
    // 0x800AB19C: srl         $v1, $s1, 1
    ctx->r3 = S32(U32(ctx->r17) >> 1);
    // 0x800AB1A0: sll         $a2, $s0, 31
    ctx->r6 = S32(ctx->r16 << 31);
    // 0x800AB1A4: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800AB1A8: srl         $v0, $s0, 1
    ctx->r2 = S32(U32(ctx->r16) >> 1);
    // 0x800AB1AC: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AB1B0: jal         0x8002DAD0
    // 0x800AB1B4: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    func_8002DAD0(rdram, ctx);
        goto after_5;
    // 0x800AB1B4: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    after_5:
    // 0x800AB1B8: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x800AB1BC: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
L_800AB1C0:
    // 0x800AB1C0: lh          $v0, 0x52($s2)
    ctx->r2 = MEM_H(ctx->r18, 0X52);
    // 0x800AB1C4: beq         $v0, $zero, L_800AB228
    if (ctx->r2 == 0) {
        // 0x800AB1C8: addu        $a1, $v0, $zero
        ctx->r5 = ADD32(ctx->r2, 0);
            goto L_800AB228;
    }
    // 0x800AB1C8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AB1CC: blez        $a1, L_800AB1FC
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AB1D0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AB1FC;
    }
    // 0x800AB1D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AB1D4: lh          $v1, 0x54($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X54);
    // 0x800AB1D8: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800AB1DC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AB1E0: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AB1E4: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800AB1E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AB1EC: lw          $s4, -0x8($v0)
    ctx->r20 = MEM_W(ctx->r2, -0X8);
    // 0x800AB1F0: lw          $s5, -0x4($v0)
    ctx->r21 = MEM_W(ctx->r2, -0X4);
    // 0x800AB1F4: j           L_800AB200
    // 0x800AB1F8: addu        $v1, $s5, $zero
    ctx->r3 = ADD32(ctx->r21, 0);
        goto L_800AB200;
    // 0x800AB1F8: addu        $v1, $s5, $zero
    ctx->r3 = ADD32(ctx->r21, 0);
L_800AB1FC:
    // 0x800AB1FC: lw          $v1, 0x54($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X54);
L_800AB200:
    // 0x800AB200: lh          $a0, 0x50($s2)
    ctx->r4 = MEM_H(ctx->r18, 0X50);
    // 0x800AB204: blez        $a1, L_800AB214
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AB208: sra         $v0, $s4, 16
        ctx->r2 = S32(SIGNED(ctx->r20) >> 16);
            goto L_800AB214;
    }
    // 0x800AB208: sra         $v0, $s4, 16
    ctx->r2 = S32(SIGNED(ctx->r20) >> 16);
    // 0x800AB20C: j           L_800AB218
    // 0x800AB210: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
        goto L_800AB218;
    // 0x800AB210: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800AB214:
    // 0x800AB214: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
L_800AB218:
    // 0x800AB218: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AB21C: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800AB220: jalr        $v1
    // 0x800AB224: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    LOOKUP_FUNC(ctx->r3)(rdram, ctx);
        goto after_6;
    // 0x800AB224: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_6:
L_800AB228:
    // 0x800AB228: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800AB22C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AB230: beq         $v0, $zero, L_800AB2CC
    if (ctx->r2 == 0) {
        // 0x800AB234: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800AB2CC;
    }
    // 0x800AB234: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800AB238: lw          $s1, 0x24($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X24);
    // 0x800AB23C: jal         0x80019E80
    // 0x800AB240: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    osGetTime_recomp(rdram, ctx);
        goto after_7;
    // 0x800AB240: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    after_7:
    // 0x800AB244: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AB248: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800AB24C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800AB250: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800AB254: lw          $a0, 0x40($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X40);
    // 0x800AB258: lw          $a1, 0x44($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X44);
    // 0x800AB25C: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800AB260: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800AB264: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800AB268: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800AB26C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AB270: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800AB274: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800AB278: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800AB27C: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800AB280: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800AB284: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AB288: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800AB28C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AB290: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800AB294: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AB298: jal         0x8002D010
    // 0x800AB29C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_8;
    // 0x800AB29C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_8:
    // 0x800AB2A0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800AB2A4: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800AB2A8: sltu        $v0, $a0, $s0
    ctx->r2 = ctx->r4 < ctx->r16 ? 1 : 0;
    // 0x800AB2AC: bnel        $v0, $zero, L_800AB2CC
    if (ctx->r2 != 0) {
        // 0x800AB2B0: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_800AB2CC;
    }
    goto skip_0;
    // 0x800AB2B0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    skip_0:
    // 0x800AB2B4: bne         $s0, $a0, L_800AB2CC
    if (ctx->r16 != ctx->r4) {
        // 0x800AB2B8: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800AB2CC;
    }
    // 0x800AB2B8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800AB2BC: sltu        $v0, $a1, $s1
    ctx->r2 = ctx->r5 < ctx->r17 ? 1 : 0;
    // 0x800AB2C0: bne         $v0, $zero, L_800AB2CC
    if (ctx->r2 != 0) {
        // 0x800AB2C4: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_800AB2CC;
    }
    // 0x800AB2C4: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AB2C8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800AB2CC:
    // 0x800AB2CC: lw          $v0, 0x40($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X40);
    // 0x800AB2D0: bne         $v0, $zero, L_800ABC90
    if (ctx->r2 != 0) {
        // 0x800AB2D4: nop
    
            goto L_800ABC90;
    }
    // 0x800AB2D4: nop

    // 0x800AB2D8: bne         $v1, $zero, L_800ABC90
    if (ctx->r3 != 0) {
        // 0x800AB2DC: nop
    
            goto L_800ABC90;
    }
    // 0x800AB2DC: nop

    // 0x800AB2E0: lw          $v1, 0x70($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X70);
    // 0x800AB2E4: beq         $v1, $zero, L_800AB3D4
    if (ctx->r3 == 0) {
        // 0x800AB2E8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB3D4;
    }
    // 0x800AB2E8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB2EC: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB2F0: beq         $v0, $zero, L_800AB3D0
    if (ctx->r2 == 0) {
        // 0x800AB2F4: addu        $s0, $v0, $zero
        ctx->r16 = ADD32(ctx->r2, 0);
            goto L_800AB3D0;
    }
    // 0x800AB2F4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800AB2F8: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800AB2FC: bne         $v1, $v0, L_800AB360
    if (ctx->r3 != ctx->r2) {
        // 0x800AB300: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_800AB360;
    }
    // 0x800AB300: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x800AB304: addiu       $a0, $zero, 0x18
    ctx->r4 = ADD32(0, 0X18);
L_800AB308:
    // 0x800AB308: lw          $v1, 0x38($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X38);
    // 0x800AB30C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800AB310: beq         $v0, $zero, L_800AB320
    if (ctx->r2 == 0) {
        // 0x800AB314: nop
    
            goto L_800AB320;
    }
    // 0x800AB314: nop

    // 0x800AB318: j           L_800AB344
    // 0x800AB31C: sw          $v0, 0x38($s2)
    MEM_W(0X38, ctx->r18) = ctx->r2;
        goto L_800AB344;
    // 0x800AB31C: sw          $v0, 0x38($s2)
    MEM_W(0X38, ctx->r18) = ctx->r2;
L_800AB320:
    // 0x800AB320: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800AB324: beq         $v0, $zero, L_800AB344
    if (ctx->r2 == 0) {
        // 0x800AB328: nop
    
            goto L_800AB344;
    }
    // 0x800AB328: nop

L_800AB32C:
    // 0x800AB32C: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB330: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800AB334: sw          $v0, 0x38($s2)
    MEM_W(0X38, ctx->r18) = ctx->r2;
    // 0x800AB338: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800AB33C: bne         $v0, $zero, L_800AB32C
    if (ctx->r2 != 0) {
        // 0x800AB340: nop
    
            goto L_800AB32C;
    }
    // 0x800AB340: nop

L_800AB344:
    // 0x800AB344: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB348: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800AB34C: andi        $v0, $v0, 0x18
    ctx->r2 = ctx->r2 & 0X18;
    // 0x800AB350: beq         $v0, $a0, L_800AB38C
    if (ctx->r2 == ctx->r4) {
        // 0x800AB354: nop
    
            goto L_800AB38C;
    }
    // 0x800AB354: nop

    // 0x800AB358: j           L_800AB308
    // 0x800AB35C: nop

        goto L_800AB308;
    // 0x800AB35C: nop

L_800AB360:
    // 0x800AB360: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB364: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800AB368: bnel        $v0, $zero, L_800AB378
    if (ctx->r2 != 0) {
        // 0x800AB36C: sw          $v0, 0x38($s2)
        MEM_W(0X38, ctx->r18) = ctx->r2;
            goto L_800AB378;
    }
    goto skip_1;
    // 0x800AB36C: sw          $v0, 0x38($s2)
    MEM_W(0X38, ctx->r18) = ctx->r2;
    skip_1:
    // 0x800AB370: lw          $v0, 0x14($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X14);
    // 0x800AB374: sw          $v0, 0x38($s2)
    MEM_W(0X38, ctx->r18) = ctx->r2;
L_800AB378:
    // 0x800AB378: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB37C: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800AB380: andi        $v0, $v0, 0x18
    ctx->r2 = ctx->r2 & 0X18;
    // 0x800AB384: bne         $v0, $v1, L_800AB360
    if (ctx->r2 != ctx->r3) {
        // 0x800AB388: nop
    
            goto L_800AB360;
    }
    // 0x800AB388: nop

L_800AB38C:
    // 0x800AB38C: jal         0x80019E80
    // 0x800AB390: nop

    osGetTime_recomp(rdram, ctx);
        goto after_9;
    // 0x800AB390: nop

    after_9:
    // 0x800AB394: sw          $v0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r2;
    // 0x800AB398: sw          $v1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r3;
    // 0x800AB39C: jal         0x80019E80
    // 0x800AB3A0: nop

    osGetTime_recomp(rdram, ctx);
        goto after_10;
    // 0x800AB3A0: nop

    after_10:
    // 0x800AB3A4: sw          $v0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r2;
    // 0x800AB3A8: sw          $v1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r3;
    // 0x800AB3AC: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB3B0: beq         $v0, $s0, L_800AB3CC
    if (ctx->r2 == ctx->r16) {
        // 0x800AB3B4: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800AB3CC;
    }
    // 0x800AB3B4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800AB3B8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800AB3BC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AB3C0: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    // 0x800AB3C4: jal         0x800503E8
    // 0x800AB3C8: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_11;
    // 0x800AB3C8: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_11:
L_800AB3CC:
    // 0x800AB3CC: sw          $zero, 0x70($s3)
    MEM_W(0X70, ctx->r19) = 0;
L_800AB3D0:
    // 0x800AB3D0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB3D4:
    // 0x800AB3D4: addiu       $v0, $v0, 0x5F00
    ctx->r2 = ADD32(ctx->r2, 0X5F00);
    // 0x800AB3D8: lh          $a0, 0x6($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X6);
    // 0x800AB3DC: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x800AB3E0: bgez        $a0, L_800AB3EC
    if (SIGNED(ctx->r4) >= 0) {
        // 0x800AB3E4: addu        $v1, $a0, $zero
        ctx->r3 = ADD32(ctx->r4, 0);
            goto L_800AB3EC;
    }
    // 0x800AB3E4: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800AB3E8: negu        $v1, $v1
    ctx->r3 = SUB32(0, ctx->r3);
L_800AB3EC:
    // 0x800AB3EC: bltzl       $v0, L_800AB3F4
    if (SIGNED(ctx->r2) < 0) {
        // 0x800AB3F0: negu        $v0, $v0
        ctx->r2 = SUB32(0, ctx->r2);
            goto L_800AB3F4;
    }
    goto skip_2;
    // 0x800AB3F0: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    skip_2:
L_800AB3F4:
    // 0x800AB3F4: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800AB3F8: beq         $v0, $zero, L_800AB578
    if (ctx->r2 == 0) {
        // 0x800AB3FC: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB578;
    }
    // 0x800AB3FC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB400: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB404: beq         $v0, $zero, L_800AB574
    if (ctx->r2 == 0) {
        // 0x800AB408: slti        $v0, $a0, 0x29
        ctx->r2 = SIGNED(ctx->r4) < 0X29 ? 1 : 0;
            goto L_800AB574;
    }
    // 0x800AB408: slti        $v0, $a0, 0x29
    ctx->r2 = SIGNED(ctx->r4) < 0X29 ? 1 : 0;
    // 0x800AB40C: bne         $v0, $zero, L_800AB4B4
    if (ctx->r2 != 0) {
        // 0x800AB410: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB4B4;
    }
    // 0x800AB410: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB414: lw          $v0, 0x14($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X14);
    // 0x800AB418: beq         $v0, $zero, L_800AB4B4
    if (ctx->r2 == 0) {
        // 0x800AB41C: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB4B4;
    }
    // 0x800AB41C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB420: lw          $v0, 0x70($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X70);
    // 0x800AB424: bne         $v0, $zero, L_800AB4B4
    if (ctx->r2 != 0) {
        // 0x800AB428: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB4B4;
    }
    // 0x800AB428: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB42C: jal         0x80019E80
    // 0x800AB430: nop

    osGetTime_recomp(rdram, ctx);
        goto after_12;
    // 0x800AB430: nop

    after_12:
    // 0x800AB434: lw          $a0, 0x50($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X50);
    // 0x800AB438: lw          $a1, 0x54($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X54);
    // 0x800AB43C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AB440: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800AB444: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800AB448: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800AB44C: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800AB450: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800AB454: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800AB458: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800AB45C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AB460: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800AB464: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800AB468: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800AB46C: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800AB470: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800AB474: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AB478: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800AB47C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AB480: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800AB484: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AB488: jal         0x8002D010
    // 0x800AB48C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_13;
    // 0x800AB48C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_13:
    // 0x800AB490: sltiu       $v0, $v1, 0xF
    ctx->r2 = ctx->r3 < 0XF ? 1 : 0;
    // 0x800AB494: bne         $v0, $zero, L_800AB4B4
    if (ctx->r2 != 0) {
        // 0x800AB498: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB4B4;
    }
    // 0x800AB498: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB49C: lw          $v0, 0x70($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X70);
    // 0x800AB4A0: bne         $v0, $zero, L_800AB4B4
    if (ctx->r2 != 0) {
        // 0x800AB4A4: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB4B4;
    }
    // 0x800AB4A4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB4A8: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800AB4AC: sw          $v0, 0x70($s3)
    MEM_W(0X70, ctx->r19) = ctx->r2;
    // 0x800AB4B0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB4B4:
    // 0x800AB4B4: lh          $v0, 0x5F06($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X5F06);
    // 0x800AB4B8: slti        $v0, $v0, -0x28
    ctx->r2 = SIGNED(ctx->r2) < -0X28 ? 1 : 0;
    // 0x800AB4BC: beq         $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB4C0: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB4C0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB4C4: lw          $v0, 0x14($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X14);
    // 0x800AB4C8: beq         $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB4CC: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB4CC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB4D0: lw          $v0, 0x70($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X70);
    // 0x800AB4D4: bne         $v0, $zero, L_800AB724
    if (ctx->r2 != 0) {
        // 0x800AB4D8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB4D8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB4DC: jal         0x80019E80
    // 0x800AB4E0: nop

    osGetTime_recomp(rdram, ctx);
        goto after_14;
    // 0x800AB4E0: nop

    after_14:
    // 0x800AB4E4: lw          $a0, 0x50($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X50);
    // 0x800AB4E8: lw          $a1, 0x54($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X54);
    // 0x800AB4EC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AB4F0: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800AB4F4: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800AB4F8: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800AB4FC: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800AB500: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800AB504: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800AB508: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800AB50C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AB510: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800AB514: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800AB518: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800AB51C: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800AB520: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800AB524: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AB528: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800AB52C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AB530: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800AB534: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AB538: jal         0x8002D010
    // 0x800AB53C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_15;
    // 0x800AB53C: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_15:
    // 0x800AB540: sltiu       $v0, $v1, 0xF
    ctx->r2 = ctx->r3 < 0XF ? 1 : 0;
    // 0x800AB544: bne         $v0, $zero, L_800AB724
    if (ctx->r2 != 0) {
        // 0x800AB548: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB548: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB54C: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB550: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800AB554: andi        $v0, $v0, 0x200
    ctx->r2 = ctx->r2 & 0X200;
    // 0x800AB558: beq         $v0, $zero, L_800AB568
    if (ctx->r2 == 0) {
        // 0x800AB55C: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_800AB568;
    }
    // 0x800AB55C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800AB560: j           L_800AB720
    // 0x800AB564: sw          $v0, 0x70($s3)
    MEM_W(0X70, ctx->r19) = ctx->r2;
        goto L_800AB720;
    // 0x800AB564: sw          $v0, 0x70($s3)
    MEM_W(0X70, ctx->r19) = ctx->r2;
L_800AB568:
    // 0x800AB568: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AB56C: j           L_800AB720
    // 0x800AB570: sw          $v0, 0x70($s3)
    MEM_W(0X70, ctx->r19) = ctx->r2;
        goto L_800AB720;
    // 0x800AB570: sw          $v0, 0x70($s3)
    MEM_W(0X70, ctx->r19) = ctx->r2;
L_800AB574:
    // 0x800AB574: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB578:
    // 0x800AB578: lh          $a2, 0x5F04($v0)
    ctx->r6 = MEM_H(ctx->r2, 0X5F04);
    // 0x800AB57C: slti        $v0, $a2, 0x15
    ctx->r2 = SIGNED(ctx->r6) < 0X15 ? 1 : 0;
    // 0x800AB580: bne         $v0, $zero, L_800AB5EC
    if (ctx->r2 != 0) {
        // 0x800AB584: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB5EC;
    }
    // 0x800AB584: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB588: lw          $v0, 0x14($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X14);
    // 0x800AB58C: beq         $v0, $zero, L_800AB5EC
    if (ctx->r2 == 0) {
        // 0x800AB590: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB5EC;
    }
    // 0x800AB590: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB594: lw          $v1, 0x38($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X38);
    // 0x800AB598: beq         $v1, $zero, L_800AB5EC
    if (ctx->r3 == 0) {
        // 0x800AB59C: nop
    
            goto L_800AB5EC;
    }
    // 0x800AB59C: nop

    // 0x800AB5A0: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AB5A4: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x800AB5A8: beq         $v0, $zero, L_800AB5EC
    if (ctx->r2 == 0) {
        // 0x800AB5AC: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB5EC;
    }
    // 0x800AB5AC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB5B0: lw          $a0, 0x18($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X18);
    // 0x800AB5B4: lw          $v0, 0x20($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X20);
    // 0x800AB5B8: lw          $a1, 0x0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X0);
    // 0x800AB5BC: slt         $v0, $a1, $v0
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x800AB5C0: beql        $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB5C4: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    goto skip_3;
    // 0x800AB5C4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    skip_3:
    // 0x800AB5C8: lw          $v0, 0x24($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X24);
    // 0x800AB5CC: mult        $a2, $v0
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AB5D0: mflo        $t2
    ctx->r10 = lo;
    // 0x800AB5D4: addu        $v0, $a1, $t2
    ctx->r2 = ADD32(ctx->r5, ctx->r10);
    // 0x800AB5D8: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AB5DC: lw          $v1, 0x38($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X38);
    // 0x800AB5E0: lw          $v1, 0x20($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X20);
    // 0x800AB5E4: j           L_800AB65C
    // 0x800AB5E8: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
        goto L_800AB65C;
    // 0x800AB5E8: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
L_800AB5EC:
    // 0x800AB5EC: lh          $a2, 0x5F04($v0)
    ctx->r6 = MEM_H(ctx->r2, 0X5F04);
    // 0x800AB5F0: slti        $v0, $a2, -0x14
    ctx->r2 = SIGNED(ctx->r6) < -0X14 ? 1 : 0;
    // 0x800AB5F4: beq         $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB5F8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB5F8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB5FC: lw          $v0, 0x14($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X14);
    // 0x800AB600: beq         $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB604: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB604: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB608: lw          $v1, 0x38($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X38);
    // 0x800AB60C: beq         $v1, $zero, L_800AB724
    if (ctx->r3 == 0) {
        // 0x800AB610: nop
    
            goto L_800AB724;
    }
    // 0x800AB610: nop

    // 0x800AB614: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AB618: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x800AB61C: beq         $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB620: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB620: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB624: lw          $a0, 0x18($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X18);
    // 0x800AB628: lw          $v0, 0x1C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1C);
    // 0x800AB62C: lw          $a1, 0x0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X0);
    // 0x800AB630: slt         $v0, $v0, $a1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x800AB634: beq         $v0, $zero, L_800AB724
    if (ctx->r2 == 0) {
        // 0x800AB638: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB638: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB63C: lw          $v0, 0x24($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X24);
    // 0x800AB640: mult        $a2, $v0
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AB644: mflo        $t2
    ctx->r10 = lo;
    // 0x800AB648: addu        $v0, $a1, $t2
    ctx->r2 = ADD32(ctx->r5, ctx->r10);
    // 0x800AB64C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AB650: lw          $v1, 0x38($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X38);
    // 0x800AB654: lw          $v1, 0x1C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X1C);
    // 0x800AB658: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
L_800AB65C:
    // 0x800AB65C: bnel        $v0, $zero, L_800AB664
    if (ctx->r2 != 0) {
        // 0x800AB660: sw          $v1, 0x0($a0)
        MEM_W(0X0, ctx->r4) = ctx->r3;
            goto L_800AB664;
    }
    goto skip_4;
    // 0x800AB660: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    skip_4:
L_800AB664:
    // 0x800AB664: jal         0x80019E80
    // 0x800AB668: nop

    osGetTime_recomp(rdram, ctx);
        goto after_16;
    // 0x800AB668: nop

    after_16:
    // 0x800AB66C: sw          $v0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r2;
    // 0x800AB670: sw          $v1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r3;
    // 0x800AB674: jal         0x80019E80
    // 0x800AB678: nop

    osGetTime_recomp(rdram, ctx);
        goto after_17;
    // 0x800AB678: nop

    after_17:
    // 0x800AB67C: lw          $a0, 0x60($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X60);
    // 0x800AB680: lw          $a1, 0x64($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X64);
    // 0x800AB684: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AB688: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800AB68C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800AB690: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800AB694: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800AB698: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800AB69C: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800AB6A0: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800AB6A4: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AB6A8: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800AB6AC: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800AB6B0: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800AB6B4: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800AB6B8: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800AB6BC: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AB6C0: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800AB6C4: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AB6C8: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800AB6CC: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AB6D0: jal         0x8002D010
    // 0x800AB6D4: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_18;
    // 0x800AB6D4: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_18:
    // 0x800AB6D8: lw          $a0, 0x38($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X38);
    // 0x800AB6DC: lw          $a0, 0x10($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X10);
    // 0x800AB6E0: andi        $a0, $a0, 0x20
    ctx->r4 = ctx->r4 & 0X20;
    // 0x800AB6E4: beq         $a0, $zero, L_800AB720
    if (ctx->r4 == 0) {
        // 0x800AB6E8: addu        $v0, $v1, $zero
        ctx->r2 = ADD32(ctx->r3, 0);
            goto L_800AB720;
    }
    // 0x800AB6E8: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800AB6EC: sltiu       $v0, $v0, 0xA
    ctx->r2 = ctx->r2 < 0XA ? 1 : 0;
    // 0x800AB6F0: bne         $v0, $zero, L_800AB724
    if (ctx->r2 != 0) {
        // 0x800AB6F4: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB724;
    }
    // 0x800AB6F4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB6F8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800AB6FC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800AB700: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AB704: addiu       $a2, $zero, 0x3
    ctx->r6 = ADD32(0, 0X3);
    // 0x800AB708: jal         0x800503E8
    // 0x800AB70C: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_19;
    // 0x800AB70C: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_19:
    // 0x800AB710: jal         0x80019E80
    // 0x800AB714: nop

    osGetTime_recomp(rdram, ctx);
        goto after_20;
    // 0x800AB714: nop

    after_20:
    // 0x800AB718: sw          $v0, 0x60($s3)
    MEM_W(0X60, ctx->r19) = ctx->r2;
    // 0x800AB71C: sw          $v1, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r3;
L_800AB720:
    // 0x800AB720: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB724:
    // 0x800AB724: lhu         $v0, 0x5F02($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F02);
    // 0x800AB728: andi        $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 & 0X8000;
    // 0x800AB72C: beq         $v0, $zero, L_800AB9E8
    if (ctx->r2 == 0) {
        // 0x800AB730: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB9E8;
    }
    // 0x800AB730: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB734: lw          $a0, 0x38($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X38);
    // 0x800AB738: beq         $a0, $zero, L_800AB8C8
    if (ctx->r4 == 0) {
        // 0x800AB73C: nop
    
            goto L_800AB8C8;
    }
    // 0x800AB73C: nop

    // 0x800AB740: lw          $v1, 0x10($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X10);
    // 0x800AB744: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800AB748: beq         $v0, $zero, L_800AB870
    if (ctx->r2 == 0) {
        // 0x800AB74C: andi        $v0, $v1, 0x40
        ctx->r2 = ctx->r3 & 0X40;
            goto L_800AB870;
    }
    // 0x800AB74C: andi        $v0, $v1, 0x40
    ctx->r2 = ctx->r3 & 0X40;
    // 0x800AB750: beq         $v0, $zero, L_800AB764
    if (ctx->r2 == 0) {
        // 0x800AB754: nop
    
            goto L_800AB764;
    }
    // 0x800AB754: nop

    // 0x800AB758: lw          $a1, 0x0($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X0);
    // 0x800AB75C: jal         0x800B9350
    // 0x800AB760: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B9350(rdram, ctx);
        goto after_21;
    // 0x800AB760: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_21:
L_800AB764:
    // 0x800AB764: lw          $v1, 0x1C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X1C);
    // 0x800AB768: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800AB76C: beq         $v0, $zero, L_800AB7F0
    if (ctx->r2 == 0) {
        // 0x800AB770: andi        $v0, $v1, 0x2
        ctx->r2 = ctx->r3 & 0X2;
            goto L_800AB7F0;
    }
    // 0x800AB770: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AB774: lh          $a1, 0x62($s2)
    ctx->r5 = MEM_H(ctx->r18, 0X62);
    // 0x800AB778: blez        $a1, L_800AB7B4
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AB77C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AB7B4;
    }
    // 0x800AB77C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AB780: lh          $v1, 0x64($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X64);
    // 0x800AB784: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800AB788: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AB78C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AB790: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800AB794: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AB798: lw          $t2, -0x8($v0)
    ctx->r10 = MEM_W(ctx->r2, -0X8);
    // 0x800AB79C: lw          $t3, -0x4($v0)
    ctx->r11 = MEM_W(ctx->r2, -0X4);
    // 0x800AB7A0: sw          $t2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r10;
    // 0x800AB7A4: sw          $t3, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r11;
    // 0x800AB7A8: lw          $a2, 0x14($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X14);
    // 0x800AB7AC: j           L_800AB7B8
    // 0x800AB7B0: nop

        goto L_800AB7B8;
    // 0x800AB7B0: nop

L_800AB7B4:
    // 0x800AB7B4: lw          $a2, 0x64($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X64);
L_800AB7B8:
    // 0x800AB7B8: lh          $a0, 0x60($s2)
    ctx->r4 = MEM_H(ctx->r18, 0X60);
    // 0x800AB7BC: blez        $a1, L_800AB7D0
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AB7C0: addu        $v1, $a0, $zero
        ctx->r3 = ADD32(ctx->r4, 0);
            goto L_800AB7D0;
    }
    // 0x800AB7C0: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800AB7C4: lw          $t3, 0x10($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X10);
    // 0x800AB7C8: sra         $v0, $t3, 16
    ctx->r2 = S32(SIGNED(ctx->r11) >> 16);
    // 0x800AB7CC: addu        $v1, $v0, $a0
    ctx->r3 = ADD32(ctx->r2, ctx->r4);
L_800AB7D0:
    // 0x800AB7D0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AB7D4: lw          $v0, 0x38($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X38);
    // 0x800AB7D8: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800AB7DC: lw          $a1, 0x18($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X18);
    // 0x800AB7E0: jalr        $a2
    // 0x800AB7E4: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r6)(rdram, ctx);
        goto after_22;
    // 0x800AB7E4: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_22:
    // 0x800AB7E8: j           L_800AB89C
    // 0x800AB7EC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_800AB89C;
    // 0x800AB7EC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800AB7F0:
    // 0x800AB7F0: beq         $v0, $zero, L_800AB840
    if (ctx->r2 == 0) {
        // 0x800AB7F4: nop
    
            goto L_800AB840;
    }
    // 0x800AB7F4: nop

    // 0x800AB7F8: lw          $v1, 0x38($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X38);
    // 0x800AB7FC: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AB800: andi        $v0, $v0, 0x80
    ctx->r2 = ctx->r2 & 0X80;
    // 0x800AB804: beq         $v0, $zero, L_800AB81C
    if (ctx->r2 == 0) {
        // 0x800AB808: nop
    
            goto L_800AB81C;
    }
    // 0x800AB808: nop

    // 0x800AB80C: jal         0x800B9330
    // 0x800AB810: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B9330(rdram, ctx);
        goto after_23;
    // 0x800AB810: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_23:
    // 0x800AB814: j           L_800AB824
    // 0x800AB818: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
        goto L_800AB824;
    // 0x800AB818: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
L_800AB81C:
    // 0x800AB81C: lw          $v0, 0x18($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X18);
    // 0x800AB820: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
L_800AB824:
    // 0x800AB824: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AB828: jal         0x80019E80
    // 0x800AB82C: sw          $v0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_24;
    // 0x800AB82C: sw          $v0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r2;
    after_24:
    // 0x800AB830: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x800AB834: sw          $v1, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->r3;
    // 0x800AB838: j           L_800AB89C
    // 0x800AB83C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_800AB89C;
    // 0x800AB83C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800AB840:
    // 0x800AB840: lw          $a1, 0x38($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X38);
    // 0x800AB844: lw          $v0, 0x10($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X10);
    // 0x800AB848: andi        $v0, $v0, 0x80
    ctx->r2 = ctx->r2 & 0X80;
    // 0x800AB84C: beq         $v0, $zero, L_800AB864
    if (ctx->r2 == 0) {
        // 0x800AB850: nop
    
            goto L_800AB864;
    }
    // 0x800AB850: nop

    // 0x800AB854: jal         0x800B9330
    // 0x800AB858: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B9330(rdram, ctx);
        goto after_25;
    // 0x800AB858: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_25:
    // 0x800AB85C: j           L_800AB898
    // 0x800AB860: addu        $s6, $v0, $zero
    ctx->r22 = ADD32(ctx->r2, 0);
        goto L_800AB898;
    // 0x800AB860: addu        $s6, $v0, $zero
    ctx->r22 = ADD32(ctx->r2, 0);
L_800AB864:
    // 0x800AB864: lw          $s6, 0x18($a1)
    ctx->r22 = MEM_W(ctx->r5, 0X18);
    // 0x800AB868: j           L_800AB89C
    // 0x800AB86C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_800AB89C;
    // 0x800AB86C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800AB870:
    // 0x800AB870: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AB874: beql        $v0, $zero, L_800AB89C
    if (ctx->r2 == 0) {
        // 0x800AB878: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800AB89C;
    }
    goto skip_5;
    // 0x800AB878: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_5:
    // 0x800AB87C: lw          $v1, 0x18($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X18);
    // 0x800AB880: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800AB884: beq         $v0, $zero, L_800AB894
    if (ctx->r2 == 0) {
        // 0x800AB888: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AB894;
    }
    // 0x800AB888: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AB88C: j           L_800AB898
    // 0x800AB890: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
        goto L_800AB898;
    // 0x800AB890: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
L_800AB894:
    // 0x800AB894: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_800AB898:
    // 0x800AB898: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800AB89C:
    // 0x800AB89C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800AB8A0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AB8A4: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800AB8A8: jal         0x800503E8
    // 0x800AB8AC: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_26;
    // 0x800AB8AC: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_26:
    // 0x800AB8B0: jal         0x80019E80
    // 0x800AB8B4: nop

    osGetTime_recomp(rdram, ctx);
        goto after_27;
    // 0x800AB8B4: nop

    after_27:
    // 0x800AB8B8: sw          $v0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r2;
    // 0x800AB8BC: sw          $v1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r3;
    // 0x800AB8C0: j           L_800AB9E8
    // 0x800AB8C4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
        goto L_800AB9E8;
    // 0x800AB8C4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB8C8:
    // 0x800AB8C8: lw          $v1, 0x1C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X1C);
    // 0x800AB8CC: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800AB8D0: beq         $v0, $zero, L_800AB95C
    if (ctx->r2 == 0) {
        // 0x800AB8D4: nop
    
            goto L_800AB95C;
    }
    // 0x800AB8D4: nop

    // 0x800AB8D8: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x800AB8DC: beq         $v0, $zero, L_800AB9E8
    if (ctx->r2 == 0) {
        // 0x800AB8E0: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB9E8;
    }
    // 0x800AB8E0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB8E4: lh          $a1, 0x62($s2)
    ctx->r5 = MEM_H(ctx->r18, 0X62);
    // 0x800AB8E8: blez        $a1, L_800AB924
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AB8EC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AB924;
    }
    // 0x800AB8EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AB8F0: lh          $v1, 0x64($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X64);
    // 0x800AB8F4: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800AB8F8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AB8FC: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AB900: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800AB904: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AB908: lw          $t2, -0x8($v0)
    ctx->r10 = MEM_W(ctx->r2, -0X8);
    // 0x800AB90C: lw          $t3, -0x4($v0)
    ctx->r11 = MEM_W(ctx->r2, -0X4);
    // 0x800AB910: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x800AB914: sw          $t3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r11;
    // 0x800AB918: lw          $v1, 0x1C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X1C);
    // 0x800AB91C: j           L_800AB928
    // 0x800AB920: nop

        goto L_800AB928;
    // 0x800AB920: nop

L_800AB924:
    // 0x800AB924: lw          $v1, 0x64($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X64);
L_800AB928:
    // 0x800AB928: lh          $a0, 0x60($s2)
    ctx->r4 = MEM_H(ctx->r18, 0X60);
    // 0x800AB92C: blezl       $a1, L_800AB940
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AB930: addu        $v0, $a0, $zero
        ctx->r2 = ADD32(ctx->r4, 0);
            goto L_800AB940;
    }
    goto skip_6;
    // 0x800AB930: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    skip_6:
    // 0x800AB934: lw          $t3, 0x18($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X18);
    // 0x800AB938: sra         $v0, $t3, 16
    ctx->r2 = S32(SIGNED(ctx->r11) >> 16);
    // 0x800AB93C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800AB940:
    // 0x800AB940: lw          $a1, 0x4($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X4);
    // 0x800AB944: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AB948: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800AB94C: jalr        $v1
    // 0x800AB950: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    LOOKUP_FUNC(ctx->r3)(rdram, ctx);
        goto after_28;
    // 0x800AB950: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_28:
    // 0x800AB954: j           L_800AB9E8
    // 0x800AB958: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
        goto L_800AB9E8;
    // 0x800AB958: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB95C:
    // 0x800AB95C: lw          $a0, 0x4($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X4);
    // 0x800AB960: beq         $a0, $zero, L_800AB9E4
    if (ctx->r4 == 0) {
        // 0x800AB964: andi        $v0, $v1, 0x80
        ctx->r2 = ctx->r3 & 0X80;
            goto L_800AB9E4;
    }
    // 0x800AB964: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x800AB968: bne         $v0, $zero, L_800AB9E8
    if (ctx->r2 != 0) {
        // 0x800AB96C: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB9E8;
    }
    // 0x800AB96C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB970: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AB974: beq         $v0, $zero, L_800AB99C
    if (ctx->r2 == 0) {
        // 0x800AB978: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AB99C;
    }
    // 0x800AB978: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AB97C: sw          $v0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r2;
    // 0x800AB980: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x800AB984: jal         0x80019E80
    // 0x800AB988: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_29;
    // 0x800AB988: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    after_29:
    // 0x800AB98C: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x800AB990: sw          $v1, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->r3;
    // 0x800AB994: j           L_800AB9A0
    // 0x800AB998: nop

        goto L_800AB9A0;
    // 0x800AB998: nop

L_800AB99C:
    // 0x800AB99C: addu        $s6, $a0, $zero
    ctx->r22 = ADD32(ctx->r4, 0);
L_800AB9A0:
    // 0x800AB9A0: jal         0x80019E80
    // 0x800AB9A4: nop

    osGetTime_recomp(rdram, ctx);
        goto after_30;
    // 0x800AB9A4: nop

    after_30:
    // 0x800AB9A8: sw          $v0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r2;
    // 0x800AB9AC: sw          $v1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r3;
    // 0x800AB9B0: lw          $v0, 0x20($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X20);
    // 0x800AB9B4: bne         $v0, $zero, L_800AB9E8
    if (ctx->r2 != 0) {
        // 0x800AB9B8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB9E8;
    }
    // 0x800AB9B8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB9BC: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800AB9C0: andi        $v0, $v0, 0x800
    ctx->r2 = ctx->r2 & 0X800;
    // 0x800AB9C4: bne         $v0, $zero, L_800AB9E8
    if (ctx->r2 != 0) {
        // 0x800AB9C8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800AB9E8;
    }
    // 0x800AB9C8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AB9CC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800AB9D0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800AB9D4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AB9D8: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800AB9DC: jal         0x800503E8
    // 0x800AB9E0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_31;
    // 0x800AB9E0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_31:
L_800AB9E4:
    // 0x800AB9E4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800AB9E8:
    // 0x800AB9E8: lhu         $v0, 0x5F02($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F02);
    // 0x800AB9EC: andi        $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 & 0X4000;
    // 0x800AB9F0: beq         $v0, $zero, L_800ABAF8
    if (ctx->r2 == 0) {
        // 0x800AB9F4: nop
    
            goto L_800ABAF8;
    }
    // 0x800AB9F4: nop

    // 0x800AB9F8: lw          $a0, 0x1C($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X1C);
    // 0x800AB9FC: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800ABA00: beq         $v0, $zero, L_800ABA8C
    if (ctx->r2 == 0) {
        // 0x800ABA04: nop
    
            goto L_800ABA8C;
    }
    // 0x800ABA04: nop

    // 0x800ABA08: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x800ABA0C: beq         $v0, $zero, L_800ABAF8
    if (ctx->r2 == 0) {
        // 0x800ABA10: nop
    
            goto L_800ABAF8;
    }
    // 0x800ABA10: nop

    // 0x800ABA14: lh          $a1, 0x62($s2)
    ctx->r5 = MEM_H(ctx->r18, 0X62);
    // 0x800ABA18: blez        $a1, L_800ABA54
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800ABA1C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800ABA54;
    }
    // 0x800ABA1C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800ABA20: lh          $v1, 0x64($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X64);
    // 0x800ABA24: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800ABA28: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800ABA2C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800ABA30: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800ABA34: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800ABA38: lw          $t2, -0x8($v0)
    ctx->r10 = MEM_W(ctx->r2, -0X8);
    // 0x800ABA3C: lw          $t3, -0x4($v0)
    ctx->r11 = MEM_W(ctx->r2, -0X4);
    // 0x800ABA40: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800ABA44: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
    // 0x800ABA48: lw          $v1, 0x24($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X24);
    // 0x800ABA4C: j           L_800ABA58
    // 0x800ABA50: nop

        goto L_800ABA58;
    // 0x800ABA50: nop

L_800ABA54:
    // 0x800ABA54: lw          $v1, 0x64($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X64);
L_800ABA58:
    // 0x800ABA58: lh          $a0, 0x60($s2)
    ctx->r4 = MEM_H(ctx->r18, 0X60);
    // 0x800ABA5C: blezl       $a1, L_800ABA70
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800ABA60: addu        $v0, $a0, $zero
        ctx->r2 = ADD32(ctx->r4, 0);
            goto L_800ABA70;
    }
    goto skip_7;
    // 0x800ABA60: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    skip_7:
    // 0x800ABA64: lw          $t3, 0x20($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X20);
    // 0x800ABA68: sra         $v0, $t3, 16
    ctx->r2 = S32(SIGNED(ctx->r11) >> 16);
    // 0x800ABA6C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800ABA70:
    // 0x800ABA70: lw          $a1, 0x0($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X0);
    // 0x800ABA74: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800ABA78: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800ABA7C: jalr        $v1
    // 0x800ABA80: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    LOOKUP_FUNC(ctx->r3)(rdram, ctx);
        goto after_32;
    // 0x800ABA80: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_32:
    // 0x800ABA84: j           L_800ABAF8
    // 0x800ABA88: nop

        goto L_800ABAF8;
    // 0x800ABA88: nop

L_800ABA8C:
    // 0x800ABA8C: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800ABA90: beq         $v1, $zero, L_800ABAF8
    if (ctx->r3 == 0) {
        // 0x800ABA94: andi        $v0, $a0, 0x2
        ctx->r2 = ctx->r4 & 0X2;
            goto L_800ABAF8;
    }
    // 0x800ABA94: andi        $v0, $a0, 0x2
    ctx->r2 = ctx->r4 & 0X2;
    // 0x800ABA98: beq         $v0, $zero, L_800ABAC0
    if (ctx->r2 == 0) {
        // 0x800ABA9C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800ABAC0;
    }
    // 0x800ABA9C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800ABAA0: sw          $v0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r2;
    // 0x800ABAA4: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x800ABAA8: jal         0x80019E80
    // 0x800ABAAC: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_33;
    // 0x800ABAAC: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    after_33:
    // 0x800ABAB0: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x800ABAB4: sw          $v1, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->r3;
    // 0x800ABAB8: j           L_800ABAC4
    // 0x800ABABC: nop

        goto L_800ABAC4;
    // 0x800ABABC: nop

L_800ABAC0:
    // 0x800ABAC0: addu        $s6, $v1, $zero
    ctx->r22 = ADD32(ctx->r3, 0);
L_800ABAC4:
    // 0x800ABAC4: jal         0x80019E80
    // 0x800ABAC8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_34;
    // 0x800ABAC8: nop

    after_34:
    // 0x800ABACC: sw          $v0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r2;
    // 0x800ABAD0: sw          $v1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r3;
    // 0x800ABAD4: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800ABAD8: andi        $v0, $v0, 0x800
    ctx->r2 = ctx->r2 & 0X800;
    // 0x800ABADC: bne         $v0, $zero, L_800ABAF8
    if (ctx->r2 != 0) {
        // 0x800ABAE0: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800ABAF8;
    }
    // 0x800ABAE0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800ABAE4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800ABAE8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800ABAEC: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800ABAF0: jal         0x800503E8
    // 0x800ABAF4: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    func_800503E8(rdram, ctx);
        goto after_35;
    // 0x800ABAF4: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    after_35:
L_800ABAF8:
    // 0x800ABAF8: lw          $v0, 0x20($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X20);
    // 0x800ABAFC: beq         $v0, $zero, L_800ABD50
    if (ctx->r2 == 0) {
        // 0x800ABB00: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABB00: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x800ABB04: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800ABB08: andi        $v0, $v0, 0x8
    ctx->r2 = ctx->r2 & 0X8;
    // 0x800ABB0C: beq         $v0, $zero, L_800ABBC0
    if (ctx->r2 == 0) {
        // 0x800ABB10: nop
    
            goto L_800ABBC0;
    }
    // 0x800ABB10: nop

    // 0x800ABB14: jal         0x80019E80
    // 0x800ABB18: nop

    osGetTime_recomp(rdram, ctx);
        goto after_36;
    // 0x800ABB18: nop

    after_36:
    // 0x800ABB1C: lw          $a0, 0x58($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X58);
    // 0x800ABB20: lw          $a1, 0x5C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X5C);
    // 0x800ABB24: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800ABB28: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800ABB2C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800ABB30: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800ABB34: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800ABB38: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800ABB3C: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800ABB40: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800ABB44: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800ABB48: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800ABB4C: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800ABB50: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800ABB54: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800ABB58: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800ABB5C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800ABB60: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800ABB64: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800ABB68: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800ABB6C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ABB70: jal         0x8002D010
    // 0x800ABB74: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_37;
    // 0x800ABB74: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_37:
    // 0x800ABB78: lw          $a1, 0x20($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X20);
    // 0x800ABB7C: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800ABB80: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800ABB84: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800ABB88: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x800ABB8C: bne         $v0, $zero, L_800ABBA8
    if (ctx->r2 != 0) {
        // 0x800ABB90: nop
    
            goto L_800ABBA8;
    }
    // 0x800ABB90: nop

    // 0x800ABB94: bne         $a2, $a0, L_800ABD50
    if (ctx->r6 != ctx->r4) {
        // 0x800ABB98: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABB98: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x800ABB9C: sltu        $v0, $a1, $a3
    ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
    // 0x800ABBA0: beq         $v0, $zero, L_800ABD50
    if (ctx->r2 == 0) {
        // 0x800ABBA4: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABBA4: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
L_800ABBA8:
    // 0x800ABBA8: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800ABBAC: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800ABBB0: bne         $v0, $zero, L_800ABC64
    if (ctx->r2 != 0) {
        // 0x800ABBB4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800ABC64;
    }
    // 0x800ABBB4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800ABBB8: j           L_800ABC84
    // 0x800ABBBC: nop

        goto L_800ABC84;
    // 0x800ABBBC: nop

L_800ABBC0:
    // 0x800ABBC0: jal         0x80019E80
    // 0x800ABBC4: nop

    osGetTime_recomp(rdram, ctx);
        goto after_38;
    // 0x800ABBC4: nop

    after_38:
    // 0x800ABBC8: lw          $a0, 0x40($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X40);
    // 0x800ABBCC: lw          $a1, 0x44($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X44);
    // 0x800ABBD0: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800ABBD4: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800ABBD8: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800ABBDC: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800ABBE0: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800ABBE4: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800ABBE8: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800ABBEC: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800ABBF0: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800ABBF4: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800ABBF8: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800ABBFC: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800ABC00: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800ABC04: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800ABC08: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800ABC0C: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800ABC10: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800ABC14: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800ABC18: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ABC1C: jal         0x8002D010
    // 0x800ABC20: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_39;
    // 0x800ABC20: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_39:
    // 0x800ABC24: lw          $a1, 0x20($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X20);
    // 0x800ABC28: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800ABC2C: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800ABC30: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800ABC34: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x800ABC38: bne         $v0, $zero, L_800ABC54
    if (ctx->r2 != 0) {
        // 0x800ABC3C: nop
    
            goto L_800ABC54;
    }
    // 0x800ABC3C: nop

    // 0x800ABC40: bne         $a2, $a0, L_800ABD50
    if (ctx->r6 != ctx->r4) {
        // 0x800ABC44: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABC44: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x800ABC48: sltu        $v0, $a1, $a3
    ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
    // 0x800ABC4C: beq         $v0, $zero, L_800ABD50
    if (ctx->r2 == 0) {
        // 0x800ABC50: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABC50: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
L_800ABC54:
    // 0x800ABC54: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800ABC58: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800ABC5C: beq         $v0, $zero, L_800ABC84
    if (ctx->r2 == 0) {
        // 0x800ABC60: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800ABC84;
    }
    // 0x800ABC60: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800ABC64:
    // 0x800ABC64: sw          $v0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r2;
    // 0x800ABC68: lw          $v0, 0x4($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X4);
    // 0x800ABC6C: jal         0x80019E80
    // 0x800ABC70: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_40;
    // 0x800ABC70: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    after_40:
    // 0x800ABC74: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x800ABC78: sw          $v1, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->r3;
    // 0x800ABC7C: j           L_800ABD50
    // 0x800ABC80: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
        goto L_800ABD50;
    // 0x800ABC80: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
L_800ABC84:
    // 0x800ABC84: lw          $s6, 0x4($s2)
    ctx->r22 = MEM_W(ctx->r18, 0X4);
    // 0x800ABC88: j           L_800ABD50
    // 0x800ABC8C: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
        goto L_800ABD50;
    // 0x800ABC8C: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
L_800ABC90:
    // 0x800ABC90: lw          $v0, 0x1C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1C);
    // 0x800ABC94: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800ABC98: beq         $v0, $zero, L_800ABD50
    if (ctx->r2 == 0) {
        // 0x800ABC9C: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABC9C: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x800ABCA0: lw          $v0, 0x68($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X68);
    // 0x800ABCA4: lw          $v1, 0x6C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X6C);
    // 0x800ABCA8: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800ABCAC: beq         $v0, $zero, L_800ABD50
    if (ctx->r2 == 0) {
        // 0x800ABCB0: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABCB0: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x800ABCB4: jal         0x80019E80
    // 0x800ABCB8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_41;
    // 0x800ABCB8: nop

    after_41:
    // 0x800ABCBC: lw          $a0, 0x68($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X68);
    // 0x800ABCC0: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x800ABCC4: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800ABCC8: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800ABCCC: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800ABCD0: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800ABCD4: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800ABCD8: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800ABCDC: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800ABCE0: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800ABCE4: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800ABCE8: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800ABCEC: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800ABCF0: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800ABCF4: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800ABCF8: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800ABCFC: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800ABD00: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800ABD04: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800ABD08: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800ABD0C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ABD10: jal         0x8002D010
    // 0x800ABD14: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_42;
    // 0x800ABD14: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_42:
    // 0x800ABD18: lw          $a1, 0x28($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X28);
    // 0x800ABD1C: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800ABD20: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800ABD24: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800ABD28: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x800ABD2C: bne         $v0, $zero, L_800ABD48
    if (ctx->r2 != 0) {
        // 0x800ABD30: nop
    
            goto L_800ABD48;
    }
    // 0x800ABD30: nop

    // 0x800ABD34: bne         $a2, $a0, L_800ABD50
    if (ctx->r6 != ctx->r4) {
        // 0x800ABD38: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABD38: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
    // 0x800ABD3C: sltu        $v0, $a1, $a3
    ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
    // 0x800ABD40: beq         $v0, $zero, L_800ABD50
    if (ctx->r2 == 0) {
        // 0x800ABD44: addu        $v0, $s6, $zero
        ctx->r2 = ADD32(ctx->r22, 0);
            goto L_800ABD50;
    }
    // 0x800ABD44: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
L_800ABD48:
    // 0x800ABD48: lw          $s6, 0x84($s3)
    ctx->r22 = MEM_W(ctx->r19, 0X84);
    // 0x800ABD4C: addu        $v0, $s6, $zero
    ctx->r2 = ADD32(ctx->r22, 0);
L_800ABD50:
    // 0x800ABD50: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x800ABD54: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x800ABD58: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x800ABD5C: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x800ABD60: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x800ABD64: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x800ABD68: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800ABD6C: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800ABD70: jr          $ra
    // 0x800ABD74: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x800ABD74: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
