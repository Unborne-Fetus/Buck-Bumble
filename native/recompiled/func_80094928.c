#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80094928(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80094928: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009492C: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80094930: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094934: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80094938: lw          $a0, 0xB8($a0)
    ctx->r4 = MEM_W(ctx->r4, 0XB8);
    // 0x8009493C: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094940: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094944: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094948: bnel        $v0, $v1, L_80094970
    if (ctx->r2 != ctx->r3) {
        // 0x8009494C: xor         $v0, $a0, $a1
        ctx->r2 = ctx->r4 ^ ctx->r5;
            goto L_80094970;
    }
    goto skip_0;
    // 0x8009494C: xor         $v0, $a0, $a1
    ctx->r2 = ctx->r4 ^ ctx->r5;
    skip_0:
    // 0x80094950: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094954: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094958: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009495C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094960: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094964: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094968: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009496C: xor         $v0, $a0, $v0
    ctx->r2 = ctx->r4 ^ ctx->r2;
L_80094970:
    // 0x80094970: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x80094974: beq         $v0, $zero, L_800949A0
    if (ctx->r2 == 0) {
        // 0x80094978: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800949A0;
    }
    // 0x80094978: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009497C: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80094980: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094984: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80094988: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009498C: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x80094990: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094994: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80094998: jr          $ra
    // 0x8009499C: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    return;
    // 0x8009499C: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
L_800949A0:
    // 0x800949A0: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800949A4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800949A8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800949AC: jr          $ra
    // 0x800949B0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800949B0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
