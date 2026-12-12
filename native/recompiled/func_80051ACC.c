#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051ACC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051ACC: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80051AD0: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x80051AD4: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80051AD8: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80051ADC: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80051AE0: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80051AE4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80051AE8: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x80051AEC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051AF0: lw          $s1, 0x2954($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X2954);
    // 0x80051AF4: beq         $s1, $zero, L_80051B24
    if (ctx->r17 == 0) {
        // 0x80051AF8: addu        $a0, $s2, $a1
        ctx->r4 = ADD32(ctx->r18, ctx->r5);
            goto L_80051B24;
    }
    // 0x80051AF8: addu        $a0, $s2, $a1
    ctx->r4 = ADD32(ctx->r18, ctx->r5);
L_80051AFC:
    // 0x80051AFC: lw          $v0, 0x8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8);
    // 0x80051B00: addiu       $v1, $v0, 0x1000
    ctx->r3 = ADD32(ctx->r2, 0X1000);
    // 0x80051B04: sltu        $v0, $s2, $v0
    ctx->r2 = ctx->r18 < ctx->r2 ? 1 : 0;
    // 0x80051B08: bne         $v0, $zero, L_80051B24
    if (ctx->r2 != 0) {
        // 0x80051B0C: slt         $v0, $v1, $a0
        ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r4) ? 1 : 0;
            goto L_80051B24;
    }
    // 0x80051B0C: slt         $v0, $v1, $a0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80051B10: beq         $v0, $zero, L_80051B9C
    if (ctx->r2 == 0) {
        // 0x80051B14: addu        $s0, $s1, $zero
        ctx->r16 = ADD32(ctx->r17, 0);
            goto L_80051B9C;
    }
    // 0x80051B14: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80051B18: lw          $s1, 0x0($s1)
    ctx->r17 = MEM_W(ctx->r17, 0X0);
    // 0x80051B1C: bne         $s1, $zero, L_80051AFC
    if (ctx->r17 != 0) {
        // 0x80051B20: nop
    
            goto L_80051AFC;
    }
    // 0x80051B20: nop

L_80051B24:
    // 0x80051B24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051B28: addiu       $v0, $v0, 0x2950
    ctx->r2 = ADD32(ctx->r2, 0X2950);
    // 0x80051B2C: lw          $s1, 0x8($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X8);
    // 0x80051B30: bne         $s1, $zero, L_80051B4C
    if (ctx->r17 != 0) {
        // 0x80051B34: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_80051B4C;
    }
    // 0x80051B34: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80051B38: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80051B3C: jal         0x8002AAB0
    // 0x80051B40: nop

    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_0;
    // 0x80051B40: nop

    after_0:
    // 0x80051B44: j           L_80051C4C
    // 0x80051B48: nop

        goto L_80051C4C;
    // 0x80051B48: nop

L_80051B4C:
    // 0x80051B4C: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x80051B50: sw          $v0, 0x2958($v1)
    MEM_W(0X2958, ctx->r3) = ctx->r2;
    // 0x80051B54: jal         0x80028C00
    // 0x80051B58: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80028C00(rdram, ctx);
        goto after_1;
    // 0x80051B58: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x80051B5C: beq         $s0, $zero, L_80051B74
    if (ctx->r16 == 0) {
        // 0x80051B60: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80051B74;
    }
    // 0x80051B60: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80051B64: jal         0x80028C30
    // 0x80051B68: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80028C30(rdram, ctx);
        goto after_2;
    // 0x80051B68: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_2:
    // 0x80051B6C: j           L_80051BD4
    // 0x80051B70: nop

        goto L_80051BD4;
    // 0x80051B70: nop

L_80051B74:
    // 0x80051B74: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051B78: addiu       $v0, $v0, 0x2950
    ctx->r2 = ADD32(ctx->r2, 0X2950);
    // 0x80051B7C: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80051B80: beq         $a1, $zero, L_80051BC4
    if (ctx->r5 == 0) {
        // 0x80051B84: addu        $s0, $a1, $zero
        ctx->r16 = ADD32(ctx->r5, 0);
            goto L_80051BC4;
    }
    // 0x80051B84: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80051B88: sw          $s1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r17;
    // 0x80051B8C: sw          $s0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r16;
    // 0x80051B90: sw          $zero, 0x4($s1)
    MEM_W(0X4, ctx->r17) = 0;
    // 0x80051B94: j           L_80051BD4
    // 0x80051B98: sw          $s1, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r17;
        goto L_80051BD4;
    // 0x80051B98: sw          $s1, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r17;
L_80051B9C:
    // 0x80051B9C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051BA0: lw          $v0, -0x38AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38AC);
    // 0x80051BA4: sw          $v0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r2;
    // 0x80051BA8: lw          $a0, 0x10($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X10);
    // 0x80051BAC: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    // 0x80051BB0: lw          $v0, 0x8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8);
    // 0x80051BB4: jal         0x8002AAB0
    // 0x80051BB8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_3;
    // 0x80051BB8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_3:
    // 0x80051BBC: j           L_80051C4C
    // 0x80051BC0: nop

        goto L_80051C4C;
    // 0x80051BC0: nop

L_80051BC4:
    // 0x80051BC4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051BC8: sw          $s1, 0x2954($v0)
    MEM_W(0X2954, ctx->r2) = ctx->r17;
    // 0x80051BCC: sw          $zero, 0x0($s1)
    MEM_W(0X0, ctx->r17) = 0;
    // 0x80051BD0: sw          $zero, 0x4($s1)
    MEM_W(0X4, ctx->r17) = 0;
L_80051BD4:
    // 0x80051BD4: lw          $s3, 0x10($s1)
    ctx->r19 = MEM_W(ctx->r17, 0X10);
    // 0x80051BD8: andi        $s0, $s2, 0x1
    ctx->r16 = ctx->r18 & 0X1;
    // 0x80051BDC: subu        $s2, $s2, $s0
    ctx->r18 = SUB32(ctx->r18, ctx->r16);
    // 0x80051BE0: sw          $s2, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->r18;
    // 0x80051BE4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051BE8: lw          $v0, -0x38AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38AC);
    // 0x80051BEC: sw          $v0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r2;
    // 0x80051BF0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x80051BF4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80051BF8: lw          $v0, -0x38A8($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X38A8);
    // 0x80051BFC: sll         $a0, $v0, 1
    ctx->r4 = S32(ctx->r2 << 1);
    // 0x80051C00: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80051C04: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80051C08: lw          $a1, 0x2970($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X2970);
    // 0x80051C0C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80051C10: sw          $v0, -0x38A8($v1)
    MEM_W(-0X38A8, ctx->r3) = ctx->r2;
    // 0x80051C14: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80051C18: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x80051C1C: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80051C20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051C24: addiu       $v0, $v0, 0x2980
    ctx->r2 = ADD32(ctx->r2, 0X2980);
    // 0x80051C28: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80051C2C: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x80051C30: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80051C34: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80051C38: jal         0x80021D10
    // 0x80051C3C: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    osPiStartDma_recomp(rdram, ctx);
        goto after_4;
    // 0x80051C3C: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_4:
    // 0x80051C40: jal         0x8002AAB0
    // 0x80051C44: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_5;
    // 0x80051C44: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_5:
    // 0x80051C48: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
L_80051C4C:
    // 0x80051C4C: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x80051C50: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80051C54: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80051C58: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80051C5C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80051C60: jr          $ra
    // 0x80051C64: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80051C64: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
