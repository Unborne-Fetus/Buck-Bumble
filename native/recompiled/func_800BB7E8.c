#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB7E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB7E8: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x800BB7EC: sw          $ra, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r31;
    // 0x800BB7F0: sw          $fp, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r30;
    // 0x800BB7F4: sw          $s7, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r23;
    // 0x800BB7F8: sw          $s6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r22;
    // 0x800BB7FC: sw          $s5, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r21;
    // 0x800BB800: sw          $s4, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r20;
    // 0x800BB804: sw          $s3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r19;
    // 0x800BB808: sw          $s2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r18;
    // 0x800BB80C: sw          $s1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r17;
    // 0x800BB810: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x800BB814: sw          $a1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r5;
    // 0x800BB818: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800BB81C: lbu         $v0, -0x37C8($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37C8);
    // 0x800BB820: bne         $v0, $zero, L_800BB830
    if (ctx->r2 != 0) {
        // 0x800BB824: addu        $fp, $a0, $zero
        ctx->r30 = ADD32(ctx->r4, 0);
            goto L_800BB830;
    }
    // 0x800BB824: addu        $fp, $a0, $zero
    ctx->r30 = ADD32(ctx->r4, 0);
    // 0x800BB828: j           L_800BBF40
    // 0x800BB82C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
        goto L_800BBF40;
    // 0x800BB82C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800BB830:
    // 0x800BB830: jal         0x80017070
    // 0x800BB834: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    osContStartReadData_recomp(rdram, ctx);
        goto after_0;
    // 0x800BB834: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    after_0:
    // 0x800BB838: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800BB83C: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BB840: jal         0x80023320
    // 0x800BB844: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x800BB844: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x800BB848: jal         0x800170FC
    // 0x800BB84C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    osContGetReadData_recomp(rdram, ctx);
        goto after_2;
    // 0x800BB84C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    after_2:
    // 0x800BB850: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800BB854: lbu         $v0, -0x37AA($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37AA);
    // 0x800BB858: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800BB85C: beq         $v0, $zero, L_800BBF40
    if (ctx->r2 == 0) {
        // 0x800BB860: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800BBF40;
    }
    // 0x800BB860: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800BB864: jal         0x80017070
    // 0x800BB868: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    osContStartReadData_recomp(rdram, ctx);
        goto after_3;
    // 0x800BB868: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    after_3:
    // 0x800BB86C: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800BB870: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BB874: jal         0x80023320
    // 0x800BB878: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x800BB878: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_4:
    // 0x800BB87C: jal         0x800170FC
    // 0x800BB880: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    osContGetReadData_recomp(rdram, ctx);
        goto after_5;
    // 0x800BB880: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    after_5:
    // 0x800BB884: lhu         $v0, 0x18($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X18);
    // 0x800BB888: andi        $v0, $v0, 0x1000
    ctx->r2 = ctx->r2 & 0X1000;
    // 0x800BB88C: beq         $v0, $zero, L_800BB94C
    if (ctx->r2 == 0) {
        // 0x800BB890: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800BB94C;
    }
    // 0x800BB890: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800BB894: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BB898: addiu       $a1, $a1, 0x170
    ctx->r5 = ADD32(ctx->r5, 0X170);
    // 0x800BB89C: jal         0x80020240
    // 0x800BB8A0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80020240(rdram, ctx);
        goto after_6;
    // 0x800BB8A0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_6:
    // 0x800BB8A4: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x800BB8A8: beq         $s3, $zero, L_800BB8C0
    if (ctx->r19 == 0) {
        // 0x800BB8AC: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800BB8C0;
    }
    // 0x800BB8AC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800BB8B0: beq         $s3, $v0, L_800BB8C8
    if (ctx->r19 == ctx->r2) {
        // 0x800BB8B4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800BB8C8;
    }
    // 0x800BB8B4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800BB8B8: j           L_800BBF40
    // 0x800BB8BC: nop

        goto L_800BBF40;
    // 0x800BB8BC: nop

L_800BB8C0:
    // 0x800BB8C0: bne         $s3, $v0, L_800BB8F4
    if (ctx->r19 != ctx->r2) {
        // 0x800BB8C4: lui         $a0, 0x801E
        ctx->r4 = S32(0X801E << 16);
            goto L_800BB8F4;
    }
    // 0x800BB8C4: lui         $a0, 0x801E
    ctx->r4 = S32(0X801E << 16);
L_800BB8C8:
    // 0x800BB8C8: jal         0x800BADEC
    // 0x800BB8CC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BADEC(rdram, ctx);
        goto after_7;
    // 0x800BB8CC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_7:
    // 0x800BB8D0: bne         $v0, $zero, L_800BBF40
    if (ctx->r2 != 0) {
        // 0x800BB8D4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800BBF40;
    }
    // 0x800BB8D4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800BB8D8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BB8DC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BB8E0: addiu       $a1, $a1, 0x240
    ctx->r5 = ADD32(ctx->r5, 0X240);
    // 0x800BB8E4: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BB8E8: jal         0x800284C0
    // 0x800BB8EC: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_8;
    // 0x800BB8EC: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_8:
    // 0x800BB8F0: lui         $a0, 0x801E
    ctx->r4 = S32(0X801E << 16);
L_800BB8F4:
    // 0x800BB8F4: jal         0x800BBF70
    // 0x800BB8F8: addiu       $a0, $a0, -0x3530
    ctx->r4 = ADD32(ctx->r4, -0X3530);
    func_800BBF70(rdram, ctx);
        goto after_9;
    // 0x800BB8F8: addiu       $a0, $a0, -0x3530
    ctx->r4 = ADD32(ctx->r4, -0X3530);
    after_9:
    // 0x800BB8FC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BB900: lui         $a0, 0x8030
    ctx->r4 = S32(0X8030 << 16);
    // 0x800BB904: lui         $v1, 0x2
    ctx->r3 = S32(0X2 << 16);
    // 0x800BB908: ori         $v1, $v1, 0x57FF
    ctx->r3 = ctx->r3 | 0X57FF;
    // 0x800BB90C: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
L_800BB910:
    // 0x800BB910: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800BB914: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BB918: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800BB91C: sltu        $v0, $v1, $s0
    ctx->r2 = ctx->r3 < ctx->r16 ? 1 : 0;
    // 0x800BB920: beq         $v0, $zero, L_800BB910
    if (ctx->r2 == 0) {
        // 0x800BB924: sll         $v0, $s0, 2
        ctx->r2 = S32(ctx->r16 << 2);
            goto L_800BB910;
    }
    // 0x800BB924: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800BB928: jal         0x8002A510
    // 0x800BB92C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    osViBlack_recomp(rdram, ctx);
        goto after_10;
    // 0x800BB92C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_10:
    // 0x800BB930: jal         0x8002AE90
    // 0x800BB934: lui         $a0, 0x8030
    ctx->r4 = S32(0X8030 << 16);
    osViSwapBuffer_recomp(rdram, ctx);
        goto after_11;
    // 0x800BB934: lui         $a0, 0x8030
    ctx->r4 = S32(0X8030 << 16);
    after_11:
    // 0x800BB938: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800BB93C: bne         $s3, $v0, L_800BB964
    if (ctx->r19 != ctx->r2) {
        // 0x800BB940: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800BB964;
    }
    // 0x800BB940: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BB944: j           L_800BBF40
    // 0x800BB948: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800BBF40;
    // 0x800BB948: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800BB94C:
    // 0x800BB94C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BB950: addiu       $a1, $a1, 0x170
    ctx->r5 = ADD32(ctx->r5, 0X170);
    // 0x800BB954: jal         0x80020240
    // 0x800BB958: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80020240(rdram, ctx);
        goto after_12;
    // 0x800BB958: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_12:
    // 0x800BB95C: j           L_800BBF40
    // 0x800BB960: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_800BBF40;
    // 0x800BB960: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_800BB964:
    // 0x800BB964: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800BB968: addiu       $a1, $sp, 0x34
    ctx->r5 = ADD32(ctx->r29, 0X34);
    // 0x800BB96C: jal         0x80021280
    // 0x800BB970: addiu       $a2, $sp, 0x38
    ctx->r6 = ADD32(ctx->r29, 0X38);
    func_80021280(rdram, ctx);
        goto after_13;
    // 0x800BB970: addiu       $a2, $sp, 0x38
    ctx->r6 = ADD32(ctx->r29, 0X38);
    after_13:
    // 0x800BB974: bne         $v0, $zero, L_800BBF40
    if (ctx->r2 != 0) {
        // 0x800BB978: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800BBF40;
    }
    // 0x800BB978: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800BB97C: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BB980: lui         $s3, 0x8010
    ctx->r19 = S32(0X8010 << 16);
    // 0x800BB984: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB988: addiu       $s2, $v0, 0x7CC0
    ctx->r18 = ADD32(ctx->r2, 0X7CC0);
    // 0x800BB98C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB990: addiu       $s1, $v0, 0x7C80
    ctx->r17 = ADD32(ctx->r2, 0X7C80);
    // 0x800BB994: sll         $a2, $s0, 5
    ctx->r6 = S32(ctx->r16 << 5);
L_800BB998:
    // 0x800BB998: addiu       $a0, $s3, 0x170
    ctx->r4 = ADD32(ctx->r19, 0X170);
    // 0x800BB99C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BB9A0: jal         0x8001FBC0
    // 0x800BB9A4: addu        $a2, $a2, $s2
    ctx->r6 = ADD32(ctx->r6, ctx->r18);
    func_8001FBC0(rdram, ctx);
        goto after_14;
    // 0x800BB9A4: addu        $a2, $a2, $s2
    ctx->r6 = ADD32(ctx->r6, ctx->r18);
    after_14:
    // 0x800BB9A8: sll         $v1, $s0, 2
    ctx->r3 = S32(ctx->r16 << 2);
    // 0x800BB9AC: addu        $v1, $v1, $s1
    ctx->r3 = ADD32(ctx->r3, ctx->r17);
    // 0x800BB9B0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800BB9B4: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800BB9B8: slti        $v0, $s0, 0x10
    ctx->r2 = SIGNED(ctx->r16) < 0X10 ? 1 : 0;
    // 0x800BB9BC: bne         $v0, $zero, L_800BB998
    if (ctx->r2 != 0) {
        // 0x800BB9C0: sll         $a2, $s0, 5
        ctx->r6 = S32(ctx->r16 << 5);
            goto L_800BB998;
    }
    // 0x800BB9C0: sll         $a2, $s0, 5
    ctx->r6 = S32(ctx->r16 << 5);
    // 0x800BB9C4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BB9C8: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800BB9CC: jal         0x8001FEB0
    // 0x800BB9D0: addiu       $a1, $sp, 0x3C
    ctx->r5 = ADD32(ctx->r29, 0X3C);
    func_8001FEB0(rdram, ctx);
        goto after_15;
    // 0x800BB9D0: addiu       $a1, $sp, 0x3C
    ctx->r5 = ADD32(ctx->r29, 0X3C);
    after_15:
    // 0x800BB9D4: beq         $v0, $zero, L_800BB9F0
    if (ctx->r2 == 0) {
        // 0x800BB9D8: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800BB9F0;
    }
    // 0x800BB9D8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800BB9DC: j           L_800BBF40
    // 0x800BB9E0: nop

        goto L_800BBF40;
    // 0x800BB9E0: nop

L_800BB9E4:
    // 0x800BB9E4: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x800BB9E8: j           L_800BBA00
    // 0x800BB9EC: sw          $t1, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r9;
        goto L_800BBA00;
    // 0x800BB9EC: sw          $t1, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r9;
L_800BB9F0:
    // 0x800BB9F0: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800BB9F4: sra         $v0, $v0, 8
    ctx->r2 = S32(SIGNED(ctx->r2) >> 8);
    // 0x800BB9F8: sw          $v0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r2;
    // 0x800BB9FC: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
L_800BBA00:
    // 0x800BBA00: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BBA04: lui         $a0, 0x8030
    ctx->r4 = S32(0X8030 << 16);
    // 0x800BBA08: lui         $v1, 0x2
    ctx->r3 = S32(0X2 << 16);
    // 0x800BBA0C: ori         $v1, $v1, 0x57FF
    ctx->r3 = ctx->r3 | 0X57FF;
    // 0x800BBA10: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
L_800BBA14:
    // 0x800BBA14: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800BBA18: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BBA1C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800BBA20: sltu        $v0, $v1, $s0
    ctx->r2 = ctx->r3 < ctx->r16 ? 1 : 0;
    // 0x800BBA24: beq         $v0, $zero, L_800BBA14
    if (ctx->r2 == 0) {
        // 0x800BBA28: sll         $v0, $s0, 2
        ctx->r2 = S32(ctx->r16 << 2);
            goto L_800BBA14;
    }
    // 0x800BBA28: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800BBA2C: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x800BBA30: beq         $t1, $zero, L_800BBA48
    if (ctx->r9 == 0) {
        // 0x800BBA34: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BBA48;
    }
    // 0x800BBA34: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BBA38: beq         $t1, $v0, L_800BBAF8
    if (ctx->r9 == ctx->r2) {
        // 0x800BBA3C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BBAF8;
    }
    // 0x800BBA3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBA40: j           L_800BBB20
    // 0x800BBA44: nop

        goto L_800BBB20;
    // 0x800BBA44: nop

L_800BBA48:
    // 0x800BBA48: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800BBA4C: lui         $v0, 0x8030
    ctx->r2 = S32(0X8030 << 16);
    // 0x800BBA50: ori         $v0, $v0, 0xB4C0
    ctx->r2 = ctx->r2 | 0XB4C0;
    // 0x800BBA54: sw          $v0, 0x7EC4($s0)
    MEM_W(0X7EC4, ctx->r16) = ctx->r2;
    // 0x800BBA58: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x800BBA5C: addiu       $a0, $a0, -0x50AC
    ctx->r4 = ADD32(ctx->r4, -0X50AC);
    // 0x800BBA60: addiu       $a1, $zero, 0x13
    ctx->r5 = ADD32(0, 0X13);
    // 0x800BBA64: addiu       $a2, $zero, 0x52BF
    ctx->r6 = ADD32(0, 0X52BF);
    // 0x800BBA68: jal         0x800BC1C8
    // 0x800BBA6C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BC1C8(rdram, ctx);
        goto after_16;
    // 0x800BBA6C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_16:
    // 0x800BBA70: lui         $v0, 0x8031
    ctx->r2 = S32(0X8031 << 16);
    // 0x800BBA74: ori         $v0, $v0, 0x40C0
    ctx->r2 = ctx->r2 | 0X40C0;
    // 0x800BBA78: sw          $v0, 0x7EC4($s0)
    MEM_W(0X7EC4, ctx->r16) = ctx->r2;
    // 0x800BBA7C: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x800BBA80: addiu       $a0, $a0, -0x5098
    ctx->r4 = ADD32(ctx->r4, -0X5098);
    // 0x800BBA84: addiu       $a1, $zero, 0x17
    ctx->r5 = ADD32(0, 0X17);
    // 0x800BBA88: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBA8C: jal         0x800BC1C8
    // 0x800BBA90: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BC1C8(rdram, ctx);
        goto after_17;
    // 0x800BBA90: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_17:
    // 0x800BBA94: lui         $v0, 0x8037
    ctx->r2 = S32(0X8037 << 16);
    // 0x800BBA98: ori         $v0, $v0, 0xFA24
    ctx->r2 = ctx->r2 | 0XFA24;
    // 0x800BBA9C: sw          $v0, 0x7EC4($s0)
    MEM_W(0X7EC4, ctx->r16) = ctx->r2;
    // 0x800BBAA0: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x800BBAA4: addiu       $a0, $a0, -0x5080
    ctx->r4 = ADD32(ctx->r4, -0X5080);
    // 0x800BBAA8: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x800BBAAC: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBAB0: jal         0x800BC1C8
    // 0x800BBAB4: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BC1C8(rdram, ctx);
        goto after_18;
    // 0x800BBAB4: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_18:
    // 0x800BBAB8: lhu         $a0, 0x3E($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X3E);
    // 0x800BBABC: jal         0x800BB75C
    // 0x800BBAC0: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    func_800BB75C(rdram, ctx);
        goto after_19;
    // 0x800BBAC0: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    after_19:
    // 0x800BBAC4: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800BBAC8: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
L_800BBACC:
    // 0x800BBACC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BBAD0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BBAD4: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBAD8: jal         0x800BB470
    // 0x800BBADC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BB470(rdram, ctx);
        goto after_20;
    // 0x800BBADC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_20:
    // 0x800BBAE0: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800BBAE4: slti        $v0, $s0, 0x11
    ctx->r2 = SIGNED(ctx->r16) < 0X11 ? 1 : 0;
    // 0x800BBAE8: bnel        $v0, $zero, L_800BBACC
    if (ctx->r2 != 0) {
        // 0x800BBAEC: sw          $s1, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r17;
            goto L_800BBACC;
    }
    goto skip_0;
    // 0x800BBAEC: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    skip_0:
    // 0x800BBAF0: j           L_800BBB20
    // 0x800BBAF4: nop

        goto L_800BBB20;
    // 0x800BBAF4: nop

L_800BBAF8:
    // 0x800BBAF8: lui         $v1, 0x8033
    ctx->r3 = S32(0X8033 << 16);
    // 0x800BBAFC: ori         $v1, $v1, 0xE940
    ctx->r3 = ctx->r3 | 0XE940;
    // 0x800BBB00: sw          $v1, 0x7EC4($v0)
    MEM_W(0X7EC4, ctx->r2) = ctx->r3;
    // 0x800BBB04: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x800BBB08: addiu       $a0, $a0, -0x5074
    ctx->r4 = ADD32(ctx->r4, -0X5074);
    // 0x800BBB0C: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x800BBB10: addiu       $a2, $zero, 0x52BF
    ctx->r6 = ADD32(0, 0X52BF);
    // 0x800BBB14: jal         0x800BC1C8
    // 0x800BBB18: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    func_800BC1C8(rdram, ctx);
        goto after_21;
    // 0x800BBB18: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    after_21:
    // 0x800BBB1C: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
L_800BBB20:
    // 0x800BBB20: jal         0x8002B2C0
    // 0x800BBB24: addu        $s6, $zero, $zero
    ctx->r22 = ADD32(0, 0);
    osWritebackDCacheAll_recomp(rdram, ctx);
        goto after_22;
    // 0x800BBB24: addu        $s6, $zero, $zero
    ctx->r22 = ADD32(0, 0);
    after_22:
    // 0x800BBB28: lw          $a0, 0x74($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X74);
    // 0x800BBB2C: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BBB30: jal         0x80023320
    // 0x800BBB34: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_23;
    // 0x800BBB34: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_23:
    // 0x800BBB38: addu        $a0, $s6, $zero
    ctx->r4 = ADD32(ctx->r22, 0);
    // 0x800BBB3C: addiu       $s2, $zero, 0x10
    ctx->r18 = ADD32(0, 0X10);
    // 0x800BBB40: addiu       $s0, $zero, 0x400
    ctx->r16 = ADD32(0, 0X400);
    // 0x800BBB44: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    // 0x800BBB48: addu        $s3, $s4, $zero
    ctx->r19 = ADD32(ctx->r20, 0);
L_800BBB4C:
    // 0x800BBB4C: addu        $s5, $s2, $zero
    ctx->r21 = ADD32(ctx->r18, 0);
    // 0x800BBB50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BBB54: beq         $s3, $v0, L_800BBCC4
    if (ctx->r19 == ctx->r2) {
        // 0x800BBB58: addu        $s7, $s3, $zero
        ctx->r23 = ADD32(ctx->r19, 0);
            goto L_800BBCC4;
    }
    // 0x800BBB58: addu        $s7, $s3, $zero
    ctx->r23 = ADD32(ctx->r19, 0);
    // 0x800BBB5C: slti        $v0, $s3, 0x2
    ctx->r2 = SIGNED(ctx->r19) < 0X2 ? 1 : 0;
    // 0x800BBB60: beq         $v0, $zero, L_800BBB78
    if (ctx->r2 == 0) {
        // 0x800BBB64: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800BBB78;
    }
    // 0x800BBB64: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BBB68: beq         $s3, $zero, L_800BBB88
    if (ctx->r19 == 0) {
        // 0x800BBB6C: andi        $v0, $s0, 0x8000
        ctx->r2 = ctx->r16 & 0X8000;
            goto L_800BBB88;
    }
    // 0x800BBB6C: andi        $v0, $s0, 0x8000
    ctx->r2 = ctx->r16 & 0X8000;
    // 0x800BBB70: j           L_800BBDC0
    // 0x800BBB74: nop

        goto L_800BBDC0;
    // 0x800BBB74: nop

L_800BBB78:
    // 0x800BBB78: beq         $s3, $v0, L_800BBDAC
    if (ctx->r19 == ctx->r2) {
        // 0x800BBB7C: andi        $v0, $s0, 0x800
        ctx->r2 = ctx->r16 & 0X800;
            goto L_800BBDAC;
    }
    // 0x800BBB7C: andi        $v0, $s0, 0x800
    ctx->r2 = ctx->r16 & 0X800;
    // 0x800BBB80: j           L_800BBDC0
    // 0x800BBB84: nop

        goto L_800BBDC0;
    // 0x800BBB84: nop

L_800BBB88:
    // 0x800BBB88: beq         $v0, $zero, L_800BBBE4
    if (ctx->r2 == 0) {
        // 0x800BBB8C: addiu       $v0, $zero, 0x10
        ctx->r2 = ADD32(0, 0X10);
            goto L_800BBBE4;
    }
    // 0x800BBB8C: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x800BBB90: bne         $s2, $v0, L_800BBBB0
    if (ctx->r18 != ctx->r2) {
        // 0x800BBB94: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_800BBBB0;
    }
    // 0x800BBB94: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BBB98: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800BBB9C: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x800BBBA0: beq         $t1, $v1, L_800BBF40
    if (ctx->r9 == ctx->r3) {
        // 0x800BBBA4: addu        $v0, $v1, $zero
        ctx->r2 = ADD32(ctx->r3, 0);
            goto L_800BBF40;
    }
    // 0x800BBBA4: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800BBBA8: j           L_800BBF40
    // 0x800BBBAC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_800BBF40;
    // 0x800BBBAC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800BBBB0:
    // 0x800BBBB0: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800BBBB4: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
L_800BBBB8:
    // 0x800BBBB8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BBBBC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BBBC0: addiu       $a2, $zero, 0x843
    ctx->r6 = ADD32(0, 0X843);
    // 0x800BBBC4: jal         0x800BB470
    // 0x800BBBC8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BB470(rdram, ctx);
        goto after_24;
    // 0x800BBBC8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_24:
    // 0x800BBBCC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800BBBD0: slti        $v0, $s0, 0x11
    ctx->r2 = SIGNED(ctx->r16) < 0X11 ? 1 : 0;
    // 0x800BBBD4: bnel        $v0, $zero, L_800BBBB8
    if (ctx->r2 != 0) {
        // 0x800BBBD8: sw          $s1, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r17;
            goto L_800BBBB8;
    }
    goto skip_1;
    // 0x800BBBD8: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    skip_1:
    // 0x800BBBDC: j           L_800BBDC0
    // 0x800BBBE0: addiu       $s3, $zero, 0x2
    ctx->r19 = ADD32(0, 0X2);
        goto L_800BBDC0;
    // 0x800BBBE0: addiu       $s3, $zero, 0x2
    ctx->r19 = ADD32(0, 0X2);
L_800BBBE4:
    // 0x800BBBE4: or          $v0, $s0, $a0
    ctx->r2 = ctx->r16 | ctx->r4;
    // 0x800BBBE8: andi        $v0, $v0, 0x800
    ctx->r2 = ctx->r2 & 0X800;
    // 0x800BBBEC: beq         $v0, $zero, L_800BBC48
    if (ctx->r2 == 0) {
        // 0x800BBBF0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BBC48;
    }
    // 0x800BBBF0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBBF4: addiu       $v0, $v0, 0x7C80
    ctx->r2 = ADD32(ctx->r2, 0X7C80);
    // 0x800BBBF8: addiu       $s2, $s2, -0x1
    ctx->r18 = ADD32(ctx->r18, -0X1);
    // 0x800BBBFC: sll         $v1, $s2, 2
    ctx->r3 = S32(ctx->r18 << 2);
    // 0x800BBC00: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BBC04: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800BBC08: beq         $v0, $zero, L_800BBC34
    if (ctx->r2 == 0) {
        // 0x800BBC0C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BBC34;
    }
    // 0x800BBC0C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBC10: addiu       $v1, $v0, 0x7C80
    ctx->r3 = ADD32(ctx->r2, 0X7C80);
L_800BBC14:
    // 0x800BBC14: bltz        $s2, L_800BBC38
    if (SIGNED(ctx->r18) < 0) {
        // 0x800BBC18: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_800BBC38;
    }
    // 0x800BBC18: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800BBC1C: addiu       $s2, $s2, -0x1
    ctx->r18 = ADD32(ctx->r18, -0X1);
    // 0x800BBC20: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800BBC24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BBC28: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BBC2C: bne         $v0, $zero, L_800BBC14
    if (ctx->r2 != 0) {
        // 0x800BBC30: nop
    
            goto L_800BBC14;
    }
    // 0x800BBC30: nop

L_800BBC34:
    // 0x800BBC34: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_800BBC38:
    // 0x800BBC38: beql        $s2, $v0, L_800BBDC0
    if (ctx->r18 == ctx->r2) {
        // 0x800BBC3C: addiu       $s2, $zero, 0x10
        ctx->r18 = ADD32(0, 0X10);
            goto L_800BBDC0;
    }
    goto skip_2;
    // 0x800BBC3C: addiu       $s2, $zero, 0x10
    ctx->r18 = ADD32(0, 0X10);
    skip_2:
    // 0x800BBC40: j           L_800BBDC0
    // 0x800BBC44: nop

        goto L_800BBDC0;
    // 0x800BBC44: nop

L_800BBC48:
    // 0x800BBC48: or          $v0, $s0, $a0
    ctx->r2 = ctx->r16 | ctx->r4;
    // 0x800BBC4C: andi        $v0, $v0, 0x400
    ctx->r2 = ctx->r2 & 0X400;
    // 0x800BBC50: beq         $v0, $zero, L_800BBCB0
    if (ctx->r2 == 0) {
        // 0x800BBC54: addiu       $v0, $zero, 0x10
        ctx->r2 = ADD32(0, 0X10);
            goto L_800BBCB0;
    }
    // 0x800BBC54: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
L_800BBC58:
    // 0x800BBC58: beql        $s2, $v0, L_800BBC60
    if (ctx->r18 == ctx->r2) {
        // 0x800BBC5C: addiu       $s2, $zero, -0x1
        ctx->r18 = ADD32(0, -0X1);
            goto L_800BBC60;
    }
    goto skip_3;
    // 0x800BBC5C: addiu       $s2, $zero, -0x1
    ctx->r18 = ADD32(0, -0X1);
    skip_3:
L_800BBC60:
    // 0x800BBC60: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBC64: addiu       $v0, $v0, 0x7C80
    ctx->r2 = ADD32(ctx->r2, 0X7C80);
    // 0x800BBC68: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x800BBC6C: sll         $v1, $s2, 2
    ctx->r3 = S32(ctx->r18 << 2);
    // 0x800BBC70: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BBC74: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800BBC78: beq         $v0, $zero, L_800BBDC0
    if (ctx->r2 == 0) {
        // 0x800BBC7C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BBDC0;
    }
    // 0x800BBC7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBC80: addiu       $v1, $v0, 0x7C80
    ctx->r3 = ADD32(ctx->r2, 0X7C80);
    // 0x800BBC84: slti        $v0, $s2, 0x10
    ctx->r2 = SIGNED(ctx->r18) < 0X10 ? 1 : 0;
L_800BBC88:
    // 0x800BBC88: beq         $v0, $zero, L_800BBDC0
    if (ctx->r2 == 0) {
        // 0x800BBC8C: nop
    
            goto L_800BBDC0;
    }
    // 0x800BBC8C: nop

    // 0x800BBC90: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x800BBC94: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800BBC98: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BBC9C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BBCA0: beq         $v0, $zero, L_800BBDC0
    if (ctx->r2 == 0) {
        // 0x800BBCA4: slti        $v0, $s2, 0x10
        ctx->r2 = SIGNED(ctx->r18) < 0X10 ? 1 : 0;
            goto L_800BBDC0;
    }
    // 0x800BBCA4: slti        $v0, $s2, 0x10
    ctx->r2 = SIGNED(ctx->r18) < 0X10 ? 1 : 0;
    // 0x800BBCA8: j           L_800BBC88
    // 0x800BBCAC: nop

        goto L_800BBC88;
    // 0x800BBCAC: nop

L_800BBCB0:
    // 0x800BBCB0: andi        $v0, $s0, 0x4000
    ctx->r2 = ctx->r16 & 0X4000;
    // 0x800BBCB4: bnel        $v0, $zero, L_800BBDC0
    if (ctx->r2 != 0) {
        // 0x800BBCB8: addiu       $s2, $zero, 0x10
        ctx->r18 = ADD32(0, 0X10);
            goto L_800BBDC0;
    }
    goto skip_4;
    // 0x800BBCB8: addiu       $s2, $zero, 0x10
    ctx->r18 = ADD32(0, 0X10);
    skip_4:
    // 0x800BBCBC: j           L_800BBDC0
    // 0x800BBCC0: nop

        goto L_800BBDC0;
    // 0x800BBCC0: nop

L_800BBCC4:
    // 0x800BBCC4: andi        $v0, $s0, 0x400
    ctx->r2 = ctx->r16 & 0X400;
    // 0x800BBCC8: bnel        $v0, $zero, L_800BBCD0
    if (ctx->r2 != 0) {
        // 0x800BBCCC: addiu       $s3, $zero, 0x2
        ctx->r19 = ADD32(0, 0X2);
            goto L_800BBCD0;
    }
    goto skip_5;
    // 0x800BBCCC: addiu       $s3, $zero, 0x2
    ctx->r19 = ADD32(0, 0X2);
    skip_5:
L_800BBCD0:
    // 0x800BBCD0: andi        $v0, $s0, 0x4000
    ctx->r2 = ctx->r16 & 0X4000;
    // 0x800BBCD4: bnel        $v0, $zero, L_800BBCDC
    if (ctx->r2 != 0) {
        // 0x800BBCD8: addu        $s3, $zero, $zero
        ctx->r19 = ADD32(0, 0);
            goto L_800BBCDC;
    }
    goto skip_6;
    // 0x800BBCD8: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    skip_6:
L_800BBCDC:
    // 0x800BBCDC: andi        $v0, $s0, 0x8000
    ctx->r2 = ctx->r16 & 0X8000;
    // 0x800BBCE0: beq         $v0, $zero, L_800BBDC0
    if (ctx->r2 == 0) {
        // 0x800BBCE4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BBDC0;
    }
    // 0x800BBCE4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBCE8: addiu       $v0, $v0, 0x7CC0
    ctx->r2 = ADD32(ctx->r2, 0X7CC0);
    // 0x800BBCEC: sll         $a3, $s2, 5
    ctx->r7 = S32(ctx->r18 << 5);
    // 0x800BBCF0: addu        $v1, $a3, $v0
    ctx->r3 = ADD32(ctx->r7, ctx->r2);
    // 0x800BBCF4: lhu         $a1, 0x8($v1)
    ctx->r5 = MEM_HU(ctx->r3, 0X8);
    // 0x800BBCF8: addiu       $t0, $v0, 0xE
    ctx->r8 = ADD32(ctx->r2, 0XE);
    // 0x800BBCFC: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x800BBD00: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800BBD04: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800BBD08: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BBD0C: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800BBD10: lw          $a2, 0x4($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X4);
    // 0x800BBD14: jal         0x8001F5A0
    // 0x800BBD18: addu        $a3, $a3, $t0
    ctx->r7 = ADD32(ctx->r7, ctx->r8);
    func_8001F5A0(rdram, ctx);
        goto after_25;
    // 0x800BBD18: addu        $a3, $a3, $t0
    ctx->r7 = ADD32(ctx->r7, ctx->r8);
    after_25:
    // 0x800BBD1C: bne         $v0, $zero, L_800BB9E4
    if (ctx->r2 != 0) {
        // 0x800BBD20: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_800BB9E4;
    }
    // 0x800BBD20: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x800BBD24: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BBD28: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BBD2C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BBD30: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800BBD34: jal         0x800BB470
    // 0x800BBD38: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    func_800BB470(rdram, ctx);
        goto after_26;
    // 0x800BBD38: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_26:
    // 0x800BBD3C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BBD40: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    // 0x800BBD44: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BBD48: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800BBD4C: jal         0x800BB470
    // 0x800BBD50: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    func_800BB470(rdram, ctx);
        goto after_27;
    // 0x800BBD50: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_27:
    // 0x800BBD54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BBD58: addiu       $v0, $v0, 0x7C80
    ctx->r2 = ADD32(ctx->r2, 0X7C80);
    // 0x800BBD5C: sll         $v1, $s2, 2
    ctx->r3 = S32(ctx->r18 << 2);
    // 0x800BBD60: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BBD64: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800BBD68: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800BBD6C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BBD70: addiu       $v1, $v1, 0x7CC0
    ctx->r3 = ADD32(ctx->r3, 0X7CC0);
    // 0x800BBD74: sll         $v0, $s2, 5
    ctx->r2 = S32(ctx->r18 << 5);
    // 0x800BBD78: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BBD7C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BBD80: addiu       $v0, $v0, 0xFF
    ctx->r2 = ADD32(ctx->r2, 0XFF);
    // 0x800BBD84: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x800BBD88: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800BBD8C: lw          $v1, 0x3C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X3C);
    // 0x800BBD90: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BBD94: sw          $v0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r2;
    // 0x800BBD98: lhu         $a0, 0x3E($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X3E);
    // 0x800BBD9C: jal         0x800BB75C
    // 0x800BBDA0: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    func_800BB75C(rdram, ctx);
        goto after_28;
    // 0x800BBDA0: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    after_28:
    // 0x800BBDA4: j           L_800BBC58
    // 0x800BBDA8: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
        goto L_800BBC58;
    // 0x800BBDA8: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
L_800BBDAC:
    // 0x800BBDAC: bnel        $v0, $zero, L_800BBDB4
    if (ctx->r2 != 0) {
        // 0x800BBDB0: addiu       $s3, $zero, 0x1
        ctx->r19 = ADD32(0, 0X1);
            goto L_800BBDB4;
    }
    goto skip_7;
    // 0x800BBDB0: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    skip_7:
L_800BBDB4:
    // 0x800BBDB4: andi        $v0, $s0, 0xC000
    ctx->r2 = ctx->r16 & 0XC000;
    // 0x800BBDB8: bnel        $v0, $zero, L_800BBDC0
    if (ctx->r2 != 0) {
        // 0x800BBDBC: addu        $s3, $zero, $zero
        ctx->r19 = ADD32(0, 0);
            goto L_800BBDC0;
    }
    goto skip_8;
    // 0x800BBDBC: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    skip_8:
L_800BBDC0:
    // 0x800BBDC0: lw          $v0, 0x38($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X38);
    // 0x800BBDC4: beql        $v0, $zero, L_800BBDCC
    if (ctx->r2 == 0) {
        // 0x800BBDC8: addiu       $s2, $zero, 0x10
        ctx->r18 = ADD32(0, 0X10);
            goto L_800BBDCC;
    }
    goto skip_9;
    // 0x800BBDC8: addiu       $s2, $zero, 0x10
    ctx->r18 = ADD32(0, 0X10);
    skip_9:
L_800BBDCC:
    // 0x800BBDCC: beq         $s3, $s7, L_800BBE48
    if (ctx->r19 == ctx->r23) {
        // 0x800BBDD0: nop
    
            goto L_800BBE48;
    }
    // 0x800BBDD0: nop

    // 0x800BBDD4: bne         $s3, $zero, L_800BBE10
    if (ctx->r19 != 0) {
        // 0x800BBDD8: ori         $s1, $zero, 0xFFFF
        ctx->r17 = 0 | 0XFFFF;
            goto L_800BBE10;
    }
    // 0x800BBDD8: ori         $s1, $zero, 0xFFFF
    ctx->r17 = 0 | 0XFFFF;
    // 0x800BBDDC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BBDE0: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800BBDE4: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
L_800BBDE8:
    // 0x800BBDE8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BBDEC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BBDF0: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBDF4: jal         0x800BB470
    // 0x800BBDF8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800BB470(rdram, ctx);
        goto after_29;
    // 0x800BBDF8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_29:
    // 0x800BBDFC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800BBE00: slti        $v0, $s0, 0x11
    ctx->r2 = SIGNED(ctx->r16) < 0X11 ? 1 : 0;
    // 0x800BBE04: bnel        $v0, $zero, L_800BBDE8
    if (ctx->r2 != 0) {
        // 0x800BBE08: sw          $s1, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r17;
            goto L_800BBDE8;
    }
    goto skip_10;
    // 0x800BBE08: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    skip_10:
    // 0x800BBE0C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
L_800BBE10:
    // 0x800BBE10: andi        $s1, $s1, 0xFFFF
    ctx->r17 = ctx->r17 & 0XFFFF;
    // 0x800BBE14: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x800BBE18: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BBE1C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BBE20: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    // 0x800BBE24: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBE28: jal         0x800BB470
    // 0x800BBE2C: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    func_800BB470(rdram, ctx);
        goto after_30;
    // 0x800BBE2C: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    after_30:
    // 0x800BBE30: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BBE34: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    // 0x800BBE38: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    // 0x800BBE3C: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBE40: j           L_800BBE64
    // 0x800BBE44: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
        goto L_800BBE64;
    // 0x800BBE44: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
L_800BBE48:
    // 0x800BBE48: beq         $s2, $s5, L_800BBE6C
    if (ctx->r18 == ctx->r21) {
        // 0x800BBE4C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BBE6C;
    }
    // 0x800BBE4C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BBE50: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800BBE54: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BBE58: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    // 0x800BBE5C: ori         $a2, $zero, 0xFFFF
    ctx->r6 = 0 | 0XFFFF;
    // 0x800BBE60: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
L_800BBE64:
    // 0x800BBE64: jal         0x800BB470
    // 0x800BBE68: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    func_800BB470(rdram, ctx);
        goto after_31;
    // 0x800BBE68: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    after_31:
L_800BBE6C:
    // 0x800BBE6C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BBE70: addiu       $v1, $v1, 0x27C
    ctx->r3 = ADD32(ctx->r3, 0X27C);
    // 0x800BBE74: lui         $v0, 0x5555
    ctx->r2 = S32(0X5555 << 16);
    // 0x800BBE78: ori         $v0, $v0, 0x5556
    ctx->r2 = ctx->r2 | 0X5556;
    // 0x800BBE7C: mult        $s4, $v0
    result = S64(S32(ctx->r20)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BBE80: sra         $v0, $s4, 31
    ctx->r2 = S32(SIGNED(ctx->r20) >> 31);
    // 0x800BBE84: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BBE88: subu        $v0, $t1, $v0
    ctx->r2 = SUB32(ctx->r9, ctx->r2);
    // 0x800BBE8C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800BBE90: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BBE94: lhu         $a3, 0x0($v0)
    ctx->r7 = MEM_HU(ctx->r2, 0X0);
    // 0x800BBE98: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x800BBE9C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800BBEA0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BBEA4: jal         0x800BB470
    // 0x800BBEA8: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    func_800BB470(rdram, ctx);
        goto after_32;
    // 0x800BBEA8: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    after_32:
    // 0x800BBEAC: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x800BBEB0: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x800BBEB4: beql        $s4, $v0, L_800BBEBC
    if (ctx->r20 == ctx->r2) {
        // 0x800BBEB8: addu        $s4, $zero, $zero
        ctx->r20 = ADD32(0, 0);
            goto L_800BBEBC;
    }
    goto skip_11;
    // 0x800BBEB8: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    skip_11:
L_800BBEBC:
    // 0x800BBEBC: jal         0x80017070
    // 0x800BBEC0: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    osContStartReadData_recomp(rdram, ctx);
        goto after_33;
    // 0x800BBEC0: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    after_33:
    // 0x800BBEC4: jal         0x8002B2C0
    // 0x800BBEC8: nop

    osWritebackDCacheAll_recomp(rdram, ctx);
        goto after_34;
    // 0x800BBEC8: nop

    after_34:
    // 0x800BBECC: lw          $a0, 0x74($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X74);
    // 0x800BBED0: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BBED4: jal         0x80023320
    // 0x800BBED8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_35;
    // 0x800BBED8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_35:
    // 0x800BBEDC: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800BBEE0: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BBEE4: jal         0x80023320
    // 0x800BBEE8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_36;
    // 0x800BBEE8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_36:
    // 0x800BBEEC: lhu         $s0, 0x18($sp)
    ctx->r16 = MEM_HU(ctx->r29, 0X18);
    // 0x800BBEF0: jal         0x800170FC
    // 0x800BBEF4: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    osContGetReadData_recomp(rdram, ctx);
        goto after_37;
    // 0x800BBEF4: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    after_37:
    // 0x800BBEF8: lhu         $v0, 0x18($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X18);
    // 0x800BBEFC: and         $a0, $v0, $s0
    ctx->r4 = ctx->r2 & ctx->r16;
    // 0x800BBF00: beq         $a0, $zero, L_800BBF2C
    if (ctx->r4 == 0) {
        // 0x800BBF04: addiu       $v1, $s6, 0x1
        ctx->r3 = ADD32(ctx->r22, 0X1);
            goto L_800BBF2C;
    }
    // 0x800BBF04: addiu       $v1, $s6, 0x1
    ctx->r3 = ADD32(ctx->r22, 0X1);
    // 0x800BBF08: addu        $s6, $v1, $zero
    ctx->r22 = ADD32(ctx->r3, 0);
    // 0x800BBF0C: andi        $v0, $s6, 0xFFFF
    ctx->r2 = ctx->r22 & 0XFFFF;
    // 0x800BBF10: srl         $v0, $v0, 5
    ctx->r2 = S32(U32(ctx->r2) >> 5);
    // 0x800BBF14: beq         $v0, $zero, L_800BBF24
    if (ctx->r2 == 0) {
        // 0x800BBF18: andi        $v0, $v1, 0x7
        ctx->r2 = ctx->r3 & 0X7;
            goto L_800BBF24;
    }
    // 0x800BBF18: andi        $v0, $v1, 0x7
    ctx->r2 = ctx->r3 & 0X7;
    // 0x800BBF1C: beq         $v0, $zero, L_800BBF30
    if (ctx->r2 == 0) {
        // 0x800BBF20: nop
    
            goto L_800BBF30;
    }
    // 0x800BBF20: nop

L_800BBF24:
    // 0x800BBF24: j           L_800BBF30
    // 0x800BBF28: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
        goto L_800BBF30;
    // 0x800BBF28: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800BBF2C:
    // 0x800BBF2C: addu        $s6, $zero, $zero
    ctx->r22 = ADD32(0, 0);
L_800BBF30:
    // 0x800BBF30: lhu         $v1, 0x18($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X18);
    // 0x800BBF34: xor         $v0, $s0, $v1
    ctx->r2 = ctx->r16 ^ ctx->r3;
    // 0x800BBF38: j           L_800BBB4C
    // 0x800BBF3C: and         $s0, $v1, $v0
    ctx->r16 = ctx->r3 & ctx->r2;
        goto L_800BBB4C;
    // 0x800BBF3C: and         $s0, $v1, $v0
    ctx->r16 = ctx->r3 & ctx->r2;
L_800BBF40:
    // 0x800BBF40: lw          $ra, 0x6C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X6C);
    // 0x800BBF44: lw          $fp, 0x68($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X68);
    // 0x800BBF48: lw          $s7, 0x64($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X64);
    // 0x800BBF4C: lw          $s6, 0x60($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X60);
    // 0x800BBF50: lw          $s5, 0x5C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X5C);
    // 0x800BBF54: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x800BBF58: lw          $s3, 0x54($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X54);
    // 0x800BBF5C: lw          $s2, 0x50($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X50);
    // 0x800BBF60: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    // 0x800BBF64: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x800BBF68: jr          $ra
    // 0x800BBF6C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    return;
    // 0x800BBF6C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
;}
