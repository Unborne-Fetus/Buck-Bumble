#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028D40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028D40: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80028D44: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028D48: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80028D4C: jal         0x80028D10
    // 0x80028D50: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    func_80028D10(rdram, ctx);
        goto after_0;
    // 0x80028D50: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    after_0:
    // 0x80028D54: beq         $v0, $zero, L_80028D64
    if (ctx->r2 == 0) {
        // 0x80028D58: nop
    
            goto L_80028D64;
    }
    // 0x80028D58: nop

    // 0x80028D5C: b           L_80028D7C
    // 0x80028D60: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_80028D7C;
    // 0x80028D60: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80028D64:
    // 0x80028D64: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x80028D68: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80028D6C: lui         $at, 0xA000
    ctx->r1 = S32(0XA000 << 16);
    // 0x80028D70: or          $t8, $t7, $at
    ctx->r24 = ctx->r15 | ctx->r1;
    // 0x80028D74: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80028D78: sw          $t6, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r14;
L_80028D7C:
    // 0x80028D7C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028D80: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80028D84: jr          $ra
    // 0x80028D88: nop

    return;
    // 0x80028D88: nop

;}
