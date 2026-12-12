#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C9F78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C9F78: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800C9F7C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C9F80: bne         $v1, $v0, L_800C9FB4
    if (ctx->r3 != ctx->r2) {
        // 0x800C9F84: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_800C9FB4;
    }
    // 0x800C9F84: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800C9F88: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800C9F8C: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800C9F90: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800C9F94: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800C9F98: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800C9F9C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C9FA0: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800C9FA4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C9FA8: lw          $v0, 0xC38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC38);
    // 0x800C9FAC: j           L_800C9FDC
    // 0x800C9FB0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
        goto L_800C9FDC;
    // 0x800C9FB0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800C9FB4:
    // 0x800C9FB4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800C9FB8: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800C9FBC: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800C9FC0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800C9FC4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800C9FC8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C9FCC: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800C9FD0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C9FD4: lw          $v0, 0xB3C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XB3C);
    // 0x800C9FD8: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800C9FDC:
    // 0x800C9FDC: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800C9FE0: jr          $ra
    // 0x800C9FE4: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800C9FE4: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
