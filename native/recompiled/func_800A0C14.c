#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0C14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0C14: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A0C18: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0C1C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A0C20: addiu       $s0, $v0, -0x6890
    ctx->r16 = ADD32(ctx->r2, -0X6890);
    // 0x800A0C24: lw          $v0, -0x6890($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6890);
    // 0x800A0C28: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A0C2C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800A0C30: beq         $v0, $zero, L_800A0C60
    if (ctx->r2 == 0) {
        // 0x800A0C34: sw          $ra, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r31;
            goto L_800A0C60;
    }
    // 0x800A0C34: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
L_800A0C38:
    // 0x800A0C38: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x800A0C3C: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x800A0C40: beq         $v0, $zero, L_800A0C50
    if (ctx->r2 == 0) {
        // 0x800A0C44: nop
    
            goto L_800A0C50;
    }
    // 0x800A0C44: nop

    // 0x800A0C48: jalr        $v0
    // 0x800A0C4C: nop

    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x800A0C4C: nop

    after_0:
L_800A0C50:
    // 0x800A0C50: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800A0C54: sw          $s1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r17;
    // 0x800A0C58: bne         $v0, $zero, L_800A0C38
    if (ctx->r2 != 0) {
        // 0x800A0C5C: addu        $s1, $s0, $zero
        ctx->r17 = ADD32(ctx->r16, 0);
            goto L_800A0C38;
    }
    // 0x800A0C5C: addu        $s1, $s0, $zero
    ctx->r17 = ADD32(ctx->r16, 0);
L_800A0C60:
    // 0x800A0C60: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800A0C64: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0C68: sw          $s1, -0x6890($v0)
    MEM_W(-0X6890, ctx->r2) = ctx->r17;
    // 0x800A0C6C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A0C70: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A0C74: jr          $ra
    // 0x800A0C78: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A0C78: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
