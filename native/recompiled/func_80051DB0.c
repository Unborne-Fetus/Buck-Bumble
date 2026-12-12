#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051DB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051DB0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80051DB4: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x80051DB8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80051DBC: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x80051DC0: addiu       $s1, $s1, 0x240
    ctx->r17 = ADD32(ctx->r17, 0X240);
    // 0x80051DC4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80051DC8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80051DCC: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80051DD0: jal         0x800284C0
    // 0x80051DD4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x80051DD4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x80051DD8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80051DDC: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80051DE0: addiu       $s0, $s0, -0x37AC
    ctx->r16 = ADD32(ctx->r16, -0X37AC);
    // 0x80051DE4: jal         0x80017290
    // 0x80051DE8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    osContReset_recomp(rdram, ctx);
        goto after_1;
    // 0x80051DE8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_1:
    // 0x80051DEC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80051DF0: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80051DF4: addiu       $a1, $a1, -0x37C8
    ctx->r5 = ADD32(ctx->r5, -0X37C8);
    // 0x80051DF8: jal         0x800173F0
    // 0x80051DFC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    osContInit_recomp(rdram, ctx);
        goto after_2;
    // 0x80051DFC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_2:
    // 0x80051E00: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x80051E04: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051E08: addiu       $v0, $v0, -0x379C
    ctx->r2 = ADD32(ctx->r2, -0X379C);
    // 0x80051E0C: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
L_80051E10:
    // 0x80051E10: sb          $zero, 0x2($v0)
    MEM_B(0X2, ctx->r2) = 0;
    // 0x80051E14: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80051E18: bgez        $v1, L_80051E10
    if (SIGNED(ctx->r3) >= 0) {
        // 0x80051E1C: addiu       $v0, $v0, -0x4
        ctx->r2 = ADD32(ctx->r2, -0X4);
            goto L_80051E10;
    }
    // 0x80051E1C: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x80051E20: jal         0x800B9C10
    // 0x80051E24: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800B9C10(rdram, ctx);
        goto after_3;
    // 0x80051E24: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_3:
    // 0x80051E28: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x80051E2C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051E30: addiu       $a1, $v0, -0x379C
    ctx->r5 = ADD32(ctx->r2, -0X379C);
    // 0x80051E34: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051E38: addiu       $a0, $v0, -0x37AC
    ctx->r4 = ADD32(ctx->r2, -0X37AC);
L_80051E3C:
    // 0x80051E3C: lwl         $a3, 0x0($a0)
    ctx->r7 = do_lwl(rdram, ctx->r7, ctx->r4, 0X0);
    // 0x80051E40: lwr         $a3, 0x3($a0)
    ctx->r7 = do_lwr(rdram, ctx->r7, ctx->r4, 0X3);
    // 0x80051E44: swl         $a3, 0x0($a1)
    do_swl(rdram, 0X0, ctx->r5, ctx->r7);
    // 0x80051E48: swr         $a3, 0x3($a1)
    do_swr(rdram, 0X3, ctx->r5, ctx->r7);
    // 0x80051E4C: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x80051E50: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80051E54: slti        $v0, $v1, 0x4
    ctx->r2 = SIGNED(ctx->r3) < 0X4 ? 1 : 0;
    // 0x80051E58: bne         $v0, $zero, L_80051E3C
    if (ctx->r2 != 0) {
        // 0x80051E5C: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_80051E3C;
    }
    // 0x80051E5C: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x80051E60: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80051E64: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80051E68: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x80051E6C: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80051E70: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x80051E74: sh          $v0, -0x3774($a2)
    MEM_H(-0X3774, ctx->r6) = ctx->r2;
    // 0x80051E78: jal         0x800284C0
    // 0x80051E7C: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x80051E7C: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_4:
    // 0x80051E80: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80051E84: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80051E88: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80051E8C: jr          $ra
    // 0x80051E90: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80051E90: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
