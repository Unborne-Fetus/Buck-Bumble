#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095DE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095DE8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095DEC: lw          $a1, 0x735C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X735C);
    // 0x80095DF0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095DF4: addiu       $a2, $v0, -0x6D40
    ctx->r6 = ADD32(ctx->r2, -0X6D40);
    // 0x80095DF8: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80095DFC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80095E00: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80095E04: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80095E08: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80095E0C: bne         $v0, $v1, L_80095E34
    if (ctx->r2 != ctx->r3) {
        // 0x80095E10: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095E34;
    }
    // 0x80095E10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095E14: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095E18: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095E1C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095E20: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095E24: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80095E28: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095E2C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095E30: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095E34:
    // 0x80095E34: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095E38: sw          $a0, 0x124($a2)
    MEM_W(0X124, ctx->r6) = ctx->r4;
    // 0x80095E3C: sw          $a0, 0xB4($a1)
    MEM_W(0XB4, ctx->r5) = ctx->r4;
    // 0x80095E40: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095E44: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095E48: jr          $ra
    // 0x80095E4C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095E4C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
