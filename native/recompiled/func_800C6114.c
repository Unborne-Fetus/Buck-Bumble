#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C6114(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C6114: lw          $v1, 0xA4($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XA4);
    // 0x800C6118: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C611C: beql        $v1, $v0, L_800C6130
    if (ctx->r3 == ctx->r2) {
        // 0x800C6120: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800C6130;
    }
    goto skip_0;
    // 0x800C6120: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    skip_0:
    // 0x800C6124: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C6128: jr          $ra
    // 0x800C612C: addiu       $v0, $v0, -0x44E8
    ctx->r2 = ADD32(ctx->r2, -0X44E8);
    return;
    // 0x800C612C: addiu       $v0, $v0, -0x44E8
    ctx->r2 = ADD32(ctx->r2, -0X44E8);
L_800C6130:
    // 0x800C6130: jr          $ra
    // 0x800C6134: addiu       $v0, $v0, -0x44F0
    ctx->r2 = ADD32(ctx->r2, -0X44F0);
    return;
    // 0x800C6134: addiu       $v0, $v0, -0x44F0
    ctx->r2 = ADD32(ctx->r2, -0X44F0);
;}
