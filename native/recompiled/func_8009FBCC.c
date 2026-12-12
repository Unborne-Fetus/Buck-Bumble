#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FBCC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FBCC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8009FBD0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009FBD4: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009FBD8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8009FBDC: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    // 0x8009FBE0: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8009FBE4: jal         0x80028640
    // 0x8009FBE8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    osSetThreadPri_recomp(rdram, ctx);
        goto after_0;
    // 0x8009FBE8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_0:
    // 0x8009FBEC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009FBF0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8009FBF4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8009FBF8: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009FBFC: addu        $v1, $s0, $v1
    ctx->r3 = ADD32(ctx->r16, ctx->r3);
    // 0x8009FC00: ori         $v0, $zero, 0xBFAC
    ctx->r2 = 0 | 0XBFAC;
    // 0x8009FC04: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x8009FC08: sw          $v0, 0x1D70($v1)
    MEM_W(0X1D70, ctx->r3) = ctx->r2;
    // 0x8009FC0C: ori         $v0, $zero, 0xEE8C
    ctx->r2 = 0 | 0XEE8C;
    // 0x8009FC10: lw          $a2, 0x1D70($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X1D70);
    // 0x8009FC14: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x8009FC18: sw          $zero, 0x1D7C($v1)
    MEM_W(0X1D7C, ctx->r3) = 0;
    // 0x8009FC1C: sw          $v0, 0x1D6C($v1)
    MEM_W(0X1D6C, ctx->r3) = ctx->r2;
    // 0x8009FC20: sh          $zero, 0x0($v0)
    MEM_H(0X0, ctx->r2) = 0;
    // 0x8009FC24: sh          $zero, 0x0($a2)
    MEM_H(0X0, ctx->r6) = 0;
    // 0x8009FC28: jal         0x8009FAF4
    // 0x8009FC2C: sw          $zero, 0x1D74($v1)
    MEM_W(0X1D74, ctx->r3) = 0;
    func_8009FAF4(rdram, ctx);
        goto after_1;
    // 0x8009FC2C: sw          $zero, 0x1D74($v1)
    MEM_W(0X1D74, ctx->r3) = 0;
    after_1:
L_8009FC30:
    // 0x8009FC30: jal         0x8009FA64
    // 0x8009FC34: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009FA64(rdram, ctx);
        goto after_2;
    // 0x8009FC34: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x8009FC38: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x8009FC3C: slti        $v0, $s1, 0xE
    ctx->r2 = SIGNED(ctx->r17) < 0XE ? 1 : 0;
    // 0x8009FC40: bne         $v0, $zero, L_8009FC30
    if (ctx->r2 != 0) {
        // 0x8009FC44: addiu       $s0, $s0, 0xC8C
        ctx->r16 = ADD32(ctx->r16, 0XC8C);
            goto L_8009FC30;
    }
    // 0x8009FC44: addiu       $s0, $s0, 0xC8C
    ctx->r16 = ADD32(ctx->r16, 0XC8C);
    // 0x8009FC48: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8009FC4C: jal         0x80028640
    // 0x8009FC50: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_3;
    // 0x8009FC50: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_3:
    // 0x8009FC54: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8009FC58: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009FC5C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009FC60: jr          $ra
    // 0x8009FC64: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8009FC64: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
