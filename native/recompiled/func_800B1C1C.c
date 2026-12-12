#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B1C1C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B1C1C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B1C20: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B1C24: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B1C28: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1C2C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B1C30: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B1C34: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B1C38: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B1C3C: sw          $v0, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r2;
    // 0x800B1C40: lw          $v1, 0x7C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7C);
    // 0x800B1C44: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800B1C48: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x800B1C4C: sw          $v0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r2;
    // 0x800B1C50: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1C54: sw          $zero, 0x7B24($v0)
    MEM_W(0X7B24, ctx->r2) = 0;
    // 0x800B1C58: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1C5C: sw          $zero, 0x7B28($v0)
    MEM_W(0X7B28, ctx->r2) = 0;
    // 0x800B1C60: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1C64: sw          $zero, 0x7B2C($v0)
    MEM_W(0X7B2C, ctx->r2) = 0;
    // 0x800B1C68: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1C6C: sw          $zero, 0x7B30($v0)
    MEM_W(0X7B30, ctx->r2) = 0;
    // 0x800B1C70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B1C74: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B1C78: sw          $t0, 0x7B38($at)
    MEM_W(0X7B38, ctx->r1) = ctx->r8;
    // 0x800B1C7C: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B1C80: sw          $t1, 0x7B3C($at)
    MEM_W(0X7B3C, ctx->r1) = ctx->r9;
    // 0x800B1C84: bne         $v1, $v0, L_800B1C94
    if (ctx->r3 != ctx->r2) {
        // 0x800B1C88: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B1C94;
    }
    // 0x800B1C88: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B1C8C: j           L_800B1C98
    // 0x800B1C90: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
        goto L_800B1C98;
    // 0x800B1C90: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
L_800B1C94:
    // 0x800B1C94: addiu       $v0, $zero, 0x62
    ctx->r2 = ADD32(0, 0X62);
L_800B1C98:
    // 0x800B1C98: sw          $v0, -0x16CC($v1)
    MEM_W(-0X16CC, ctx->r3) = ctx->r2;
    // 0x800B1C9C: lw          $v1, 0xC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0XC);
    // 0x800B1CA0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B1CA4: bne         $v1, $v0, L_800B1CD8
    if (ctx->r3 != ctx->r2) {
        // 0x800B1CA8: lui         $a1, 0x8010
        ctx->r5 = S32(0X8010 << 16);
            goto L_800B1CD8;
    }
    // 0x800B1CA8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B1CAC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B1CB0: addiu       $a0, $a0, -0x17F0
    ctx->r4 = ADD32(ctx->r4, -0X17F0);
    // 0x800B1CB4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B1CB8: addiu       $a1, $a1, -0x1778
    ctx->r5 = ADD32(ctx->r5, -0X1778);
    // 0x800B1CBC: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800B1CC0: lw          $v1, 0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X10);
    // 0x800B1CC4: ori         $v0, $v0, 0x10
    ctx->r2 = ctx->r2 | 0X10;
    // 0x800B1CC8: ori         $v1, $v1, 0x10
    ctx->r3 = ctx->r3 | 0X10;
    // 0x800B1CCC: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800B1CD0: j           L_800B1D00
    // 0x800B1CD4: sw          $v1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r3;
        goto L_800B1D00;
    // 0x800B1CD4: sw          $v1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r3;
L_800B1CD8:
    // 0x800B1CD8: addiu       $a1, $a1, -0x17F0
    ctx->r5 = ADD32(ctx->r5, -0X17F0);
    // 0x800B1CDC: addiu       $a2, $zero, -0x11
    ctx->r6 = ADD32(0, -0X11);
    // 0x800B1CE0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B1CE4: addiu       $a0, $a0, -0x1778
    ctx->r4 = ADD32(ctx->r4, -0X1778);
    // 0x800B1CE8: lw          $v0, 0x10($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X10);
    // 0x800B1CEC: lw          $v1, 0x10($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X10);
    // 0x800B1CF0: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x800B1CF4: and         $v1, $v1, $a2
    ctx->r3 = ctx->r3 & ctx->r6;
    // 0x800B1CF8: sw          $v0, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r2;
    // 0x800B1CFC: sw          $v1, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r3;
L_800B1D00:
    // 0x800B1D00: lw          $v0, 0x2C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X2C);
    // 0x800B1D04: beq         $v0, $zero, L_800B1D1C
    if (ctx->r2 == 0) {
        // 0x800B1D08: nop
    
            goto L_800B1D1C;
    }
    // 0x800B1D08: nop

    // 0x800B1D0C: jal         0x800BAD7C
    // 0x800B1D10: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD7C(rdram, ctx);
        goto after_0;
    // 0x800B1D10: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_0:
    // 0x800B1D14: jal         0x800BADEC
    // 0x800B1D18: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BADEC(rdram, ctx);
        goto after_1;
    // 0x800B1D18: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
L_800B1D1C:
    // 0x800B1D1C: lw          $v0, 0x30($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X30);
    // 0x800B1D20: beq         $v0, $zero, L_800B1D38
    if (ctx->r2 == 0) {
        // 0x800B1D24: nop
    
            goto L_800B1D38;
    }
    // 0x800B1D24: nop

    // 0x800B1D28: jal         0x800BAD7C
    // 0x800B1D2C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD7C(rdram, ctx);
        goto after_2;
    // 0x800B1D2C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x800B1D30: jal         0x800BADEC
    // 0x800B1D34: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BADEC(rdram, ctx);
        goto after_3;
    // 0x800B1D34: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_3:
L_800B1D38:
    // 0x800B1D38: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B1D3C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B1D40: addiu       $v0, $zero, 0x19
    ctx->r2 = ADD32(0, 0X19);
    // 0x800B1D44: jr          $ra
    // 0x800B1D48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B1D48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
