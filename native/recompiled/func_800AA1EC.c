#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA1EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA1EC: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AA1F0: beq         $v1, $zero, L_800AA240
    if (ctx->r3 == 0) {
        // 0x800AA1F4: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_800AA240;
    }
    // 0x800AA1F4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AA1F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AA1FC: addiu       $a2, $v0, 0x541C
    ctx->r6 = ADD32(ctx->r2, 0X541C);
    // 0x800AA200: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
L_800AA204:
    // 0x800AA204: bnel        $v0, $zero, L_800AA230
    if (ctx->r2 != 0) {
        // 0x800AA208: addiu       $a1, $a1, 0x5
        ctx->r5 = ADD32(ctx->r5, 0X5);
            goto L_800AA230;
    }
    goto skip_0;
    // 0x800AA208: addiu       $a1, $a1, 0x5
    ctx->r5 = ADD32(ctx->r5, 0X5);
    skip_0:
    // 0x800AA20C: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AA210: addiu       $v1, $v1, -0x21
    ctx->r3 = ADD32(ctx->r3, -0X21);
    // 0x800AA214: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800AA218: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AA21C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800AA220: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800AA224: lbu         $v1, 0x2($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X2);
    // 0x800AA228: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    // 0x800AA22C: addu        $a1, $v0, $v1
    ctx->r5 = ADD32(ctx->r2, ctx->r3);
L_800AA230:
    // 0x800AA230: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800AA234: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AA238: bne         $v1, $zero, L_800AA204
    if (ctx->r3 != 0) {
        // 0x800AA23C: sltiu       $v0, $v1, 0x21
        ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
            goto L_800AA204;
    }
    // 0x800AA23C: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
L_800AA240:
    // 0x800AA240: jr          $ra
    // 0x800AA244: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x800AA244: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
