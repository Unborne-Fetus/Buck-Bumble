#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026CE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026CE0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80026CE4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80026CE8: jal         0x80025190
    // 0x80026CEC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_80025190(rdram, ctx);
        goto after_0;
    // 0x80026CEC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x80026CF0: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80026CF4: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    // 0x80026CF8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026CFC: beq         $t6, $at, L_80026D48
    if (ctx->r14 == ctx->r1) {
        // 0x80026D00: nop
    
            goto L_80026D48;
    }
    // 0x80026D00: nop

L_80026D04:
    // 0x80026D04: lw          $t7, 0x4($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X4);
    // 0x80026D08: bne         $t7, $zero, L_80026D34
    if (ctx->r15 != 0) {
        // 0x80026D0C: nop
    
            goto L_80026D34;
    }
    // 0x80026D0C: nop

    // 0x80026D10: lw          $t8, 0x118($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X118);
    // 0x80026D14: lui         $at, 0xFFFF
    ctx->r1 = S32(0XFFFF << 16);
    // 0x80026D18: ori         $at, $at, 0xFE
    ctx->r1 = ctx->r1 | 0XFE;
    // 0x80026D1C: and         $t9, $t8, $at
    ctx->r25 = ctx->r24 & ctx->r1;
    // 0x80026D20: sw          $t9, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r25;
    // 0x80026D24: lw          $t0, 0x118($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X118);
    // 0x80026D28: ori         $t1, $t0, 0x6C01
    ctx->r9 = ctx->r8 | 0X6C01;
    // 0x80026D2C: b           L_80026D48
    // 0x80026D30: sw          $t1, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r9;
        goto L_80026D48;
    // 0x80026D30: sw          $t1, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r9;
L_80026D34:
    // 0x80026D34: lw          $s0, 0xC($s0)
    ctx->r16 = MEM_W(ctx->r16, 0XC);
    // 0x80026D38: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026D3C: lw          $t2, 0x4($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X4);
    // 0x80026D40: bne         $t2, $at, L_80026D04
    if (ctx->r10 != ctx->r1) {
        // 0x80026D44: nop
    
            goto L_80026D04;
    }
    // 0x80026D44: nop

L_80026D48:
    // 0x80026D48: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80026D4C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80026D50: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80026D54: jr          $ra
    // 0x80026D58: nop

    return;
    // 0x80026D58: nop

;}
