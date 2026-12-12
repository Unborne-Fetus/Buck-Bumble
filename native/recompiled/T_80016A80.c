#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void T_80016A80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80016A80: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80016A84: lui         $v0, 0x200
    ctx->r2 = S32(0X200 << 16);
    // 0x80016A88: ori         $v0, $v0, 0x4E0
    ctx->r2 = ctx->r2 | 0X4E0;
    // 0x80016A8C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80016A90: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80016A94: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80016A98: lw          $v1, -0x1D5C($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80016A9C: addiu       $v0, $zero, 0x2E0
    ctx->r2 = ADD32(0, 0X2E0);
    // 0x80016AA0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80016AA4: lw          $v0, 0x30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X30);
    // 0x80016AA8: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x80016AAC: jalr        $v0
    // 0x80016AB0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x80016AB0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    after_0:
    // 0x80016AB4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80016AB8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80016ABC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80016AC0: lui         $a2, 0xC00
    ctx->r6 = S32(0XC00 << 16);
    // 0x80016AC4: ori         $a2, $a2, 0x7FFF
    ctx->r6 = ctx->r6 | 0X7FFF;
    // 0x80016AC8: lui         $a0, 0x7C0
    ctx->r4 = S32(0X7C0 << 16);
    // 0x80016ACC: ori         $a0, $a0, 0x4E0
    ctx->r4 = ctx->r4 | 0X4E0;
    // 0x80016AD0: lui         $a3, 0x930
    ctx->r7 = S32(0X930 << 16);
    // 0x80016AD4: ori         $a3, $a3, 0x650
    ctx->r7 = ctx->r7 | 0X650;
    // 0x80016AD8: sw          $a2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r6;
    // 0x80016ADC: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x80016AE0: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80016AE4: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x80016AE8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80016AEC: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80016AF0: jr          $ra
    // 0x80016AF4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80016AF4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
