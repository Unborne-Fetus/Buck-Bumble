#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80064E78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80064E78: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80064E7C: addiu       $v1, $a0, -0x2BC4
    ctx->r3 = ADD32(ctx->r4, -0X2BC4);
    // 0x80064E80: addiu       $a1, $v1, 0xC
    ctx->r5 = ADD32(ctx->r3, 0XC);
    // 0x80064E84: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80064E88: addiu       $v0, $v0, 0x3DD0
    ctx->r2 = ADD32(ctx->r2, 0X3DD0);
    // 0x80064E8C: addiu       $a3, $zero, 0x71
    ctx->r7 = ADD32(0, 0X71);
    // 0x80064E90: addiu       $t0, $zero, -0x1
    ctx->r8 = ADD32(0, -0X1);
    // 0x80064E94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064E98: lwc1        $f0, 0x5020($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5020);
    // 0x80064E9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064EA0: lwc1        $f2, 0x5024($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5024);
    // 0x80064EA4: addiu       $a2, $v0, 0x8
    ctx->r6 = ADD32(ctx->r2, 0X8);
    // 0x80064EA8: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80064EAC: sw          $zero, 0x8($v1)
    MEM_W(0X8, ctx->r3) = 0;
    // 0x80064EB0: swc1        $f0, -0x2BC4($a0)
    MEM_W(-0X2BC4, ctx->r4) = ctx->f0.u32l;
    // 0x80064EB4: swc1        $f2, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->f2.u32l;
    // 0x80064EB8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80064EBC: sw          $zero, 0x8($a1)
    MEM_W(0X8, ctx->r5) = 0;
    // 0x80064EC0: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x80064EC4: sw          $zero, 0x18($v1)
    MEM_W(0X18, ctx->r3) = 0;
    // 0x80064EC8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80064ECC: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x80064ED0: addiu       $a1, $v1, 0x24
    ctx->r5 = ADD32(ctx->r3, 0X24);
    // 0x80064ED4: sw          $zero, 0x24($v1)
    MEM_W(0X24, ctx->r3) = 0;
    // 0x80064ED8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80064EDC: swc1        $f2, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f2.u32l;
L_80064EE0:
    // 0x80064EE0: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80064EE4: sw          $zero, -0x4($a2)
    MEM_W(-0X4, ctx->r6) = 0;
    // 0x80064EE8: sw          $zero, 0x0($a2)
    MEM_W(0X0, ctx->r6) = 0;
    // 0x80064EEC: addiu       $a2, $a2, 0xC
    ctx->r6 = ADD32(ctx->r6, 0XC);
    // 0x80064EF0: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x80064EF4: bne         $a3, $t0, L_80064EE0
    if (ctx->r7 != ctx->r8) {
        // 0x80064EF8: addiu       $v0, $v0, 0xC
        ctx->r2 = ADD32(ctx->r2, 0XC);
            goto L_80064EE0;
    }
    // 0x80064EF8: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80064EFC: jr          $ra
    // 0x80064F00: nop

    return;
    // 0x80064F00: nop

;}
