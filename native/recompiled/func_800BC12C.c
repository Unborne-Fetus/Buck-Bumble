#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BC12C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BC12C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BC130: bne         $a0, $v0, L_800BC14C
    if (ctx->r4 != ctx->r2) {
        // 0x800BC134: addiu       $v0, $a0, -0xF
        ctx->r2 = ADD32(ctx->r4, -0XF);
            goto L_800BC14C;
    }
    // 0x800BC134: addiu       $v0, $a0, -0xF
    ctx->r2 = ADD32(ctx->r4, -0XF);
    // 0x800BC138: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BC13C: lw          $v0, 0x7EC4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7EC4);
    // 0x800BC140: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x800BC144: jr          $ra
    // 0x800BC148: sw          $v0, 0x7EC4($v1)
    MEM_W(0X7EC4, ctx->r3) = ctx->r2;
    return;
    // 0x800BC148: sw          $v0, 0x7EC4($v1)
    MEM_W(0X7EC4, ctx->r3) = ctx->r2;
L_800BC14C:
    // 0x800BC14C: sltiu       $v0, $v0, 0x33
    ctx->r2 = ctx->r2 < 0X33 ? 1 : 0;
    // 0x800BC150: beql        $v0, $zero, L_800BC158
    if (ctx->r2 == 0) {
        // 0x800BC154: addiu       $a0, $zero, 0x3B
        ctx->r4 = ADD32(0, 0X3B);
            goto L_800BC158;
    }
    goto skip_0;
    // 0x800BC154: addiu       $a0, $zero, 0x3B
    ctx->r4 = ADD32(0, 0X3B);
    skip_0:
L_800BC158:
    // 0x800BC158: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BC15C: addiu       $v0, $a0, -0xF
    ctx->r2 = ADD32(ctx->r4, -0XF);
    // 0x800BC160: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800BC164: lw          $v1, 0x7EC0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7EC0);
    // 0x800BC168: addu        $a3, $v0, $v1
    ctx->r7 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC16C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BC170: lw          $a0, 0x7EC4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X7EC4);
    // 0x800BC174: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
L_800BC178:
    // 0x800BC178: addiu       $v1, $zero, 0xF
    ctx->r3 = ADD32(0, 0XF);
L_800BC17C:
    // 0x800BC17C: lhu         $v0, 0x0($a3)
    ctx->r2 = MEM_HU(ctx->r7, 0X0);
    // 0x800BC180: srav        $v0, $v0, $v1
    ctx->r2 = S32(SIGNED(ctx->r2) >> (ctx->r3 & 31));
    // 0x800BC184: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800BC188: beq         $v0, $zero, L_800BC198
    if (ctx->r2 == 0) {
        // 0x800BC18C: addiu       $v1, $v1, -0x1
        ctx->r3 = ADD32(ctx->r3, -0X1);
            goto L_800BC198;
    }
    // 0x800BC18C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800BC190: sh          $a1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r5;
    // 0x800BC194: sh          $a2, 0x502($a0)
    MEM_H(0X502, ctx->r4) = ctx->r6;
L_800BC198:
    // 0x800BC198: bgez        $v1, L_800BC17C
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800BC19C: addiu       $a0, $a0, 0x2
        ctx->r4 = ADD32(ctx->r4, 0X2);
            goto L_800BC17C;
    }
    // 0x800BC19C: addiu       $a0, $a0, 0x2
    ctx->r4 = ADD32(ctx->r4, 0X2);
    // 0x800BC1A0: addiu       $a0, $a0, 0x4E0
    ctx->r4 = ADD32(ctx->r4, 0X4E0);
    // 0x800BC1A4: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800BC1A8: slti        $v0, $t0, 0x10
    ctx->r2 = SIGNED(ctx->r8) < 0X10 ? 1 : 0;
    // 0x800BC1AC: bne         $v0, $zero, L_800BC178
    if (ctx->r2 != 0) {
        // 0x800BC1B0: addiu       $a3, $a3, 0x2
        ctx->r7 = ADD32(ctx->r7, 0X2);
            goto L_800BC178;
    }
    // 0x800BC1B0: addiu       $a3, $a3, 0x2
    ctx->r7 = ADD32(ctx->r7, 0X2);
    // 0x800BC1B4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BC1B8: lw          $v0, 0x7EC4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7EC4);
    // 0x800BC1BC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800BC1C0: jr          $ra
    // 0x800BC1C4: sw          $v0, 0x7EC4($v1)
    MEM_W(0X7EC4, ctx->r3) = ctx->r2;
    return;
    // 0x800BC1C4: sw          $v0, 0x7EC4($v1)
    MEM_W(0X7EC4, ctx->r3) = ctx->r2;
;}
