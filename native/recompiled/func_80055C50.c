#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80055C50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80055C50: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x80055C54: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80055C58: lw          $v1, -0x373C($a0)
    ctx->r3 = MEM_W(ctx->r4, -0X373C);
    // 0x80055C5C: mtc1        $a3, $f0
    ctx->f0.u32l = ctx->r7;
    // 0x80055C60: slti        $v0, $v1, 0xB4
    ctx->r2 = SIGNED(ctx->r3) < 0XB4 ? 1 : 0;
    // 0x80055C64: beq         $v0, $zero, L_80055CB8
    if (ctx->r2 == 0) {
        // 0x80055C68: addiu       $v0, $v1, 0x1
        ctx->r2 = ADD32(ctx->r3, 0X1);
            goto L_80055CB8;
    }
    // 0x80055C68: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x80055C6C: sw          $v0, -0x373C($a0)
    MEM_W(-0X373C, ctx->r4) = ctx->r2;
    // 0x80055C70: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x80055C74: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80055C78: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x80055C7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80055C80: addiu       $v0, $v0, 0x2C30
    ctx->r2 = ADD32(ctx->r2, 0X2C30);
    // 0x80055C84: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80055C88: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80055C8C: lw          $v1, 0x5228($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5228);
    // 0x80055C90: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80055C94: lw          $v0, 0x5224($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5224);
    // 0x80055C98: sw          $t0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r8;
    // 0x80055C9C: sw          $a1, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r5;
    // 0x80055CA0: sw          $a2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r6;
    // 0x80055CA4: swc1        $f0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->f0.u32l;
    // 0x80055CA8: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x80055CAC: addiu       $v1, $v1, 0xC0
    ctx->r3 = ADD32(ctx->r3, 0XC0);
    // 0x80055CB0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80055CB4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
L_80055CB8:
    // 0x80055CB8: jr          $ra
    // 0x80055CBC: nop

    return;
    // 0x80055CBC: nop

;}
