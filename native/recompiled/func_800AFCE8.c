#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AFCE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AFCE8: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x800AFCEC: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
    // 0x800AFCF0: beq         $v0, $zero, L_800AFD0C
    if (ctx->r2 == 0) {
        // 0x800AFCF4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800AFD0C;
    }
    // 0x800AFCF4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AFCF8: addiu       $v1, $v1, -0x3790
    ctx->r3 = ADD32(ctx->r3, -0X3790);
    // 0x800AFCFC: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AFD00: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800AFD04: j           L_800AFD24
    // 0x800AFD08: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
        goto L_800AFD24;
    // 0x800AFD08: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
L_800AFD0C:
    // 0x800AFD0C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFD10: addiu       $v0, $v0, -0x3790
    ctx->r2 = ADD32(ctx->r2, -0X3790);
    // 0x800AFD14: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800AFD18: addiu       $a0, $zero, -0x9
    ctx->r4 = ADD32(0, -0X9);
    // 0x800AFD1C: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800AFD20: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
L_800AFD24:
    // 0x800AFD24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800AFD28: lbu         $v0, -0x37C8($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37C8);
    // 0x800AFD2C: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800AFD30: beq         $v0, $zero, L_800AFD94
    if (ctx->r2 == 0) {
        // 0x800AFD34: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800AFD94;
    }
    // 0x800AFD34: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AFD38: addiu       $v1, $v1, -0x37B8
    ctx->r3 = ADD32(ctx->r3, -0X37B8);
    // 0x800AFD3C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFD40: addiu       $a0, $a0, -0x2F40
    ctx->r4 = ADD32(ctx->r4, -0X2F40);
    // 0x800AFD44: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFD48: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AFD4C: addiu       $a1, $a1, -0x2F68
    ctx->r5 = ADD32(ctx->r5, -0X2F68);
    // 0x800AFD50: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800AFD54: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800AFD58: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800AFD5C: lw          $v1, 0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X10);
    // 0x800AFD60: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800AFD64: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800AFD68: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800AFD6C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFD70: addiu       $a0, $a0, -0x1638
    ctx->r4 = ADD32(ctx->r4, -0X1638);
    // 0x800AFD74: sw          $v1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r3;
    // 0x800AFD78: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFD7C: addiu       $a1, $a1, -0x1660
    ctx->r5 = ADD32(ctx->r5, -0X1660);
    // 0x800AFD80: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800AFD84: lw          $v1, 0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X10);
    // 0x800AFD88: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800AFD8C: j           L_800AFDF0
    // 0x800AFD90: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
        goto L_800AFDF0;
    // 0x800AFD90: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
L_800AFD94:
    // 0x800AFD94: addiu       $v1, $v1, -0x37B8
    ctx->r3 = ADD32(ctx->r3, -0X37B8);
    // 0x800AFD98: addiu       $a2, $zero, -0x9
    ctx->r6 = ADD32(0, -0X9);
    // 0x800AFD9C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFDA0: addiu       $a0, $a0, -0x2F40
    ctx->r4 = ADD32(ctx->r4, -0X2F40);
    // 0x800AFDA4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFDA8: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AFDAC: addiu       $a1, $a1, -0x2F68
    ctx->r5 = ADD32(ctx->r5, -0X2F68);
    // 0x800AFDB0: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x800AFDB4: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800AFDB8: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800AFDBC: lw          $v1, 0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X10);
    // 0x800AFDC0: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x800AFDC4: and         $v1, $v1, $a2
    ctx->r3 = ctx->r3 & ctx->r6;
    // 0x800AFDC8: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800AFDCC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFDD0: addiu       $a0, $a0, -0x1638
    ctx->r4 = ADD32(ctx->r4, -0X1638);
    // 0x800AFDD4: sw          $v1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r3;
    // 0x800AFDD8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFDDC: addiu       $a1, $a1, -0x1660
    ctx->r5 = ADD32(ctx->r5, -0X1660);
    // 0x800AFDE0: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800AFDE4: lw          $v1, 0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X10);
    // 0x800AFDE8: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x800AFDEC: and         $v1, $v1, $a2
    ctx->r3 = ctx->r3 & ctx->r6;
L_800AFDF0:
    // 0x800AFDF0: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800AFDF4: sw          $v1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r3;
    // 0x800AFDF8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFDFC: sw          $zero, 0x7A58($v0)
    MEM_W(0X7A58, ctx->r2) = 0;
    // 0x800AFE00: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFE04: sw          $zero, 0x7A5C($v0)
    MEM_W(0X7A5C, ctx->r2) = 0;
    // 0x800AFE08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFE0C: sw          $zero, 0x7A60($v0)
    MEM_W(0X7A60, ctx->r2) = 0;
    // 0x800AFE10: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFE14: sw          $zero, 0x7A64($v0)
    MEM_W(0X7A64, ctx->r2) = 0;
    // 0x800AFE18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AFE1C: sw          $v0, 0xC($a3)
    MEM_W(0XC, ctx->r7) = ctx->r2;
    // 0x800AFE20: jr          $ra
    // 0x800AFE24: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    return;
    // 0x800AFE24: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
;}
