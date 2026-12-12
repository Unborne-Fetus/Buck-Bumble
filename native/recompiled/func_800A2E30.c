#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A2E30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A2E30: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800A2E34: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A2E38: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800A2E3C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800A2E40: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x800A2E44: addiu       $v0, $v1, -0x6
    ctx->r2 = ADD32(ctx->r3, -0X6);
    // 0x800A2E48: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800A2E4C: bne         $v0, $zero, L_800A2E5C
    if (ctx->r2 != 0) {
        // 0x800A2E50: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800A2E5C;
    }
    // 0x800A2E50: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A2E54: bne         $v1, $v0, L_800A2EA0
    if (ctx->r3 != ctx->r2) {
        // 0x800A2E58: nop
    
            goto L_800A2EA0;
    }
    // 0x800A2E58: nop

L_800A2E5C:
    // 0x800A2E5C: jal         0x80053404
    // 0x800A2E60: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80053404(rdram, ctx);
        goto after_0;
    // 0x800A2E60: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x800A2E64: jal         0x800A1014
    // 0x800A2E68: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x800A2E68: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_1:
    // 0x800A2E6C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A2E70: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x800A2E74: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800A2E78: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x800A2E7C: jal         0x8008BFAC
    // 0x800A2E80: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_2;
    // 0x800A2E80: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x800A2E84: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x800A2E88: bgtz        $v0, L_800A2EA0
    if (SIGNED(ctx->r2) > 0) {
        // 0x800A2E8C: lui         $v0, 0x4000
        ctx->r2 = S32(0X4000 << 16);
            goto L_800A2EA0;
    }
    // 0x800A2E8C: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800A2E90: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800A2E94: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800A2E98: sw          $zero, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = 0;
    // 0x800A2E9C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_800A2EA0:
    // 0x800A2EA0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800A2EA4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A2EA8: jr          $ra
    // 0x800A2EAC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A2EAC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
