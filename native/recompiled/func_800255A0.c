#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800255A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800255A0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800255A4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800255A8: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x800255AC: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x800255B0: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    // 0x800255B4: jal         0x80028D40
    // 0x800255B8: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    func_80028D40(rdram, ctx);
        goto after_0;
    // 0x800255B8: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    after_0:
    // 0x800255BC: beq         $v0, $zero, L_800255D8
    if (ctx->r2 == 0) {
        // 0x800255C0: nop
    
            goto L_800255D8;
    }
    // 0x800255C0: nop

L_800255C4:
    // 0x800255C4: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    // 0x800255C8: jal         0x80028D40
    // 0x800255CC: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    func_80028D40(rdram, ctx);
        goto after_1;
    // 0x800255CC: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    after_1:
    // 0x800255D0: bne         $v0, $zero, L_800255C4
    if (ctx->r2 != 0) {
        // 0x800255D4: nop
    
            goto L_800255C4;
    }
    // 0x800255D4: nop

L_800255D8:
    // 0x800255D8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800255DC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800255E0: jr          $ra
    // 0x800255E4: nop

    return;
    // 0x800255E4: nop

;}
