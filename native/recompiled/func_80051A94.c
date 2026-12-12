#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051A94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051A94: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80051A98: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80051A9C: jal         0x80016B60
    // 0x80051AA0: nop

    osAiGetLength_recomp(rdram, ctx);
        goto after_0;
    // 0x80051AA0: nop

    after_0:
    // 0x80051AA4: srl         $v0, $v0, 2
    ctx->r2 = S32(U32(ctx->r2) >> 2);
    // 0x80051AA8: bne         $v0, $zero, L_80051AC0
    if (ctx->r2 != 0) {
        // 0x80051AAC: nop
    
            goto L_80051AC0;
    }
    // 0x80051AAC: nop

    // 0x80051AB0: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80051AB4: lw          $v0, -0x3894($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X3894);
    // 0x80051AB8: beql        $v0, $zero, L_80051AC0
    if (ctx->r2 == 0) {
        // 0x80051ABC: sw          $zero, -0x3894($v1)
        MEM_W(-0X3894, ctx->r3) = 0;
            goto L_80051AC0;
    }
    goto skip_0;
    // 0x80051ABC: sw          $zero, -0x3894($v1)
    MEM_W(-0X3894, ctx->r3) = 0;
    skip_0:
L_80051AC0:
    // 0x80051AC0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80051AC4: jr          $ra
    // 0x80051AC8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80051AC8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
