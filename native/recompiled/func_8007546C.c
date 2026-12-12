#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007546C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007546C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80075470: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80075474: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80075478: lw          $v1, 0x8C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8C);
    // 0x8007547C: bltz        $v1, L_800754B4
    if (SIGNED(ctx->r3) < 0) {
        // 0x80075480: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_800754B4;
    }
    // 0x80075480: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x80075484: bne         $v0, $zero, L_800754B4
    if (ctx->r2 != 0) {
        // 0x80075488: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800754B4;
    }
    // 0x80075488: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007548C: bne         $v1, $v0, L_800754B4
    if (ctx->r3 != ctx->r2) {
        // 0x80075490: nop
    
            goto L_800754B4;
    }
    // 0x80075490: nop

    // 0x80075494: beq         $a1, $zero, L_800754B4
    if (ctx->r5 == 0) {
        // 0x80075498: nop
    
            goto L_800754B4;
    }
    // 0x80075498: nop

    // 0x8007549C: lw          $v0, 0x88($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X88);
    // 0x800754A0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800754A4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800754A8: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x800754AC: jalr        $v0
    // 0x800754B0: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x800754B0: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
L_800754B4:
    // 0x800754B4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800754B8: jr          $ra
    // 0x800754BC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800754BC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
