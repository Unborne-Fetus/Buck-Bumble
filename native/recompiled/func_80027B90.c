#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80027B90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027B90: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80027B94: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80027B98: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    // 0x80027B9C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80027BA0: andi        $t7, $t6, 0x3
    ctx->r15 = ctx->r14 & 0X3;
    // 0x80027BA4: bne         $t7, $zero, L_80027C54
    if (ctx->r15 != 0) {
        // 0x80027BA8: nop
    
            goto L_80027C54;
    }
    // 0x80027BA8: nop

    // 0x80027BAC: jal         0x80019E80
    // 0x80027BB0: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x80027BB0: nop

    after_0:
    // 0x80027BB4: lw          $t9, 0x5C($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X5C);
    // 0x80027BB8: lw          $t8, 0x58($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X58);
    // 0x80027BBC: addiu       $a3, $s0, 0x60
    ctx->r7 = ADD32(ctx->r16, 0X60);
    // 0x80027BC0: sltu        $at, $v1, $t9
    ctx->r1 = ctx->r3 < ctx->r25 ? 1 : 0;
    // 0x80027BC4: subu        $t7, $v1, $t9
    ctx->r15 = SUB32(ctx->r3, ctx->r25);
    // 0x80027BC8: lw          $t9, 0x4($a3)
    ctx->r25 = MEM_W(ctx->r7, 0X4);
    // 0x80027BCC: subu        $t6, $v0, $t8
    ctx->r14 = SUB32(ctx->r2, ctx->r24);
    // 0x80027BD0: lw          $t8, 0x0($a3)
    ctx->r24 = MEM_W(ctx->r7, 0X0);
    // 0x80027BD4: subu        $t6, $t6, $at
    ctx->r14 = SUB32(ctx->r14, ctx->r1);
    // 0x80027BD8: addu        $t7, $t7, $t9
    ctx->r15 = ADD32(ctx->r15, ctx->r25);
    // 0x80027BDC: sltu        $at, $t7, $t9
    ctx->r1 = ctx->r15 < ctx->r25 ? 1 : 0;
    // 0x80027BE0: addu        $t6, $at, $t6
    ctx->r14 = ADD32(ctx->r1, ctx->r14);
    // 0x80027BE4: addu        $t6, $t6, $t8
    ctx->r14 = ADD32(ctx->r14, ctx->r24);
    // 0x80027BE8: sw          $t6, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r14;
    // 0x80027BEC: sw          $t7, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r15;
    // 0x80027BF0: lw          $a1, 0x54($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X54);
    // 0x80027BF4: lw          $a0, 0x50($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X50);
    // 0x80027BF8: jal         0x80028370
    // 0x80027BFC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osSendMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x80027BFC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x80027C00: lw          $t8, 0x10($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X10);
    // 0x80027C04: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80027C08: bne         $t8, $at, L_80027C4C
    if (ctx->r24 != ctx->r1) {
        // 0x80027C0C: nop
    
            goto L_80027C4C;
    }
    // 0x80027C0C: nop

    // 0x80027C10: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80027C14: andi        $t9, $v0, 0x40
    ctx->r25 = ctx->r2 & 0X40;
    // 0x80027C18: beq         $t9, $zero, L_80027C4C
    if (ctx->r25 == 0) {
        // 0x80027C1C: andi        $t6, $v0, 0x20
        ctx->r14 = ctx->r2 & 0X20;
            goto L_80027C4C;
    }
    // 0x80027C1C: andi        $t6, $v0, 0x20
    ctx->r14 = ctx->r2 & 0X20;
    // 0x80027C20: beq         $t6, $zero, L_80027C4C
    if (ctx->r14 == 0) {
        // 0x80027C24: lui         $t7, 0x8003
        ctx->r15 = S32(0X8003 << 16);
            goto L_80027C4C;
    }
    // 0x80027C24: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x80027C28: lw          $t7, -0x15F8($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X15F8);
    // 0x80027C2C: beq         $t7, $zero, L_80027C44
    if (ctx->r15 == 0) {
        // 0x80027C30: nop
    
            goto L_80027C44;
    }
    // 0x80027C30: nop

    // 0x80027C34: jal         0x8002A510
    // 0x80027C38: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    osViBlack_recomp(rdram, ctx);
        goto after_2;
    // 0x80027C38: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_2:
    // 0x80027C3C: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80027C40: sw          $zero, -0x15F8($at)
    MEM_W(-0X15F8, ctx->r1) = 0;
L_80027C44:
    // 0x80027C44: jal         0x8002AE90
    // 0x80027C48: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
    osViSwapBuffer_recomp(rdram, ctx);
        goto after_3;
    // 0x80027C48: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
    after_3:
L_80027C4C:
    // 0x80027C4C: b           L_80027C54
    // 0x80027C50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80027C54;
    // 0x80027C50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80027C54:
    // 0x80027C54: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80027C58: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80027C5C: jr          $ra
    // 0x80027C60: nop

    return;
    // 0x80027C60: nop

;}
