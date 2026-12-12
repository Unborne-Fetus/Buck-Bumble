#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F8B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F8B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009F8BC: lw          $v1, -0x6B74($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X6B74);
    // 0x8009F8C0: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8009F8C4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F8C8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009F8CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F8D0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009F8D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F8D8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009F8DC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009F8E0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009F8E4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009F8E8: addiu       $v1, $v1, 0x7460
    ctx->r3 = ADD32(ctx->r3, 0X7460);
    // 0x8009F8EC: addu        $a2, $v0, $v1
    ctx->r6 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F8F0: lw          $v0, 0xC84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC84);
    // 0x8009F8F4: blez        $v0, L_8009F928
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8009F8F8: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8009F928;
    }
    // 0x8009F8F8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F8FC: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
L_8009F900:
    // 0x8009F900: lbu         $v0, 0xA($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XA);
    // 0x8009F904: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8009F908: sll         $v1, $v0, 6
    ctx->r3 = S32(ctx->r2 << 6);
    // 0x8009F90C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8009F910: sra         $v1, $v1, 6
    ctx->r3 = S32(SIGNED(ctx->r3) >> 6);
    // 0x8009F914: sb          $v1, 0xA($a0)
    MEM_B(0XA, ctx->r4) = ctx->r3;
    // 0x8009F918: lw          $v0, 0xC84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC84);
    // 0x8009F91C: slt         $v0, $a1, $v0
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8009F920: bne         $v0, $zero, L_8009F900
    if (ctx->r2 != 0) {
        // 0x8009F924: addiu       $a0, $a0, 0x20
        ctx->r4 = ADD32(ctx->r4, 0X20);
            goto L_8009F900;
    }
    // 0x8009F924: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
L_8009F928:
    // 0x8009F928: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009F92C: lw          $v0, -0x6B74($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X6B74);
    // 0x8009F930: addiu       $v1, $zero, 0xE
    ctx->r3 = ADD32(0, 0XE);
    // 0x8009F934: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009F938: bne         $v0, $v1, L_8009F944
    if (ctx->r2 != ctx->r3) {
        // 0x8009F93C: sw          $v0, -0x6B74($a0)
        MEM_W(-0X6B74, ctx->r4) = ctx->r2;
            goto L_8009F944;
    }
    // 0x8009F93C: sw          $v0, -0x6B74($a0)
    MEM_W(-0X6B74, ctx->r4) = ctx->r2;
    // 0x8009F940: sw          $zero, -0x6B74($a0)
    MEM_W(-0X6B74, ctx->r4) = 0;
L_8009F944:
    // 0x8009F944: jr          $ra
    // 0x8009F948: nop

    return;
    // 0x8009F948: nop

;}
