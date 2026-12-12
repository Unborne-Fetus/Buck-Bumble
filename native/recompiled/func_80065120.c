#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065120(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065120: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80065124: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80065128: bne         $v1, $v0, L_8006514C
    if (ctx->r3 != ctx->r2) {
        // 0x8006512C: lui         $v1, 0x800
        ctx->r3 = S32(0X800 << 16);
            goto L_8006514C;
    }
    // 0x8006512C: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x80065130: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x80065134: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80065138: bne         $v0, $zero, L_8006514C
    if (ctx->r2 != 0) {
        // 0x8006513C: addiu       $v1, $zero, 0x3
        ctx->r3 = ADD32(0, 0X3);
            goto L_8006514C;
    }
    // 0x8006513C: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x80065140: lw          $v0, 0xA0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA0);
    // 0x80065144: bnel        $v0, $v1, L_8006514C
    if (ctx->r2 != ctx->r3) {
        // 0x80065148: sw          $v1, 0xA0($a0)
        MEM_W(0XA0, ctx->r4) = ctx->r3;
            goto L_8006514C;
    }
    goto skip_0;
    // 0x80065148: sw          $v1, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r3;
    skip_0:
L_8006514C:
    // 0x8006514C: jr          $ra
    // 0x80065150: nop

    return;
    // 0x80065150: nop

;}
