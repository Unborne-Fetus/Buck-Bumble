#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022CE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022CE0: lui         $t6, 0xA460
    ctx->r14 = S32(0XA460 << 16);
    // 0x80022CE4: lw          $a2, 0x10($t6)
    ctx->r6 = MEM_W(ctx->r14, 0X10);
    // 0x80022CE8: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80022CEC: andi        $t7, $a2, 0x3
    ctx->r15 = ctx->r6 & 0X3;
    // 0x80022CF0: beq         $t7, $zero, L_80022D0C
    if (ctx->r15 == 0) {
        // 0x80022CF4: nop
    
            goto L_80022D0C;
    }
    // 0x80022CF4: nop

L_80022CF8:
    // 0x80022CF8: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x80022CFC: lw          $a2, 0x10($t8)
    ctx->r6 = MEM_W(ctx->r24, 0X10);
    // 0x80022D00: andi        $t9, $a2, 0x3
    ctx->r25 = ctx->r6 & 0X3;
    // 0x80022D04: bne         $t9, $zero, L_80022CF8
    if (ctx->r25 != 0) {
        // 0x80022D08: nop
    
            goto L_80022CF8;
    }
    // 0x80022D08: nop

L_80022D0C:
    // 0x80022D0C: lui         $t0, 0x8000
    ctx->r8 = S32(0X8000 << 16);
    // 0x80022D10: lw          $t0, 0x308($t0)
    ctx->r8 = MEM_W(ctx->r8, 0X308);
    // 0x80022D14: lui         $at, 0xA000
    ctx->r1 = S32(0XA000 << 16);
    // 0x80022D18: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80022D1C: or          $t1, $t0, $a0
    ctx->r9 = ctx->r8 | ctx->r4;
    // 0x80022D20: or          $t2, $t1, $at
    ctx->r10 = ctx->r9 | ctx->r1;
    // 0x80022D24: lw          $t3, 0x0($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X0);
    // 0x80022D28: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    // 0x80022D2C: jr          $ra
    // 0x80022D30: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    return;
    // 0x80022D30: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
;}
