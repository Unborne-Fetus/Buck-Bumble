#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007AF9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007AF9C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007AFA0: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8007AFA4: addiu       $v1, $v1, 0x2A00
    ctx->r3 = ADD32(ctx->r3, 0X2A00);
    // 0x8007AFA8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8007AFAC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007AFB0: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x8007AFB4: jr          $ra
    // 0x8007AFB8: nop

    return;
    // 0x8007AFB8: nop

;}
