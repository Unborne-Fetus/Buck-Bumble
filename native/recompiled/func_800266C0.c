#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800266C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800266C0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800266C4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800266C8: jal         0x80026C40
    // 0x800266CC: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    func_80026C40(rdram, ctx);
        goto after_0;
    // 0x800266CC: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    after_0:
    // 0x800266D0: beq         $v0, $zero, L_800266E0
    if (ctx->r2 == 0) {
        // 0x800266D4: nop
    
            goto L_800266E0;
    }
    // 0x800266D4: nop

    // 0x800266D8: b           L_80026714
    // 0x800266DC: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_80026714;
    // 0x800266DC: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800266E0:
    // 0x800266E0: jal         0x80026158
    // 0x800266E4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80026158(rdram, ctx);
        goto after_1;
    // 0x800266E4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_1:
    // 0x800266E8: addiu       $a0, $zero, 0x2B
    ctx->r4 = ADD32(0, 0X2B);
    // 0x800266EC: jal         0x80026040
    // 0x800266F0: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    func_80026040(rdram, ctx);
        goto after_2;
    // 0x800266F0: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    after_2:
    // 0x800266F4: jal         0x80026CA8
    // 0x800266F8: nop

    func_80026CA8(rdram, ctx);
        goto after_3;
    // 0x800266F8: nop

    after_3:
    // 0x800266FC: jal         0x800255E8
    // 0x80026700: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    func_800255E8(rdram, ctx);
        goto after_4;
    // 0x80026700: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    after_4:
    // 0x80026704: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80026708: jal         0x80026200
    // 0x8002670C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80026200(rdram, ctx);
        goto after_5;
    // 0x8002670C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_5:
    // 0x80026710: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
L_80026714:
    // 0x80026714: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80026718: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x8002671C: jr          $ra
    // 0x80026720: nop

    return;
    // 0x80026720: nop

;}
