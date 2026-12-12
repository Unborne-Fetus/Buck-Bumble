#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098390(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098390: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80098394: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80098398: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8009839C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800983A0: bne         $v1, $v0, L_800983DC
    if (ctx->r3 != ctx->r2) {
        // 0x800983A4: addu        $a2, $a0, $zero
        ctx->r6 = ADD32(ctx->r4, 0);
            goto L_800983DC;
    }
    // 0x800983A4: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800983A8: lbu         $v0, 0x91($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X91);
    // 0x800983AC: beq         $v0, $zero, L_800983C8
    if (ctx->r2 == 0) {
        // 0x800983B0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800983C8;
    }
    // 0x800983B0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800983B4: lw          $v1, 0x60($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X60);
    // 0x800983B8: sb          $v0, 0x91($a2)
    MEM_B(0X91, ctx->r6) = ctx->r2;
    // 0x800983BC: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x800983C0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800983C4: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_800983C8:
    // 0x800983C8: lbu         $v0, 0x90($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X90);
    // 0x800983CC: sw          $zero, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = 0;
    // 0x800983D0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800983D4: j           L_80098404
    // 0x800983D8: sb          $v0, 0x90($a2)
    MEM_B(0X90, ctx->r6) = ctx->r2;
        goto L_80098404;
    // 0x800983D8: sb          $v0, 0x90($a2)
    MEM_B(0X90, ctx->r6) = ctx->r2;
L_800983DC:
    // 0x800983DC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800983E0: bne         $v1, $v0, L_80098404
    if (ctx->r3 != ctx->r2) {
        // 0x800983E4: nop
    
            goto L_80098404;
    }
    // 0x800983E4: nop

    // 0x800983E8: beq         $a2, $zero, L_80098404
    if (ctx->r6 == 0) {
        // 0x800983EC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80098404;
    }
    // 0x800983EC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800983F0: lw          $v0, 0x88($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X88);
    // 0x800983F4: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800983F8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800983FC: jalr        $v0
    // 0x80098400: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x80098400: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    after_0:
L_80098404:
    // 0x80098404: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80098408: jr          $ra
    // 0x8009840C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009840C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
