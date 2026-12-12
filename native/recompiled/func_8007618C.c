#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007618C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007618C: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x80076190: beq         $v0, $zero, L_800761C4
    if (ctx->r2 == 0) {
        // 0x80076194: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_800761C4;
    }
    // 0x80076194: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80076198: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8007619C: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800761A0: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800761A4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800761A8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800761AC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800761B0: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800761B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800761B8: lw          $v0, 0x20E4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X20E4);
    // 0x800761BC: j           L_800761EC
    // 0x800761C0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
        goto L_800761EC;
    // 0x800761C0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800761C4:
    // 0x800761C4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800761C8: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800761CC: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800761D0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800761D4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800761D8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800761DC: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800761E0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800761E4: lw          $v0, 0x20C8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X20C8);
    // 0x800761E8: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800761EC:
    // 0x800761EC: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800761F0: jr          $ra
    // 0x800761F4: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800761F4: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
