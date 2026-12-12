#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093468(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093468: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009346C: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80093470: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80093474: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093478: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8009347C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093480: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093484: bne         $v0, $v1, L_800934B0
    if (ctx->r2 != ctx->r3) {
        // 0x80093488: addu        $a1, $a0, $zero
        ctx->r5 = ADD32(ctx->r4, 0);
            goto L_800934B0;
    }
    // 0x80093488: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8009348C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093490: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093494: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093498: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009349C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800934A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800934A4: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800934A8: j           L_800934B4
    // 0x800934AC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_800934B4;
    // 0x800934AC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800934B0:
    // 0x800934B0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800934B4:
    // 0x800934B4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800934B8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800934BC: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800934C0: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x800934C4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800934C8: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800934CC: bnel        $v0, $v1, L_800934F4
    if (ctx->r2 != ctx->r3) {
        // 0x800934D0: subu        $a0, $a1, $a0
        ctx->r4 = SUB32(ctx->r5, ctx->r4);
            goto L_800934F4;
    }
    goto skip_0;
    // 0x800934D0: subu        $a0, $a1, $a0
    ctx->r4 = SUB32(ctx->r5, ctx->r4);
    skip_0:
    // 0x800934D4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800934D8: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800934DC: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800934E0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800934E4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800934E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800934EC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800934F0: subu        $a0, $a1, $v0
    ctx->r4 = SUB32(ctx->r5, ctx->r2);
L_800934F4:
    // 0x800934F4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800934F8: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800934FC: sw          $a0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r4;
    // 0x80093500: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093504: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80093508: jr          $ra
    // 0x8009350C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x8009350C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
