#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BF34C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BF34C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BF350: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800BF354: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x800BF358: addiu       $a1, $a1, -0x5360
    ctx->r5 = ADD32(ctx->r5, -0X5360);
    // 0x800BF35C: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800BF360: lui         $a3, 0x3F00
    ctx->r7 = S32(0X3F00 << 16);
    // 0x800BF364: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800BF368: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800BF36C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BF370: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800BF374: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800BF378: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800BF37C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800BF380: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800BF384: addiu       $v0, $v0, -0x5620
    ctx->r2 = ADD32(ctx->r2, -0X5620);
    // 0x800BF388: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800BF38C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BF390: jal         0x80055C50
    // 0x800BF394: addiu       $a0, $a0, 0x360
    ctx->r4 = ADD32(ctx->r4, 0X360);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800BF394: addiu       $a0, $a0, 0x360
    ctx->r4 = ADD32(ctx->r4, 0X360);
    after_0:
    // 0x800BF398: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800BF39C: jr          $ra
    // 0x800BF3A0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BF3A0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
