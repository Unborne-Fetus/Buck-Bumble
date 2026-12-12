#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008DF94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008DF94: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8008DF98: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008DF9C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8008DFA0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8008DFA4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8008DFA8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008DFAC: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8008DFB0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8008DFB4: bne         $v1, $v0, L_8008DFE0
    if (ctx->r3 != ctx->r2) {
        // 0x8008DFB8: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_8008DFE0;
    }
    // 0x8008DFB8: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x8008DFBC: lbu         $v1, 0x84($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X84);
    // 0x8008DFC0: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8008DFC4: bne         $v1, $v0, L_8008DFE8
    if (ctx->r3 != ctx->r2) {
        // 0x8008DFC8: addiu       $v0, $zero, 0xE
        ctx->r2 = ADD32(0, 0XE);
            goto L_8008DFE8;
    }
    // 0x8008DFC8: addiu       $v0, $zero, 0xE
    ctx->r2 = ADD32(0, 0XE);
    // 0x8008DFCC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8008DFD0: jal         0x8005326C
    // 0x8008DFD4: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x8008DFD4: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_0:
    // 0x8008DFD8: j           L_8008E098
    // 0x8008DFDC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
        goto L_8008E098;
    // 0x8008DFDC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_8008DFE0:
    // 0x8008DFE0: lbu         $v1, 0x84($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X84);
    // 0x8008DFE4: addiu       $v0, $zero, 0xE
    ctx->r2 = ADD32(0, 0XE);
L_8008DFE8:
    // 0x8008DFE8: beq         $v1, $v0, L_8008E024
    if (ctx->r3 == ctx->r2) {
        // 0x8008DFEC: slti        $v0, $v1, 0xF
        ctx->r2 = SIGNED(ctx->r3) < 0XF ? 1 : 0;
            goto L_8008E024;
    }
    // 0x8008DFEC: slti        $v0, $v1, 0xF
    ctx->r2 = SIGNED(ctx->r3) < 0XF ? 1 : 0;
    // 0x8008DFF0: beq         $v0, $zero, L_8008E008
    if (ctx->r2 == 0) {
        // 0x8008DFF4: addiu       $v0, $zero, 0xD
        ctx->r2 = ADD32(0, 0XD);
            goto L_8008E008;
    }
    // 0x8008DFF4: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8008DFF8: beql        $v1, $v0, L_8008E08C
    if (ctx->r3 == ctx->r2) {
        // 0x8008DFFC: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_8008E08C;
    }
    goto skip_0;
    // 0x8008DFFC: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    skip_0:
    // 0x8008E000: j           L_8008E044
    // 0x8008E004: nop

        goto L_8008E044;
    // 0x8008E004: nop

L_8008E008:
    // 0x8008E008: addiu       $v0, $zero, 0xF
    ctx->r2 = ADD32(0, 0XF);
    // 0x8008E00C: beq         $v1, $v0, L_8008E030
    if (ctx->r3 == ctx->r2) {
        // 0x8008E010: addiu       $v0, $zero, 0x10
        ctx->r2 = ADD32(0, 0X10);
            goto L_8008E030;
    }
    // 0x8008E010: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x8008E014: beq         $v1, $v0, L_8008E03C
    if (ctx->r3 == ctx->r2) {
        // 0x8008E018: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8008E03C;
    }
    // 0x8008E018: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008E01C: j           L_8008E044
    // 0x8008E020: nop

        goto L_8008E044;
    // 0x8008E020: nop

L_8008E024:
    // 0x8008E024: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008E028: j           L_8008E084
    // 0x8008E02C: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
        goto L_8008E084;
    // 0x8008E02C: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_8008E030:
    // 0x8008E030: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008E034: j           L_8008E084
    // 0x8008E038: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
        goto L_8008E084;
    // 0x8008E038: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
L_8008E03C:
    // 0x8008E03C: j           L_8008E084
    // 0x8008E040: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
        goto L_8008E084;
    // 0x8008E040: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
L_8008E044:
    // 0x8008E044: lbu         $v0, 0x84($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X84);
    // 0x8008E048: sltiu       $v0, $v0, 0xB
    ctx->r2 = ctx->r2 < 0XB ? 1 : 0;
    // 0x8008E04C: beq         $v0, $zero, L_8008E07C
    if (ctx->r2 == 0) {
        // 0x8008E050: lui         $s1, 0x800D
        ctx->r17 = S32(0X800D << 16);
            goto L_8008E07C;
    }
    // 0x8008E050: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x8008E054: lw          $v0, -0x2DC0($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X2DC0);
    // 0x8008E058: beq         $v0, $zero, L_8008E074
    if (ctx->r2 == 0) {
        // 0x8008E05C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8008E074;
    }
    // 0x8008E05C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008E060: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8008E064: jal         0x8005326C
    // 0x8008E068: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_8005326C(rdram, ctx);
        goto after_1;
    // 0x8008E068: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_1:
    // 0x8008E06C: j           L_8008E08C
    // 0x8008E070: sw          $zero, -0x2DC0($s1)
    MEM_W(-0X2DC0, ctx->r17) = 0;
        goto L_8008E08C;
    // 0x8008E070: sw          $zero, -0x2DC0($s1)
    MEM_W(-0X2DC0, ctx->r17) = 0;
L_8008E074:
    // 0x8008E074: j           L_8008E08C
    // 0x8008E078: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
        goto L_8008E08C;
    // 0x8008E078: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_8008E07C:
    // 0x8008E07C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008E080: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
L_8008E084:
    // 0x8008E084: jal         0x8005326C
    // 0x8008E088: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_8005326C(rdram, ctx);
        goto after_2;
    // 0x8008E088: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_2:
L_8008E08C:
    // 0x8008E08C: beq         $s2, $zero, L_8008E0C0
    if (ctx->r18 == 0) {
        // 0x8008E090: nop
    
            goto L_8008E0C0;
    }
    // 0x8008E090: nop

    // 0x8008E094: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_8008E098:
    // 0x8008E098: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x8008E09C: jal         0x80053B6C
    // 0x8008E0A0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_3;
    // 0x8008E0A0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_3:
    // 0x8008E0A4: beq         $s0, $zero, L_8008E0C0
    if (ctx->r16 == 0) {
        // 0x8008E0A8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008E0C0;
    }
    // 0x8008E0A8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008E0AC: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8008E0B0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008E0B4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008E0B8: jalr        $v0
    // 0x8008E0BC: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_4;
    // 0x8008E0BC: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_4:
L_8008E0C0:
    // 0x8008E0C0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8008E0C4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008E0C8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008E0CC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008E0D0: jr          $ra
    // 0x8008E0D4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8008E0D4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
