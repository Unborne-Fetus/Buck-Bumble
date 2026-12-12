#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090BB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090BB8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80090BBC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80090BC0: addiu       $v0, $zero, 0x32
    ctx->r2 = ADD32(0, 0X32);
    // 0x80090BC4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80090BC8: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    // 0x80090BCC: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80090BD0: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x80090BD4: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80090BD8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80090BDC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80090BE0: lw          $v0, 0x94($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X94);
    // 0x80090BE4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80090BE8: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x80090BEC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80090BF0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80090BF4: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x80090BF8: lw          $a0, 0x98($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X98);
    // 0x80090BFC: jal         0x80055C50
    // 0x80090C00: addiu       $a1, $a1, -0x5F98
    ctx->r5 = ADD32(ctx->r5, -0X5F98);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80090C00: addiu       $a1, $a1, -0x5F98
    ctx->r5 = ADD32(ctx->r5, -0X5F98);
    after_0:
    // 0x80090C04: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80090C08: jr          $ra
    // 0x80090C0C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80090C0C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
