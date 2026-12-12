#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026D5C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026D5C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80026D60: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80026D64: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x80026D68: jal         0x80025190
    // 0x80026D6C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_80025190(rdram, ctx);
        goto after_0;
    // 0x80026D6C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x80026D70: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80026D74: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80026D78: bgtz        $t6, L_80026D88
    if (SIGNED(ctx->r14) > 0) {
        // 0x80026D7C: nop
    
            goto L_80026D88;
    }
    // 0x80026D7C: nop

    // 0x80026D80: b           L_80026DC8
    // 0x80026D84: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_80026DC8;
    // 0x80026D84: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80026D88:
    // 0x80026D88: lw          $t7, 0x4($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X4);
    // 0x80026D8C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026D90: beq         $t7, $at, L_80026DC4
    if (ctx->r15 == ctx->r1) {
        // 0x80026D94: nop
    
            goto L_80026DC4;
    }
    // 0x80026D94: nop

L_80026D98:
    // 0x80026D98: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x80026D9C: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80026DA0: bne         $t8, $t9, L_80026DB0
    if (ctx->r24 != ctx->r25) {
        // 0x80026DA4: nop
    
            goto L_80026DB0;
    }
    // 0x80026DA4: nop

    // 0x80026DA8: b           L_80026DC8
    // 0x80026DAC: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
        goto L_80026DC8;
    // 0x80026DAC: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
L_80026DB0:
    // 0x80026DB0: lw          $s0, 0xC($s0)
    ctx->r16 = MEM_W(ctx->r16, 0XC);
    // 0x80026DB4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026DB8: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x80026DBC: bne         $t0, $at, L_80026D98
    if (ctx->r8 != ctx->r1) {
        // 0x80026DC0: nop
    
            goto L_80026D98;
    }
    // 0x80026DC0: nop

L_80026DC4:
    // 0x80026DC4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80026DC8:
    // 0x80026DC8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80026DCC: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80026DD0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80026DD4: jr          $ra
    // 0x80026DD8: nop

    return;
    // 0x80026DD8: nop

;}
