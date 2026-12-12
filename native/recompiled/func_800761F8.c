#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800761F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800761F8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800761FC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80076200: addiu       $v0, $v0, 0x6D68
    ctx->r2 = ADD32(ctx->r2, 0X6D68);
    // 0x80076204: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80076208: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007620C: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x80076210: lw          $v0, 0xA4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA4);
    // 0x80076214: addiu       $v1, $v1, -0x18C0
    ctx->r3 = ADD32(ctx->r3, -0X18C0);
    // 0x80076218: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007621C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80076220: jal         0x80054174
    // 0x80076224: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x80076224: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    after_0:
    // 0x80076228: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007622C: jr          $ra
    // 0x80076230: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80076230: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
