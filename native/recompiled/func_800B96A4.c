#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B96A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B96A4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B96A8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800B96AC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B96B0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B96B4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B96B8: lw          $s0, 0x14($a1)
    ctx->r16 = MEM_W(ctx->r5, 0X14);
    // 0x800B96BC: beq         $s0, $zero, L_800B9724
    if (ctx->r16 == 0) {
        // 0x800B96C0: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_800B9724;
    }
    // 0x800B96C0: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800B96C4: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
L_800B96C8:
    // 0x800B96C8: lw          $v1, 0x10($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X10);
    // 0x800B96CC: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B96D0: beq         $v0, $zero, L_800B9718
    if (ctx->r2 == 0) {
        // 0x800B96D4: andi        $v0, $v1, 0x400
        ctx->r2 = ctx->r3 & 0X400;
            goto L_800B9718;
    }
    // 0x800B96D4: andi        $v0, $v1, 0x400
    ctx->r2 = ctx->r3 & 0X400;
    // 0x800B96D8: beq         $v0, $zero, L_800B96FC
    if (ctx->r2 == 0) {
        // 0x800B96DC: nop
    
            goto L_800B96FC;
    }
    // 0x800B96DC: nop

    // 0x800B96E0: lw          $v0, 0xC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XC);
    // 0x800B96E4: lw          $v1, 0x13C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X13C);
    // 0x800B96E8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B96EC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B96F0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800B96F4: j           L_800B9700
    // 0x800B96F8: nop

        goto L_800B9700;
    // 0x800B96F8: nop

L_800B96FC:
    // 0x800B96FC: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
L_800B9700:
    // 0x800B9700: jal         0x800B6E64
    // 0x800B9704: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800B6E64(rdram, ctx);
        goto after_0;
    // 0x800B9704: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_0:
    // 0x800B9708: addiu       $v1, $v0, 0x4C
    ctx->r3 = ADD32(ctx->r2, 0X4C);
    // 0x800B970C: sltu        $v0, $s1, $v1
    ctx->r2 = ctx->r17 < ctx->r3 ? 1 : 0;
    // 0x800B9710: bnel        $v0, $zero, L_800B9718
    if (ctx->r2 != 0) {
        // 0x800B9714: addu        $s1, $v1, $zero
        ctx->r17 = ADD32(ctx->r3, 0);
            goto L_800B9718;
    }
    goto skip_0;
    // 0x800B9714: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    skip_0:
L_800B9718:
    // 0x800B9718: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x800B971C: bne         $s0, $zero, L_800B96C8
    if (ctx->r16 != 0) {
        // 0x800B9720: nop
    
            goto L_800B96C8;
    }
    // 0x800B9720: nop

L_800B9724:
    // 0x800B9724: addiu       $v0, $s1, 0x140
    ctx->r2 = ADD32(ctx->r17, 0X140);
    // 0x800B9728: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800B972C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B9730: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B9734: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B9738: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B973C: addiu       $v0, $v0, -0x4C
    ctx->r2 = ADD32(ctx->r2, -0X4C);
    // 0x800B9740: jr          $ra
    // 0x800B9744: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B9744: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
