#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C42A8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C42A8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800C42AC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C42B0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C42B4: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800C42B8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800C42BC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C42C0: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800C42C4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800C42C8: beq         $v1, $v0, L_800C433C
    if (ctx->r3 == ctx->r2) {
        // 0x800C42CC: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800C433C;
    }
    // 0x800C42CC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C42D0: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C42D4: bne         $v1, $v0, L_800C4344
    if (ctx->r3 != ctx->r2) {
        // 0x800C42D8: nop
    
            goto L_800C4344;
    }
    // 0x800C42D8: nop

    // 0x800C42DC: lhu         $v1, 0x0($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X0);
    // 0x800C42E0: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C42E4: bne         $v1, $v0, L_800C4344
    if (ctx->r3 != ctx->r2) {
        // 0x800C42E8: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800C4344;
    }
    // 0x800C42E8: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C42EC: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800C42F0: jal         0x8009F9EC
    // 0x800C42F4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C42F4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C42F8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C42FC: beq         $s0, $zero, L_800C4344
    if (ctx->r16 == 0) {
        // 0x800C4300: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800C4344;
    }
    // 0x800C4300: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800C4304: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800C4308: jal         0x80086FFC
    // 0x800C430C: addiu       $a2, $zero, 0x508
    ctx->r6 = ADD32(0, 0X508);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800C430C: addiu       $a2, $zero, 0x508
    ctx->r6 = ADD32(0, 0X508);
    after_1:
    // 0x800C4310: beq         $v0, $zero, L_800C4344
    if (ctx->r2 == 0) {
        // 0x800C4314: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800C4344;
    }
    // 0x800C4314: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C4318: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800C431C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800C4320: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C4324: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C4328: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800C432C: jal         0x8009FB70
    // 0x800C4330: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800C4330: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800C4334: j           L_800C4344
    // 0x800C4338: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
        goto L_800C4344;
    // 0x800C4338: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800C433C:
    // 0x800C433C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C4340: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800C4344:
    // 0x800C4344: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800C4348: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C434C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C4350: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C4354: jr          $ra
    // 0x800C4358: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800C4358: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
