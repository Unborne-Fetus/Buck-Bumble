#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095224(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095224: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095228: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8009522C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095230: addiu       $a1, $v1, -0x80
    ctx->r5 = ADD32(ctx->r3, -0X80);
    // 0x80095234: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095238: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009523C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095240: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80095244: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80095248: bne         $v0, $v1, L_80095270
    if (ctx->r2 != ctx->r3) {
        // 0x8009524C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095270;
    }
    // 0x8009524C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095250: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095254: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095258: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009525C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095260: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80095264: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095268: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8009526C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095270:
    // 0x80095270: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095274: sw          $a0, 0x3C($a1)
    MEM_W(0X3C, ctx->r5) = ctx->r4;
    // 0x80095278: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009527C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095280: jr          $ra
    // 0x80095284: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095284: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
