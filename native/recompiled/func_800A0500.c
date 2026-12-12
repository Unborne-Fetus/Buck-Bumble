#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0500(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0500: addiu       $sp, $sp, -0xE0
    ctx->r29 = ADD32(ctx->r29, -0XE0);
    // 0x800A0504: sw          $ra, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r31;
    // 0x800A0508: sw          $fp, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r30;
    // 0x800A050C: sw          $s7, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r23;
    // 0x800A0510: sw          $s6, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r22;
    // 0x800A0514: sw          $s5, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r21;
    // 0x800A0518: sw          $s4, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r20;
    // 0x800A051C: sw          $s3, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->r19;
    // 0x800A0520: sw          $s2, 0xC0($sp)
    MEM_W(0XC0, ctx->r29) = ctx->r18;
    // 0x800A0524: sw          $s1, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->r17;
    // 0x800A0528: sw          $s0, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r16;
    // 0x800A052C: sw          $zero, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = 0;
    // 0x800A0530: jal         0x80019E80
    // 0x800A0534: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800A0534: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    after_0:
    // 0x800A0538: addu        $s6, $v0, $zero
    ctx->r22 = ADD32(ctx->r2, 0);
    // 0x800A053C: addu        $s7, $v1, $zero
    ctx->r23 = ADD32(ctx->r3, 0);
    // 0x800A0540: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    // 0x800A0544: addiu       $t0, $sp, 0x10
    ctx->r8 = ADD32(ctx->r29, 0X10);
    // 0x800A0548: lui         $a3, 0x6666
    ctx->r7 = S32(0X6666 << 16);
    // 0x800A054C: ori         $a3, $a3, 0x6667
    ctx->r7 = ctx->r7 | 0X6667;
    // 0x800A0550: sll         $a2, $s4, 4
    ctx->r6 = S32(ctx->r20 << 4);
L_800A0554:
    // 0x800A0554: addu        $a2, $t0, $a2
    ctx->r6 = ADD32(ctx->r8, ctx->r6);
    // 0x800A0558: addiu       $a0, $s4, 0x3
    ctx->r4 = ADD32(ctx->r20, 0X3);
    // 0x800A055C: mult        $a0, $a3
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0560: mfhi        $t1
    ctx->r9 = hi;
    // 0x800A0564: sra         $v1, $t1, 1
    ctx->r3 = S32(SIGNED(ctx->r9) >> 1);
    // 0x800A0568: sra         $v0, $a0, 31
    ctx->r2 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800A056C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800A0570: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800A0574: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A0578: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800A057C: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x800A0580: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A0584: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A0588: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A058C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800A0590: sb          $v0, 0x9($a2)
    MEM_B(0X9, ctx->r6) = ctx->r2;
    // 0x800A0594: addiu       $a0, $s4, 0x2
    ctx->r4 = ADD32(ctx->r20, 0X2);
    // 0x800A0598: mult        $a0, $a3
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A059C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800A05A0: sra         $v1, $t1, 1
    ctx->r3 = S32(SIGNED(ctx->r9) >> 1);
    // 0x800A05A4: sra         $v0, $a0, 31
    ctx->r2 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800A05A8: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800A05AC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800A05B0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A05B4: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800A05B8: sll         $v0, $a0, 4
    ctx->r2 = S32(ctx->r4 << 4);
    // 0x800A05BC: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800A05C0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800A05C4: sb          $v0, 0xA($a2)
    MEM_B(0XA, ctx->r6) = ctx->r2;
    // 0x800A05C8: addiu       $a1, $s4, 0x1
    ctx->r5 = ADD32(ctx->r20, 0X1);
    // 0x800A05CC: mult        $a1, $a3
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A05D0: mfhi        $t1
    ctx->r9 = hi;
    // 0x800A05D4: sra         $a0, $t1, 1
    ctx->r4 = S32(SIGNED(ctx->r9) >> 1);
    // 0x800A05D8: sra         $v0, $a1, 31
    ctx->r2 = S32(SIGNED(ctx->r5) >> 31);
    // 0x800A05DC: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800A05E0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800A05E4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800A05E8: subu        $v1, $a1, $v1
    ctx->r3 = SUB32(ctx->r5, ctx->r3);
    // 0x800A05EC: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800A05F0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A05F4: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800A05F8: sb          $v0, 0xB($a2)
    MEM_B(0XB, ctx->r6) = ctx->r2;
    // 0x800A05FC: sb          $zero, 0x8($a2)
    MEM_B(0X8, ctx->r6) = 0;
    // 0x800A0600: sw          $s6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r22;
    // 0x800A0604: sw          $s7, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r23;
    // 0x800A0608: addu        $s4, $a1, $zero
    ctx->r20 = ADD32(ctx->r5, 0);
    // 0x800A060C: slti        $v0, $s4, 0xA
    ctx->r2 = SIGNED(ctx->r20) < 0XA ? 1 : 0;
    // 0x800A0610: bne         $v0, $zero, L_800A0554
    if (ctx->r2 != 0) {
        // 0x800A0614: sll         $a2, $s4, 4
        ctx->r6 = S32(ctx->r20 << 4);
            goto L_800A0554;
    }
    // 0x800A0614: sll         $a2, $s4, 4
    ctx->r6 = S32(ctx->r20 << 4);
    // 0x800A0618: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A061C: addiu       $a0, $a0, 0x7578
    ctx->r4 = ADD32(ctx->r4, 0X7578);
    // 0x800A0620: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800A0624: addiu       $a1, $a1, 0x73E0
    ctx->r5 = ADD32(ctx->r5, 0X73E0);
    // 0x800A0628: jal         0x80017920
    // 0x800A062C: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_1;
    // 0x800A062C: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    after_1:
    // 0x800A0630: lui         $s5, 0x8010
    ctx->r21 = S32(0X8010 << 16);
    // 0x800A0634: addiu       $fp, $sp, 0x10
    ctx->r30 = ADD32(ctx->r29, 0X10);
L_800A0638:
    // 0x800A0638: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_800A063C:
    // 0x800A063C: addiu       $a0, $a0, 0x7578
    ctx->r4 = ADD32(ctx->r4, 0X7578);
    // 0x800A0640: addiu       $a1, $sp, 0xB0
    ctx->r5 = ADD32(ctx->r29, 0XB0);
    // 0x800A0644: jal         0x80023320
    // 0x800A0648: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x800A0648: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_2:
    // 0x800A064C: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A0650: addiu       $v0, $v0, -0x18
    ctx->r2 = ADD32(ctx->r2, -0X18);
    // 0x800A0654: sw          $v0, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r2;
    // 0x800A0658: lw          $s4, 0x10($v0)
    ctx->r20 = MEM_W(ctx->r2, 0X10);
    // 0x800A065C: bne         $s4, $zero, L_800A097C
    if (ctx->r20 != 0) {
        // 0x800A0660: addiu       $t1, $zero, 0x1
        ctx->r9 = ADD32(0, 0X1);
            goto L_800A097C;
    }
    // 0x800A0660: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x800A0664: lw          $v0, 0x14($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X14);
    // 0x800A0668: bne         $v0, $t1, L_800A097C
    if (ctx->r2 != ctx->r9) {
        // 0x800A066C: nop
    
            goto L_800A097C;
    }
    // 0x800A066C: nop

    // 0x800A0670: beq         $s3, $zero, L_800A0888
    if (ctx->r19 == 0) {
        // 0x800A0674: nop
    
            goto L_800A0888;
    }
    // 0x800A0674: nop

    // 0x800A0678: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800A067C: sll         $v0, $s3, 4
    ctx->r2 = S32(ctx->r19 << 4);
L_800A0680:
    // 0x800A0680: addu        $s2, $fp, $v0
    ctx->r18 = ADD32(ctx->r30, ctx->r2);
    // 0x800A0684: lbu         $v0, 0x8($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X8);
    // 0x800A0688: beq         $v0, $zero, L_800A0784
    if (ctx->r2 == 0) {
        // 0x800A068C: lui         $v0, 0xFA00
        ctx->r2 = S32(0XFA00 << 16);
            goto L_800A0784;
    }
    // 0x800A068C: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A0690: lw          $s1, 0x7570($s5)
    ctx->r17 = MEM_W(ctx->r21, 0X7570);
    // 0x800A0694: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A0698: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800A069C: sw          $s1, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r17;
    // 0x800A06A0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A06A4: lbu         $v1, 0x9($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0X9);
    // 0x800A06A8: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x800A06AC: lbu         $v0, 0xA($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0XA);
    // 0x800A06B0: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800A06B4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A06B8: lbu         $v0, 0xB($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0XB);
    // 0x800A06BC: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800A06C0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A06C4: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x800A06C8: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x800A06CC: addiu       $v0, $s1, 0x8
    ctx->r2 = ADD32(ctx->r17, 0X8);
    // 0x800A06D0: sw          $v0, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r2;
    // 0x800A06D4: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A06D8: lw          $a0, 0x18($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X18);
    // 0x800A06DC: lw          $a1, 0x1C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X1C);
    // 0x800A06E0: sltu        $v0, $a1, $s7
    ctx->r2 = ctx->r5 < ctx->r23 ? 1 : 0;
    // 0x800A06E4: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    // 0x800A06E8: subu        $a0, $a0, $s6
    ctx->r4 = SUB32(ctx->r4, ctx->r22);
    // 0x800A06EC: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800A06F0: addiu       $a3, $zero, 0x7530
    ctx->r7 = ADD32(0, 0X7530);
    // 0x800A06F4: jal         0x8002D010
    // 0x800A06F8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    func_8002D010(rdram, ctx);
        goto after_3;
    // 0x800A06F8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_3:
    // 0x800A06FC: addiu       $a0, $v1, 0x1E
    ctx->r4 = ADD32(ctx->r3, 0X1E);
    // 0x800A0700: andi        $a0, $a0, 0x3FF
    ctx->r4 = ctx->r4 & 0X3FF;
    // 0x800A0704: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x800A0708: sll         $s0, $s3, 1
    ctx->r16 = S32(ctx->r19 << 1);
    // 0x800A070C: addu        $s0, $s0, $s3
    ctx->r16 = ADD32(ctx->r16, ctx->r19);
    // 0x800A0710: addiu       $v0, $s0, 0xB7
    ctx->r2 = ADD32(ctx->r16, 0XB7);
    // 0x800A0714: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A0718: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A071C: lui         $v1, 0xF600
    ctx->r3 = S32(0XF600 << 16);
    // 0x800A0720: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A0724: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800A0728: sw          $a0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r4;
    // 0x800A072C: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x800A0730: lw          $a1, 0x4($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X4);
    // 0x800A0734: sltu        $v0, $a1, $s7
    ctx->r2 = ctx->r5 < ctx->r23 ? 1 : 0;
    // 0x800A0738: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    // 0x800A073C: subu        $a0, $a0, $s6
    ctx->r4 = SUB32(ctx->r4, ctx->r22);
    // 0x800A0740: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800A0744: addiu       $a3, $zero, 0x7530
    ctx->r7 = ADD32(0, 0X7530);
    // 0x800A0748: jal         0x8002D010
    // 0x800A074C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    func_8002D010(rdram, ctx);
        goto after_4;
    // 0x800A074C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_4:
    // 0x800A0750: addiu       $v0, $v1, 0x1E
    ctx->r2 = ADD32(ctx->r3, 0X1E);
    // 0x800A0754: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A0758: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x800A075C: addiu       $s0, $s0, 0xB4
    ctx->r16 = ADD32(ctx->r16, 0XB4);
    // 0x800A0760: andi        $s0, $s0, 0x3FF
    ctx->r16 = ctx->r16 & 0X3FF;
    // 0x800A0764: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x800A0768: or          $v0, $v0, $s0
    ctx->r2 = ctx->r2 | ctx->r16;
    // 0x800A076C: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x800A0770: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A0774: lw          $v1, 0x1C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X1C);
    // 0x800A0778: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x800A077C: sw          $v0, 0x0($s2)
    MEM_W(0X0, ctx->r18) = ctx->r2;
    // 0x800A0780: sw          $v1, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r3;
L_800A0784:
    // 0x800A0784: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x800A0788: slti        $v0, $s3, 0xA
    ctx->r2 = SIGNED(ctx->r19) < 0XA ? 1 : 0;
    // 0x800A078C: bne         $v0, $zero, L_800A0680
    if (ctx->r2 != 0) {
        // 0x800A0790: sll         $v0, $s3, 4
        ctx->r2 = S32(ctx->r19 << 4);
            goto L_800A0680;
    }
    // 0x800A0790: sll         $v0, $s3, 4
    ctx->r2 = S32(ctx->r19 << 4);
    // 0x800A0794: lw          $v0, 0x7570($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X7570);
    // 0x800A0798: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A079C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A07A0: sw          $v0, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r2;
    // 0x800A07A4: lui         $v0, 0xDF00
    ctx->r2 = S32(0XDF00 << 16);
    // 0x800A07A8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A07AC: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A07B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A07B4: lw          $a2, 0x7574($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X7574);
    // 0x800A07B8: addiu       $a0, $a2, 0x1
    ctx->r4 = ADD32(ctx->r6, 0X1);
    // 0x800A07BC: sw          $a0, 0x7574($v0)
    MEM_W(0X7574, ctx->r2) = ctx->r4;
    // 0x800A07C0: lui         $t1, 0x5555
    ctx->r9 = S32(0X5555 << 16);
    // 0x800A07C4: ori         $t1, $t1, 0x5556
    ctx->r9 = ctx->r9 | 0X5556;
    // 0x800A07C8: mult        $a0, $t1
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r9)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A07CC: sra         $v1, $a0, 31
    ctx->r3 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800A07D0: mfhi        $t1
    ctx->r9 = hi;
    // 0x800A07D4: subu        $v1, $t1, $v1
    ctx->r3 = SUB32(ctx->r9, ctx->r3);
    // 0x800A07D8: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A07DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A07E0: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800A07E4: sll         $a1, $a0, 1
    ctx->r5 = S32(ctx->r4 << 1);
    // 0x800A07E8: addu        $a1, $a1, $a0
    ctx->r5 = ADD32(ctx->r5, ctx->r4);
    // 0x800A07EC: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x800A07F0: addu        $a1, $a1, $a0
    ctx->r5 = ADD32(ctx->r5, ctx->r4);
    // 0x800A07F4: sll         $a1, $a1, 5
    ctx->r5 = S32(ctx->r5 << 5);
    // 0x800A07F8: lui         $t1, 0x801B
    ctx->r9 = S32(0X801B << 16);
    // 0x800A07FC: addiu       $t1, $t1, 0x1DB0
    ctx->r9 = ADD32(ctx->r9, 0X1DB0);
    // 0x800A0800: addu        $a1, $a1, $t1
    ctx->r5 = ADD32(ctx->r5, ctx->r9);
    // 0x800A0804: sw          $a1, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r5;
    // 0x800A0808: addiu       $a2, $a2, 0x3
    ctx->r6 = ADD32(ctx->r6, 0X3);
    // 0x800A080C: lui         $t1, 0x5555
    ctx->r9 = S32(0X5555 << 16);
    // 0x800A0810: ori         $t1, $t1, 0x5556
    ctx->r9 = ctx->r9 | 0X5556;
    // 0x800A0814: mult        $a2, $t1
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r9)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0818: sra         $v1, $a2, 31
    ctx->r3 = S32(SIGNED(ctx->r6) >> 31);
    // 0x800A081C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800A0820: subu        $v1, $t1, $v1
    ctx->r3 = SUB32(ctx->r9, ctx->r3);
    // 0x800A0824: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A0828: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A082C: subu        $a2, $a2, $v0
    ctx->r6 = SUB32(ctx->r6, ctx->r2);
    // 0x800A0830: sll         $v0, $a2, 1
    ctx->r2 = S32(ctx->r6 << 1);
    // 0x800A0834: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800A0838: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A083C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800A0840: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A0844: lui         $t1, 0x801B
    ctx->r9 = S32(0X801B << 16);
    // 0x800A0848: addiu       $t1, $t1, 0x1DB0
    ctx->r9 = ADD32(ctx->r9, 0X1DB0);
    // 0x800A084C: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x800A0850: lui         $t1, 0x8010
    ctx->r9 = S32(0X8010 << 16);
    // 0x800A0854: sw          $v0, 0x7590($t1)
    MEM_W(0X7590, ctx->r9) = ctx->r2;
    // 0x800A0858: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x800A085C: sw          $v0, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r2;
    // 0x800A0860: lui         $v0, 0xFCFF
    ctx->r2 = S32(0XFCFF << 16);
    // 0x800A0864: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x800A0868: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A086C: lui         $v0, 0xFFFD
    ctx->r2 = S32(0XFFFD << 16);
    // 0x800A0870: ori         $v0, $v0, 0xF6FB
    ctx->r2 = ctx->r2 | 0XF6FB;
    // 0x800A0874: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A0878: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A087C: lw          $s6, 0x18($v0)
    ctx->r22 = MEM_W(ctx->r2, 0X18);
    // 0x800A0880: lw          $s7, 0x1C($v0)
    ctx->r23 = MEM_W(ctx->r2, 0X1C);
    // 0x800A0884: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
L_800A0888:
    // 0x800A0888: lw          $s1, 0x7570($s5)
    ctx->r17 = MEM_W(ctx->r21, 0X7570);
    // 0x800A088C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800A0890: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800A0894: sw          $s1, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r17;
    // 0x800A0898: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A089C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A08A0: sll         $a0, $s4, 4
    ctx->r4 = S32(ctx->r20 << 4);
    // 0x800A08A4: addu        $a0, $fp, $a0
    ctx->r4 = ADD32(ctx->r30, ctx->r4);
    // 0x800A08A8: lbu         $v1, 0x9($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X9);
    // 0x800A08AC: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x800A08B0: lbu         $v0, 0xA($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XA);
    // 0x800A08B4: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800A08B8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A08BC: lbu         $v0, 0xB($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XB);
    // 0x800A08C0: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800A08C4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A08C8: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x800A08CC: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A08D0: addiu       $v0, $s1, 0x8
    ctx->r2 = ADD32(ctx->r17, 0X8);
    // 0x800A08D4: sw          $v0, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r2;
    // 0x800A08D8: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A08DC: lw          $a0, 0x18($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X18);
    // 0x800A08E0: lw          $a1, 0x1C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X1C);
    // 0x800A08E4: sltu        $v0, $a1, $s7
    ctx->r2 = ctx->r5 < ctx->r23 ? 1 : 0;
    // 0x800A08E8: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    // 0x800A08EC: subu        $a0, $a0, $s6
    ctx->r4 = SUB32(ctx->r4, ctx->r22);
    // 0x800A08F0: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800A08F4: addiu       $a3, $zero, 0x7530
    ctx->r7 = ADD32(0, 0X7530);
    // 0x800A08F8: jal         0x8002D010
    // 0x800A08FC: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    func_8002D010(rdram, ctx);
        goto after_5;
    // 0x800A08FC: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_5:
    // 0x800A0900: addiu       $a0, $v1, 0x15
    ctx->r4 = ADD32(ctx->r3, 0X15);
    // 0x800A0904: andi        $a0, $a0, 0x3FF
    ctx->r4 = ctx->r4 & 0X3FF;
    // 0x800A0908: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x800A090C: sll         $s0, $s4, 1
    ctx->r16 = S32(ctx->r20 << 1);
    // 0x800A0910: addu        $s0, $s0, $s4
    ctx->r16 = ADD32(ctx->r16, ctx->r20);
    // 0x800A0914: addiu       $v0, $s0, 0xB7
    ctx->r2 = ADD32(ctx->r16, 0XB7);
    // 0x800A0918: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A091C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A0920: lui         $v1, 0xF600
    ctx->r3 = S32(0XF600 << 16);
    // 0x800A0924: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A0928: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800A092C: sw          $a0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r4;
    // 0x800A0930: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A0934: lw          $a0, 0x18($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X18);
    // 0x800A0938: lw          $a1, 0x1C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X1C);
    // 0x800A093C: sltu        $v0, $a1, $s7
    ctx->r2 = ctx->r5 < ctx->r23 ? 1 : 0;
    // 0x800A0940: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    // 0x800A0944: subu        $a0, $a0, $s6
    ctx->r4 = SUB32(ctx->r4, ctx->r22);
    // 0x800A0948: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800A094C: addiu       $a3, $zero, 0x7530
    ctx->r7 = ADD32(0, 0X7530);
    // 0x800A0950: jal         0x8002D010
    // 0x800A0954: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    func_8002D010(rdram, ctx);
        goto after_6;
    // 0x800A0954: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_6:
    // 0x800A0958: addiu       $v0, $v1, 0x14
    ctx->r2 = ADD32(ctx->r3, 0X14);
    // 0x800A095C: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A0960: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x800A0964: addiu       $s0, $s0, 0xB4
    ctx->r16 = ADD32(ctx->r16, 0XB4);
    // 0x800A0968: andi        $s0, $s0, 0x3FF
    ctx->r16 = ctx->r16 & 0X3FF;
    // 0x800A096C: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x800A0970: or          $v0, $v0, $s0
    ctx->r2 = ctx->r2 | ctx->r16;
    // 0x800A0974: j           L_800A0638
    // 0x800A0978: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
        goto L_800A0638;
    // 0x800A0978: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
L_800A097C:
    // 0x800A097C: bne         $s4, $t1, L_800A09B0
    if (ctx->r20 != ctx->r9) {
        // 0x800A0980: nop
    
            goto L_800A09B0;
    }
    // 0x800A0980: nop

    // 0x800A0984: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A0988: lw          $v1, 0x14($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X14);
    // 0x800A098C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A0990: bne         $v1, $v0, L_800A09B0
    if (ctx->r3 != ctx->r2) {
        // 0x800A0994: nop
    
            goto L_800A09B0;
    }
    // 0x800A0994: nop

    // 0x800A0998: lw          $t1, 0xB4($sp)
    ctx->r9 = MEM_W(ctx->r29, 0XB4);
    // 0x800A099C: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800A09A0: andi        $v0, $t1, 0x1
    ctx->r2 = ctx->r9 & 0X1;
    // 0x800A09A4: bne         $v0, $zero, L_800A09B0
    if (ctx->r2 != 0) {
        // 0x800A09A8: sw          $t1, 0xB4($sp)
        MEM_W(0XB4, ctx->r29) = ctx->r9;
            goto L_800A09B0;
    }
    // 0x800A09A8: sw          $t1, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r9;
    // 0x800A09AC: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
L_800A09B0:
    // 0x800A09B0: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A09B4: lw          $a1, 0x14($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X14);
    // 0x800A09B8: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x800A09BC: bne         $a1, $t1, L_800A09E0
    if (ctx->r5 != ctx->r9) {
        // 0x800A09C0: sll         $a0, $s4, 4
        ctx->r4 = S32(ctx->r20 << 4);
            goto L_800A09E0;
    }
    // 0x800A09C0: sll         $a0, $s4, 4
    ctx->r4 = S32(ctx->r20 << 4);
    // 0x800A09C4: addu        $a0, $fp, $a0
    ctx->r4 = ADD32(ctx->r30, ctx->r4);
    // 0x800A09C8: lw          $v1, 0x1C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X1C);
    // 0x800A09CC: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x800A09D0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A09D4: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x800A09D8: j           L_800A0638
    // 0x800A09DC: sb          $a1, 0x8($a0)
    MEM_B(0X8, ctx->r4) = ctx->r5;
        goto L_800A0638;
    // 0x800A09DC: sb          $a1, 0x8($a0)
    MEM_B(0X8, ctx->r4) = ctx->r5;
L_800A09E0:
    // 0x800A09E0: lw          $v1, 0x14($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X14);
    // 0x800A09E4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A09E8: bne         $v1, $v0, L_800A063C
    if (ctx->r3 != ctx->r2) {
        // 0x800A09EC: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800A063C;
    }
    // 0x800A09EC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A09F0: lw          $s2, 0x7570($s5)
    ctx->r18 = MEM_W(ctx->r21, 0X7570);
    // 0x800A09F4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800A09F8: addiu       $s2, $s2, 0x8
    ctx->r18 = ADD32(ctx->r18, 0X8);
    // 0x800A09FC: sw          $s2, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r18;
    // 0x800A0A00: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A0A04: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A0A08: sll         $s1, $s4, 4
    ctx->r17 = S32(ctx->r20 << 4);
    // 0x800A0A0C: addu        $s1, $fp, $s1
    ctx->r17 = ADD32(ctx->r30, ctx->r17);
    // 0x800A0A10: lbu         $v1, 0x9($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0X9);
    // 0x800A0A14: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x800A0A18: lbu         $v0, 0xA($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XA);
    // 0x800A0A1C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800A0A20: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A0A24: lbu         $v0, 0xB($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XB);
    // 0x800A0A28: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800A0A2C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A0A30: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x800A0A34: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x800A0A38: addiu       $v0, $s2, 0x8
    ctx->r2 = ADD32(ctx->r18, 0X8);
    // 0x800A0A3C: sw          $v0, 0x7570($s5)
    MEM_W(0X7570, ctx->r21) = ctx->r2;
    // 0x800A0A40: lw          $v0, 0xB0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XB0);
    // 0x800A0A44: lw          $a0, 0x18($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X18);
    // 0x800A0A48: lw          $a1, 0x1C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X1C);
    // 0x800A0A4C: sltu        $v0, $a1, $s7
    ctx->r2 = ctx->r5 < ctx->r23 ? 1 : 0;
    // 0x800A0A50: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    // 0x800A0A54: subu        $a0, $a0, $s6
    ctx->r4 = SUB32(ctx->r4, ctx->r22);
    // 0x800A0A58: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800A0A5C: addiu       $a3, $zero, 0x7530
    ctx->r7 = ADD32(0, 0X7530);
    // 0x800A0A60: jal         0x8002D010
    // 0x800A0A64: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    func_8002D010(rdram, ctx);
        goto after_7;
    // 0x800A0A64: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_7:
    // 0x800A0A68: addiu       $a0, $v1, 0x14
    ctx->r4 = ADD32(ctx->r3, 0X14);
    // 0x800A0A6C: andi        $a0, $a0, 0x3FF
    ctx->r4 = ctx->r4 & 0X3FF;
    // 0x800A0A70: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x800A0A74: sll         $s0, $s4, 1
    ctx->r16 = S32(ctx->r20 << 1);
    // 0x800A0A78: addu        $s0, $s0, $s4
    ctx->r16 = ADD32(ctx->r16, ctx->r20);
    // 0x800A0A7C: addiu       $v0, $s0, 0xB7
    ctx->r2 = ADD32(ctx->r16, 0XB7);
    // 0x800A0A80: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A0A84: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A0A88: lui         $v1, 0xF600
    ctx->r3 = S32(0XF600 << 16);
    // 0x800A0A8C: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A0A90: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800A0A94: sw          $a0, 0x0($s2)
    MEM_W(0X0, ctx->r18) = ctx->r4;
    // 0x800A0A98: lw          $a0, 0x0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X0);
    // 0x800A0A9C: lw          $a1, 0x4($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X4);
    // 0x800A0AA0: sltu        $v0, $a1, $s7
    ctx->r2 = ctx->r5 < ctx->r23 ? 1 : 0;
    // 0x800A0AA4: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    // 0x800A0AA8: subu        $a0, $a0, $s6
    ctx->r4 = SUB32(ctx->r4, ctx->r22);
    // 0x800A0AAC: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800A0AB0: addiu       $a3, $zero, 0x7530
    ctx->r7 = ADD32(0, 0X7530);
    // 0x800A0AB4: jal         0x8002D010
    // 0x800A0AB8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    func_8002D010(rdram, ctx);
        goto after_8;
    // 0x800A0AB8: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    after_8:
    // 0x800A0ABC: addiu       $v0, $v1, 0x14
    ctx->r2 = ADD32(ctx->r3, 0X14);
    // 0x800A0AC0: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A0AC4: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x800A0AC8: addiu       $s0, $s0, 0xB4
    ctx->r16 = ADD32(ctx->r16, 0XB4);
    // 0x800A0ACC: andi        $s0, $s0, 0x3FF
    ctx->r16 = ctx->r16 & 0X3FF;
    // 0x800A0AD0: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x800A0AD4: or          $v0, $v0, $s0
    ctx->r2 = ctx->r2 | ctx->r16;
    // 0x800A0AD8: sw          $v0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r2;
    // 0x800A0ADC: j           L_800A0638
    // 0x800A0AE0: sb          $zero, 0x8($s1)
    MEM_B(0X8, ctx->r17) = 0;
        goto L_800A0638;
    // 0x800A0AE0: sb          $zero, 0x8($s1)
    MEM_B(0X8, ctx->r17) = 0;
;}
