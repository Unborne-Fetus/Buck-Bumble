#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BD94C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BD94C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BD950: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BD954: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800BD958: lw          $v1, 0x2D0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X2D0);
    // 0x800BD95C: addiu       $v0, $v0, -0x4E58
    ctx->r2 = ADD32(ctx->r2, -0X4E58);
    // 0x800BD960: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800BD964: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x800BD968: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800BD96C: jal         0x80054174
    // 0x800BD970: sw          $v1, 0x2D0($a2)
    MEM_W(0X2D0, ctx->r6) = ctx->r3;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x800BD970: sw          $v1, 0x2D0($a2)
    MEM_W(0X2D0, ctx->r6) = ctx->r3;
    after_0:
    // 0x800BD974: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800BD978: jr          $ra
    // 0x800BD97C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BD97C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
