#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80023760(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80023760: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80023764: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80023768: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8002376C: jal         0x8001A580
    // 0x80023770: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x80023770: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x80023774: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x80023778: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8002377C: lw          $t6, -0x1790($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1790);
    // 0x80023780: addiu       $at, $zero, -0x402
    ctx->r1 = ADD32(0, -0X402);
    // 0x80023784: and         $t8, $t7, $at
    ctx->r24 = ctx->r15 & ctx->r1;
    // 0x80023788: nor         $t9, $t8, $zero
    ctx->r25 = ~(ctx->r24 | 0);
    // 0x8002378C: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80023790: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80023794: and         $t0, $t6, $t9
    ctx->r8 = ctx->r14 & ctx->r25;
    // 0x80023798: sw          $t0, -0x1790($at)
    MEM_W(-0X1790, ctx->r1) = ctx->r8;
    // 0x8002379C: jal         0x8001A5A0
    // 0x800237A0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_1;
    // 0x800237A0: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x800237A4: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800237A8: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800237AC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x800237B0: jr          $ra
    // 0x800237B4: nop

    return;
    // 0x800237B4: nop

;}
