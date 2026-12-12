#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void T_80015B94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80015B94: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80015B98: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80015B9C: lui         $s1, 0x8003
    ctx->r17 = S32(0X8003 << 16);
    // 0x80015BA0: lw          $v0, -0x1D5C($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X1D5C);
    // 0x80015BA4: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80015BA8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80015BAC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80015BB0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80015BB4: lw          $s0, 0x14($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X14);
    // 0x80015BB8: bne         $s0, $zero, L_80015BCC
    if (ctx->r16 != 0) {
        // 0x80015BBC: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_80015BCC;
    }
    // 0x80015BBC: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x80015BC0: lw          $s0, 0x4($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X4);
    // 0x80015BC4: beq         $s0, $zero, L_80015BF0
    if (ctx->r16 == 0) {
        // 0x80015BC8: nop
    
            goto L_80015BF0;
    }
    // 0x80015BC8: nop

L_80015BCC:
    // 0x80015BCC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80015BD0: jal         0x80028C00
    // 0x80015BD4: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    func_80028C00(rdram, ctx);
        goto after_0;
    // 0x80015BD4: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    after_0:
    // 0x80015BD8: lw          $a1, -0x1D5C($s1)
    ctx->r5 = MEM_W(ctx->r17, -0X1D5C);
    // 0x80015BDC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80015BE0: jal         0x80028C30
    // 0x80015BE4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80028C30(rdram, ctx);
        goto after_1;
    // 0x80015BE4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_1:
    // 0x80015BE8: j           L_80015C40
    // 0x80015BEC: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
        goto L_80015C40;
    // 0x80015BEC: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
L_80015BF0:
    // 0x80015BF0: lw          $s0, 0xC($v0)
    ctx->r16 = MEM_W(ctx->r2, 0XC);
    // 0x80015BF4: beq         $s0, $zero, L_80015C40
    if (ctx->r16 == 0) {
        // 0x80015BF8: addu        $v0, $s2, $zero
        ctx->r2 = ADD32(ctx->r18, 0);
            goto L_80015C40;
    }
    // 0x80015BF8: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
L_80015BFC:
    // 0x80015BFC: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80015C00: sll         $v1, $a1, 16
    ctx->r3 = S32(ctx->r5 << 16);
    // 0x80015C04: lh          $v0, 0x16($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X16);
    // 0x80015C08: sra         $v1, $v1, 16
    ctx->r3 = S32(SIGNED(ctx->r3) >> 16);
    // 0x80015C0C: slt         $v1, $v1, $v0
    ctx->r3 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80015C10: bne         $v1, $zero, L_80015C34
    if (ctx->r3 != 0) {
        // 0x80015C14: nop
    
            goto L_80015C34;
    }
    // 0x80015C14: nop

    // 0x80015C18: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80015C1C: bne         $v0, $zero, L_80015C34
    if (ctx->r2 != 0) {
        // 0x80015C20: nop
    
            goto L_80015C34;
    }
    // 0x80015C20: nop

    // 0x80015C24: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    // 0x80015C28: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80015C2C: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x80015C30: lhu         $a1, 0x16($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X16);
L_80015C34:
    // 0x80015C34: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x80015C38: bne         $s0, $zero, L_80015BFC
    if (ctx->r16 != 0) {
        // 0x80015C3C: addu        $v0, $s2, $zero
        ctx->r2 = ADD32(ctx->r18, 0);
            goto L_80015BFC;
    }
    // 0x80015C3C: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
L_80015C40:
    // 0x80015C40: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80015C44: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80015C48: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80015C4C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80015C50: jr          $ra
    // 0x80015C54: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80015C54: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
