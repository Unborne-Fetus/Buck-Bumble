#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001D710(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001D710: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x8001D714: andi        $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 & 0XFFFF;
    // 0x8001D718: sb          $zero, 0xF($sp)
    MEM_B(0XF, ctx->r29) = 0;
    // 0x8001D71C: sw          $zero, 0x8($sp)
    MEM_W(0X8, ctx->r29) = 0;
L_8001D720:
    // 0x8001D720: lbu         $t6, 0xF($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0XF);
    // 0x8001D724: andi        $t7, $t6, 0x10
    ctx->r15 = ctx->r14 & 0X10;
    // 0x8001D728: beq         $t7, $zero, L_8001D73C
    if (ctx->r15 == 0) {
        // 0x8001D72C: nop
    
            goto L_8001D73C;
    }
    // 0x8001D72C: nop

    // 0x8001D730: addiu       $t8, $zero, 0x15
    ctx->r24 = ADD32(0, 0X15);
    // 0x8001D734: b           L_8001D740
    // 0x8001D738: sb          $t8, 0xE($sp)
    MEM_B(0XE, ctx->r29) = ctx->r24;
        goto L_8001D740;
    // 0x8001D738: sb          $t8, 0xE($sp)
    MEM_B(0XE, ctx->r29) = ctx->r24;
L_8001D73C:
    // 0x8001D73C: sb          $zero, 0xE($sp)
    MEM_B(0XE, ctx->r29) = 0;
L_8001D740:
    // 0x8001D740: lbu         $t9, 0xF($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0XF);
    // 0x8001D744: andi        $t1, $a0, 0x400
    ctx->r9 = ctx->r4 & 0X400;
    // 0x8001D748: sll         $t0, $t9, 1
    ctx->r8 = S32(ctx->r25 << 1);
    // 0x8001D74C: beq         $t1, $zero, L_8001D75C
    if (ctx->r9 == 0) {
        // 0x8001D750: sb          $t0, 0xF($sp)
        MEM_B(0XF, ctx->r29) = ctx->r8;
            goto L_8001D75C;
    }
    // 0x8001D750: sb          $t0, 0xF($sp)
    MEM_B(0XF, ctx->r29) = ctx->r8;
    // 0x8001D754: b           L_8001D760
    // 0x8001D758: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
        goto L_8001D760;
    // 0x8001D758: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
L_8001D75C:
    // 0x8001D75C: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
L_8001D760:
    // 0x8001D760: lbu         $t2, 0xF($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0XF);
    // 0x8001D764: lw          $t0, 0x8($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X8);
    // 0x8001D768: lbu         $t7, 0xE($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0XE);
    // 0x8001D76C: andi        $t3, $a1, 0xFF
    ctx->r11 = ctx->r5 & 0XFF;
    // 0x8001D770: sll         $t5, $a0, 1
    ctx->r13 = S32(ctx->r4 << 1);
    // 0x8001D774: or          $t4, $t2, $t3
    ctx->r12 = ctx->r10 | ctx->r11;
    // 0x8001D778: or          $a0, $t5, $zero
    ctx->r4 = ctx->r13 | 0;
    // 0x8001D77C: andi        $t8, $t4, 0xFF
    ctx->r24 = ctx->r12 & 0XFF;
    // 0x8001D780: addiu       $t1, $t0, 0x1
    ctx->r9 = ADD32(ctx->r8, 0X1);
    // 0x8001D784: slti        $at, $t1, 0x10
    ctx->r1 = SIGNED(ctx->r9) < 0X10 ? 1 : 0;
    // 0x8001D788: sb          $t4, 0xF($sp)
    MEM_B(0XF, ctx->r29) = ctx->r12;
    // 0x8001D78C: andi        $t6, $a0, 0xFFFF
    ctx->r14 = ctx->r4 & 0XFFFF;
    // 0x8001D790: xor         $t9, $t8, $t7
    ctx->r25 = ctx->r24 ^ ctx->r15;
    // 0x8001D794: sw          $t1, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r9;
    // 0x8001D798: or          $a0, $t6, $zero
    ctx->r4 = ctx->r14 | 0;
    // 0x8001D79C: bne         $at, $zero, L_8001D720
    if (ctx->r1 != 0) {
        // 0x8001D7A0: sb          $t9, 0xF($sp)
        MEM_B(0XF, ctx->r29) = ctx->r25;
            goto L_8001D720;
    }
    // 0x8001D7A0: sb          $t9, 0xF($sp)
    MEM_B(0XF, ctx->r29) = ctx->r25;
    // 0x8001D7A4: lbu         $v0, 0xF($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0XF);
    // 0x8001D7A8: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    // 0x8001D7AC: andi        $t2, $v0, 0x1F
    ctx->r10 = ctx->r2 & 0X1F;
    // 0x8001D7B0: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
    // 0x8001D7B4: andi        $t3, $v0, 0xFF
    ctx->r11 = ctx->r2 & 0XFF;
    // 0x8001D7B8: jr          $ra
    // 0x8001D7BC: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
    return;
    // 0x8001D7BC: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
;}
