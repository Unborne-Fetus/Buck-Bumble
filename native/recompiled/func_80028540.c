#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028540(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028540: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80028544: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80028548: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8002854C: jal         0x8001A580
    // 0x80028550: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x80028550: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x80028554: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x80028558: lw          $t6, -0x1790($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1790);
    // 0x8002855C: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x80028560: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80028564: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80028568: or          $t8, $t6, $t7
    ctx->r24 = ctx->r14 | ctx->r15;
    // 0x8002856C: sw          $t8, -0x1790($at)
    MEM_W(-0X1790, ctx->r1) = ctx->r24;
    // 0x80028570: jal         0x8001A5A0
    // 0x80028574: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_1;
    // 0x80028574: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_1:
    // 0x80028578: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8002857C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80028580: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80028584: jr          $ra
    // 0x80028588: nop

    return;
    // 0x80028588: nop

;}
