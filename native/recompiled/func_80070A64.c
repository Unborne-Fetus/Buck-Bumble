#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80070A64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80070A64: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80070A68: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x80070A6C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80070A70: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x80070A74: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x80070A78: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x80070A7C: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x80070A80: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x80070A84: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x80070A88: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80070A8C: bne         $v0, $zero, L_80070BD4
    if (ctx->r2 != 0) {
        // 0x80070A90: addu        $s3, $a1, $zero
        ctx->r19 = ADD32(ctx->r5, 0);
            goto L_80070BD4;
    }
    // 0x80070A90: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x80070A94: lw          $v1, 0x4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4);
    // 0x80070A98: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80070A9C: bne         $v1, $v0, L_80070BD4
    if (ctx->r3 != ctx->r2) {
        // 0x80070AA0: nop
    
            goto L_80070BD4;
    }
    // 0x80070AA0: nop

    // 0x80070AA4: lhu         $v1, 0x0($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0X0);
    // 0x80070AA8: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x80070AAC: bne         $v1, $v0, L_80070BD4
    if (ctx->r3 != ctx->r2) {
        // 0x80070AB0: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_80070BD4;
    }
    // 0x80070AB0: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80070AB4: lhu         $a1, 0xC($s3)
    ctx->r5 = MEM_HU(ctx->r19, 0XC);
    // 0x80070AB8: jal         0x8009F9EC
    // 0x80070ABC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x80070ABC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x80070AC0: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x80070AC4: beq         $s2, $zero, L_80070BD4
    if (ctx->r18 == 0) {
        // 0x80070AC8: addiu       $a0, $s2, 0x40
        ctx->r4 = ADD32(ctx->r18, 0X40);
            goto L_80070BD4;
    }
    // 0x80070AC8: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    // 0x80070ACC: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x80070AD0: jal         0x80086FFC
    // 0x80070AD4: addiu       $a2, $zero, 0x5E1
    ctx->r6 = ADD32(0, 0X5E1);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x80070AD4: addiu       $a2, $zero, 0x5E1
    ctx->r6 = ADD32(0, 0X5E1);
    after_1:
    // 0x80070AD8: beq         $v0, $zero, L_80070BD4
    if (ctx->r2 == 0) {
        // 0x80070ADC: lui         $s0, 0x800D
        ctx->r16 = S32(0X800D << 16);
            goto L_80070BD4;
    }
    // 0x80070ADC: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80070AE0: addiu       $s0, $s0, 0x7460
    ctx->r16 = ADD32(ctx->r16, 0X7460);
    // 0x80070AE4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80070AE8: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x80070AEC: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80070AF0: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80070AF4: lw          $a3, 0x10($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X10);
    // 0x80070AF8: jal         0x8009FB70
    // 0x80070AFC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x80070AFC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x80070B00: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80070B04: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x80070B08: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x80070B0C: lw          $v0, 0x1D74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D74);
    // 0x80070B10: lhu         $v1, 0xC($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0XC);
    // 0x80070B14: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x80070B18: beq         $v1, $v0, L_80070BD4
    if (ctx->r3 == ctx->r2) {
        // 0x80070B1C: nop
    
            goto L_80070BD4;
    }
    // 0x80070B1C: nop

    // 0x80070B20: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80070B24: beq         $v0, $zero, L_80070B34
    if (ctx->r2 == 0) {
        // 0x80070B28: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80070B34;
    }
    // 0x80070B28: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80070B2C: j           L_80070BB8
    // 0x80070B30: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
        goto L_80070BB8;
    // 0x80070B30: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_80070B34:
    // 0x80070B34: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80070B38: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x80070B3C: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x80070B40: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80070B44: addiu       $a3, $a3, -0x1C2C
    ctx->r7 = ADD32(ctx->r7, -0X1C2C);
    // 0x80070B48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070B4C: lwc1        $f0, 0x6248($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6248);
    // 0x80070B50: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80070B54: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80070B58: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80070B5C: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x80070B60: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x80070B64: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x80070B68: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x80070B6C: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x80070B70: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x80070B74: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x80070B78: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x80070B7C: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x80070B80: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x80070B84: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x80070B88: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x80070B8C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80070B90: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80070B94: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80070B98: jal         0x8008C480
    // 0x80070B9C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_3;
    // 0x80070B9C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_3:
    // 0x80070BA0: lw          $t0, 0x20($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X20);
    // 0x80070BA4: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x80070BA8: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x80070BAC: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x80070BB0: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x80070BB4: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
L_80070BB8:
    // 0x80070BB8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80070BBC: jal         0x80053404
    // 0x80070BC0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_80053404(rdram, ctx);
        goto after_4;
    // 0x80070BC0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_4:
    // 0x80070BC4: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x80070BC8: bgtz        $v0, L_80070BD4
    if (SIGNED(ctx->r2) > 0) {
        // 0x80070BCC: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_80070BD4;
    }
    // 0x80070BCC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80070BD0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80070BD4:
    // 0x80070BD4: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x80070BD8: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x80070BDC: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x80070BE0: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x80070BE4: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x80070BE8: jr          $ra
    // 0x80070BEC: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80070BEC: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
