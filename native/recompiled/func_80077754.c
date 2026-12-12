#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077754(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077754: slti        $v0, $a0, 0x21
    ctx->r2 = SIGNED(ctx->r4) < 0X21 ? 1 : 0;
    // 0x80077758: beq         $v0, $zero, L_80077778
    if (ctx->r2 == 0) {
        // 0x8007775C: slti        $v0, $a1, 0x21
        ctx->r2 = SIGNED(ctx->r5) < 0X21 ? 1 : 0;
            goto L_80077778;
    }
    // 0x8007775C: slti        $v0, $a1, 0x21
    ctx->r2 = SIGNED(ctx->r5) < 0X21 ? 1 : 0;
    // 0x80077760: beq         $v0, $zero, L_80077778
    if (ctx->r2 == 0) {
        // 0x80077764: slti        $v0, $a0, -0x20
        ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
            goto L_80077778;
    }
    // 0x80077764: slti        $v0, $a0, -0x20
    ctx->r2 = SIGNED(ctx->r4) < -0X20 ? 1 : 0;
    // 0x80077768: bne         $v0, $zero, L_80077778
    if (ctx->r2 != 0) {
        // 0x8007776C: slti        $v0, $a1, -0x20
        ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
            goto L_80077778;
    }
    // 0x8007776C: slti        $v0, $a1, -0x20
    ctx->r2 = SIGNED(ctx->r5) < -0X20 ? 1 : 0;
    // 0x80077770: beq         $v0, $zero, L_80077788
    if (ctx->r2 == 0) {
        // 0x80077774: addiu       $a0, $a0, 0x20
        ctx->r4 = ADD32(ctx->r4, 0X20);
            goto L_80077788;
    }
    // 0x80077774: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
L_80077778:
    // 0x80077778: jr          $ra
    // 0x8007777C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x8007777C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80077780:
    // 0x80077780: jr          $ra
    // 0x80077784: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    return;
    // 0x80077784: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80077788:
    // 0x80077788: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8007778C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80077790: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x80077794: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80077798: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8007779C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x800777A0: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x800777A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800777A8: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800777AC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800777B0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800777B4: addiu       $a1, $v0, -0x1CB0
    ctx->r5 = ADD32(ctx->r2, -0X1CB0);
L_800777B8:
    // 0x800777B8: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x800777BC: beq         $v1, $zero, L_800777D0
    if (ctx->r3 == 0) {
        // 0x800777C0: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_800777D0;
    }
    // 0x800777C0: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800777C4: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x800777C8: beq         $v0, $v1, L_80077780
    if (ctx->r2 == ctx->r3) {
        // 0x800777CC: nop
    
            goto L_80077780;
    }
    // 0x800777CC: nop

L_800777D0:
    // 0x800777D0: slti        $v0, $a2, 0x3
    ctx->r2 = SIGNED(ctx->r6) < 0X3 ? 1 : 0;
    // 0x800777D4: bne         $v0, $zero, L_800777B8
    if (ctx->r2 != 0) {
        // 0x800777D8: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_800777B8;
    }
    // 0x800777D8: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
    // 0x800777DC: jr          $ra
    // 0x800777E0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800777E0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
