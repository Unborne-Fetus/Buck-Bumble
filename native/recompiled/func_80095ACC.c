#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095ACC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095ACC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095AD0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80095AD4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095AD8: addiu       $a1, $v1, -0x6D40
    ctx->r5 = ADD32(ctx->r3, -0X6D40);
    // 0x80095ADC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095AE0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80095AE4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095AE8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80095AEC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80095AF0: bne         $v0, $v1, L_80095B18
    if (ctx->r2 != ctx->r3) {
        // 0x80095AF4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095B18;
    }
    // 0x80095AF4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095AF8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095AFC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095B00: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095B04: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095B08: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80095B0C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095B10: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095B14: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095B18:
    // 0x80095B18: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095B1C: sw          $a0, 0xEC($a1)
    MEM_W(0XEC, ctx->r5) = ctx->r4;
    // 0x80095B20: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095B24: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095B28: jr          $ra
    // 0x80095B2C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095B2C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
