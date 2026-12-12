#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA0DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA0DC: addiu       $sp, $sp, -0x230
    ctx->r29 = ADD32(ctx->r29, -0X230);
    // 0x800BA0E0: sw          $s5, 0x224($sp)
    MEM_W(0X224, ctx->r29) = ctx->r21;
    // 0x800BA0E4: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x800BA0E8: addiu       $a0, $zero, 0xC0
    ctx->r4 = ADD32(0, 0XC0);
    // 0x800BA0EC: addiu       $a1, $zero, 0x200
    ctx->r5 = ADD32(0, 0X200);
    // 0x800BA0F0: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    // 0x800BA0F4: sw          $ra, 0x228($sp)
    MEM_W(0X228, ctx->r29) = ctx->r31;
    // 0x800BA0F8: sw          $s4, 0x220($sp)
    MEM_W(0X220, ctx->r29) = ctx->r20;
    // 0x800BA0FC: sw          $s3, 0x21C($sp)
    MEM_W(0X21C, ctx->r29) = ctx->r19;
    // 0x800BA100: sw          $s2, 0x218($sp)
    MEM_W(0X218, ctx->r29) = ctx->r18;
    // 0x800BA104: sw          $s1, 0x214($sp)
    MEM_W(0X214, ctx->r29) = ctx->r17;
    // 0x800BA108: jal         0x800BB078
    // 0x800BA10C: sw          $s0, 0x210($sp)
    MEM_W(0X210, ctx->r29) = ctx->r16;
    func_800BB078(rdram, ctx);
        goto after_0;
    // 0x800BA10C: sw          $s0, 0x210($sp)
    MEM_W(0X210, ctx->r29) = ctx->r16;
    after_0:
    // 0x800BA110: addu        $s4, $v0, $zero
    ctx->r20 = ADD32(ctx->r2, 0);
    // 0x800BA114: bne         $s4, $zero, L_800BA200
    if (ctx->r20 != 0) {
        // 0x800BA118: addu        $v0, $s4, $zero
        ctx->r2 = ADD32(ctx->r20, 0);
            goto L_800BA200;
    }
    // 0x800BA118: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x800BA11C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800BA120: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800BA124: addiu       $s0, $sp, 0x10
    ctx->r16 = ADD32(ctx->r29, 0X10);
L_800BA128:
    // 0x800BA128: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800BA12C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BA130: lbu         $a2, 0x3F($s0)
    ctx->r6 = MEM_BU(ctx->r16, 0X3F);
    // 0x800BA134: jal         0x800BAF60
    // 0x800BA138: addiu       $a1, $zero, 0x3F
    ctx->r5 = ADD32(0, 0X3F);
    func_800BAF60(rdram, ctx);
        goto after_1;
    // 0x800BA138: addiu       $a1, $zero, 0x3F
    ctx->r5 = ADD32(0, 0X3F);
    after_1:
    // 0x800BA13C: beql        $v0, $zero, L_800BA154
    if (ctx->r2 == 0) {
        // 0x800BA140: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_800BA154;
    }
    goto skip_0;
    // 0x800BA140: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_0:
    // 0x800BA144: jal         0x800BA334
    // 0x800BA148: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800BA334(rdram, ctx);
        goto after_2;
    // 0x800BA148: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x800BA14C: beql        $v0, $zero, L_800BA154
    if (ctx->r2 == 0) {
        // 0x800BA150: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_800BA154;
    }
    goto skip_1;
    // 0x800BA150: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_1:
L_800BA154:
    // 0x800BA154: bne         $s1, $zero, L_800BA1F0
    if (ctx->r17 != 0) {
        // 0x800BA158: addiu       $s2, $s2, 0x1
        ctx->r18 = ADD32(ctx->r18, 0X1);
            goto L_800BA1F0;
    }
    // 0x800BA158: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x800BA15C: sltiu       $v0, $s2, 0x8
    ctx->r2 = ctx->r18 < 0X8 ? 1 : 0;
    // 0x800BA160: bne         $v0, $zero, L_800BA128
    if (ctx->r2 != 0) {
        // 0x800BA164: addiu       $s0, $s0, 0x40
        ctx->r16 = ADD32(ctx->r16, 0X40);
            goto L_800BA128;
    }
    // 0x800BA164: addiu       $s0, $s0, 0x40
    ctx->r16 = ADD32(ctx->r16, 0X40);
L_800BA168:
    // 0x800BA168: beq         $s3, $zero, L_800BA1F8
    if (ctx->r19 == 0) {
        // 0x800BA16C: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_800BA1F8;
    }
    // 0x800BA16C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800BA170: lui         $a1, 0xDEAD
    ctx->r5 = S32(0XDEAD << 16);
    // 0x800BA174: ori         $a1, $a1, 0xBEEF
    ctx->r5 = ctx->r5 | 0XBEEF;
    // 0x800BA178: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x800BA17C: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800BA180: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
L_800BA184:
    // 0x800BA184: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800BA188: beql        $v0, $a1, L_800BA1D4
    if (ctx->r2 == ctx->r5) {
        // 0x800BA18C: sw          $zero, 0x0($a0)
        MEM_W(0X0, ctx->r4) = 0;
            goto L_800BA1D4;
    }
    goto skip_2;
    // 0x800BA18C: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    skip_2:
    // 0x800BA190: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    // 0x800BA194: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800BA198: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800BA19C: lbu         $v0, 0x20($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X20);
    // 0x800BA1A0: sb          $v0, 0x8($a0)
    MEM_B(0X8, ctx->r4) = ctx->r2;
    // 0x800BA1A4: lbu         $v0, 0x21($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X21);
    // 0x800BA1A8: sb          $v0, 0x9($a0)
    MEM_B(0X9, ctx->r4) = ctx->r2;
    // 0x800BA1AC: lbu         $v0, 0x22($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X22);
    // 0x800BA1B0: sb          $v0, 0xA($a0)
    MEM_B(0XA, ctx->r4) = ctx->r2;
    // 0x800BA1B4: lhu         $v0, 0x26($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X26);
    // 0x800BA1B8: sh          $v0, 0xE($a0)
    MEM_H(0XE, ctx->r4) = ctx->r2;
    // 0x800BA1BC: lhu         $v0, 0x28($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X28);
    // 0x800BA1C0: sh          $v0, 0x10($a0)
    MEM_H(0X10, ctx->r4) = ctx->r2;
    // 0x800BA1C4: lbu         $v0, 0x2A($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2A);
    // 0x800BA1C8: sb          $v0, 0xC($a0)
    MEM_B(0XC, ctx->r4) = ctx->r2;
    // 0x800BA1CC: lbu         $v0, 0x2B($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2B);
    // 0x800BA1D0: sb          $v0, 0xB($a0)
    MEM_B(0XB, ctx->r4) = ctx->r2;
L_800BA1D4:
    // 0x800BA1D4: addiu       $a0, $a0, 0x14
    ctx->r4 = ADD32(ctx->r4, 0X14);
    // 0x800BA1D8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x800BA1DC: sltiu       $v0, $s2, 0x8
    ctx->r2 = ctx->r18 < 0X8 ? 1 : 0;
    // 0x800BA1E0: bne         $v0, $zero, L_800BA184
    if (ctx->r2 != 0) {
        // 0x800BA1E4: addiu       $v1, $v1, 0x40
        ctx->r3 = ADD32(ctx->r3, 0X40);
            goto L_800BA184;
    }
    // 0x800BA1E4: addiu       $v1, $v1, 0x40
    ctx->r3 = ADD32(ctx->r3, 0X40);
    // 0x800BA1E8: j           L_800BA200
    // 0x800BA1EC: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
        goto L_800BA200;
    // 0x800BA1EC: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
L_800BA1F0:
    // 0x800BA1F0: j           L_800BA168
    // 0x800BA1F4: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
        goto L_800BA168;
    // 0x800BA1F4: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
L_800BA1F8:
    // 0x800BA1F8: addiu       $s4, $zero, 0x5
    ctx->r20 = ADD32(0, 0X5);
    // 0x800BA1FC: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
L_800BA200:
    // 0x800BA200: lw          $ra, 0x228($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X228);
    // 0x800BA204: lw          $s5, 0x224($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X224);
    // 0x800BA208: lw          $s4, 0x220($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X220);
    // 0x800BA20C: lw          $s3, 0x21C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X21C);
    // 0x800BA210: lw          $s2, 0x218($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X218);
    // 0x800BA214: lw          $s1, 0x214($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X214);
    // 0x800BA218: lw          $s0, 0x210($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X210);
    // 0x800BA21C: jr          $ra
    // 0x800BA220: addiu       $sp, $sp, 0x230
    ctx->r29 = ADD32(ctx->r29, 0X230);
    return;
    // 0x800BA220: addiu       $sp, $sp, 0x230
    ctx->r29 = ADD32(ctx->r29, 0X230);
;}
