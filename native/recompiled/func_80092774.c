#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80092774(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80092774: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092778: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x8009277C: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80092780: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092784: lw          $a1, 0x0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X0);
    // 0x80092788: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009278C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092790: bne         $v0, $v1, L_800927B8
    if (ctx->r2 != ctx->r3) {
        // 0x80092794: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800927B8;
    }
    // 0x80092794: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092798: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009279C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800927A0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800927A4: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800927A8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800927AC: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x800927B0: j           L_800927C0
    // 0x800927B4: sb          $v0, 0xAC($a2)
    MEM_B(0XAC, ctx->r6) = ctx->r2;
        goto L_800927C0;
    // 0x800927B4: sb          $v0, 0xAC($a2)
    MEM_B(0XAC, ctx->r6) = ctx->r2;
L_800927B8:
    // 0x800927B8: lbu         $v0, 0x3($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X3);
    // 0x800927BC: sb          $v0, 0xAC($a2)
    MEM_B(0XAC, ctx->r6) = ctx->r2;
L_800927C0:
    // 0x800927C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800927C4: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x800927C8: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x800927CC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800927D0: lw          $a1, 0x4($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X4);
    // 0x800927D4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800927D8: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800927DC: bne         $v0, $v1, L_80092804
    if (ctx->r2 != ctx->r3) {
        // 0x800927E0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092804;
    }
    // 0x800927E0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800927E4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800927E8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800927EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800927F0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800927F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800927F8: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x800927FC: j           L_8009280C
    // 0x80092800: sb          $v0, 0xAD($a2)
    MEM_B(0XAD, ctx->r6) = ctx->r2;
        goto L_8009280C;
    // 0x80092800: sb          $v0, 0xAD($a2)
    MEM_B(0XAD, ctx->r6) = ctx->r2;
L_80092804:
    // 0x80092804: lbu         $v0, 0x7($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X7);
    // 0x80092808: sb          $v0, 0xAD($a2)
    MEM_B(0XAD, ctx->r6) = ctx->r2;
L_8009280C:
    // 0x8009280C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092810: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80092814: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80092818: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009281C: lw          $a1, 0x8($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X8);
    // 0x80092820: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092824: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092828: bne         $v0, $v1, L_80092850
    if (ctx->r2 != ctx->r3) {
        // 0x8009282C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092850;
    }
    // 0x8009282C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092830: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092834: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092838: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009283C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092840: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092844: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092848: j           L_80092858
    // 0x8009284C: sb          $v0, 0xAE($a2)
    MEM_B(0XAE, ctx->r6) = ctx->r2;
        goto L_80092858;
    // 0x8009284C: sb          $v0, 0xAE($a2)
    MEM_B(0XAE, ctx->r6) = ctx->r2;
L_80092850:
    // 0x80092850: lbu         $v0, 0xB($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XB);
    // 0x80092854: sb          $v0, 0xAE($a2)
    MEM_B(0XAE, ctx->r6) = ctx->r2;
L_80092858:
    // 0x80092858: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009285C: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80092860: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80092864: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092868: lw          $a1, 0xC($a0)
    ctx->r5 = MEM_W(ctx->r4, 0XC);
    // 0x8009286C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092870: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092874: bne         $v0, $v1, L_8009289C
    if (ctx->r2 != ctx->r3) {
        // 0x80092878: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009289C;
    }
    // 0x80092878: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009287C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092880: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092884: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092888: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009288C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092890: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092894: j           L_800928A4
    // 0x80092898: sb          $v0, 0xAF($a2)
    MEM_B(0XAF, ctx->r6) = ctx->r2;
        goto L_800928A4;
    // 0x80092898: sb          $v0, 0xAF($a2)
    MEM_B(0XAF, ctx->r6) = ctx->r2;
L_8009289C:
    // 0x8009289C: lbu         $v0, 0xF($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XF);
    // 0x800928A0: sb          $v0, 0xAF($a2)
    MEM_B(0XAF, ctx->r6) = ctx->r2;
L_800928A4:
    // 0x800928A4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800928A8: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800928AC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800928B0: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800928B4: jr          $ra
    // 0x800928B8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800928B8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
