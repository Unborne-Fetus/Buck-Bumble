#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C4138(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C4138: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800C413C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C4140: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800C4144: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x800C4148: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800C414C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C4150: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C4154: lw          $v1, 0x4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4);
    // 0x800C4158: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C415C: bne         $v1, $v0, L_800C41EC
    if (ctx->r3 != ctx->r2) {
        // 0x800C4160: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800C41EC;
    }
    // 0x800C4160: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C4164: lhu         $v1, 0x0($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0X0);
    // 0x800C4168: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C416C: bne         $v1, $v0, L_800C41EC
    if (ctx->r3 != ctx->r2) {
        // 0x800C4170: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800C41EC;
    }
    // 0x800C4170: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C4174: lhu         $a1, 0xC($s3)
    ctx->r5 = MEM_HU(ctx->r19, 0XC);
    // 0x800C4178: jal         0x8009F9EC
    // 0x800C417C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C417C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C4180: lbu         $v1, 0xA0($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XA0);
    // 0x800C4184: addiu       $s2, $zero, 0x2
    ctx->r18 = ADD32(0, 0X2);
    // 0x800C4188: bne         $v1, $s2, L_800C41A4
    if (ctx->r3 != ctx->r18) {
        // 0x800C418C: addu        $s0, $v0, $zero
        ctx->r16 = ADD32(ctx->r2, 0);
            goto L_800C41A4;
    }
    // 0x800C418C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C4190: beq         $s0, $zero, L_800C41EC
    if (ctx->r16 == 0) {
        // 0x800C4194: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800C41EC;
    }
    // 0x800C4194: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800C4198: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800C419C: j           L_800C41C0
    // 0x800C41A0: addiu       $a2, $zero, 0x505
    ctx->r6 = ADD32(0, 0X505);
        goto L_800C41C0;
    // 0x800C41A0: addiu       $a2, $zero, 0x505
    ctx->r6 = ADD32(0, 0X505);
L_800C41A4:
    // 0x800C41A4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C41A8: bne         $v1, $v0, L_800C41EC
    if (ctx->r3 != ctx->r2) {
        // 0x800C41AC: nop
    
            goto L_800C41EC;
    }
    // 0x800C41AC: nop

    // 0x800C41B0: beq         $s0, $zero, L_800C41EC
    if (ctx->r16 == 0) {
        // 0x800C41B4: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800C41EC;
    }
    // 0x800C41B4: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800C41B8: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800C41BC: addiu       $a2, $zero, 0x504
    ctx->r6 = ADD32(0, 0X504);
L_800C41C0:
    // 0x800C41C0: jal         0x80086FFC
    // 0x800C41C4: nop

    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800C41C4: nop

    after_1:
    // 0x800C41C8: beq         $v0, $zero, L_800C41EC
    if (ctx->r2 == 0) {
        // 0x800C41CC: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800C41EC;
    }
    // 0x800C41CC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C41D0: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800C41D4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800C41D8: sw          $s2, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r18;
    // 0x800C41DC: lw          $a3, 0x10($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X10);
    // 0x800C41E0: jal         0x8009FB70
    // 0x800C41E4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800C41E4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800C41E8: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800C41EC:
    // 0x800C41EC: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800C41F0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C41F4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C41F8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C41FC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C4200: jr          $ra
    // 0x800C4204: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800C4204: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
