#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009433C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009433C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094340: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094344: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094348: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009434C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094350: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094354: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094358: bne         $v0, $v1, L_80094390
    if (ctx->r2 != ctx->r3) {
        // 0x8009435C: sltiu       $v0, $a0, 0x2
        ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
            goto L_80094390;
    }
    // 0x8009435C: sltiu       $v0, $a0, 0x2
    ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
    // 0x80094360: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094364: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094368: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009436C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094370: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094374: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094378: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009437C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80094380: bne         $v0, $zero, L_80094398
    if (ctx->r2 != 0) {
        // 0x80094384: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094398;
    }
    // 0x80094384: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094388: j           L_80094530
    // 0x8009438C: nop

        goto L_80094530;
    // 0x8009438C: nop

L_80094390:
    // 0x80094390: beq         $v0, $zero, L_8009452C
    if (ctx->r2 == 0) {
        // 0x80094394: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009452C;
    }
    // 0x80094394: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094398:
    // 0x80094398: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009439C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800943A0: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x800943A4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800943A8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800943AC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800943B0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800943B4: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800943B8: bnel        $v0, $v1, L_800943E0
    if (ctx->r2 != ctx->r3) {
        // 0x800943BC: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_800943E0;
    }
    goto skip_0;
    // 0x800943BC: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x800943C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800943C4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800943C8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800943CC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800943D0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800943D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800943D8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800943DC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_800943E0:
    // 0x800943E0: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800943E4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800943E8: beq         $v0, $zero, L_8009452C
    if (ctx->r2 == 0) {
        // 0x800943EC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009452C;
    }
    // 0x800943EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800943F0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800943F4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800943F8: addiu       $a0, $v1, 0x5994
    ctx->r4 = ADD32(ctx->r3, 0X5994);
    // 0x800943FC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094400: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094404: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094408: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009440C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094410: bnel        $v0, $v1, L_80094438
    if (ctx->r2 != ctx->r3) {
        // 0x80094414: sll         $v1, $a1, 2
        ctx->r3 = S32(ctx->r5 << 2);
            goto L_80094438;
    }
    goto skip_1;
    // 0x80094414: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    skip_1:
    // 0x80094418: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009441C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094420: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094424: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094428: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009442C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094430: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094434: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
L_80094438:
    // 0x80094438: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009443C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80094440: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094444: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094448: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009444C: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80094450: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80094454: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094458: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x8009445C: bne         $v0, $v1, L_80094488
    if (ctx->r2 != ctx->r3) {
        // 0x80094460: addu        $v0, $a1, $zero
        ctx->r2 = ADD32(ctx->r5, 0);
            goto L_80094488;
    }
    // 0x80094460: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x80094464: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094468: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009446C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094470: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094474: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094478: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009447C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094480: j           L_8009448C
    // 0x80094484: sw          $v0, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r2;
        goto L_8009448C;
    // 0x80094484: sw          $v0, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r2;
L_80094488:
    // 0x80094488: sw          $v0, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r2;
L_8009448C:
    // 0x8009448C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094490: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80094494: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094498: addiu       $a0, $v1, 0x5994
    ctx->r4 = ADD32(ctx->r3, 0X5994);
    // 0x8009449C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800944A0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800944A4: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800944A8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800944AC: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800944B0: bnel        $v0, $v1, L_800944D8
    if (ctx->r2 != ctx->r3) {
        // 0x800944B4: sll         $v1, $a1, 2
        ctx->r3 = S32(ctx->r5 << 2);
            goto L_800944D8;
    }
    goto skip_2;
    // 0x800944B4: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    skip_2:
    // 0x800944B8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800944BC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800944C0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800944C4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800944C8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800944CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800944D0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800944D4: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
L_800944D8:
    // 0x800944D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800944DC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800944E0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800944E4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800944E8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800944EC: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x800944F0: lw          $a1, 0x8($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X8);
    // 0x800944F4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800944F8: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800944FC: bne         $v0, $v1, L_80094528
    if (ctx->r2 != ctx->r3) {
        // 0x80094500: addu        $v0, $a1, $zero
        ctx->r2 = ADD32(ctx->r5, 0);
            goto L_80094528;
    }
    // 0x80094500: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x80094504: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094508: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009450C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094510: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094514: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094518: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009451C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094520: j           L_8009452C
    // 0x80094524: sw          $v0, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = ctx->r2;
        goto L_8009452C;
    // 0x80094524: sw          $v0, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = ctx->r2;
L_80094528:
    // 0x80094528: sw          $v0, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = ctx->r2;
L_8009452C:
    // 0x8009452C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094530:
    // 0x80094530: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80094534: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094538: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x8009453C: jr          $ra
    // 0x80094540: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80094540: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
