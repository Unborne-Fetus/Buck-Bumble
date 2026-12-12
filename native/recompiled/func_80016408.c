#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80016408(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80016408: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8001640C: lw          $v0, -0x1D5C($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X1D5C);
    // 0x80016410: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80016414: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80016418: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8001641C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80016420: lw          $s0, 0x14($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X14);
    // 0x80016424: beq         $s0, $zero, L_80016454
    if (ctx->r16 == 0) {
        // 0x80016428: addu        $s1, $v1, $zero
        ctx->r17 = ADD32(ctx->r3, 0);
            goto L_80016454;
    }
    // 0x80016428: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
L_8001642C:
    // 0x8001642C: jal         0x80028C00
    // 0x80016430: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80028C00(rdram, ctx);
        goto after_0;
    // 0x80016430: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x80016434: lw          $a1, -0x1D5C($s1)
    ctx->r5 = MEM_W(ctx->r17, -0X1D5C);
    // 0x80016438: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8001643C: jal         0x80028C30
    // 0x80016440: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    func_80028C30(rdram, ctx);
        goto after_1;
    // 0x80016440: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    after_1:
    // 0x80016444: lw          $v0, -0x1D5C($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X1D5C);
    // 0x80016448: lw          $s0, 0x14($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X14);
    // 0x8001644C: bne         $s0, $zero, L_8001642C
    if (ctx->r16 != 0) {
        // 0x80016450: nop
    
            goto L_8001642C;
    }
    // 0x80016450: nop

L_80016454:
    // 0x80016454: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80016458: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8001645C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80016460: jr          $ra
    // 0x80016464: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80016464: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
