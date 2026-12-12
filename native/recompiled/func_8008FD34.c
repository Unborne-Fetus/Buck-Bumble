#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008FD34(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008FD34: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8008FD38: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008FD3C: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x8008FD40: addiu       $a0, $a0, 0x7140
    ctx->r4 = ADD32(ctx->r4, 0X7140);
    // 0x8008FD44: addiu       $a1, $a1, 0x71C0
    ctx->r5 = ADD32(ctx->r5, 0X71C0);
    // 0x8008FD48: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8008FD4C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8008FD50: jal         0x80055C50
    // 0x8008FD54: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8008FD54: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x8008FD58: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8008FD5C: jr          $ra
    // 0x8008FD60: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8008FD60: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
