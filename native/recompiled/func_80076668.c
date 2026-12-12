#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076668(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076668: addu        $t2, $a0, $zero
    ctx->r10 = ADD32(ctx->r4, 0);
    // 0x8007666C: addu        $t1, $a1, $zero
    ctx->r9 = ADD32(ctx->r5, 0);
    // 0x80076670: addiu       $v0, $t2, 0x21
    ctx->r2 = ADD32(ctx->r10, 0X21);
    // 0x80076674: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80076678: addiu       $a0, $t1, 0x20
    ctx->r4 = ADD32(ctx->r9, 0X20);
    // 0x8007667C: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80076680: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80076684: addiu       $t4, $v1, -0x2000
    ctx->r12 = ADD32(ctx->r3, -0X2000);
    // 0x80076688: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8007668C: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x80076690: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80076694: addu        $v0, $v0, $t4
    ctx->r2 = ADD32(ctx->r2, ctx->r12);
    // 0x80076698: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8007669C: lw          $t3, 0x10($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X10);
    // 0x800766A0: beq         $v0, $t3, L_80076718
    if (ctx->r2 == ctx->r11) {
        // 0x800766A4: addiu       $t0, $t2, 0x1
        ctx->r8 = ADD32(ctx->r10, 0X1);
            goto L_80076718;
    }
    // 0x800766A4: addiu       $t0, $t2, 0x1
    ctx->r8 = ADD32(ctx->r10, 0X1);
    // 0x800766A8: addiu       $v0, $t2, 0x1F
    ctx->r2 = ADD32(ctx->r10, 0X1F);
    // 0x800766AC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800766B0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800766B4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800766B8: addu        $v0, $v0, $t4
    ctx->r2 = ADD32(ctx->r2, ctx->r12);
    // 0x800766BC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x800766C0: beq         $v0, $t3, L_80076718
    if (ctx->r2 == ctx->r11) {
        // 0x800766C4: addiu       $t0, $t2, -0x1
        ctx->r8 = ADD32(ctx->r10, -0X1);
            goto L_80076718;
    }
    // 0x800766C4: addiu       $t0, $t2, -0x1
    ctx->r8 = ADD32(ctx->r10, -0X1);
    // 0x800766C8: addu        $t0, $t2, $zero
    ctx->r8 = ADD32(ctx->r10, 0);
    // 0x800766CC: addiu       $v1, $t0, 0x20
    ctx->r3 = ADD32(ctx->r8, 0X20);
    // 0x800766D0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x800766D4: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x800766D8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800766DC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800766E0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800766E4: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800766E8: addu        $v0, $v0, $t4
    ctx->r2 = ADD32(ctx->r2, ctx->r12);
    // 0x800766EC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x800766F0: beq         $v0, $t3, L_80076718
    if (ctx->r2 == ctx->r11) {
        // 0x800766F4: addiu       $t1, $t1, 0x1
        ctx->r9 = ADD32(ctx->r9, 0X1);
            goto L_80076718;
    }
    // 0x800766F4: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800766F8: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x800766FC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80076700: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80076704: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80076708: addu        $v0, $v0, $t4
    ctx->r2 = ADD32(ctx->r2, ctx->r12);
    // 0x8007670C: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80076710: bne         $v0, $t3, L_80076720
    if (ctx->r2 != ctx->r11) {
        // 0x80076714: addiu       $t1, $a1, -0x1
        ctx->r9 = ADD32(ctx->r5, -0X1);
            goto L_80076720;
    }
    // 0x80076714: addiu       $t1, $a1, -0x1
    ctx->r9 = ADD32(ctx->r5, -0X1);
L_80076718:
    // 0x80076718: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
    // 0x8007671C: sw          $t1, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r9;
L_80076720:
    // 0x80076720: jr          $ra
    // 0x80076724: nop

    return;
    // 0x80076724: nop

;}
