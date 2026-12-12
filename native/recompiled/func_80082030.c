#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80082030(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80082030: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80082034: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80082038: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8008203C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80082040: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80082044: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80082048: bne         $v1, $v0, L_80082174
    if (ctx->r3 != ctx->r2) {
        // 0x8008204C: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_80082174;
    }
    // 0x8008204C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80082050: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x80082054: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x80082058: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x8008205C: bne         $v0, $zero, L_80082174
    if (ctx->r2 != 0) {
        // 0x80082060: addu        $s0, $s1, $zero
        ctx->r16 = ADD32(ctx->r17, 0);
            goto L_80082174;
    }
    // 0x80082060: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80082064: lw          $v0, 0xA4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XA4);
    // 0x80082068: bne         $v0, $zero, L_800820EC
    if (ctx->r2 != 0) {
        // 0x8008206C: nop
    
            goto L_800820EC;
    }
    // 0x8008206C: nop

    // 0x80082070: jal         0x80053404
    // 0x80082074: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80053404(rdram, ctx);
        goto after_0;
    // 0x80082074: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x80082078: lw          $v0, 0x9C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X9C);
    // 0x8008207C: bne         $v0, $zero, L_800820EC
    if (ctx->r2 != 0) {
        // 0x80082080: nop
    
            goto L_800820EC;
    }
    // 0x80082080: nop

    // 0x80082084: lw          $v1, 0x98($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X98);
    // 0x80082088: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8008208C: bne         $v0, $zero, L_800820B4
    if (ctx->r2 != 0) {
        // 0x80082090: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800820B4;
    }
    // 0x80082090: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082094: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80082098: bne         $v1, $v0, L_800820A4
    if (ctx->r3 != ctx->r2) {
        // 0x8008209C: addiu       $a1, $zero, 0x4
        ctx->r5 = ADD32(0, 0X4);
            goto L_800820A4;
    }
    // 0x8008209C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800820A0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
L_800820A4:
    // 0x800820A4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800820A8: jal         0x8005326C
    // 0x800820AC: addiu       $a2, $zero, 0x101
    ctx->r6 = ADD32(0, 0X101);
    func_8005326C(rdram, ctx);
        goto after_1;
    // 0x800820AC: addiu       $a2, $zero, 0x101
    ctx->r6 = ADD32(0, 0X101);
    after_1:
    // 0x800820B0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
L_800820B4:
    // 0x800820B4: addiu       $a1, $zero, 0x12
    ctx->r5 = ADD32(0, 0X12);
    // 0x800820B8: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800820BC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800820C0: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x800820C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800820C8: lwc1        $f0, 0x7F10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7F10);
    // 0x800820CC: addiu       $a3, $a3, 0x7370
    ctx->r7 = ADD32(ctx->r7, 0X7370);
    // 0x800820D0: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800820D4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800820D8: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800820DC: jal         0x8008C480
    // 0x800820E0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_2;
    // 0x800820E0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x800820E4: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800820E8: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_800820EC:
    // 0x800820EC: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x800820F0: bgtz        $v0, L_80082174
    if (SIGNED(ctx->r2) > 0) {
        // 0x800820F4: nop
    
            goto L_80082174;
    }
    // 0x800820F4: nop

    // 0x800820F8: jal         0x800A1014
    // 0x800820FC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x800820FC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_3:
    // 0x80082100: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80082104: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x80082108: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8008210C: jal         0x8008C270
    // 0x80082110: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    func_8008C270(rdram, ctx);
        goto after_4;
    // 0x80082110: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    after_4:
    // 0x80082114: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80082118: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    // 0x8008211C: jal         0x8005326C
    // 0x80082120: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_5;
    // 0x80082120: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_5:
    // 0x80082124: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x80082128: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8008212C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80082130: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x80082134: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80082138: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008213C: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80082140: sh          $zero, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = 0;
    // 0x80082144: beq         $v1, $v0, L_80082150
    if (ctx->r3 == ctx->r2) {
        // 0x80082148: addiu       $a0, $zero, 0xC8
        ctx->r4 = ADD32(0, 0XC8);
            goto L_80082150;
    }
    // 0x80082148: addiu       $a0, $zero, 0xC8
    ctx->r4 = ADD32(0, 0XC8);
    // 0x8008214C: addiu       $a0, $zero, 0x1F4
    ctx->r4 = ADD32(0, 0X1F4);
L_80082150:
    // 0x80082150: jal         0x800A0160
    // 0x80082154: nop

    func_800A0160(rdram, ctx);
        goto after_6;
    // 0x80082154: nop

    after_6:
    // 0x80082158: beq         $s0, $zero, L_80082174
    if (ctx->r16 == 0) {
        // 0x8008215C: nop
    
            goto L_80082174;
    }
    // 0x8008215C: nop

    // 0x80082160: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80082164: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80082168:
    // 0x80082168: lw          $s0, 0xA8($s0)
    ctx->r16 = MEM_W(ctx->r16, 0XA8);
    // 0x8008216C: bnel        $s0, $zero, L_80082168
    if (ctx->r16 != 0) {
        // 0x80082170: sw          $v0, 0x8C($s0)
        MEM_W(0X8C, ctx->r16) = ctx->r2;
            goto L_80082168;
    }
    goto skip_0;
    // 0x80082170: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    skip_0:
L_80082174:
    // 0x80082174: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80082178: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8008217C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80082180: jr          $ra
    // 0x80082184: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80082184: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
