#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075A9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075A9C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80075AA0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80075AA4: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80075AA8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80075AAC: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80075AB0: bne         $v0, $zero, L_80075AE4
    if (ctx->r2 != 0) {
        // 0x80075AB4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80075AE4;
    }
    // 0x80075AB4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80075AB8: lw          $v0, 0x6E68($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X6E68);
    // 0x80075ABC: beq         $v0, $zero, L_80075AD8
    if (ctx->r2 == 0) {
        // 0x80075AC0: addiu       $a2, $zero, 0x5
        ctx->r6 = ADD32(0, 0X5);
            goto L_80075AD8;
    }
    // 0x80075AC0: addiu       $a2, $zero, 0x5
    ctx->r6 = ADD32(0, 0X5);
    // 0x80075AC4: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x80075AC8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80075ACC: sh          $v0, 0xA4($s0)
    MEM_H(0XA4, ctx->r16) = ctx->r2;
    // 0x80075AD0: jal         0x80053AEC
    // 0x80075AD4: andi        $a1, $v0, 0xFFFF
    ctx->r5 = ctx->r2 & 0XFFFF;
    func_80053AEC(rdram, ctx);
        goto after_0;
    // 0x80075AD4: andi        $a1, $v0, 0xFFFF
    ctx->r5 = ctx->r2 & 0XFFFF;
    after_0:
L_80075AD8:
    // 0x80075AD8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80075ADC: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80075AE0: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80075AE4:
    // 0x80075AE4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80075AE8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80075AEC: jr          $ra
    // 0x80075AF0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80075AF0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
