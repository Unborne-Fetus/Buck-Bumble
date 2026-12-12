#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA094(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA094: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800AA098: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AA09C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800AA0A0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AA0A4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AA0A8: addiu       $s0, $v0, 0x5994
    ctx->r16 = ADD32(ctx->r2, 0X5994);
    // 0x800AA0AC: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
L_800AA0B0:
    // 0x800AA0B0: slti        $v0, $s1, 0x2
    ctx->r2 = SIGNED(ctx->r17) < 0X2 ? 1 : 0;
    // 0x800AA0B4: beq         $v0, $zero, L_800AA0E0
    if (ctx->r2 == 0) {
        // 0x800AA0B8: nop
    
            goto L_800AA0E0;
    }
    // 0x800AA0B8: nop

    // 0x800AA0BC: lw          $a0, 0x0($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X0);
    // 0x800AA0C0: beql        $a0, $zero, L_800AA0D8
    if (ctx->r4 == 0) {
        // 0x800AA0C4: addiu       $s0, $s0, 0x4
        ctx->r16 = ADD32(ctx->r16, 0X4);
            goto L_800AA0D8;
    }
    goto skip_0;
    // 0x800AA0C4: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    skip_0:
    // 0x800AA0C8: jal         0x800A0F68
    // 0x800AA0CC: nop

    func_800A0F68(rdram, ctx);
        goto after_0;
    // 0x800AA0CC: nop

    after_0:
    // 0x800AA0D0: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
    // 0x800AA0D4: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
L_800AA0D8:
    // 0x800AA0D8: j           L_800AA0B0
    // 0x800AA0DC: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_800AA0B0;
    // 0x800AA0DC: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_800AA0E0:
    // 0x800AA0E0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800AA0E4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AA0E8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AA0EC: jr          $ra
    // 0x800AA0F0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800AA0F0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
