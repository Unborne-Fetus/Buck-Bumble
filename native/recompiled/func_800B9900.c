#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9900(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9900: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B9904: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B9908: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800B990C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B9910: lui         $s0, 0xB080
    ctx->r16 = S32(0XB080 << 16);
    // 0x800B9914: addiu       $s0, $s0, -0xB40
    ctx->r16 = ADD32(ctx->r16, -0XB40);
    // 0x800B9918: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800B991C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800B9920: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B9924: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B9928: lw          $s2, 0x14($a1)
    ctx->r18 = MEM_W(ctx->r5, 0X14);
    // 0x800B992C: lw          $a1, 0x48($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X48);
    // 0x800B9930: lhu         $v0, 0x8($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X8);
    // 0x800B9934: lw          $v1, 0x10($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X10);
    // 0x800B9938: lw          $a0, 0x14($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X14);
    // 0x800B993C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B9940: addu        $s4, $v1, $v0
    ctx->r20 = ADD32(ctx->r3, ctx->r2);
    // 0x800B9944: addiu       $v1, $s4, 0x7
    ctx->r3 = ADD32(ctx->r20, 0X7);
    // 0x800B9948: addiu       $v0, $zero, -0x8
    ctx->r2 = ADD32(0, -0X8);
    // 0x800B994C: and         $s4, $v1, $v0
    ctx->r20 = ctx->r3 & ctx->r2;
    // 0x800B9950: addu        $a0, $a0, $s0
    ctx->r4 = ADD32(ctx->r4, ctx->r16);
    // 0x800B9954: srl         $s1, $s4, 1
    ctx->r17 = S32(U32(ctx->r20) >> 1);
    // 0x800B9958: jal         0x800115B0
    // 0x800B995C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_800115B0(rdram, ctx);
        goto after_0;
    // 0x800B995C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_0:
    // 0x800B9960: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800B9964: addu        $v0, $a2, $s0
    ctx->r2 = ADD32(ctx->r6, ctx->r16);
    // 0x800B9968: lw          $a0, 0x14($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X14);
    // 0x800B996C: lw          $a1, 0x48($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X48);
    // 0x800B9970: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800B9974: jal         0x800115B0
    // 0x800B9978: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    func_800115B0(rdram, ctx);
        goto after_1;
    // 0x800B9978: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    after_1:
    // 0x800B997C: lw          $v0, 0x48($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X48);
    // 0x800B9980: lw          $v1, 0x10($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X10);
    // 0x800B9984: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B9988: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B998C: lhu         $v1, 0x8($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X8);
    // 0x800B9990: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B9994: beq         $v1, $zero, L_800B99C8
    if (ctx->r3 == 0) {
        // 0x800B9998: sw          $a1, 0x18($s2)
        MEM_W(0X18, ctx->r18) = ctx->r5;
            goto L_800B99C8;
    }
    // 0x800B9998: sw          $a1, 0x18($s2)
    MEM_W(0X18, ctx->r18) = ctx->r5;
L_800B999C:
    // 0x800B999C: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800B99A0: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800B99A4: lw          $v1, 0x14($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X14);
    // 0x800B99A8: lw          $a0, 0x48($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X48);
    // 0x800B99AC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B99B0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B99B4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800B99B8: lhu         $v0, 0x8($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X8);
    // 0x800B99BC: sltu        $v0, $a2, $v0
    ctx->r2 = ctx->r6 < ctx->r2 ? 1 : 0;
    // 0x800B99C0: bne         $v0, $zero, L_800B999C
    if (ctx->r2 != 0) {
        // 0x800B99C4: addiu       $a1, $a1, 0x4
        ctx->r5 = ADD32(ctx->r5, 0X4);
            goto L_800B999C;
    }
    // 0x800B99C4: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
L_800B99C8:
    // 0x800B99C8: lw          $v0, 0x48($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X48);
    // 0x800B99CC: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x800B99D0: sw          $v0, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r2;
    // 0x800B99D4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800B99D8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800B99DC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B99E0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B99E4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B99E8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B99EC: jr          $ra
    // 0x800B99F0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B99F0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
