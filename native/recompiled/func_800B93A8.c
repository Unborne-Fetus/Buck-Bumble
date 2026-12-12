#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B93A8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B93A8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B93AC: addiu       $t3, $zero, 0x21
    ctx->r11 = ADD32(0, 0X21);
    // 0x800B93B0: addiu       $t2, $zero, 0x3F
    ctx->r10 = ADD32(0, 0X3F);
    // 0x800B93B4: addiu       $t1, $zero, 0x20
    ctx->r9 = ADD32(0, 0X20);
    // 0x800B93B8: addiu       $t0, $zero, 0x34
    ctx->r8 = ADD32(0, 0X34);
    // 0x800B93BC: addiu       $a3, $zero, 0x36
    ctx->r7 = ADD32(0, 0X36);
    // 0x800B93C0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B93C4: addiu       $a2, $v0, -0x1998
    ctx->r6 = ADD32(ctx->r2, -0X1998);
L_800B93C8:
    // 0x800B93C8: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800B93CC: andi        $v1, $v0, 0xFF
    ctx->r3 = ctx->r2 & 0XFF;
    // 0x800B93D0: beq         $v1, $zero, L_800B9438
    if (ctx->r3 == 0) {
        // 0x800B93D4: addiu       $v0, $v0, -0x41
        ctx->r2 = ADD32(ctx->r2, -0X41);
            goto L_800B9438;
    }
    // 0x800B93D4: addiu       $v0, $v0, -0x41
    ctx->r2 = ADD32(ctx->r2, -0X41);
    // 0x800B93D8: sltiu       $v0, $v0, 0x1A
    ctx->r2 = ctx->r2 < 0X1A ? 1 : 0;
    // 0x800B93DC: bne         $v0, $zero, L_800B9410
    if (ctx->r2 != 0) {
        // 0x800B93E0: addiu       $v0, $v1, -0x41
        ctx->r2 = ADD32(ctx->r3, -0X41);
            goto L_800B9410;
    }
    // 0x800B93E0: addiu       $v0, $v1, -0x41
    ctx->r2 = ADD32(ctx->r3, -0X41);
    // 0x800B93E4: beq         $v1, $t3, L_800B9410
    if (ctx->r3 == ctx->r11) {
        // 0x800B93E8: addiu       $v0, $zero, 0x1A
        ctx->r2 = ADD32(0, 0X1A);
            goto L_800B9410;
    }
    // 0x800B93E8: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
    // 0x800B93EC: beq         $v1, $t2, L_800B9410
    if (ctx->r3 == ctx->r10) {
        // 0x800B93F0: addiu       $v0, $zero, 0x1B
        ctx->r2 = ADD32(0, 0X1B);
            goto L_800B9410;
    }
    // 0x800B93F0: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
    // 0x800B93F4: beq         $v1, $t1, L_800B9410
    if (ctx->r3 == ctx->r9) {
        // 0x800B93F8: addiu       $v0, $zero, 0x1D
        ctx->r2 = ADD32(0, 0X1D);
            goto L_800B9410;
    }
    // 0x800B93F8: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
    // 0x800B93FC: beq         $v1, $t0, L_800B9410
    if (ctx->r3 == ctx->r8) {
        // 0x800B9400: addiu       $v0, $zero, 0x1E
        ctx->r2 = ADD32(0, 0X1E);
            goto L_800B9410;
    }
    // 0x800B9400: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x800B9404: bne         $v1, $a3, L_800B9410
    if (ctx->r3 != ctx->r7) {
        // 0x800B9408: addiu       $v0, $zero, 0x1C
        ctx->r2 = ADD32(0, 0X1C);
            goto L_800B9410;
    }
    // 0x800B9408: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    // 0x800B940C: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
L_800B9410:
    // 0x800B9410: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800B9414: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800B9418: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800B941C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800B9420: lh          $v0, 0x6($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X6);
    // 0x800B9424: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x800B9428: beq         $v1, $zero, L_800B9438
    if (ctx->r3 == 0) {
        // 0x800B942C: addu        $a0, $a0, $v0
        ctx->r4 = ADD32(ctx->r4, ctx->r2);
            goto L_800B9438;
    }
    // 0x800B942C: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800B9430: j           L_800B93C8
    // 0x800B9434: addiu       $a0, $a0, -0x6
    ctx->r4 = ADD32(ctx->r4, -0X6);
        goto L_800B93C8;
    // 0x800B9434: addiu       $a0, $a0, -0x6
    ctx->r4 = ADD32(ctx->r4, -0X6);
L_800B9438:
    // 0x800B9438: jr          $ra
    // 0x800B943C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    return;
    // 0x800B943C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
;}
