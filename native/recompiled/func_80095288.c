#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095288(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095288: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009528C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80095290: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095294: addiu       $a1, $v1, -0x80
    ctx->r5 = ADD32(ctx->r3, -0X80);
    // 0x80095298: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009529C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800952A0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800952A4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800952A8: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800952AC: bne         $v0, $v1, L_800952D4
    if (ctx->r2 != ctx->r3) {
        // 0x800952B0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800952D4;
    }
    // 0x800952B0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800952B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800952B8: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800952BC: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800952C0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800952C4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800952C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800952CC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800952D0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800952D4:
    // 0x800952D4: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800952D8: sw          $a0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r4;
    // 0x800952DC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800952E0: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800952E4: jr          $ra
    // 0x800952E8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800952E8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
