#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FC68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FC68: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8009FC6C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009FC70: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8009FC74: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009FC78: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
    // 0x8009FC7C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009FC80: addiu       $s0, $zero, 0xD
    ctx->r16 = ADD32(0, 0XD);
    // 0x8009FC84: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8009FC88: addiu       $s3, $zero, -0x1
    ctx->r19 = ADD32(0, -0X1);
    // 0x8009FC8C: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
L_8009FC90:
    // 0x8009FC90: jal         0x8009FABC
    // 0x8009FC94: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8009FABC(rdram, ctx);
        goto after_0;
    // 0x8009FC94: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_0:
    // 0x8009FC98: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x8009FC9C: bne         $s0, $s3, L_8009FC90
    if (ctx->r16 != ctx->r19) {
        // 0x8009FCA0: addiu       $s1, $s1, 0xC8C
        ctx->r17 = ADD32(ctx->r17, 0XC8C);
            goto L_8009FC90;
    }
    // 0x8009FCA0: addiu       $s1, $s1, 0xC8C
    ctx->r17 = ADD32(ctx->r17, 0XC8C);
    // 0x8009FCA4: ori         $a0, $zero, 0xAFA8
    ctx->r4 = 0 | 0XAFA8;
    // 0x8009FCA8: jal         0x8009FA14
    // 0x8009FCAC: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    func_8009FA14(rdram, ctx);
        goto after_1;
    // 0x8009FCAC: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_1:
    // 0x8009FCB0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8009FCB4: lui         $s0, 0x1
    ctx->r16 = S32(0X1 << 16);
    // 0x8009FCB8: addu        $s0, $s2, $s0
    ctx->r16 = ADD32(ctx->r18, ctx->r16);
    // 0x8009FCBC: ori         $v0, $zero, 0xBFAC
    ctx->r2 = 0 | 0XBFAC;
    // 0x8009FCC0: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x8009FCC4: sw          $v0, 0x1D70($s0)
    MEM_W(0X1D70, ctx->r16) = ctx->r2;
    // 0x8009FCC8: ori         $v0, $zero, 0xEE8C
    ctx->r2 = 0 | 0XEE8C;
    // 0x8009FCCC: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x8009FCD0: lw          $v1, 0x1D70($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X1D70);
    // 0x8009FCD4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8009FCD8: sw          $zero, 0x1D7C($s0)
    MEM_W(0X1D7C, ctx->r16) = 0;
    // 0x8009FCDC: sw          $v0, 0x1D6C($s0)
    MEM_W(0X1D6C, ctx->r16) = ctx->r2;
    // 0x8009FCE0: sh          $zero, 0x0($v0)
    MEM_H(0X0, ctx->r2) = 0;
    // 0x8009FCE4: jal         0x8009FAF4
    // 0x8009FCE8: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    func_8009FAF4(rdram, ctx);
        goto after_2;
    // 0x8009FCE8: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    after_2:
    // 0x8009FCEC: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8009FCF0: sw          $zero, 0x1D74($s0)
    MEM_W(0X1D74, ctx->r16) = 0;
    // 0x8009FCF4: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8009FCF8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8009FCFC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009FD00: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009FD04: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009FD08: jr          $ra
    // 0x8009FD0C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8009FD0C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
