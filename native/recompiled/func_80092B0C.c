#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80092B0C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80092B0C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80092B10: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80092B14: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80092B18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80092B1C: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x80092B20: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80092B24: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80092B28: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80092B2C: sw          $zero, 0x34($v0)
    MEM_W(0X34, ctx->r2) = 0;
    // 0x80092B30: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x80092B34: sw          $zero, 0x3C($v0)
    MEM_W(0X3C, ctx->r2) = 0;
    // 0x80092B38: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092B3C: sb          $zero, -0x6AD4($v0)
    MEM_B(-0X6AD4, ctx->r2) = 0;
    // 0x80092B40: addiu       $v0, $v0, -0x6AD4
    ctx->r2 = ADD32(ctx->r2, -0X6AD4);
    // 0x80092B44: sb          $zero, 0x1($v0)
    MEM_B(0X1, ctx->r2) = 0;
    // 0x80092B48: jal         0x800AA024
    // 0x80092B4C: sb          $zero, 0x2($v0)
    MEM_B(0X2, ctx->r2) = 0;
    func_800AA024(rdram, ctx);
        goto after_0;
    // 0x80092B4C: sb          $zero, 0x2($v0)
    MEM_B(0X2, ctx->r2) = 0;
    after_0:
    // 0x80092B50: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80092B54: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092B58: addiu       $a0, $v0, -0x6ACC
    ctx->r4 = ADD32(ctx->r2, -0X6ACC);
    // 0x80092B5C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092B60: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80092B64: sw          $v0, 0x5E40($v1)
    MEM_W(0X5E40, ctx->r3) = ctx->r2;
L_80092B68:
    // 0x80092B68: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    // 0x80092B6C: sb          $zero, 0x1($a0)
    MEM_B(0X1, ctx->r4) = 0;
    // 0x80092B70: sb          $zero, 0x2($a0)
    MEM_B(0X2, ctx->r4) = 0;
    // 0x80092B74: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80092B78: slti        $v0, $a1, 0x8
    ctx->r2 = SIGNED(ctx->r5) < 0X8 ? 1 : 0;
    // 0x80092B7C: bne         $v0, $zero, L_80092B68
    if (ctx->r2 != 0) {
        // 0x80092B80: addiu       $a0, $a0, 0x3
        ctx->r4 = ADD32(ctx->r4, 0X3);
            goto L_80092B68;
    }
    // 0x80092B80: addiu       $a0, $a0, 0x3
    ctx->r4 = ADD32(ctx->r4, 0X3);
    // 0x80092B84: jal         0x8004E860
    // 0x80092B88: nop

    func_8004E860(rdram, ctx);
        goto after_1;
    // 0x80092B88: nop

    after_1:
    // 0x80092B8C: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x80092B90: bne         $s0, $v0, L_80092BA4
    if (ctx->r16 != ctx->r2) {
        // 0x80092B94: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80092BA4;
    }
    // 0x80092B94: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092B98: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092B9C: j           L_80092BB8
    // 0x80092BA0: sw          $zero, -0x69C0($v0)
    MEM_W(-0X69C0, ctx->r2) = 0;
        goto L_80092BB8;
    // 0x80092BA0: sw          $zero, -0x69C0($v0)
    MEM_W(-0X69C0, ctx->r2) = 0;
L_80092BA4:
    // 0x80092BA4: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x80092BA8: lw          $a0, 0xC($v0)
    ctx->r4 = MEM_W(ctx->r2, 0XC);
    // 0x80092BAC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092BB0: sw          $s0, -0x69C0($v1)
    MEM_W(-0X69C0, ctx->r3) = ctx->r16;
    // 0x80092BB4: sw          $a0, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r4;
L_80092BB8:
    // 0x80092BB8: addiu       $a0, $s0, 0x3039
    ctx->r4 = ADD32(ctx->r16, 0X3039);
    // 0x80092BBC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092BC0: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x80092BC4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092BC8: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x80092BCC: sb          $zero, 0x20($v0)
    MEM_B(0X20, ctx->r2) = 0;
    // 0x80092BD0: sb          $zero, 0x21($v0)
    MEM_B(0X21, ctx->r2) = 0;
    // 0x80092BD4: sb          $zero, 0x22($v0)
    MEM_B(0X22, ctx->r2) = 0;
    // 0x80092BD8: sb          $zero, 0x74($v0)
    MEM_B(0X74, ctx->r2) = 0;
    // 0x80092BDC: sb          $zero, 0x75($v0)
    MEM_B(0X75, ctx->r2) = 0;
    // 0x80092BE0: sb          $zero, 0x76($v0)
    MEM_B(0X76, ctx->r2) = 0;
    // 0x80092BE4: sw          $s0, 0x59A4($v1)
    MEM_W(0X59A4, ctx->r3) = ctx->r16;
    // 0x80092BE8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092BEC: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80092BF0: sb          $zero, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = 0;
    // 0x80092BF4: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x80092BF8: sw          $v1, 0x7368($a1)
    MEM_W(0X7368, ctx->r5) = ctx->r3;
    // 0x80092BFC: sw          $zero, 0xEC($v0)
    MEM_W(0XEC, ctx->r2) = 0;
    // 0x80092C00: sw          $zero, 0x50($v0)
    MEM_W(0X50, ctx->r2) = 0;
    // 0x80092C04: sw          $zero, 0xA4($v0)
    MEM_W(0XA4, ctx->r2) = 0;
    // 0x80092C08: sw          $zero, 0xF0($v0)
    MEM_W(0XF0, ctx->r2) = 0;
    // 0x80092C0C: sw          $zero, 0x128($v0)
    MEM_W(0X128, ctx->r2) = 0;
    // 0x80092C10: jal         0x80013C14
    // 0x80092C14: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    func_80013C14(rdram, ctx);
        goto after_2;
    // 0x80092C14: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    after_2:
    // 0x80092C18: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x80092C1C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C20: addiu       $s1, $v0, -0x6AB4
    ctx->r17 = ADD32(ctx->r2, -0X6AB4);
    // 0x80092C24: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C28: sw          $zero, 0x5974($v0)
    MEM_W(0X5974, ctx->r2) = 0;
    // 0x80092C2C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C30: sw          $zero, 0x5978($v0)
    MEM_W(0X5978, ctx->r2) = 0;
    // 0x80092C34: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C38: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
    // 0x80092C3C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C40: sw          $zero, -0x6E00($v0)
    MEM_W(-0X6E00, ctx->r2) = 0;
    // 0x80092C44: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C48: sw          $zero, -0x6DFC($v0)
    MEM_W(-0X6DFC, ctx->r2) = 0;
    // 0x80092C4C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C50: sw          $zero, 0x5968($v0)
    MEM_W(0X5968, ctx->r2) = 0;
    // 0x80092C54: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092C58: sw          $zero, 0x7334($v0)
    MEM_W(0X7334, ctx->r2) = 0;
    // 0x80092C5C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092C60: sw          $zero, 0x7364($v0)
    MEM_W(0X7364, ctx->r2) = 0;
    // 0x80092C64: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092C68: sb          $zero, -0x2B94($v0)
    MEM_B(-0X2B94, ctx->r2) = 0;
    // 0x80092C6C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C70: sw          $zero, 0x5970($v0)
    MEM_W(0X5970, ctx->r2) = 0;
    // 0x80092C74: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092C78: sw          $zero, 0x7338($v0)
    MEM_W(0X7338, ctx->r2) = 0;
    // 0x80092C7C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C80: sb          $zero, 0x598D($v0)
    MEM_B(0X598D, ctx->r2) = 0;
    // 0x80092C84: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C88: sb          $zero, 0x598E($v0)
    MEM_B(0X598E, ctx->r2) = 0;
    // 0x80092C8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092C90: sb          $s0, 0x598F($v0)
    MEM_B(0X598F, ctx->r2) = ctx->r16;
    // 0x80092C94: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092C98: sb          $zero, 0x6E5C($v0)
    MEM_B(0X6E5C, ctx->r2) = 0;
L_80092C9C:
    // 0x80092C9C: lw          $a0, 0x0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X0);
    // 0x80092CA0: beql        $a0, $zero, L_80092CB4
    if (ctx->r4 == 0) {
        // 0x80092CA4: sw          $zero, 0x0($s1)
        MEM_W(0X0, ctx->r17) = 0;
            goto L_80092CB4;
    }
    goto skip_0;
    // 0x80092CA4: sw          $zero, 0x0($s1)
    MEM_W(0X0, ctx->r17) = 0;
    skip_0:
    // 0x80092CA8: jal         0x8009FE40
    // 0x80092CAC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_8009FE40(rdram, ctx);
        goto after_3;
    // 0x80092CAC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_3:
    // 0x80092CB0: sw          $zero, 0x0($s1)
    MEM_W(0X0, ctx->r17) = 0;
L_80092CB4:
    // 0x80092CB4: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x80092CB8: slti        $v0, $s2, 0x20
    ctx->r2 = SIGNED(ctx->r18) < 0X20 ? 1 : 0;
    // 0x80092CBC: bne         $v0, $zero, L_80092C9C
    if (ctx->r2 != 0) {
        // 0x80092CC0: addiu       $s1, $s1, 0x4
        ctx->r17 = ADD32(ctx->r17, 0X4);
            goto L_80092C9C;
    }
    // 0x80092CC0: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
    // 0x80092CC4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092CC8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80092CCC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80092CD0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80092CD4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80092CD8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80092CDC: sw          $v0, -0x69C8($v1)
    MEM_W(-0X69C8, ctx->r3) = ctx->r2;
    // 0x80092CE0: jr          $ra
    // 0x80092CE4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80092CE4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
