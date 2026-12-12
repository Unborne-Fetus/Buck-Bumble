#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800255E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800255E8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800255EC: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x800255F0: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x800255F4: lui         $at, 0x400
    ctx->r1 = S32(0X400 << 16);
    // 0x800255F8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800255FC: sltu        $at, $t6, $at
    ctx->r1 = ctx->r14 < ctx->r1 ? 1 : 0;
    // 0x80025600: bne         $at, $zero, L_80025628
    if (ctx->r1 != 0) {
        // 0x80025604: lui         $at, 0x500
        ctx->r1 = S32(0X500 << 16);
            goto L_80025628;
    }
    // 0x80025604: lui         $at, 0x500
    ctx->r1 = S32(0X500 << 16);
    // 0x80025608: sltu        $at, $t6, $at
    ctx->r1 = ctx->r14 < ctx->r1 ? 1 : 0;
    // 0x8002560C: beq         $at, $zero, L_80025628
    if (ctx->r1 == 0) {
        // 0x80025610: nop
    
            goto L_80025628;
    }
    // 0x80025610: nop

    // 0x80025614: or          $a0, $t6, $zero
    ctx->r4 = ctx->r14 | 0;
    // 0x80025618: jal         0x80028CC0
    // 0x8002561C: addiu       $a1, $sp, 0x1C
    ctx->r5 = ADD32(ctx->r29, 0X1C);
    func_80028CC0(rdram, ctx);
        goto after_0;
    // 0x8002561C: addiu       $a1, $sp, 0x1C
    ctx->r5 = ADD32(ctx->r29, 0X1C);
    after_0:
    // 0x80025620: b           L_8002562C
    // 0x80025624: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
        goto L_8002562C;
    // 0x80025624: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
L_80025628:
    // 0x80025628: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8002562C:
    // 0x8002562C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80025630: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80025634: jr          $ra
    // 0x80025638: nop

    return;
    // 0x80025638: nop

;}
