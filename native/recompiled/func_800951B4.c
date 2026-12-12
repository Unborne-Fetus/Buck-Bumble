#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800951B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800951B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800951B8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800951BC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800951C0: addiu       $a1, $v1, 0x7368
    ctx->r5 = ADD32(ctx->r3, 0X7368);
    // 0x800951C4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800951C8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800951CC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800951D0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800951D4: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800951D8: bne         $v0, $v1, L_80095200
    if (ctx->r2 != ctx->r3) {
        // 0x800951DC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095200;
    }
    // 0x800951DC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800951E0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800951E4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800951E8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800951EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800951F0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800951F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800951F8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800951FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095200:
    // 0x80095200: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095204: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095208: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x8009520C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095210: jr          $ra
    // 0x80095214: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095214: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
