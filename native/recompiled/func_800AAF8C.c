#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AAF8C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AAF8C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800AAF90: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AAF94: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800AAF98: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800AAF9C: jal         0x800AA710
    // 0x800AAFA0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    func_800AA710(rdram, ctx);
        goto after_0;
    // 0x800AAFA0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_0:
    // 0x800AAFA4: lw          $v1, 0x40($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X40);
    // 0x800AAFA8: bne         $v1, $zero, L_800AB030
    if (ctx->r3 != 0) {
        // 0x800AAFAC: sw          $v0, 0x164($s0)
        MEM_W(0X164, ctx->r16) = ctx->r2;
            goto L_800AB030;
    }
    // 0x800AAFAC: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800AAFB0: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AAFB4: bne         $v0, $zero, L_800AB030
    if (ctx->r2 != 0) {
        // 0x800AAFB8: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800AB030;
    }
    // 0x800AAFB8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AAFBC: lw          $a1, 0x0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X0);
    // 0x800AAFC0: addiu       $v1, $v1, -0x1A90
    ctx->r3 = ADD32(ctx->r3, -0X1A90);
    // 0x800AAFC4: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800AAFC8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AAFCC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800AAFD0: lw          $v0, 0x1C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1C);
    // 0x800AAFD4: andi        $v0, $v0, 0x40
    ctx->r2 = ctx->r2 & 0X40;
    // 0x800AAFD8: beq         $v0, $zero, L_800AB034
    if (ctx->r2 == 0) {
        // 0x800AAFDC: nop
    
            goto L_800AB034;
    }
    // 0x800AAFDC: nop

    // 0x800AAFE0: jal         0x800B9350
    // 0x800AAFE4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800B9350(rdram, ctx);
        goto after_1;
    // 0x800AAFE4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800AAFE8: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800AAFEC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AAFF0: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    // 0x800AAFF4: addiu       $v0, $zero, 0x16
    ctx->r2 = ADD32(0, 0X16);
    // 0x800AAFF8: beq         $v1, $v0, L_800AB008
    if (ctx->r3 == ctx->r2) {
        // 0x800AAFFC: addiu       $v0, $zero, 0x13
        ctx->r2 = ADD32(0, 0X13);
            goto L_800AB008;
    }
    // 0x800AAFFC: addiu       $v0, $zero, 0x13
    ctx->r2 = ADD32(0, 0X13);
    // 0x800AB000: bne         $v1, $v0, L_800AB014
    if (ctx->r3 != ctx->r2) {
        // 0x800AB004: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800AB014;
    }
    // 0x800AB004: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
L_800AB008:
    // 0x800AB008: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AB00C: j           L_800AB018
    // 0x800AB010: addiu       $v0, $zero, 0x55
    ctx->r2 = ADD32(0, 0X55);
        goto L_800AB018;
    // 0x800AB010: addiu       $v0, $zero, 0x55
    ctx->r2 = ADD32(0, 0X55);
L_800AB014:
    // 0x800AB014: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
L_800AB018:
    // 0x800AB018: sw          $v0, -0x1DAC($v1)
    MEM_W(-0X1DAC, ctx->r3) = ctx->r2;
    // 0x800AB01C: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x800AB020: jal         0x80019E80
    // 0x800AB024: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800AB024: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_2:
    // 0x800AB028: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800AB02C: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
L_800AB030:
    // 0x800AB030: lw          $a1, 0x0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X0);
L_800AB034:
    // 0x800AB034: jal         0x800B98D0
    // 0x800AB038: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800B98D0(rdram, ctx);
        goto after_3;
    // 0x800AB038: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
    // 0x800AB03C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AB040: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AB044: addiu       $s1, $v0, -0x1A90
    ctx->r17 = ADD32(ctx->r2, -0X1A90);
L_800AB048:
    // 0x800AB048: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800AB04C: beql        $a1, $v0, L_800AB090
    if (ctx->r5 == ctx->r2) {
        // 0x800AB050: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AB090;
    }
    goto skip_0;
    // 0x800AB050: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    skip_0:
    // 0x800AB054: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800AB058: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x800AB05C: sw          $v0, 0x80($s0)
    MEM_W(0X80, ctx->r16) = ctx->r2;
    // 0x800AB060: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800AB064: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800AB068: sw          $t0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r8;
    // 0x800AB06C: sw          $t1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r9;
    // 0x800AB070: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    // 0x800AB074: sw          $zero, 0x40($s0)
    MEM_W(0X40, ctx->r16) = 0;
    // 0x800AB078: sw          $zero, 0x70($s0)
    MEM_W(0X70, ctx->r16) = 0;
    // 0x800AB07C: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800AB080: jal         0x800AAC0C
    // 0x800AB084: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800AAC0C(rdram, ctx);
        goto after_4;
    // 0x800AB084: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_4:
    // 0x800AB088: j           L_800AB048
    // 0x800AB08C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
        goto L_800AB048;
    // 0x800AB08C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
L_800AB090:
    // 0x800AB090: lhu         $a1, 0x11E($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X11E);
    // 0x800AB094: jal         0x8004E94C
    // 0x800AB098: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_8004E94C(rdram, ctx);
        goto after_5;
    // 0x800AB098: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_5:
    // 0x800AB09C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AB0A0: lhu         $a1, 0x122($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X122);
    // 0x800AB0A4: jal         0x8004E94C
    // 0x800AB0A8: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    func_8004E94C(rdram, ctx);
        goto after_6;
    // 0x800AB0A8: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    after_6:
    // 0x800AB0AC: lw          $a0, 0x7C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X7C);
    // 0x800AB0B0: jal         0x80050AAC
    // 0x800AB0B4: nop

    func_80050AAC(rdram, ctx);
        goto after_7;
    // 0x800AB0B4: nop

    after_7:
    // 0x800AB0B8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800AB0BC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AB0C0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AB0C4: jr          $ra
    // 0x800AB0C8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800AB0C8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
