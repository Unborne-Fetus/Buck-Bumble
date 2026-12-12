#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002CEA0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002CEA0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8002CEA4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8002CEA8: jal         0x8001A580
    // 0x8002CEAC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x8002CEAC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x8002CEB0: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x8002CEB4: lw          $t7, -0x15C0($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X15C0);
    // 0x8002CEB8: addiu       $t6, $zero, 0x2
    ctx->r14 = ADD32(0, 0X2);
    // 0x8002CEBC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8002CEC0: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8002CEC4: addiu       $a0, $a0, -0x15C8
    ctx->r4 = ADD32(ctx->r4, -0X15C8);
    // 0x8002CEC8: jal         0x80019A4C
    // 0x8002CECC: sh          $t6, 0x10($t7)
    MEM_H(0X10, ctx->r15) = ctx->r14;
    func_80019A4C(rdram, ctx);
        goto after_1;
    // 0x8002CECC: sh          $t6, 0x10($t7)
    MEM_H(0X10, ctx->r15) = ctx->r14;
    after_1:
    // 0x8002CED0: jal         0x8001A5A0
    // 0x8002CED4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_2;
    // 0x8002CED4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_2:
    // 0x8002CED8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8002CEDC: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8002CEE0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8002CEE4: jr          $ra
    // 0x8002CEE8: nop

    return;
    // 0x8002CEE8: nop

;}
