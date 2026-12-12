#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013D20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013D20: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80013D24: lw          $a0, -0x1D5C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80013D28: lw          $v1, 0x30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X30);
    // 0x80013D2C: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x80013D30: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x80013D34: addiu       $v0, $v0, 0x3D50
    ctx->r2 = ADD32(ctx->r2, 0X3D50);
    // 0x80013D38: bne         $v1, $v0, L_80013D48
    if (ctx->r3 != ctx->r2) {
        // 0x80013D3C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80013D48;
    }
    // 0x80013D3C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80013D40: lw          $v0, 0x34($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X34);
    // 0x80013D44: lw          $v0, 0x20($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X20);
L_80013D48:
    // 0x80013D48: jr          $ra
    // 0x80013D4C: nop

    return;
    // 0x80013D4C: nop

;}
