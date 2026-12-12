#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050880(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050880: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x80050884: addiu       $v1, $zero, 0x3C
    ctx->r3 = ADD32(0, 0X3C);
    // 0x80050888: sw          $v1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r3;
    // 0x8005088C: lw          $a0, 0x8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X8);
    // 0x80050890: addiu       $v1, $v0, 0xC
    ctx->r3 = ADD32(ctx->r2, 0XC);
    // 0x80050894: sw          $v1, 0x5B4($v0)
    MEM_W(0X5B4, ctx->r2) = ctx->r3;
    // 0x80050898: sw          $v1, 0x5AC($v0)
    MEM_W(0X5AC, ctx->r2) = ctx->r3;
    // 0x8005089C: sw          $v1, 0x5B0($v0)
    MEM_W(0X5B0, ctx->r2) = ctx->r3;
    // 0x800508A0: addiu       $v1, $zero, 0x1C
    ctx->r3 = ADD32(0, 0X1C);
    // 0x800508A4: sw          $v1, 0x5C0($v0)
    MEM_W(0X5C0, ctx->r2) = ctx->r3;
    // 0x800508A8: addiu       $v1, $v0, 0x5C4
    ctx->r3 = ADD32(ctx->r2, 0X5C4);
    // 0x800508AC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800508B0: sw          $zero, 0x5BC($v0)
    MEM_W(0X5BC, ctx->r2) = 0;
    // 0x800508B4: sw          $v1, 0x86C($v0)
    MEM_W(0X86C, ctx->r2) = ctx->r3;
    // 0x800508B8: sw          $v1, 0x864($v0)
    MEM_W(0X864, ctx->r2) = ctx->r3;
    // 0x800508BC: sw          $v1, 0x868($v0)
    MEM_W(0X868, ctx->r2) = ctx->r3;
    // 0x800508C0: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800508C4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800508C8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800508CC: addiu       $v1, $v1, 0xC
    ctx->r3 = ADD32(ctx->r3, 0XC);
    // 0x800508D0: lw          $a0, 0x5C0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5C0);
    // 0x800508D4: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x800508D8: sw          $v1, 0x5B8($v0)
    MEM_W(0X5B8, ctx->r2) = ctx->r3;
    // 0x800508DC: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800508E0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800508E4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800508E8: addiu       $v1, $v1, 0x5C4
    ctx->r3 = ADD32(ctx->r3, 0X5C4);
    // 0x800508EC: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x800508F0: jr          $ra
    // 0x800508F4: sw          $v1, 0x870($v0)
    MEM_W(0X870, ctx->r2) = ctx->r3;
    return;
    // 0x800508F4: sw          $v1, 0x870($v0)
    MEM_W(0X870, ctx->r2) = ctx->r3;
;}
