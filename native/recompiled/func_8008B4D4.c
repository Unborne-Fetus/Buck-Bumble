#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B4D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B4D4: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x8008B4D8: lw          $v0, 0xA4($a3)
    ctx->r2 = MEM_W(ctx->r7, 0XA4);
    // 0x8008B4DC: bne         $v0, $zero, L_8008B504
    if (ctx->r2 != 0) {
        // 0x8008B4E0: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_8008B504;
    }
    // 0x8008B4E0: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8008B4E4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8008B4E8: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x8008B4EC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008B4F0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8008B4F4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008B4F8: lw          $v0, 0x98($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X98);
    // 0x8008B4FC: j           L_8008B520
    // 0x8008B500: addiu       $v1, $v1, 0x6B50
    ctx->r3 = ADD32(ctx->r3, 0X6B50);
        goto L_8008B520;
    // 0x8008B500: addiu       $v1, $v1, 0x6B50
    ctx->r3 = ADD32(ctx->r3, 0X6B50);
L_8008B504:
    // 0x8008B504: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8008B508: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x8008B50C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008B510: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8008B514: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008B518: lw          $v0, 0x98($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X98);
    // 0x8008B51C: addiu       $v1, $v1, 0x6B5C
    ctx->r3 = ADD32(ctx->r3, 0X6B5C);
L_8008B520:
    // 0x8008B520: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8008B524: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008B528: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8008B52C: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x8008B530: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x8008B534: jr          $ra
    // 0x8008B538: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x8008B538: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
