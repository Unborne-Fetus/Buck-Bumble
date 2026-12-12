#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB470(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB470: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x800BB474: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800BB478: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x800BB47C: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800BB480: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800BB484: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800BB488: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800BB48C: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800BB490: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800BB494: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800BB498: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800BB49C: sw          $a0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r4;
    // 0x800BB4A0: addu        $s6, $a1, $zero
    ctx->r22 = ADD32(ctx->r5, 0);
    // 0x800BB4A4: sh          $a3, 0x18($sp)
    MEM_H(0X18, ctx->r29) = ctx->r7;
    // 0x800BB4A8: lhu         $fp, 0x5A($sp)
    ctx->r30 = MEM_HU(ctx->r29, 0X5A);
    // 0x800BB4AC: sll         $v0, $s6, 2
    ctx->r2 = S32(ctx->r22 << 2);
    // 0x800BB4B0: addu        $v0, $v0, $s6
    ctx->r2 = ADD32(ctx->r2, ctx->r22);
    // 0x800BB4B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800BB4B8: addiu       $s5, $v0, 0x54
    ctx->r21 = ADD32(ctx->r2, 0X54);
    // 0x800BB4BC: slti        $v0, $s6, 0x10
    ctx->r2 = SIGNED(ctx->r22) < 0X10 ? 1 : 0;
    // 0x800BB4C0: beq         $v0, $zero, L_800BB6F0
    if (ctx->r2 == 0) {
        // 0x800BB4C4: addu        $s7, $a2, $zero
        ctx->r23 = ADD32(ctx->r6, 0);
            goto L_800BB6F0;
    }
    // 0x800BB4C4: addu        $s7, $a2, $zero
    ctx->r23 = ADD32(ctx->r6, 0);
    // 0x800BB4C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB4CC: addiu       $v0, $v0, 0x7C80
    ctx->r2 = ADD32(ctx->r2, 0X7C80);
    // 0x800BB4D0: sll         $v1, $s6, 2
    ctx->r3 = S32(ctx->r22 << 2);
    // 0x800BB4D4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BB4D8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800BB4DC: bne         $v0, $zero, L_800BB624
    if (ctx->r2 != 0) {
        // 0x800BB4E0: slti        $v0, $s6, 0x9
        ctx->r2 = SIGNED(ctx->r22) < 0X9 ? 1 : 0;
            goto L_800BB624;
    }
    // 0x800BB4E0: slti        $v0, $s6, 0x9
    ctx->r2 = SIGNED(ctx->r22) < 0X9 ? 1 : 0;
    // 0x800BB4E4: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800BB4E8: sll         $v0, $s5, 2
    ctx->r2 = S32(ctx->r21 << 2);
    // 0x800BB4EC: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800BB4F0: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800BB4F4: ori         $v0, $v0, 0xFC
    ctx->r2 = ctx->r2 | 0XFC;
    // 0x800BB4F8: lui         $v1, 0x8030
    ctx->r3 = S32(0X8030 << 16);
    // 0x800BB4FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB500: sw          $v0, 0x7EC4($s4)
    MEM_W(0X7EC4, ctx->r20) = ctx->r2;
    // 0x800BB504: sll         $s1, $s6, 5
    ctx->r17 = S32(ctx->r22 << 5);
    // 0x800BB508: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800BB50C: addiu       $s0, $s0, 0x7CCE
    ctx->r16 = ADD32(ctx->r16, 0X7CCE);
    // 0x800BB510: andi        $s2, $s7, 0xFFFF
    ctx->r18 = ctx->r23 & 0XFFFF;
    // 0x800BB514: andi        $s3, $fp, 0xFFFF
    ctx->r19 = ctx->r30 & 0XFFFF;
    // 0x800BB518: addu        $a0, $s1, $s0
    ctx->r4 = ADD32(ctx->r17, ctx->r16);
    // 0x800BB51C: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x800BB520: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x800BB524: jal         0x800BC1C8
    // 0x800BB528: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    func_800BC1C8(rdram, ctx);
        goto after_0;
    // 0x800BB528: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    after_0:
    // 0x800BB52C: addiu       $s0, $s0, -0xE
    ctx->r16 = ADD32(ctx->r16, -0XE);
    // 0x800BB530: addu        $s1, $s1, $s0
    ctx->r17 = ADD32(ctx->r17, ctx->r16);
    // 0x800BB534: lbu         $v0, 0xA($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XA);
    // 0x800BB538: beq         $v0, $zero, L_800BB568
    if (ctx->r2 == 0) {
        // 0x800BB53C: addiu       $a0, $zero, 0x3C
        ctx->r4 = ADD32(0, 0X3C);
            goto L_800BB568;
    }
    // 0x800BB53C: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    // 0x800BB540: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BB544: jal         0x800BC12C
    // 0x800BB548: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    func_800BC12C(rdram, ctx);
        goto after_1;
    // 0x800BB548: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_1:
    // 0x800BB54C: lw          $v0, 0x7EC4($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X7EC4);
    // 0x800BB550: addiu       $v0, $v0, -0x10
    ctx->r2 = ADD32(ctx->r2, -0X10);
    // 0x800BB554: sw          $v0, 0x7EC4($s4)
    MEM_W(0X7EC4, ctx->r20) = ctx->r2;
    // 0x800BB558: lbu         $a0, 0xA($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XA);
    // 0x800BB55C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BB560: jal         0x800BC12C
    // 0x800BB564: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    func_800BC12C(rdram, ctx);
        goto after_2;
    // 0x800BB564: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_2:
L_800BB568:
    // 0x800BB568: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800BB56C: sll         $v0, $s5, 2
    ctx->r2 = S32(ctx->r21 << 2);
    // 0x800BB570: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800BB574: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800BB578: ori         $v0, $v0, 0x32C
    ctx->r2 = ctx->r2 | 0X32C;
    // 0x800BB57C: lui         $v1, 0x8030
    ctx->r3 = S32(0X8030 << 16);
    // 0x800BB580: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB584: sw          $v0, 0x7EC4($s0)
    MEM_W(0X7EC4, ctx->r16) = ctx->r2;
    // 0x800BB588: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BB58C: addiu       $v1, $v1, 0x7CC0
    ctx->r3 = ADD32(ctx->r3, 0X7CC0);
    // 0x800BB590: sll         $v0, $s6, 5
    ctx->r2 = S32(ctx->r22 << 5);
    // 0x800BB594: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB598: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800BB59C: addiu       $a0, $a0, 0xFF
    ctx->r4 = ADD32(ctx->r4, 0XFF);
    // 0x800BB5A0: srl         $a0, $a0, 8
    ctx->r4 = S32(U32(ctx->r4) >> 8);
    // 0x800BB5A4: andi        $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 & 0XFFFF;
    // 0x800BB5A8: jal         0x800BC078
    // 0x800BB5AC: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_800BC078(rdram, ctx);
        goto after_3;
    // 0x800BB5AC: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_3:
    // 0x800BB5B0: andi        $s1, $fp, 0xFFFF
    ctx->r17 = ctx->r30 & 0XFFFF;
    // 0x800BB5B4: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800BB5B8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800BB5BC: andi        $a2, $s7, 0xFFFF
    ctx->r6 = ctx->r23 & 0XFFFF;
    // 0x800BB5C0: jal         0x800BC1C8
    // 0x800BB5C4: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    func_800BC1C8(rdram, ctx);
        goto after_4;
    // 0x800BB5C4: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    after_4:
    // 0x800BB5C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB5CC: addiu       $v0, $v0, 0x274
    ctx->r2 = ADD32(ctx->r2, 0X274);
    // 0x800BB5D0: lw          $t0, 0x48($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X48);
    // 0x800BB5D4: sll         $a1, $t0, 1
    ctx->r5 = S32(ctx->r8 << 1);
    // 0x800BB5D8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800BB5DC: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x800BB5E0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800BB5E4: lw          $v1, 0x7EC4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7EC4);
    // 0x800BB5E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB5EC: sw          $v0, 0x7EC4($s0)
    MEM_W(0X7EC4, ctx->r16) = ctx->r2;
    // 0x800BB5F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB5F4: addiu       $v0, $v0, 0x260
    ctx->r2 = ADD32(ctx->r2, 0X260);
    // 0x800BB5F8: sll         $v1, $t0, 2
    ctx->r3 = S32(ctx->r8 << 2);
    // 0x800BB5FC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BB600: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB604: addiu       $v0, $v0, 0x26C
    ctx->r2 = ADD32(ctx->r2, 0X26C);
    // 0x800BB608: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800BB60C: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x800BB610: lhu         $a1, 0x0($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0X0);
    // 0x800BB614: lhu         $a2, 0x18($sp)
    ctx->r6 = MEM_HU(ctx->r29, 0X18);
    // 0x800BB618: jal         0x800BC1C8
    // 0x800BB61C: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    func_800BC1C8(rdram, ctx);
        goto after_5;
    // 0x800BB61C: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    after_5:
    // 0x800BB620: slti        $v0, $s6, 0x9
    ctx->r2 = SIGNED(ctx->r22) < 0X9 ? 1 : 0;
L_800BB624:
    // 0x800BB624: beq         $v0, $zero, L_800BB658
    if (ctx->r2 == 0) {
        // 0x800BB628: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BB658;
    }
    // 0x800BB628: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB62C: sll         $v1, $s5, 2
    ctx->r3 = S32(ctx->r21 << 2);
    // 0x800BB630: addu        $v1, $v1, $s5
    ctx->r3 = ADD32(ctx->r3, ctx->r21);
    // 0x800BB634: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x800BB638: ori         $v1, $v1, 0xC6
    ctx->r3 = ctx->r3 | 0XC6;
    // 0x800BB63C: lui         $a0, 0x8030
    ctx->r4 = S32(0X8030 << 16);
    // 0x800BB640: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BB644: sw          $v1, 0x7EC4($v0)
    MEM_W(0X7EC4, ctx->r2) = ctx->r3;
    // 0x800BB648: addiu       $a0, $s6, 0x11
    ctx->r4 = ADD32(ctx->r22, 0X11);
    // 0x800BB64C: andi        $a1, $s7, 0xFFFF
    ctx->r5 = ctx->r23 & 0XFFFF;
    // 0x800BB650: j           L_800BB6B0
    // 0x800BB654: andi        $a2, $fp, 0xFFFF
    ctx->r6 = ctx->r30 & 0XFFFF;
        goto L_800BB6B0;
    // 0x800BB654: andi        $a2, $fp, 0xFFFF
    ctx->r6 = ctx->r30 & 0XFFFF;
L_800BB658:
    // 0x800BB658: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800BB65C: sll         $s0, $s5, 2
    ctx->r16 = S32(ctx->r21 << 2);
    // 0x800BB660: addu        $s0, $s0, $s5
    ctx->r16 = ADD32(ctx->r16, ctx->r21);
    // 0x800BB664: sll         $s0, $s0, 7
    ctx->r16 = S32(ctx->r16 << 7);
    // 0x800BB668: addiu       $v0, $s0, 0x5C
    ctx->r2 = ADD32(ctx->r16, 0X5C);
    // 0x800BB66C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800BB670: lui         $s1, 0x8030
    ctx->r17 = S32(0X8030 << 16);
    // 0x800BB674: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800BB678: sw          $v0, 0x7EC4($s4)
    MEM_W(0X7EC4, ctx->r20) = ctx->r2;
    // 0x800BB67C: andi        $s2, $s7, 0xFFFF
    ctx->r18 = ctx->r23 & 0XFFFF;
    // 0x800BB680: andi        $s3, $fp, 0xFFFF
    ctx->r19 = ctx->r30 & 0XFFFF;
    // 0x800BB684: addiu       $a0, $zero, 0x11
    ctx->r4 = ADD32(0, 0X11);
    // 0x800BB688: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BB68C: jal         0x800BC12C
    // 0x800BB690: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    func_800BC12C(rdram, ctx);
        goto after_6;
    // 0x800BB690: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_6:
    // 0x800BB694: addiu       $s0, $s0, 0x64
    ctx->r16 = ADD32(ctx->r16, 0X64);
    // 0x800BB698: sll         $s0, $s0, 1
    ctx->r16 = S32(ctx->r16 << 1);
    // 0x800BB69C: addu        $s0, $s0, $s1
    ctx->r16 = ADD32(ctx->r16, ctx->r17);
    // 0x800BB6A0: sw          $s0, 0x7EC4($s4)
    MEM_W(0X7EC4, ctx->r20) = ctx->r16;
    // 0x800BB6A4: addiu       $a0, $s6, 0x7
    ctx->r4 = ADD32(ctx->r22, 0X7);
    // 0x800BB6A8: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800BB6AC: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
L_800BB6B0:
    // 0x800BB6B0: jal         0x800BC12C
    // 0x800BB6B4: nop

    func_800BC12C(rdram, ctx);
        goto after_7;
    // 0x800BB6B4: nop

    after_7:
    // 0x800BB6B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BB6BC: sll         $v1, $s5, 2
    ctx->r3 = S32(ctx->r21 << 2);
    // 0x800BB6C0: addu        $v1, $v1, $s5
    ctx->r3 = ADD32(ctx->r3, ctx->r21);
    // 0x800BB6C4: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x800BB6C8: ori         $v1, $v1, 0xDE
    ctx->r3 = ctx->r3 | 0XDE;
    // 0x800BB6CC: lui         $a0, 0x8030
    ctx->r4 = S32(0X8030 << 16);
    // 0x800BB6D0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BB6D4: sw          $v1, 0x7EC4($v0)
    MEM_W(0X7EC4, ctx->r2) = ctx->r3;
    // 0x800BB6D8: addiu       $a0, $zero, 0x3E
    ctx->r4 = ADD32(0, 0X3E);
    // 0x800BB6DC: andi        $a1, $s7, 0xFFFF
    ctx->r5 = ctx->r23 & 0XFFFF;
    // 0x800BB6E0: jal         0x800BC12C
    // 0x800BB6E4: andi        $a2, $fp, 0xFFFF
    ctx->r6 = ctx->r30 & 0XFFFF;
    func_800BC12C(rdram, ctx);
        goto after_8;
    // 0x800BB6E4: andi        $a2, $fp, 0xFFFF
    ctx->r6 = ctx->r30 & 0XFFFF;
    after_8:
    // 0x800BB6E8: j           L_800BB72C
    // 0x800BB6EC: nop

        goto L_800BB72C;
    // 0x800BB6EC: nop

L_800BB6F0:
    // 0x800BB6F0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BB6F4: addiu       $v1, $s5, 0x4
    ctx->r3 = ADD32(ctx->r21, 0X4);
    // 0x800BB6F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800BB6FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB700: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800BB704: ori         $v0, $v0, 0xBC
    ctx->r2 = ctx->r2 | 0XBC;
    // 0x800BB708: lui         $v1, 0x8030
    ctx->r3 = S32(0X8030 << 16);
    // 0x800BB70C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB710: sw          $v0, 0x7EC4($a0)
    MEM_W(0X7EC4, ctx->r4) = ctx->r2;
    // 0x800BB714: lui         $a0, 0x8005
    ctx->r4 = S32(0X8005 << 16);
    // 0x800BB718: addiu       $a0, $a0, -0x50B4
    ctx->r4 = ADD32(ctx->r4, -0X50B4);
    // 0x800BB71C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800BB720: andi        $a2, $s7, 0xFFFF
    ctx->r6 = ctx->r23 & 0XFFFF;
    // 0x800BB724: jal         0x800BC1C8
    // 0x800BB728: andi        $a3, $fp, 0xFFFF
    ctx->r7 = ctx->r30 & 0XFFFF;
    func_800BC1C8(rdram, ctx);
        goto after_9;
    // 0x800BB728: andi        $a3, $fp, 0xFFFF
    ctx->r7 = ctx->r30 & 0XFFFF;
    after_9:
L_800BB72C:
    // 0x800BB72C: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x800BB730: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x800BB734: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800BB738: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800BB73C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800BB740: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800BB744: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800BB748: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800BB74C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800BB750: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800BB754: jr          $ra
    // 0x800BB758: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x800BB758: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
