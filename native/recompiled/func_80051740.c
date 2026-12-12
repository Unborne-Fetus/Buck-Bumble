#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051740(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051740: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80051744: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80051748: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x8005174C: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80051750: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80051754: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80051758: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8005175C: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x80051760: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80051764: addiu       $a0, $a0, 0x5F80
    ctx->r4 = ADD32(ctx->r4, 0X5F80);
    // 0x80051768: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x8005176C: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x80051770: jal         0x80028110
    // 0x80051774: addiu       $a2, $a2, 0x2B60
    ctx->r6 = ADD32(ctx->r6, 0X2B60);
    func_80028110(rdram, ctx);
        goto after_0;
    // 0x80051774: addiu       $a2, $a2, 0x2B60
    ctx->r6 = ADD32(ctx->r6, 0X2B60);
    after_0:
    // 0x80051778: addiu       $s4, $zero, 0x1
    ctx->r20 = ADD32(0, 0X1);
    // 0x8005177C: lui         $s3, 0x800D
    ctx->r19 = S32(0X800D << 16);
    // 0x80051780: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051784: addiu       $s2, $v0, 0x2998
    ctx->r18 = ADD32(ctx->r2, 0X2998);
    // 0x80051788: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x8005178C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_80051790:
    // 0x80051790: addiu       $a0, $a0, 0x2B60
    ctx->r4 = ADD32(ctx->r4, 0X2B60);
    // 0x80051794: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80051798: jal         0x80023320
    // 0x8005179C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x8005179C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x800517A0: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x800517A4: lh          $v1, 0x0($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X0);
    // 0x800517A8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800517AC: beq         $v1, $v0, L_80051864
    if (ctx->r3 == ctx->r2) {
        // 0x800517B0: slti        $v0, $v1, 0x5
        ctx->r2 = SIGNED(ctx->r3) < 0X5 ? 1 : 0;
            goto L_80051864;
    }
    // 0x800517B0: slti        $v0, $v1, 0x5
    ctx->r2 = SIGNED(ctx->r3) < 0X5 ? 1 : 0;
    // 0x800517B4: beql        $v0, $zero, L_800517CC
    if (ctx->r2 == 0) {
        // 0x800517B8: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800517CC;
    }
    goto skip_0;
    // 0x800517B8: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    skip_0:
    // 0x800517BC: beq         $v1, $s4, L_800517DC
    if (ctx->r3 == ctx->r20) {
        // 0x800517C0: nop
    
            goto L_800517DC;
    }
    // 0x800517C0: nop

    // 0x800517C4: j           L_8005186C
    // 0x800517C8: nop

        goto L_8005186C;
    // 0x800517C8: nop

L_800517CC:
    // 0x800517CC: beql        $v1, $v0, L_8005186C
    if (ctx->r3 == ctx->r2) {
        // 0x800517D0: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_8005186C;
    }
    goto skip_1;
    // 0x800517D0: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    skip_1:
    // 0x800517D4: j           L_8005186C
    // 0x800517D8: nop

        goto L_8005186C;
    // 0x800517D8: nop

L_800517DC:
    // 0x800517DC: lw          $v0, -0x38A0($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X38A0);
    // 0x800517E0: bne         $v0, $zero, L_8005186C
    if (ctx->r2 != 0) {
        // 0x800517E4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8005186C;
    }
    // 0x800517E4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800517E8: lw          $v1, -0x38AC($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X38AC);
    // 0x800517EC: lui         $v0, 0xAAAA
    ctx->r2 = S32(0XAAAA << 16);
    // 0x800517F0: ori         $v0, $v0, 0xAAAB
    ctx->r2 = ctx->r2 | 0XAAAB;
    // 0x800517F4: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800517F8: mfhi        $a3
    ctx->r7 = hi;
    // 0x800517FC: srl         $a0, $a3, 1
    ctx->r4 = S32(U32(ctx->r7) >> 1);
    // 0x80051800: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x80051804: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80051808: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8005180C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80051810: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x80051814: lw          $a0, 0x8($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X8);
    // 0x80051818: lw          $a1, -0x3898($s1)
    ctx->r5 = MEM_W(ctx->r17, -0X3898);
    // 0x8005181C: jal         0x8005189C
    // 0x80051820: nop

    func_8005189C(rdram, ctx);
        goto after_2;
    // 0x80051820: nop

    after_2:
    // 0x80051824: beq         $v0, $zero, L_80051854
    if (ctx->r2 == 0) {
        // 0x80051828: addiu       $a0, $s2, 0x208
        ctx->r4 = ADD32(ctx->r18, 0X208);
            goto L_80051854;
    }
    // 0x80051828: addiu       $a0, $s2, 0x208
    ctx->r4 = ADD32(ctx->r18, 0X208);
    // 0x8005182C: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80051830: jal         0x80023320
    // 0x80051834: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_3;
    // 0x80051834: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_3:
    // 0x80051838: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x8005183C: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80051840: jal         0x80051A94
    // 0x80051844: nop

    func_80051A94(rdram, ctx);
        goto after_4;
    // 0x80051844: nop

    after_4:
    // 0x80051848: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x8005184C: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x80051850: sw          $v0, -0x3898($s1)
    MEM_W(-0X3898, ctx->r17) = ctx->r2;
L_80051854:
    // 0x80051854: jal         0x8004ED54
    // 0x80051858: nop

    func_8004ED54(rdram, ctx);
        goto after_5;
    // 0x80051858: nop

    after_5:
    // 0x8005185C: j           L_8005186C
    // 0x80051860: nop

        goto L_8005186C;
    // 0x80051860: nop

L_80051864:
    // 0x80051864: jal         0x80050B04
    // 0x80051868: sw          $s4, -0x38A0($s3)
    MEM_W(-0X38A0, ctx->r19) = ctx->r20;
    func_80050B04(rdram, ctx);
        goto after_6;
    // 0x80051868: sw          $s4, -0x38A0($s3)
    MEM_W(-0X38A0, ctx->r19) = ctx->r20;
    after_6:
L_8005186C:
    // 0x8005186C: beq         $s0, $zero, L_80051790
    if (ctx->r16 == 0) {
        // 0x80051870: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_80051790;
    }
    // 0x80051870: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051874: jal         0x80013C8C
    // 0x80051878: nop

    func_80013C8C(rdram, ctx);
        goto after_7;
    // 0x80051878: nop

    after_7:
    // 0x8005187C: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80051880: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80051884: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80051888: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8005188C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80051890: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80051894: jr          $ra
    // 0x80051898: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80051898: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
