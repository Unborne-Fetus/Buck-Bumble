#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8C50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8C50: lw          $v1, 0x7C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X7C);
    // 0x800B8C54: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B8C58: bne         $v1, $v0, L_800B8C68
    if (ctx->r3 != ctx->r2) {
        // 0x800B8C5C: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B8C68;
    }
    // 0x800B8C5C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8C60: j           L_800B8C6C
    // 0x800B8C64: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
        goto L_800B8C6C;
    // 0x800B8C64: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
L_800B8C68:
    // 0x800B8C68: addiu       $v0, $zero, 0x62
    ctx->r2 = ADD32(0, 0X62);
L_800B8C6C:
    // 0x800B8C6C: sw          $v0, -0x305C($v1)
    MEM_W(-0X305C, ctx->r3) = ctx->r2;
    // 0x800B8C70: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B8C74: jr          $ra
    // 0x800B8C78: nop

    return;
    // 0x800B8C78: nop

;}
