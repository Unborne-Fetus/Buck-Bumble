#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800956C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800956C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800956C4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800956C8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800956CC: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800956D0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800956D4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800956D8: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800956DC: bne         $v0, $v1, L_8009570C
    if (ctx->r2 != ctx->r3) {
        // 0x800956E0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009570C;
    }
    // 0x800956E0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800956E4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800956E8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800956EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800956F0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800956F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800956F8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800956FC: bne         $v0, $zero, L_80095714
    if (ctx->r2 != 0) {
        // 0x80095700: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_80095714;
    }
    // 0x80095700: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80095704: j           L_80095724
    // 0x80095708: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_80095724;
    // 0x80095708: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009570C:
    // 0x8009570C: beq         $a0, $zero, L_80095720
    if (ctx->r4 == 0) {
        // 0x80095710: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_80095720;
    }
    // 0x80095710: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
L_80095714:
    // 0x80095714: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80095718: j           L_80095728
    // 0x8009571C: sw          $v0, 0x5960($v1)
    MEM_W(0X5960, ctx->r3) = ctx->r2;
        goto L_80095728;
    // 0x8009571C: sw          $v0, 0x5960($v1)
    MEM_W(0X5960, ctx->r3) = ctx->r2;
L_80095720:
    // 0x80095720: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_80095724:
    // 0x80095724: sw          $zero, 0x5960($v0)
    MEM_W(0X5960, ctx->r2) = 0;
L_80095728:
    // 0x80095728: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009572C: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095730: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095734: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095738: jr          $ra
    // 0x8009573C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x8009573C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
