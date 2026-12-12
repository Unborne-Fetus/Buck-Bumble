#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051CA8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051CA8: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80051CAC: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80051CB0: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80051CB4: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80051CB8: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80051CBC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80051CC0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051CC4: lw          $v0, -0x38A8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38A8);
    // 0x80051CC8: beq         $v0, $zero, L_80051CFC
    if (ctx->r2 == 0) {
        // 0x80051CCC: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_80051CFC;
    }
    // 0x80051CCC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x80051CD0: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x80051CD4: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x80051CD8: addiu       $a0, $s2, 0x2980
    ctx->r4 = ADD32(ctx->r18, 0X2980);
L_80051CDC:
    // 0x80051CDC: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x80051CE0: jal         0x80023320
    // 0x80051CE4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    osRecvMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x80051CE4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x80051CE8: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x80051CEC: lw          $v0, -0x38A8($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X38A8);
    // 0x80051CF0: sltu        $v0, $s0, $v0
    ctx->r2 = ctx->r16 < ctx->r2 ? 1 : 0;
    // 0x80051CF4: bne         $v0, $zero, L_80051CDC
    if (ctx->r2 != 0) {
        // 0x80051CF8: addiu       $a0, $s2, 0x2980
        ctx->r4 = ADD32(ctx->r18, 0X2980);
            goto L_80051CDC;
    }
    // 0x80051CF8: addiu       $a0, $s2, 0x2980
    ctx->r4 = ADD32(ctx->r18, 0X2980);
L_80051CFC:
    // 0x80051CFC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051D00: lw          $s0, 0x2954($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X2954);
    // 0x80051D04: beq         $s0, $zero, L_80051D74
    if (ctx->r16 == 0) {
        // 0x80051D08: lui         $s3, 0x800D
        ctx->r19 = S32(0X800D << 16);
            goto L_80051D74;
    }
    // 0x80051D08: lui         $s3, 0x800D
    ctx->r19 = S32(0X800D << 16);
    // 0x80051D0C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051D10: addiu       $s1, $v0, 0x2950
    ctx->r17 = ADD32(ctx->r2, 0X2950);
L_80051D14:
    // 0x80051D14: lw          $s2, 0x0($s0)
    ctx->r18 = MEM_W(ctx->r16, 0X0);
    // 0x80051D18: lw          $v0, 0xC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XC);
    // 0x80051D1C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80051D20: lw          $v1, -0x38AC($s3)
    ctx->r3 = MEM_W(ctx->r19, -0X38AC);
    // 0x80051D24: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x80051D28: beql        $v0, $zero, L_80051D6C
    if (ctx->r2 == 0) {
        // 0x80051D2C: addu        $s0, $s2, $zero
        ctx->r16 = ADD32(ctx->r18, 0);
            goto L_80051D6C;
    }
    goto skip_0;
    // 0x80051D2C: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    skip_0:
    // 0x80051D30: lw          $v0, 0x4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X4);
    // 0x80051D34: beql        $v0, $s0, L_80051D3C
    if (ctx->r2 == ctx->r16) {
        // 0x80051D38: sw          $s2, 0x4($s1)
        MEM_W(0X4, ctx->r17) = ctx->r18;
            goto L_80051D3C;
    }
    goto skip_1;
    // 0x80051D38: sw          $s2, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r18;
    skip_1:
L_80051D3C:
    // 0x80051D3C: jal         0x80028C00
    // 0x80051D40: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80028C00(rdram, ctx);
        goto after_1;
    // 0x80051D40: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x80051D44: lw          $a1, 0x8($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X8);
    // 0x80051D48: beql        $a1, $zero, L_80051D60
    if (ctx->r5 == 0) {
        // 0x80051D4C: sw          $s0, 0x8($s1)
        MEM_W(0X8, ctx->r17) = ctx->r16;
            goto L_80051D60;
    }
    goto skip_2;
    // 0x80051D4C: sw          $s0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->r16;
    skip_2:
    // 0x80051D50: jal         0x80028C30
    // 0x80051D54: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80028C30(rdram, ctx);
        goto after_2;
    // 0x80051D54: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x80051D58: j           L_80051D6C
    // 0x80051D5C: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
        goto L_80051D6C;
    // 0x80051D5C: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
L_80051D60:
    // 0x80051D60: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
    // 0x80051D64: sw          $zero, 0x4($s0)
    MEM_W(0X4, ctx->r16) = 0;
    // 0x80051D68: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
L_80051D6C:
    // 0x80051D6C: bne         $s0, $zero, L_80051D14
    if (ctx->r16 != 0) {
        // 0x80051D70: nop
    
            goto L_80051D14;
    }
    // 0x80051D70: nop

L_80051D74:
    // 0x80051D74: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051D78: sw          $zero, -0x38A8($v0)
    MEM_W(-0X38A8, ctx->r2) = 0;
    // 0x80051D7C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80051D80: lw          $v0, -0x38AC($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X38AC);
    // 0x80051D84: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80051D88: sw          $v0, -0x38AC($v1)
    MEM_W(-0X38AC, ctx->r3) = ctx->r2;
    // 0x80051D8C: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80051D90: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80051D94: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80051D98: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80051D9C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80051DA0: jr          $ra
    // 0x80051DA4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80051DA4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
