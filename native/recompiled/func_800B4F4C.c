#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B4F4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B4F4C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B4F50: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B4F54: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800B4F58: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x800B4F5C: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B4F60: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800B4F64: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B4F68: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B4F6C: bne         $a1, $v0, L_800B4F84
    if (ctx->r5 != ctx->r2) {
        // 0x800B4F70: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_800B4F84;
    }
    // 0x800B4F70: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B4F74: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B4F78: sw          $v0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r2;
    // 0x800B4F7C: j           L_800B50F4
    // 0x800B4F80: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
        goto L_800B50F4;
    // 0x800B4F80: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
L_800B4F84:
    // 0x800B4F84: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B4F88: bne         $a1, $v0, L_800B5034
    if (ctx->r5 != ctx->r2) {
        // 0x800B4F8C: addiu       $v0, $zero, 0xB
        ctx->r2 = ADD32(0, 0XB);
            goto L_800B5034;
    }
    // 0x800B4F8C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x800B4F90: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B4F94: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B4F98: lw          $a0, 0x7BF0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X7BF0);
    // 0x800B4F9C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800B4FA0: jal         0x800BB274
    // 0x800B4FA4: sw          $s3, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r19;
    func_800BB274(rdram, ctx);
        goto after_0;
    // 0x800B4FA4: sw          $s3, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r19;
    after_0:
    // 0x800B4FA8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B4FAC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B4FB0: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B4FB4: lw          $v1, 0x7BF0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X7BF0);
    // 0x800B4FB8: addiu       $a0, $a0, -0x3658
    ctx->r4 = ADD32(ctx->r4, -0X3658);
    // 0x800B4FBC: sw          $zero, 0x138($s0)
    MEM_W(0X138, ctx->r16) = 0;
    // 0x800B4FC0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B4FC4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B4FC8: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x800B4FCC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B4FD0: sw          $zero, -0x34D4($v1)
    MEM_W(-0X34D4, ctx->r3) = 0;
    // 0x800B4FD4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B4FD8: addiu       $v1, $v1, -0x25F0
    ctx->r3 = ADD32(ctx->r3, -0X25F0);
    // 0x800B4FDC: sw          $zero, 0x10($v1)
    MEM_W(0X10, ctx->r3) = 0;
    // 0x800B4FE0: bne         $v0, $zero, L_800B501C
    if (ctx->r2 != 0) {
        // 0x800B4FE4: sw          $a0, 0x38($v1)
        MEM_W(0X38, ctx->r3) = ctx->r4;
            goto L_800B501C;
    }
    // 0x800B4FE4: sw          $a0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r4;
    // 0x800B4FE8: addiu       $a0, $s2, 0x120
    ctx->r4 = ADD32(ctx->r18, 0X120);
    // 0x800B4FEC: jal         0x800BB15C
    // 0x800B4FF0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_1;
    // 0x800B4FF0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_1:
    // 0x800B4FF4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B4FF8: addiu       $v0, $v0, -0x3790
    ctx->r2 = ADD32(ctx->r2, -0X3790);
    // 0x800B4FFC: sw          $s3, 0x11C($s2)
    MEM_W(0X11C, ctx->r18) = ctx->r19;
    // 0x800B5000: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800B5004: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800B5008: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x800B500C: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800B5010: sw          $s3, 0x160($s2)
    MEM_W(0X160, ctx->r18) = ctx->r19;
    // 0x800B5014: j           L_800B50F4
    // 0x800B5018: sw          $s3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r19;
        goto L_800B50F4;
    // 0x800B5018: sw          $s3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r19;
L_800B501C:
    // 0x800B501C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B5020: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5024: sw          $v0, 0x84($s2)
    MEM_W(0X84, ctx->r18) = ctx->r2;
    // 0x800B5028: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800B502C: j           L_800B5120
    // 0x800B5030: sw          $s3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r19;
        goto L_800B5120;
    // 0x800B5030: sw          $s3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r19;
L_800B5034:
    // 0x800B5034: bne         $a1, $v0, L_800B507C
    if (ctx->r5 != ctx->r2) {
        // 0x800B5038: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_800B507C;
    }
    // 0x800B5038: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x800B503C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B5040: lw          $v1, 0x7BF0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X7BF0);
    // 0x800B5044: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800B5048: sw          $v0, 0x7BF0($a0)
    MEM_W(0X7BF0, ctx->r4) = ctx->r2;
    // 0x800B504C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5050: addiu       $v0, $v0, -0x3658
    ctx->r2 = ADD32(ctx->r2, -0X3658);
    // 0x800B5054: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B5058: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B505C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800B5060: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5064: sw          $zero, -0x34D4($v0)
    MEM_W(-0X34D4, ctx->r2) = 0;
    // 0x800B5068: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B506C: addiu       $v0, $v0, -0x25F0
    ctx->r2 = ADD32(ctx->r2, -0X25F0);
    // 0x800B5070: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B5074: j           L_800B5170
    // 0x800B5078: sw          $v1, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r3;
        goto L_800B5170;
    // 0x800B5078: sw          $v1, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r3;
L_800B507C:
    // 0x800B507C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5080: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B5084: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B5088: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B508C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B5090: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B5094: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B5098: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B509C: bne         $v1, $zero, L_800B5140
    if (ctx->r3 != 0) {
        // 0x800B50A0: sw          $a0, 0x7BF0($v0)
        MEM_W(0X7BF0, ctx->r2) = ctx->r4;
            goto L_800B5140;
    }
    // 0x800B50A0: sw          $a0, 0x7BF0($v0)
    MEM_W(0X7BF0, ctx->r2) = ctx->r4;
    // 0x800B50A4: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B50A8: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800B50AC: jal         0x800BB274
    // 0x800B50B0: sw          $s1, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r17;
    func_800BB274(rdram, ctx);
        goto after_2;
    // 0x800B50B0: sw          $s1, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r17;
    after_2:
    // 0x800B50B4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B50B8: sw          $zero, 0x138($s0)
    MEM_W(0X138, ctx->r16) = 0;
    // 0x800B50BC: bne         $v0, $zero, L_800B510C
    if (ctx->r2 != 0) {
        // 0x800B50C0: sw          $zero, -0x2458($v1)
        MEM_W(-0X2458, ctx->r3) = 0;
            goto L_800B510C;
    }
    // 0x800B50C0: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B50C4: addiu       $a0, $s2, 0x120
    ctx->r4 = ADD32(ctx->r18, 0X120);
    // 0x800B50C8: jal         0x800BB15C
    // 0x800B50CC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_3;
    // 0x800B50CC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_3:
    // 0x800B50D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B50D4: addiu       $v0, $v0, -0x3790
    ctx->r2 = ADD32(ctx->r2, -0X3790);
    // 0x800B50D8: sw          $s1, 0x11C($s2)
    MEM_W(0X11C, ctx->r18) = ctx->r17;
    // 0x800B50DC: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800B50E0: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800B50E4: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x800B50E8: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800B50EC: sw          $s1, 0x160($s2)
    MEM_W(0X160, ctx->r18) = ctx->r17;
    // 0x800B50F0: sw          $s1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r17;
L_800B50F4:
    // 0x800B50F4: jal         0x80019E80
    // 0x800B50F8: sw          $v0, 0x84($s2)
    MEM_W(0X84, ctx->r18) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_4;
    // 0x800B50F8: sw          $v0, 0x84($s2)
    MEM_W(0X84, ctx->r18) = ctx->r2;
    after_4:
    // 0x800B50FC: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x800B5100: sw          $v1, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->r3;
    // 0x800B5104: j           L_800B5170
    // 0x800B5108: nop

        goto L_800B5170;
    // 0x800B5108: nop

L_800B510C:
    // 0x800B510C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B5110: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5114: sw          $v0, 0x84($s2)
    MEM_W(0X84, ctx->r18) = ctx->r2;
    // 0x800B5118: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800B511C: sw          $s1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r17;
L_800B5120:
    // 0x800B5120: jal         0x80019E80
    // 0x800B5124: sw          $v0, -0x3BEC($v1)
    MEM_W(-0X3BEC, ctx->r3) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_5;
    // 0x800B5124: sw          $v0, -0x3BEC($v1)
    MEM_W(-0X3BEC, ctx->r3) = ctx->r2;
    after_5:
    // 0x800B5128: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x800B512C: sw          $v1, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->r3;
    // 0x800B5130: sw          $v0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r2;
    // 0x800B5134: sw          $v1, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->r3;
    // 0x800B5138: j           L_800B5170
    // 0x800B513C: nop

        goto L_800B5170;
    // 0x800B513C: nop

L_800B5140:
    // 0x800B5140: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5144: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5148: addiu       $v0, $v0, -0x265C
    ctx->r2 = ADD32(ctx->r2, -0X265C);
    // 0x800B514C: sw          $v0, -0x34D4($v1)
    MEM_W(-0X34D4, ctx->r3) = ctx->r2;
    // 0x800B5150: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5154: addiu       $v1, $v1, -0x25F0
    ctx->r3 = ADD32(ctx->r3, -0X25F0);
    // 0x800B5158: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B515C: addiu       $v0, $v0, -0x2634
    ctx->r2 = ADD32(ctx->r2, -0X2634);
    // 0x800B5160: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800B5164: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5168: addiu       $v0, $v0, -0x260C
    ctx->r2 = ADD32(ctx->r2, -0X260C);
    // 0x800B516C: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
L_800B5170:
    // 0x800B5170: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800B5174: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B5178: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B517C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B5180: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B5184: jr          $ra
    // 0x800B5188: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B5188: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
