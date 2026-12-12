#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B98D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B98D0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B98D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B98D8: addiu       $v0, $v0, -0x1A90
    ctx->r2 = ADD32(ctx->r2, -0X1A90);
    // 0x800B98DC: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x800B98E0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B98E4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B98E8: lw          $a2, 0x0($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X0);
    // 0x800B98EC: jal         0x800AB0CC
    // 0x800B98F0: nop

    func_800AB0CC(rdram, ctx);
        goto after_0;
    // 0x800B98F0: nop

    after_0:
    // 0x800B98F4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B98F8: jr          $ra
    // 0x800B98FC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B98FC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
