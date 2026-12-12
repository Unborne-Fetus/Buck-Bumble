#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A2EB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A2EB0: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A2EB4: addiu       $v0, $zero, 0x258
    ctx->r2 = ADD32(0, 0X258);
    // 0x800A2EB8: sw          $v0, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->r2;
    // 0x800A2EBC: lui         $a0, 0xDE00
    ctx->r4 = S32(0XDE00 << 16);
    // 0x800A2EC0: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A2EC4: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A2EC8: addiu       $v0, $v0, -0x2808
    ctx->r2 = ADD32(ctx->r2, -0X2808);
    // 0x800A2ECC: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800A2ED0: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A2ED4: sw          $a0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r4;
    // 0x800A2ED8: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A2EDC: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x800A2EE0: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A2EE4: addiu       $v0, $v0, -0x2240
    ctx->r2 = ADD32(ctx->r2, -0X2240);
    // 0x800A2EE8: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A2EEC: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800A2EF0: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A2EF4: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A2EF8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800A2EFC: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A2F00: addiu       $v0, $v0, -0x2150
    ctx->r2 = ADD32(ctx->r2, -0X2150);
    // 0x800A2F04: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x800A2F08: sw          $a0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r4;
    // 0x800A2F0C: jr          $ra
    // 0x800A2F10: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    return;
    // 0x800A2F10: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
;}
