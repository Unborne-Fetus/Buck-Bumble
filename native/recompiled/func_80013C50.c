#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013C50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013C50: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80013C54: lw          $v0, -0x1D60($a2)
    ctx->r2 = MEM_W(ctx->r6, -0X1D60);
    // 0x80013C58: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80013C5C: bne         $v0, $zero, L_80013C80
    if (ctx->r2 != 0) {
        // 0x80013C60: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_80013C80;
    }
    // 0x80013C60: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80013C64: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80013C68: lw          $v0, -0x1D5C($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X1D5C);
    // 0x80013C6C: bne         $v0, $zero, L_80013C80
    if (ctx->r2 != 0) {
        // 0x80013C70: sw          $a0, -0x1D60($a2)
        MEM_W(-0X1D60, ctx->r6) = ctx->r4;
            goto L_80013C80;
    }
    // 0x80013C70: sw          $a0, -0x1D60($a2)
    MEM_W(-0X1D60, ctx->r6) = ctx->r4;
    // 0x80013C74: sw          $a0, -0x1D5C($v1)
    MEM_W(-0X1D5C, ctx->r3) = ctx->r4;
    // 0x80013C78: jal         0x80015FC0
    // 0x80013C7C: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    func_80015FC0(rdram, ctx);
        goto after_0;
    // 0x80013C7C: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    after_0:
L_80013C80:
    // 0x80013C80: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80013C84: jr          $ra
    // 0x80013C88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80013C88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
