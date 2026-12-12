#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C4020(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C4020: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800C4024: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C4028: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800C402C: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800C4030: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800C4034: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C4038: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C403C: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x800C4040: bne         $v0, $zero, L_800C40EC
    if (ctx->r2 != 0) {
        // 0x800C4044: addu        $s3, $a1, $zero
        ctx->r19 = ADD32(ctx->r5, 0);
            goto L_800C40EC;
    }
    // 0x800C4044: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x800C4048: lw          $v1, 0x4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4);
    // 0x800C404C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C4050: bne         $v1, $v0, L_800C40EC
    if (ctx->r3 != ctx->r2) {
        // 0x800C4054: nop
    
            goto L_800C40EC;
    }
    // 0x800C4054: nop

    // 0x800C4058: lhu         $v1, 0x0($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0X0);
    // 0x800C405C: lhu         $v0, 0x7E($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X7E);
    // 0x800C4060: bne         $v1, $v0, L_800C40EC
    if (ctx->r3 != ctx->r2) {
        // 0x800C4064: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800C40EC;
    }
    // 0x800C4064: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C4068: lhu         $a1, 0xC($s3)
    ctx->r5 = MEM_HU(ctx->r19, 0XC);
    // 0x800C406C: jal         0x8009F9EC
    // 0x800C4070: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C4070: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C4074: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800C4078: beq         $s1, $zero, L_800C40EC
    if (ctx->r17 == 0) {
        // 0x800C407C: addiu       $a0, $s1, 0x40
        ctx->r4 = ADD32(ctx->r17, 0X40);
            goto L_800C40EC;
    }
    // 0x800C407C: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x800C4080: addiu       $a1, $s2, 0x10
    ctx->r5 = ADD32(ctx->r18, 0X10);
    // 0x800C4084: jal         0x80086FFC
    // 0x800C4088: addiu       $a2, $zero, 0x50A
    ctx->r6 = ADD32(0, 0X50A);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800C4088: addiu       $a2, $zero, 0x50A
    ctx->r6 = ADD32(0, 0X50A);
    after_1:
    // 0x800C408C: beq         $v0, $zero, L_800C40EC
    if (ctx->r2 == 0) {
        // 0x800C4090: lui         $s0, 0x800D
        ctx->r16 = S32(0X800D << 16);
            goto L_800C40EC;
    }
    // 0x800C4090: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800C4094: addiu       $s0, $s0, 0x7460
    ctx->r16 = ADD32(ctx->r16, 0X7460);
    // 0x800C4098: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C409C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C40A0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C40A4: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800C40A8: lw          $a3, 0x10($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X10);
    // 0x800C40AC: jal         0x8009FB70
    // 0x800C40B0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800C40B0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_2:
    // 0x800C40B4: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x800C40B8: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x800C40BC: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x800C40C0: lw          $v0, 0x1D74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D74);
    // 0x800C40C4: lhu         $v1, 0xC($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0XC);
    // 0x800C40C8: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800C40CC: beq         $v1, $v0, L_800C40EC
    if (ctx->r3 == ctx->r2) {
        // 0x800C40D0: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800C40EC;
    }
    // 0x800C40D0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C40D4: jal         0x80053404
    // 0x800C40D8: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_80053404(rdram, ctx);
        goto after_3;
    // 0x800C40D8: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_3:
    // 0x800C40DC: lh          $v0, 0x7C($s2)
    ctx->r2 = MEM_H(ctx->r18, 0X7C);
    // 0x800C40E0: bgtz        $v0, L_800C40EC
    if (SIGNED(ctx->r2) > 0) {
        // 0x800C40E4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C40EC;
    }
    // 0x800C40E4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C40E8: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C40EC:
    // 0x800C40EC: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800C40F0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C40F4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C40F8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C40FC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C4100: jr          $ra
    // 0x800C4104: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800C4104: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
