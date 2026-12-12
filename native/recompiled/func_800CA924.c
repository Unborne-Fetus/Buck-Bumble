#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA924(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA924: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800CA928: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x800CA92C: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
    // 0x800CA930: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA934: lw          $a1, 0x5F30($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA938: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA93C: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x800CA940: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800CA944: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA948: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA94C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA950: lw          $v0, 0xB58($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XB58);
    // 0x800CA954: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800CA958: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800CA95C: jr          $ra
    // 0x800CA960: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x800CA960: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
;}
