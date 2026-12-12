#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095308(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095308: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009530C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095310: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095314: addiu       $a1, $v1, 0x7338
    ctx->r5 = ADD32(ctx->r3, 0X7338);
    // 0x80095318: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009531C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80095320: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095324: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80095328: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x8009532C: bne         $v0, $v1, L_80095354
    if (ctx->r2 != ctx->r3) {
        // 0x80095330: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095354;
    }
    // 0x80095330: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095334: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095338: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009533C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095340: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095344: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80095348: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009534C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095350: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095354:
    // 0x80095354: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095358: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009535C: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x80095360: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095364: jr          $ra
    // 0x80095368: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095368: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
