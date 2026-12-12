#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095C08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095C08: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80095C0C: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x80095C10: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095C14: addiu       $a2, $v0, -0x6DAC
    ctx->r6 = ADD32(ctx->r2, -0X6DAC);
    // 0x80095C18: lui         $t2, 0x800F
    ctx->r10 = S32(0X800F << 16);
    // 0x80095C1C: lui         $t3, 0x800F
    ctx->r11 = S32(0X800F << 16);
    // 0x80095C20: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x80095C24: lui         $t1, 0x800F
    ctx->r9 = S32(0X800F << 16);
    // 0x80095C28: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095C2C: addiu       $a0, $v0, -0x6AB4
    ctx->r4 = ADD32(ctx->r2, -0X6AB4);
    // 0x80095C30: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80095C34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80095C38: lwc1        $f0, -0x6C50($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6C50);
    // 0x80095C3C: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    // 0x80095C40: sw          $v0, -0x5C($v1)
    MEM_W(-0X5C, ctx->r3) = ctx->r2;
L_80095C44:
    // 0x80095C44: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80095C48: beql        $v0, $zero, L_80095C88
    if (ctx->r2 == 0) {
        // 0x80095C4C: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80095C88;
    }
    goto skip_0;
    // 0x80095C4C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    skip_0:
    // 0x80095C50: addiu       $t7, $a3, 0x5120
    ctx->r15 = ADD32(ctx->r7, 0X5120);
    // 0x80095C54: lw          $t4, 0x18($a2)
    ctx->r12 = MEM_W(ctx->r6, 0X18);
    // 0x80095C58: lw          $t5, 0x1C($a2)
    ctx->r13 = MEM_W(ctx->r6, 0X1C);
    // 0x80095C5C: lw          $t6, 0x20($a2)
    ctx->r14 = MEM_W(ctx->r6, 0X20);
    // 0x80095C60: sw          $t4, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r12;
    // 0x80095C64: sw          $t5, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r13;
    // 0x80095C68: sw          $t6, 0x8($t7)
    MEM_W(0X8, ctx->r15) = ctx->r14;
    // 0x80095C6C: sw          $zero, 0x18($a2)
    MEM_W(0X18, ctx->r6) = 0;
    // 0x80095C70: swc1        $f0, 0x1C($a2)
    MEM_W(0X1C, ctx->r6) = ctx->f0.u32l;
    // 0x80095C74: sw          $zero, 0x20($a2)
    MEM_W(0X20, ctx->r6) = 0;
    // 0x80095C78: sw          $a1, -0x6E08($t2)
    MEM_W(-0X6E08, ctx->r10) = ctx->r5;
    // 0x80095C7C: sw          $t0, -0x6E00($t3)
    MEM_W(-0X6E00, ctx->r11) = ctx->r8;
    // 0x80095C80: jr          $ra
    // 0x80095C84: sw          $a1, -0x6E04($t1)
    MEM_W(-0X6E04, ctx->r9) = ctx->r5;
    return;
    // 0x80095C84: sw          $a1, -0x6E04($t1)
    MEM_W(-0X6E04, ctx->r9) = ctx->r5;
L_80095C88:
    // 0x80095C88: slti        $v0, $a1, 0x20
    ctx->r2 = SIGNED(ctx->r5) < 0X20 ? 1 : 0;
    // 0x80095C8C: bne         $v0, $zero, L_80095C44
    if (ctx->r2 != 0) {
        // 0x80095C90: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_80095C44;
    }
    // 0x80095C90: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x80095C94: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095C98: jr          $ra
    // 0x80095C9C: sw          $zero, -0x6E00($v0)
    MEM_W(-0X6E00, ctx->r2) = 0;
    return;
    // 0x80095C9C: sw          $zero, -0x6E00($v0)
    MEM_W(-0X6E00, ctx->r2) = 0;
;}
