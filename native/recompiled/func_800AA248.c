#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA248(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA248: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AA24C: beq         $v1, $zero, L_800AA2A8
    if (ctx->r3 == 0) {
        // 0x800AA250: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_800AA2A8;
    }
    // 0x800AA250: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AA254: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AA258: addiu       $a2, $v0, 0x541C
    ctx->r6 = ADD32(ctx->r2, 0X541C);
    // 0x800AA25C: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
L_800AA260:
    // 0x800AA260: bne         $v0, $zero, L_800AA28C
    if (ctx->r2 != 0) {
        // 0x800AA264: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_800AA28C;
    }
    // 0x800AA264: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AA268: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AA26C: addiu       $v1, $v1, -0x21
    ctx->r3 = ADD32(ctx->r3, -0X21);
    // 0x800AA270: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800AA274: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AA278: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800AA27C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800AA280: lbu         $v1, 0x3($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X3);
    // 0x800AA284: j           L_800AA290
    // 0x800AA288: sltu        $v0, $a1, $v1
    ctx->r2 = ctx->r5 < ctx->r3 ? 1 : 0;
        goto L_800AA290;
    // 0x800AA288: sltu        $v0, $a1, $v1
    ctx->r2 = ctx->r5 < ctx->r3 ? 1 : 0;
L_800AA28C:
    // 0x800AA28C: sltu        $v0, $a1, $v1
    ctx->r2 = ctx->r5 < ctx->r3 ? 1 : 0;
L_800AA290:
    // 0x800AA290: bnel        $v0, $zero, L_800AA298
    if (ctx->r2 != 0) {
        // 0x800AA294: addu        $a1, $v1, $zero
        ctx->r5 = ADD32(ctx->r3, 0);
            goto L_800AA298;
    }
    goto skip_0;
    // 0x800AA294: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    skip_0:
L_800AA298:
    // 0x800AA298: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800AA29C: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AA2A0: bne         $v1, $zero, L_800AA260
    if (ctx->r3 != 0) {
        // 0x800AA2A4: sltiu       $v0, $v1, 0x21
        ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
            goto L_800AA260;
    }
    // 0x800AA2A4: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
L_800AA2A8:
    // 0x800AA2A8: jr          $ra
    // 0x800AA2AC: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x800AA2AC: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
