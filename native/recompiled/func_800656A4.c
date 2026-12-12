#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800656A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800656A4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800656A8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800656AC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800656B0: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800656B4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800656B8: lhu         $a1, 0x8C($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X8C);
    // 0x800656BC: jal         0x8009F9EC
    // 0x800656C0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800656C0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800656C4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800656C8: beq         $v1, $zero, L_80065744
    if (ctx->r3 == 0) {
        // 0x800656CC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80065744;
    }
    // 0x800656CC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800656D0: lbu         $v1, 0xF4($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0XF4);
    // 0x800656D4: addiu       $v0, $v0, 0x130
    ctx->r2 = ADD32(ctx->r2, 0X130);
    // 0x800656D8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800656DC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800656E0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800656E4: beq         $v0, $zero, L_80065744
    if (ctx->r2 == 0) {
        // 0x800656E8: nop
    
            goto L_80065744;
    }
    // 0x800656E8: nop

    // 0x800656EC: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x800656F0: beq         $v0, $zero, L_80065744
    if (ctx->r2 == 0) {
        // 0x800656F4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80065744;
    }
    // 0x800656F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800656F8: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x800656FC: lw          $v0, -0x6AD0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6AD0);
    // 0x80065700: bne         $v1, $v0, L_80065744
    if (ctx->r3 != ctx->r2) {
        // 0x80065704: lui         $a0, 0x8003
        ctx->r4 = S32(0X8003 << 16);
            goto L_80065744;
    }
    // 0x80065704: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80065708: lui         $a2, 0xDE00
    ctx->r6 = S32(0XDE00 << 16);
    // 0x8006570C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80065710: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x80065714: addiu       $v0, $v0, -0x2978
    ctx->r2 = ADD32(ctx->r2, -0X2978);
    // 0x80065718: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8006571C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80065720: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80065724: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80065728: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8006572C: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80065730: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80065734: addiu       $v0, $v0, 0x3B10
    ctx->r2 = ADD32(ctx->r2, 0X3B10);
    // 0x80065738: sw          $a2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r6;
    // 0x8006573C: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80065740: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_80065744:
    // 0x80065744: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80065748: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006574C: jr          $ra
    // 0x80065750: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80065750: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
