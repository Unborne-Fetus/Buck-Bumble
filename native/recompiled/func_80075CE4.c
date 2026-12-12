#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075CE4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075CE4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80075CE8: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80075CEC: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80075CF0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80075CF4: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x80075CF8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80075CFC: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x80075D00: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80075D04: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x80075D08: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80075D0C: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x80075D10: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80075D14: jal         0x800527C8
    // 0x80075D18: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80075D18: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80075D1C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80075D20: addiu       $a1, $zero, 0x3E7
    ctx->r5 = ADD32(0, 0X3E7);
    // 0x80075D24: addu        $v1, $s4, $zero
    ctx->r3 = ADD32(ctx->r20, 0);
    // 0x80075D28: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075D2C: addiu       $v0, $v0, 0x66A0
    ctx->r2 = ADD32(ctx->r2, 0X66A0);
    // 0x80075D30: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x80075D34: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80075D38: sw          $zero, 0x64($s4)
    MEM_W(0X64, ctx->r20) = 0;
    // 0x80075D3C: sw          $zero, 0x68($s4)
    MEM_W(0X68, ctx->r20) = 0;
    // 0x80075D40: sw          $zero, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = 0;
    // 0x80075D44: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    // 0x80075D48: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x80075D4C: sw          $zero, 0x90($s4)
    MEM_W(0X90, ctx->r20) = 0;
    // 0x80075D50: sw          $zero, 0x94($s4)
    MEM_W(0X94, ctx->r20) = 0;
    // 0x80075D54: sw          $zero, 0x168($s4)
    MEM_W(0X168, ctx->r20) = 0;
    // 0x80075D58: sw          $zero, 0x16C($s4)
    MEM_W(0X16C, ctx->r20) = 0;
    // 0x80075D5C: sw          $s1, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r17;
    // 0x80075D60: sh          $zero, 0x9C($s4)
    MEM_H(0X9C, ctx->r20) = 0;
    // 0x80075D64: sw          $s2, 0x170($s4)
    MEM_W(0X170, ctx->r20) = ctx->r18;
    // 0x80075D68: sw          $s3, 0x174($s4)
    MEM_W(0X174, ctx->r20) = ctx->r19;
    // 0x80075D6C: sw          $s0, 0x178($s4)
    MEM_W(0X178, ctx->r20) = ctx->r16;
    // 0x80075D70: sw          $s0, 0x17C($s4)
    MEM_W(0X17C, ctx->r20) = ctx->r16;
L_80075D74:
    // 0x80075D74: sh          $a1, 0x9E($v1)
    MEM_H(0X9E, ctx->r3) = ctx->r5;
    // 0x80075D78: sh          $a1, 0xA0($v1)
    MEM_H(0XA0, ctx->r3) = ctx->r5;
    // 0x80075D7C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80075D80: slti        $v0, $a0, 0x32
    ctx->r2 = SIGNED(ctx->r4) < 0X32 ? 1 : 0;
    // 0x80075D84: bne         $v0, $zero, L_80075D74
    if (ctx->r2 != 0) {
        // 0x80075D88: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_80075D74;
    }
    // 0x80075D88: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x80075D8C: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x80075D90: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80075D94: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80075D98: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80075D9C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80075DA0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80075DA4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80075DA8: jr          $ra
    // 0x80075DAC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80075DAC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
