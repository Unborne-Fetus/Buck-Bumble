#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A4844(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A4844: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800A4848: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A484C: addiu       $a0, $zero, 0x100
    ctx->r4 = ADD32(0, 0X100);
    // 0x800A4850: addiu       $a1, $zero, 0xC8
    ctx->r5 = ADD32(0, 0XC8);
    // 0x800A4854: lw          $a2, -0x69B0($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X69B0);
    // 0x800A4858: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x800A485C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800A4860: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800A4864: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800A4868: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A486C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A4870: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A4874: jal         0x800A4310
    // 0x800A4878: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    func_800A4310(rdram, ctx);
        goto after_0;
    // 0x800A4878: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    after_0:
    // 0x800A487C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4880: lbu         $v0, 0x598D($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X598D);
    // 0x800A4884: beq         $v0, $zero, L_800A48C0
    if (ctx->r2 == 0) {
        // 0x800A4888: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_800A48C0;
    }
    // 0x800A4888: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A488C: lbu         $v0, 0x598E($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X598E);
    // 0x800A4890: bne         $v0, $zero, L_800A48D0
    if (ctx->r2 != 0) {
        // 0x800A4894: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A48D0;
    }
    // 0x800A4894: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A4898: sb          $zero, 0x598D($v1)
    MEM_B(0X598D, ctx->r3) = 0;
    // 0x800A489C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A48A0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A48A4: sb          $v1, 0x598F($v0)
    MEM_B(0X598F, ctx->r2) = ctx->r3;
    // 0x800A48A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A48AC: sb          $v1, 0x598E($a0)
    MEM_B(0X598E, ctx->r4) = ctx->r3;
    // 0x800A48B0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A48B4: sw          $zero, 0x75E0($v0)
    MEM_W(0X75E0, ctx->r2) = 0;
    // 0x800A48B8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800A48BC: sw          $v0, 0x75E4($v1)
    MEM_W(0X75E4, ctx->r3) = ctx->r2;
L_800A48C0:
    // 0x800A48C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A48C4: lbu         $v0, 0x598E($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X598E);
    // 0x800A48C8: beq         $v0, $zero, L_800A4940
    if (ctx->r2 == 0) {
        // 0x800A48CC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A4940;
    }
    // 0x800A48CC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800A48D0:
    // 0x800A48D0: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800A48D4: bne         $v0, $zero, L_800A4944
    if (ctx->r2 != 0) {
        // 0x800A48D8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A4944;
    }
    // 0x800A48D8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A48DC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A48E0: lw          $v0, 0x75E0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X75E0);
    // 0x800A48E4: beq         $v0, $zero, L_800A48F4
    if (ctx->r2 == 0) {
        // 0x800A48E8: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800A48F4;
    }
    // 0x800A48E8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A48EC: j           L_800A4940
    // 0x800A48F0: sw          $v0, 0x75E0($v1)
    MEM_W(0X75E0, ctx->r3) = ctx->r2;
        goto L_800A4940;
    // 0x800A48F0: sw          $v0, 0x75E0($v1)
    MEM_W(0X75E0, ctx->r3) = ctx->r2;
L_800A48F4:
    // 0x800A48F4: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800A48F8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A48FC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800A4900: sw          $v0, 0x75E0($v1)
    MEM_W(0X75E0, ctx->r3) = ctx->r2;
    // 0x800A4904: lbu         $v0, 0x598F($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X598F);
    // 0x800A4908: lw          $v1, 0x75E4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X75E4);
    // 0x800A490C: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x800A4910: beq         $v1, $zero, L_800A4920
    if (ctx->r3 == 0) {
        // 0x800A4914: sb          $v0, 0x598F($a0)
        MEM_B(0X598F, ctx->r4) = ctx->r2;
            goto L_800A4920;
    }
    // 0x800A4914: sb          $v0, 0x598F($a0)
    MEM_B(0X598F, ctx->r4) = ctx->r2;
    // 0x800A4918: j           L_800A493C
    // 0x800A491C: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
        goto L_800A493C;
    // 0x800A491C: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
L_800A4920:
    // 0x800A4920: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4924: sb          $zero, 0x598D($v0)
    MEM_B(0X598D, ctx->r2) = 0;
    // 0x800A4928: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A492C: sb          $zero, 0x598E($v0)
    MEM_B(0X598E, ctx->r2) = 0;
    // 0x800A4930: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A4934: sb          $v0, 0x598F($a0)
    MEM_B(0X598F, ctx->r4) = ctx->r2;
    // 0x800A4938: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800A493C:
    // 0x800A493C: sw          $v0, 0x75E4($a1)
    MEM_W(0X75E4, ctx->r5) = ctx->r2;
L_800A4940:
    // 0x800A4940: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A4944:
    // 0x800A4944: lbu         $v0, 0x598F($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X598F);
    // 0x800A4948: beq         $v0, $zero, L_800A4B34
    if (ctx->r2 == 0) {
        // 0x800A494C: lui         $a1, 0xE300
        ctx->r5 = S32(0XE300 << 16);
            goto L_800A4B34;
    }
    // 0x800A494C: lui         $a1, 0xE300
    ctx->r5 = S32(0XE300 << 16);
    // 0x800A4950: ori         $a1, $a1, 0xC00
    ctx->r5 = ctx->r5 | 0XC00;
    // 0x800A4954: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800A4958: ori         $a2, $a2, 0xA01
    ctx->r6 = ctx->r6 | 0XA01;
    // 0x800A495C: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800A4960: ori         $a3, $a3, 0x1001
    ctx->r7 = ctx->r7 | 0X1001;
    // 0x800A4964: lui         $t2, 0xFCFF
    ctx->r10 = S32(0XFCFF << 16);
    // 0x800A4968: ori         $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 | 0XFFFF;
    // 0x800A496C: lui         $t1, 0xFFFC
    ctx->r9 = S32(0XFFFC << 16);
    // 0x800A4970: ori         $t1, $t1, 0xF279
    ctx->r9 = ctx->r9 | 0XF279;
    // 0x800A4974: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800A4978: ori         $t3, $t3, 0x1201
    ctx->r11 = ctx->r11 | 0X1201;
    // 0x800A497C: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800A4980: ori         $t4, $t4, 0x1E01
    ctx->r12 = ctx->r12 | 0X1E01;
    // 0x800A4984: lui         $t5, 0x709
    ctx->r13 = S32(0X709 << 16);
    // 0x800A4988: ori         $t5, $t5, 0x4250
    ctx->r13 = ctx->r13 | 0X4250;
    // 0x800A498C: lui         $t6, 0x73F
    ctx->r14 = S32(0X73F << 16);
    // 0x800A4990: ori         $t6, $t6, 0xF080
    ctx->r14 = ctx->r14 | 0XF080;
    // 0x800A4994: lui         $s0, 0xF518
    ctx->r16 = S32(0XF518 << 16);
    // 0x800A4998: ori         $s0, $s0, 0x1000
    ctx->r16 = ctx->r16 | 0X1000;
    // 0x800A499C: lui         $t7, 0x9
    ctx->r15 = S32(0X9 << 16);
    // 0x800A49A0: ori         $t7, $t7, 0x4250
    ctx->r15 = ctx->r15 | 0X4250;
    // 0x800A49A4: lui         $s1, 0x7
    ctx->r17 = S32(0X7 << 16);
    // 0x800A49A8: ori         $s1, $s1, 0xC07C
    ctx->r17 = ctx->r17 | 0XC07C;
    // 0x800A49AC: lui         $s3, 0xE43E
    ctx->r19 = S32(0XE43E << 16);
    // 0x800A49B0: ori         $s3, $s3, 0xC360
    ctx->r19 = ctx->r19 | 0XC360;
    // 0x800A49B4: lui         $s2, 0x39
    ctx->r18 = S32(0X39 << 16);
    // 0x800A49B8: ori         $s2, $s2, 0x8320
    ctx->r18 = ctx->r18 | 0X8320;
    // 0x800A49BC: lui         $s4, 0x5E8
    ctx->r20 = S32(0X5E8 << 16);
    // 0x800A49C0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A49C4: ori         $s4, $s4, 0x800
    ctx->r20 = ctx->r20 | 0X800;
    // 0x800A49C8: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A49CC: lui         $t0, 0xE700
    ctx->r8 = S32(0XE700 << 16);
    // 0x800A49D0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800A49D4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A49D8: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x800A49DC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A49E0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A49E4: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x800A49E8: addiu       $a1, $v1, 0x10
    ctx->r5 = ADD32(ctx->r3, 0X10);
    // 0x800A49EC: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A49F0: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A49F4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A49F8: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x800A49FC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A4A00: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x800A4A04: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4A08: sw          $a3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r7;
    // 0x800A4A0C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A4A10: addiu       $a1, $v1, 0x20
    ctx->r5 = ADD32(ctx->r3, 0X20);
    // 0x800A4A14: addiu       $a2, $v1, 0x28
    ctx->r6 = ADD32(ctx->r3, 0X28);
    // 0x800A4A18: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A4A1C: sw          $t2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r10;
    // 0x800A4A20: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x800A4A24: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800A4A28: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4A2C: sw          $t3, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r11;
    // 0x800A4A30: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A4A34: addiu       $a1, $v1, 0x30
    ctx->r5 = ADD32(ctx->r3, 0X30);
    // 0x800A4A38: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A4A3C: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A4A40: sw          $t4, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r12;
    // 0x800A4A44: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A4A48: addiu       $a2, $v1, 0x38
    ctx->r6 = ADD32(ctx->r3, 0X38);
    // 0x800A4A4C: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x800A4A50: addiu       $a3, $v1, 0x40
    ctx->r7 = ADD32(ctx->r3, 0X40);
    // 0x800A4A54: sw          $v0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r2;
    // 0x800A4A58: lui         $v0, 0xFD18
    ctx->r2 = S32(0XFD18 << 16);
    // 0x800A4A5C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A4A60: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800A4A64: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4A68: addiu       $v0, $v0, 0x6F40
    ctx->r2 = ADD32(ctx->r2, 0X6F40);
    // 0x800A4A6C: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4A70: addiu       $a1, $v1, 0x48
    ctx->r5 = ADD32(ctx->r3, 0X48);
    // 0x800A4A74: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A4A78: lui         $v0, 0xF518
    ctx->r2 = S32(0XF518 << 16);
    // 0x800A4A7C: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A4A80: addiu       $a2, $v1, 0x50
    ctx->r6 = ADD32(ctx->r3, 0X50);
    // 0x800A4A84: sw          $v0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r2;
    // 0x800A4A88: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800A4A8C: sw          $a3, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r7;
    // 0x800A4A90: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4A94: sw          $t5, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r13;
    // 0x800A4A98: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A4A9C: sw          $v0, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r2;
    // 0x800A4AA0: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A4AA4: addiu       $a1, $v1, 0x58
    ctx->r5 = ADD32(ctx->r3, 0X58);
    // 0x800A4AA8: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800A4AAC: sw          $v0, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r2;
    // 0x800A4AB0: addiu       $v0, $v1, 0x60
    ctx->r2 = ADD32(ctx->r3, 0X60);
    // 0x800A4AB4: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4AB8: sw          $t6, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r14;
    // 0x800A4ABC: sw          $t0, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r8;
    // 0x800A4AC0: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A4AC4: addiu       $a1, $v1, 0x68
    ctx->r5 = ADD32(ctx->r3, 0X68);
    // 0x800A4AC8: addiu       $a2, $v1, 0x70
    ctx->r6 = ADD32(ctx->r3, 0X70);
    // 0x800A4ACC: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A4AD0: sw          $s0, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r16;
    // 0x800A4AD4: sw          $t7, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r15;
    // 0x800A4AD8: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800A4ADC: sw          $v0, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r2;
    // 0x800A4AE0: addiu       $v0, $v1, 0x78
    ctx->r2 = ADD32(ctx->r3, 0X78);
    // 0x800A4AE4: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4AE8: sw          $s1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r17;
    // 0x800A4AEC: addiu       $a1, $v1, 0x80
    ctx->r5 = ADD32(ctx->r3, 0X80);
    // 0x800A4AF0: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A4AF4: sw          $t0, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r8;
    // 0x800A4AF8: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A4AFC: addiu       $a2, $v1, 0x88
    ctx->r6 = ADD32(ctx->r3, 0X88);
    // 0x800A4B00: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A4B04: sw          $s3, 0x78($v1)
    MEM_W(0X78, ctx->r3) = ctx->r19;
    // 0x800A4B08: sw          $s2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r18;
    // 0x800A4B0C: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800A4B10: sw          $v0, 0x80($v1)
    MEM_W(0X80, ctx->r3) = ctx->r2;
    // 0x800A4B14: addiu       $v0, $v1, 0x90
    ctx->r2 = ADD32(ctx->r3, 0X90);
    // 0x800A4B18: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A4B1C: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A4B20: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A4B24: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800A4B28: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A4B2C: sw          $v0, 0x88($v1)
    MEM_W(0X88, ctx->r3) = ctx->r2;
    // 0x800A4B30: sw          $s4, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r20;
L_800A4B34:
    // 0x800A4B34: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800A4B38: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800A4B3C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800A4B40: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A4B44: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A4B48: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A4B4C: jr          $ra
    // 0x800A4B50: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800A4B50: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
