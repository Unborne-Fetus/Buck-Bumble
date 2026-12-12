#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA0F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA0F4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800AA0F8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AA0FC: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800AA100: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AA104: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AA108: addiu       $s0, $v0, 0x5994
    ctx->r16 = ADD32(ctx->r2, 0X5994);
    // 0x800AA10C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
L_800AA110:
    // 0x800AA110: lw          $a0, 0x0($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X0);
    // 0x800AA114: beq         $a0, $zero, L_800AA124
    if (ctx->r4 == 0) {
        // 0x800AA118: addiu       $s1, $s1, 0x1
        ctx->r17 = ADD32(ctx->r17, 0X1);
            goto L_800AA124;
    }
    // 0x800AA118: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800AA11C: jal         0x800A8E54
    // 0x800AA120: nop

    func_800A8E54(rdram, ctx);
        goto after_0;
    // 0x800AA120: nop

    after_0:
L_800AA124:
    // 0x800AA124: slti        $v0, $s1, 0x2
    ctx->r2 = SIGNED(ctx->r17) < 0X2 ? 1 : 0;
    // 0x800AA128: bne         $v0, $zero, L_800AA110
    if (ctx->r2 != 0) {
        // 0x800AA12C: addiu       $s0, $s0, 0x4
        ctx->r16 = ADD32(ctx->r16, 0X4);
            goto L_800AA110;
    }
    // 0x800AA12C: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    // 0x800AA130: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800AA134: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AA138: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AA13C: jr          $ra
    // 0x800AA140: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800AA140: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
