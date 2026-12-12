#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800861FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800861FC: addiu       $sp, $sp, -0x980
    ctx->r29 = ADD32(ctx->r29, -0X980);
    // 0x80086200: sw          $s2, 0x978($sp)
    MEM_W(0X978, ctx->r29) = ctx->r18;
    // 0x80086204: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x80086208: sw          $s0, 0x970($sp)
    MEM_W(0X970, ctx->r29) = ctx->r16;
    // 0x8008620C: addiu       $s0, $sp, 0x10
    ctx->r16 = ADD32(ctx->r29, 0X10);
    // 0x80086210: sw          $s1, 0x974($sp)
    MEM_W(0X974, ctx->r29) = ctx->r17;
    // 0x80086214: addiu       $s1, $sp, 0x4C0
    ctx->r17 = ADD32(ctx->r29, 0X4C0);
    // 0x80086218: sw          $a0, 0x980($sp)
    MEM_W(0X980, ctx->r29) = ctx->r4;
    // 0x8008621C: addiu       $a0, $sp, 0x980
    ctx->r4 = ADD32(ctx->r29, 0X980);
    // 0x80086220: sw          $ra, 0x97C($sp)
    MEM_W(0X97C, ctx->r29) = ctx->r31;
    // 0x80086224: jal         0x800860D0
    // 0x80086228: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800860D0(rdram, ctx);
        goto after_0;
    // 0x80086228: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_0:
    // 0x8008622C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80086230: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80086234: beq         $v1, $v0, L_8008624C
    if (ctx->r3 == ctx->r2) {
        // 0x80086238: addu        $v0, $v1, $zero
        ctx->r2 = ADD32(ctx->r3, 0);
            goto L_8008624C;
    }
    // 0x80086238: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8008623C: j           L_800863DC
    // 0x80086240: nop

        goto L_800863DC;
    // 0x80086240: nop

L_80086244:
    // 0x80086244: j           L_800863DC
    // 0x80086248: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_800863DC;
    // 0x80086248: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8008624C:
    // 0x8008624C: lw          $v0, 0x980($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X980);
    // 0x80086250: addiu       $v1, $zero, -0x4
    ctx->r3 = ADD32(0, -0X4);
    // 0x80086254: addiu       $v0, $v0, 0x3
    ctx->r2 = ADD32(ctx->r2, 0X3);
    // 0x80086258: and         $a1, $v0, $v1
    ctx->r5 = ctx->r2 & ctx->r3;
    // 0x8008625C: addiu       $a2, $a1, 0x6
    ctx->r6 = ADD32(ctx->r5, 0X6);
L_80086260:
    // 0x80086260: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x80086264: lhu         $a0, -0x4($a2)
    ctx->r4 = MEM_HU(ctx->r6, -0X4);
    // 0x80086268: lhu         $a3, -0x2($a2)
    ctx->r7 = MEM_HU(ctx->r6, -0X2);
    // 0x8008626C: or          $v0, $v1, $a0
    ctx->r2 = ctx->r3 | ctx->r4;
    // 0x80086270: or          $v0, $a3, $v0
    ctx->r2 = ctx->r7 | ctx->r2;
    // 0x80086274: beq         $v0, $zero, L_800862EC
    if (ctx->r2 == 0) {
        // 0x80086278: sll         $v0, $v1, 16
        ctx->r2 = S32(ctx->r3 << 16);
            goto L_800862EC;
    }
    // 0x80086278: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x8008627C: lh          $v1, 0x0($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X0);
    // 0x80086280: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80086284: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086288: sll         $v0, $a0, 16
    ctx->r2 = S32(ctx->r4 << 16);
    // 0x8008628C: mflo        $t0
    ctx->r8 = lo;
    // 0x80086290: lh          $v1, 0x2($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X2);
    // 0x80086294: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80086298: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008629C: sll         $v0, $a3, 16
    ctx->r2 = S32(ctx->r7 << 16);
    // 0x800862A0: mflo        $a0
    ctx->r4 = lo;
    // 0x800862A4: lh          $v1, 0x4($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X4);
    // 0x800862A8: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800862AC: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800862B0: lh          $v0, 0x0($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X0);
    // 0x800862B4: addu        $v1, $t0, $a0
    ctx->r3 = ADD32(ctx->r8, ctx->r4);
    // 0x800862B8: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x800862BC: mflo        $a3
    ctx->r7 = lo;
    // 0x800862C0: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x800862C4: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800862C8: blezl       $v1, L_800862DC
    if (SIGNED(ctx->r3) <= 0) {
        // 0x800862CC: sw          $a1, 0x0($s1)
        MEM_W(0X0, ctx->r17) = ctx->r5;
            goto L_800862DC;
    }
    goto skip_0;
    // 0x800862CC: sw          $a1, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r5;
    skip_0:
    // 0x800862D0: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    // 0x800862D4: j           L_800862E0
    // 0x800862D8: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
        goto L_800862E0;
    // 0x800862D8: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
L_800862DC:
    // 0x800862DC: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
L_800862E0:
    // 0x800862E0: addiu       $a2, $a2, 0xE
    ctx->r6 = ADD32(ctx->r6, 0XE);
    // 0x800862E4: j           L_80086260
    // 0x800862E8: addiu       $a1, $a1, 0xE
    ctx->r5 = ADD32(ctx->r5, 0XE);
        goto L_80086260;
    // 0x800862E8: addiu       $a1, $a1, 0xE
    ctx->r5 = ADD32(ctx->r5, 0XE);
L_800862EC:
    // 0x800862EC: addiu       $t1, $sp, 0x4C0
    ctx->r9 = ADD32(ctx->r29, 0X4C0);
    // 0x800862F0: sltu        $v0, $t1, $s1
    ctx->r2 = ctx->r9 < ctx->r17 ? 1 : 0;
L_800862F4:
    // 0x800862F4: beq         $v0, $zero, L_800863D8
    if (ctx->r2 == 0) {
        // 0x800862F8: addiu       $a3, $sp, 0x10
        ctx->r7 = ADD32(ctx->r29, 0X10);
            goto L_800863D8;
    }
    // 0x800862F8: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
L_800862FC:
    // 0x800862FC: sltu        $v0, $a3, $s0
    ctx->r2 = ctx->r7 < ctx->r16 ? 1 : 0;
    // 0x80086300: beq         $v0, $zero, L_800863C8
    if (ctx->r2 == 0) {
        // 0x80086304: nop
    
            goto L_800863C8;
    }
    // 0x80086304: nop

    // 0x80086308: lw          $a2, 0x0($t1)
    ctx->r6 = MEM_W(ctx->r9, 0X0);
    // 0x8008630C: lw          $a1, 0x0($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X0);
    // 0x80086310: lh          $v1, 0x8($a2)
    ctx->r3 = MEM_H(ctx->r6, 0X8);
    // 0x80086314: lh          $v0, 0x0($a1)
    ctx->r2 = MEM_H(ctx->r5, 0X0);
    // 0x80086318: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008631C: addiu       $v1, $a2, 0x8
    ctx->r3 = ADD32(ctx->r6, 0X8);
    // 0x80086320: lh          $a0, 0x2($v1)
    ctx->r4 = MEM_H(ctx->r3, 0X2);
    // 0x80086324: mflo        $t0
    ctx->r8 = lo;
    // 0x80086328: lh          $v0, 0x2($a1)
    ctx->r2 = MEM_H(ctx->r5, 0X2);
    // 0x8008632C: nop

    // 0x80086330: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086334: lh          $v1, 0x4($v1)
    ctx->r3 = MEM_H(ctx->r3, 0X4);
    // 0x80086338: mflo        $a0
    ctx->r4 = lo;
    // 0x8008633C: lh          $v0, 0x4($a1)
    ctx->r2 = MEM_H(ctx->r5, 0X4);
    // 0x80086340: nop

    // 0x80086344: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086348: lh          $v1, 0x6($a1)
    ctx->r3 = MEM_H(ctx->r5, 0X6);
    // 0x8008634C: addu        $v0, $t0, $a0
    ctx->r2 = ADD32(ctx->r8, ctx->r4);
    // 0x80086350: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x80086354: mflo        $t3
    ctx->r11 = lo;
    // 0x80086358: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8008635C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80086360: bgezl       $v0, L_800862FC
    if (SIGNED(ctx->r2) >= 0) {
        // 0x80086364: addiu       $a3, $a3, 0x4
        ctx->r7 = ADD32(ctx->r7, 0X4);
            goto L_800862FC;
    }
    goto skip_1;
    // 0x80086364: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
    skip_1:
    // 0x80086368: lh          $v1, 0x8($a1)
    ctx->r3 = MEM_H(ctx->r5, 0X8);
    // 0x8008636C: lh          $v0, 0x0($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X0);
    // 0x80086370: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086374: addiu       $v1, $a1, 0x8
    ctx->r3 = ADD32(ctx->r5, 0X8);
    // 0x80086378: lh          $a0, 0x2($v1)
    ctx->r4 = MEM_H(ctx->r3, 0X2);
    // 0x8008637C: mflo        $t0
    ctx->r8 = lo;
    // 0x80086380: lh          $v0, 0x2($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X2);
    // 0x80086384: nop

    // 0x80086388: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008638C: lh          $v1, 0x4($v1)
    ctx->r3 = MEM_H(ctx->r3, 0X4);
    // 0x80086390: mflo        $a0
    ctx->r4 = lo;
    // 0x80086394: lh          $v0, 0x4($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X4);
    // 0x80086398: nop

    // 0x8008639C: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800863A0: lh          $v1, 0x6($a2)
    ctx->r3 = MEM_H(ctx->r6, 0X6);
    // 0x800863A4: addu        $v0, $t0, $a0
    ctx->r2 = ADD32(ctx->r8, ctx->r4);
    // 0x800863A8: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x800863AC: mflo        $t3
    ctx->r11 = lo;
    // 0x800863B0: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x800863B4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800863B8: bltz        $v0, L_800863C8
    if (SIGNED(ctx->r2) < 0) {
        // 0x800863BC: nop
    
            goto L_800863C8;
    }
    // 0x800863BC: nop

    // 0x800863C0: j           L_800862FC
    // 0x800863C4: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
        goto L_800862FC;
    // 0x800863C4: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
L_800863C8:
    // 0x800863C8: beq         $a3, $s0, L_80086244
    if (ctx->r7 == ctx->r16) {
        // 0x800863CC: addiu       $t1, $t1, 0x4
        ctx->r9 = ADD32(ctx->r9, 0X4);
            goto L_80086244;
    }
    // 0x800863CC: addiu       $t1, $t1, 0x4
    ctx->r9 = ADD32(ctx->r9, 0X4);
    // 0x800863D0: j           L_800862F4
    // 0x800863D4: sltu        $v0, $t1, $s1
    ctx->r2 = ctx->r9 < ctx->r17 ? 1 : 0;
        goto L_800862F4;
    // 0x800863D4: sltu        $v0, $t1, $s1
    ctx->r2 = ctx->r9 < ctx->r17 ? 1 : 0;
L_800863D8:
    // 0x800863D8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800863DC:
    // 0x800863DC: lw          $ra, 0x97C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X97C);
    // 0x800863E0: lw          $s2, 0x978($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X978);
    // 0x800863E4: lw          $s1, 0x974($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X974);
    // 0x800863E8: lw          $s0, 0x970($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X970);
    // 0x800863EC: jr          $ra
    // 0x800863F0: addiu       $sp, $sp, 0x980
    ctx->r29 = ADD32(ctx->r29, 0X980);
    return;
    // 0x800863F0: addiu       $sp, $sp, 0x980
    ctx->r29 = ADD32(ctx->r29, 0X980);
;}
