#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C9EA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C9EA4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800C9EA8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C9EAC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C9EB0: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800C9EB4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800C9EB8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C9EBC: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800C9EC0: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C9EC4: bne         $v1, $v0, L_800C9F30
    if (ctx->r3 != ctx->r2) {
        // 0x800C9EC8: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800C9F30;
    }
    // 0x800C9EC8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C9ECC: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800C9ED0: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C9ED4: jal         0x8009F9EC
    // 0x800C9ED8: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C9ED8: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C9EDC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C9EE0: beq         $s0, $zero, L_800C9F30
    if (ctx->r16 == 0) {
        // 0x800C9EE4: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800C9F30;
    }
    // 0x800C9EE4: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800C9EE8: addiu       $a2, $zero, 0x4F9
    ctx->r6 = ADD32(0, 0X4F9);
    // 0x800C9EEC: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800C9EF0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C9EF4: bne         $v1, $v0, L_800C9F00
    if (ctx->r3 != ctx->r2) {
        // 0x800C9EF8: addiu       $a1, $s1, 0x10
        ctx->r5 = ADD32(ctx->r17, 0X10);
            goto L_800C9F00;
    }
    // 0x800C9EF8: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800C9EFC: addiu       $a2, $zero, 0x502
    ctx->r6 = ADD32(0, 0X502);
L_800C9F00:
    // 0x800C9F00: jal         0x80086FFC
    // 0x800C9F04: nop

    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800C9F04: nop

    after_1:
    // 0x800C9F08: beq         $v0, $zero, L_800C9F30
    if (ctx->r2 == 0) {
        // 0x800C9F0C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800C9F30;
    }
    // 0x800C9F0C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C9F10: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800C9F14: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800C9F18: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C9F1C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C9F20: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800C9F24: jal         0x8009FB70
    // 0x800C9F28: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800C9F28: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800C9F2C: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800C9F30:
    // 0x800C9F30: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800C9F34: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C9F38: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C9F3C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C9F40: jr          $ra
    // 0x800C9F44: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800C9F44: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
