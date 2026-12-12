#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA778(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA778: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800CA77C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800CA780: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800CA784: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800CA788: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800CA78C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800CA790: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800CA794: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800CA798: bne         $v1, $v0, L_800CA804
    if (ctx->r3 != ctx->r2) {
        // 0x800CA79C: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800CA804;
    }
    // 0x800CA79C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800CA7A0: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800CA7A4: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800CA7A8: jal         0x8009F9EC
    // 0x800CA7AC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800CA7AC: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800CA7B0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800CA7B4: beq         $s0, $zero, L_800CA804
    if (ctx->r16 == 0) {
        // 0x800CA7B8: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800CA804;
    }
    // 0x800CA7B8: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800CA7BC: addiu       $a2, $zero, 0x4FE
    ctx->r6 = ADD32(0, 0X4FE);
    // 0x800CA7C0: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x800CA7C4: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800CA7C8: beq         $v0, $zero, L_800CA7D4
    if (ctx->r2 == 0) {
        // 0x800CA7CC: addiu       $a1, $s1, 0x10
        ctx->r5 = ADD32(ctx->r17, 0X10);
            goto L_800CA7D4;
    }
    // 0x800CA7CC: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800CA7D0: addiu       $a2, $zero, 0x4FF
    ctx->r6 = ADD32(0, 0X4FF);
L_800CA7D4:
    // 0x800CA7D4: jal         0x80086FFC
    // 0x800CA7D8: nop

    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800CA7D8: nop

    after_1:
    // 0x800CA7DC: beq         $v0, $zero, L_800CA804
    if (ctx->r2 == 0) {
        // 0x800CA7E0: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800CA804;
    }
    // 0x800CA7E0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800CA7E4: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800CA7E8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800CA7EC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800CA7F0: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800CA7F4: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800CA7F8: jal         0x8009FB70
    // 0x800CA7FC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800CA7FC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800CA800: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800CA804:
    // 0x800CA804: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800CA808: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800CA80C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800CA810: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800CA814: jr          $ra
    // 0x800CA818: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800CA818: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
