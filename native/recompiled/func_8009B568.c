#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009B568(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009B568: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009B56C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009B570: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009B574: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8009B578: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8009B57C: sh          $v0, 0xA0($s0)
    MEM_H(0XA0, ctx->r16) = ctx->r2;
    // 0x8009B580: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8009B584: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8009B588: bne         $v1, $v0, L_8009B640
    if (ctx->r3 != ctx->r2) {
        // 0x8009B58C: nop
    
            goto L_8009B640;
    }
    // 0x8009B58C: nop

    // 0x8009B590: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8009B594: addiu       $v0, $v0, -0x9
    ctx->r2 = ADD32(ctx->r2, -0X9);
    // 0x8009B598: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x8009B59C: bne         $v0, $zero, L_8009B640
    if (ctx->r2 != 0) {
        // 0x8009B5A0: nop
    
            goto L_8009B640;
    }
    // 0x8009B5A0: nop

    // 0x8009B5A4: jal         0x80053404
    // 0x8009B5A8: nop

    func_80053404(rdram, ctx);
        goto after_0;
    // 0x8009B5A8: nop

    after_0:
    // 0x8009B5AC: jal         0x800A1014
    // 0x8009B5B0: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8009B5B0: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_1:
    // 0x8009B5B4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B5B8: lui         $a1, 0x3F4C
    ctx->r5 = S32(0X3F4C << 16);
    // 0x8009B5BC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8009B5C0: lui         $a3, 0x4120
    ctx->r7 = S32(0X4120 << 16);
    // 0x8009B5C4: jal         0x8008BFAC
    // 0x8009B5C8: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_2;
    // 0x8009B5C8: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x8009B5CC: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x8009B5D0: bgtz        $v0, L_8009B620
    if (SIGNED(ctx->r2) > 0) {
        // 0x8009B5D4: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8009B620;
    }
    // 0x8009B5D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009B5D8: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x8009B5DC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009B5E0: jal         0x80053B6C
    // 0x8009B5E4: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    func_80053B6C(rdram, ctx);
        goto after_3;
    // 0x8009B5E4: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    after_3:
    // 0x8009B5E8: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x8009B5EC: ori         $v0, $v0, 0x80
    ctx->r2 = ctx->r2 | 0X80;
    // 0x8009B5F0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009B5F4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009B5F8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8009B5FC: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8009B600: addiu       $v1, $zero, 0x9
    ctx->r3 = ADD32(0, 0X9);
    // 0x8009B604: sw          $v1, 0x8C($a1)
    MEM_W(0X8C, ctx->r5) = ctx->r3;
    // 0x8009B608: jal         0x80050420
    // 0x8009B60C: sw          $v0, 0x64($a1)
    MEM_W(0X64, ctx->r5) = ctx->r2;
    func_80050420(rdram, ctx);
        goto after_4;
    // 0x8009B60C: sw          $v0, 0x64($a1)
    MEM_W(0X64, ctx->r5) = ctx->r2;
    after_4:
    // 0x8009B610: jal         0x800A0160
    // 0x8009B614: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_5;
    // 0x8009B614: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_5:
    // 0x8009B618: j           L_8009B640
    // 0x8009B61C: nop

        goto L_8009B640;
    // 0x8009B61C: nop

L_8009B620:
    // 0x8009B620: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8009B624: addiu       $v0, $v0, -0x6
    ctx->r2 = ADD32(ctx->r2, -0X6);
    // 0x8009B628: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x8009B62C: bne         $v0, $zero, L_8009B640
    if (ctx->r2 != 0) {
        // 0x8009B630: addiu       $v0, $zero, 0x64
        ctx->r2 = ADD32(0, 0X64);
            goto L_8009B640;
    }
    // 0x8009B630: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x8009B634: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
    // 0x8009B638: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x8009B63C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_8009B640:
    // 0x8009B640: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8009B644: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009B648: jr          $ra
    // 0x8009B64C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009B64C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
