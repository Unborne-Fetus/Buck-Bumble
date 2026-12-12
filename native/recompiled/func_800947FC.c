#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800947FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800947FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094800: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094804: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80094808: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009480C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094810: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094814: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094818: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009481C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094820: bne         $v0, $v1, L_80094848
    if (ctx->r2 != ctx->r3) {
        // 0x80094824: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094848;
    }
    // 0x80094824: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094828: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009482C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094830: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094834: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094838: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009483C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094840: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094844: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094848:
    // 0x80094848: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009484C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094850: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094854: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80094858: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009485C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094860: bne         $v0, $v1, L_80094888
    if (ctx->r2 != ctx->r3) {
        // 0x80094864: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094888;
    }
    // 0x80094864: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094868: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009486C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094870: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094874: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094878: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009487C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094880: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094884: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094888:
    // 0x80094888: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009488C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094890: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094894: lw          $a2, 0x8($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X8);
    // 0x80094898: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009489C: and         $v0, $a2, $v0
    ctx->r2 = ctx->r6 & ctx->r2;
    // 0x800948A0: bne         $v0, $v1, L_800948C8
    if (ctx->r2 != ctx->r3) {
        // 0x800948A4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800948C8;
    }
    // 0x800948A4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800948A8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800948AC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800948B0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800948B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800948B8: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800948BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800948C0: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800948C4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800948C8:
    // 0x800948C8: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800948CC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800948D0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800948D4: lw          $a3, 0xC($v0)
    ctx->r7 = MEM_W(ctx->r2, 0XC);
    // 0x800948D8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800948DC: and         $v0, $a3, $v0
    ctx->r2 = ctx->r7 & ctx->r2;
    // 0x800948E0: bne         $v0, $v1, L_80094900
    if (ctx->r2 != ctx->r3) {
        // 0x800948E4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094900;
    }
    // 0x800948E4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800948E8: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800948EC: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800948F0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800948F4: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x800948F8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800948FC: lw          $a3, 0x0($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X0);
L_80094900:
    // 0x80094900: jal         0x8009F464
    // 0x80094904: nop

    func_8009F464(rdram, ctx);
        goto after_0;
    // 0x80094904: nop

    after_0:
    // 0x80094908: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009490C: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80094910: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094914: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80094918: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8009491C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80094920: jr          $ra
    // 0x80094924: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80094924: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
