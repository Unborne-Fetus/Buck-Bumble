#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B88E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B88E8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B88EC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B88F0: lw          $a0, -0x6D34($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X6D34);
    // 0x800B88F4: lw          $v0, -0x68A8($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X68A8);
    // 0x800B88F8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B88FC: sltu        $v0, $v0, $a0
    ctx->r2 = ctx->r2 < ctx->r4 ? 1 : 0;
    // 0x800B8900: beq         $v0, $zero, L_800B8914
    if (ctx->r2 == 0) {
        // 0x800B8904: sw          $a0, -0x69B4($v1)
        MEM_W(-0X69B4, ctx->r3) = ctx->r4;
            goto L_800B8914;
    }
    // 0x800B8904: sw          $a0, -0x69B4($v1)
    MEM_W(-0X69B4, ctx->r3) = ctx->r4;
    // 0x800B8908: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B890C: j           L_800B891C
    // 0x800B8910: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
        goto L_800B891C;
    // 0x800B8910: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
L_800B8914:
    // 0x800B8914: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8918: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
L_800B891C:
    // 0x800B891C: sw          $v0, -0x2764($v1)
    MEM_W(-0X2764, ctx->r3) = ctx->r2;
    // 0x800B8920: jr          $ra
    // 0x800B8924: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
    return;
    // 0x800B8924: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
;}
