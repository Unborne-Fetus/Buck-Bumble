#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800987DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800987DC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800987E0: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800987E4: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800987E8: bne         $v0, $zero, L_8009880C
    if (ctx->r2 != 0) {
        // 0x800987EC: lui         $v0, 0x4000
        ctx->r2 = S32(0X4000 << 16);
            goto L_8009880C;
    }
    // 0x800987EC: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800987F0: sw          $v0, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->r2;
    // 0x800987F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800987F8: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800987FC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80098800: sw          $zero, 0x68($a0)
    MEM_W(0X68, ctx->r4) = 0;
    // 0x80098804: jal         0x8005326C
    // 0x80098808: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x80098808: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    after_0:
L_8009880C:
    // 0x8009880C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80098810: jr          $ra
    // 0x80098814: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80098814: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
