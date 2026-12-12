#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095740(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095740: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095744: addiu       $v1, $v0, -0x6D40
    ctx->r3 = ADD32(ctx->r2, -0X6D40);
    // 0x80095748: lbu         $v0, 0x20($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X20);
    // 0x8009574C: beq         $v0, $zero, L_8009577C
    if (ctx->r2 == 0) {
        // 0x80095750: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009577C;
    }
    // 0x80095750: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095754: lbu         $v0, 0x21($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X21);
    // 0x80095758: beq         $v0, $zero, L_8009577C
    if (ctx->r2 == 0) {
        // 0x8009575C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009577C;
    }
    // 0x8009575C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095760: lbu         $v0, 0x22($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X22);
    // 0x80095764: beq         $v0, $zero, L_8009577C
    if (ctx->r2 == 0) {
        // 0x80095768: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009577C;
    }
    // 0x80095768: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009576C: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095770: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80095774: jr          $ra
    // 0x80095778: sw          $v0, 0xB4($v1)
    MEM_W(0XB4, ctx->r3) = ctx->r2;
    return;
    // 0x80095778: sw          $v0, 0xB4($v1)
    MEM_W(0XB4, ctx->r3) = ctx->r2;
L_8009577C:
    // 0x8009577C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095780: jr          $ra
    // 0x80095784: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
    return;
    // 0x80095784: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
;}
