#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8250(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8250: lui         $a0, 0x15A
    ctx->r4 = S32(0X15A << 16);
    // 0x800B8254: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8258: lw          $v0, -0x1334($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X1334);
    // 0x800B825C: ori         $a0, $a0, 0x4E35
    ctx->r4 = ctx->r4 | 0X4E35;
    // 0x800B8260: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B8264: mflo        $a1
    ctx->r5 = lo;
    // 0x800B8268: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    // 0x800B826C: sw          $v0, -0x1334($v1)
    MEM_W(-0X1334, ctx->r3) = ctx->r2;
    // 0x800B8270: jr          $ra
    // 0x800B8274: srl         $v0, $v0, 16
    ctx->r2 = S32(U32(ctx->r2) >> 16);
    return;
    // 0x800B8274: srl         $v0, $v0, 16
    ctx->r2 = S32(U32(ctx->r2) >> 16);
;}
