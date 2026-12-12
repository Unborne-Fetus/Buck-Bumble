#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A466C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A466C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800A4670: addu        $t9, $a0, $zero
    ctx->r25 = ADD32(ctx->r4, 0);
    // 0x800A4674: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A4678: addu        $s4, $a1, $zero
    ctx->r20 = ADD32(ctx->r5, 0);
    // 0x800A467C: addu        $t6, $a2, $zero
    ctx->r14 = ADD32(ctx->r6, 0);
    // 0x800A4680: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4684: sll         $a3, $a3, 4
    ctx->r7 = S32(ctx->r7 << 4);
    // 0x800A4688: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A468C: addiu       $v0, $v0, 0x5A50
    ctx->r2 = ADD32(ctx->r2, 0X5A50);
    // 0x800A4690: addu        $t8, $a3, $v0
    ctx->r24 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4694: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x800A4698: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x800A469C: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x800A46A0: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800A46A4: bltz        $t6, L_800A4828
    if (SIGNED(ctx->r14) < 0) {
        // 0x800A46A8: sw          $t8, 0x5F2C($v1)
        MEM_W(0X5F2C, ctx->r3) = ctx->r24;
            goto L_800A4828;
    }
    // 0x800A46A8: sw          $t8, 0x5F2C($v1)
    MEM_W(0X5F2C, ctx->r3) = ctx->r24;
    // 0x800A46AC: slti        $v0, $t6, 0xA
    ctx->r2 = SIGNED(ctx->r14) < 0XA ? 1 : 0;
    // 0x800A46B0: beql        $v0, $zero, L_800A46B8
    if (ctx->r2 == 0) {
        // 0x800A46B4: addiu       $t6, $zero, 0x9
        ctx->r14 = ADD32(0, 0X9);
            goto L_800A46B8;
    }
    goto skip_0;
    // 0x800A46B4: addiu       $t6, $zero, 0x9
    ctx->r14 = ADD32(0, 0X9);
    skip_0:
L_800A46B8:
    // 0x800A46B8: lui         $t7, 0x705
    ctx->r15 = S32(0X705 << 16);
    // 0x800A46BC: ori         $t7, $t7, 0x4150
    ctx->r15 = ctx->r15 | 0X4150;
    // 0x800A46C0: lui         $s0, 0x73F
    ctx->r16 = S32(0X73F << 16);
    // 0x800A46C4: ori         $s0, $s0, 0xF100
    ctx->r16 = ctx->r16 | 0XF100;
    // 0x800A46C8: lui         $s2, 0xF510
    ctx->r18 = S32(0XF510 << 16);
    // 0x800A46CC: ori         $s2, $s2, 0x1000
    ctx->r18 = ctx->r18 | 0X1000;
    // 0x800A46D0: lui         $s1, 0x5
    ctx->r17 = S32(0X5 << 16);
    // 0x800A46D4: ori         $s1, $s1, 0x4150
    ctx->r17 = ctx->r17 | 0X4150;
    // 0x800A46D8: lui         $s3, 0x7
    ctx->r19 = S32(0X7 << 16);
    // 0x800A46DC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800A46E0: ori         $s3, $s3, 0xC07C
    ctx->r19 = ctx->r19 | 0XC07C;
    // 0x800A46E4: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x800A46E8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A46EC: lw          $a1, 0x5F30($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X5F30);
    // 0x800A46F0: addiu       $v1, $v1, 0x5A90
    ctx->r3 = ADD32(ctx->r3, 0X5A90);
    // 0x800A46F4: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x800A46F8: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800A46FC: addiu       $a3, $a1, 0x8
    ctx->r7 = ADD32(ctx->r5, 0X8);
    // 0x800A4700: addiu       $t0, $a1, 0x10
    ctx->r8 = ADD32(ctx->r5, 0X10);
    // 0x800A4704: addiu       $t1, $a1, 0x18
    ctx->r9 = ADD32(ctx->r5, 0X18);
    // 0x800A4708: addiu       $t2, $a1, 0x20
    ctx->r10 = ADD32(ctx->r5, 0X20);
    // 0x800A470C: addiu       $t3, $a1, 0x28
    ctx->r11 = ADD32(ctx->r5, 0X28);
    // 0x800A4710: addiu       $t4, $a1, 0x30
    ctx->r12 = ADD32(ctx->r5, 0X30);
    // 0x800A4714: addiu       $t5, $a1, 0x38
    ctx->r13 = ADD32(ctx->r5, 0X38);
    // 0x800A4718: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A471C: sll         $v0, $t6, 2
    ctx->r2 = S32(ctx->r14 << 2);
    // 0x800A4720: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4724: addiu       $t6, $a1, 0x40
    ctx->r14 = ADD32(ctx->r5, 0X40);
    // 0x800A4728: addiu       $v1, $t9, 0x10
    ctx->r3 = ADD32(ctx->r25, 0X10);
    // 0x800A472C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A4730: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A4734: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A4738: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800A473C: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800A4740: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800A4744: sw          $t0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r8;
    // 0x800A4748: sw          $t1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r9;
    // 0x800A474C: sw          $t2, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r10;
    // 0x800A4750: sw          $t3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r11;
    // 0x800A4754: sw          $t4, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r12;
    // 0x800A4758: sw          $t5, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r13;
    // 0x800A475C: sw          $t6, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r14;
    // 0x800A4760: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A4764: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x800A4768: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A476C: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800A4770: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x800A4774: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800A4778: sw          $t7, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r15;
    // 0x800A477C: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800A4780: sw          $v0, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r2;
    // 0x800A4784: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800A4788: sw          $s0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r16;
    // 0x800A478C: sw          $v0, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r2;
    // 0x800A4790: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800A4794: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A4798: sw          $s2, 0x20($a1)
    MEM_W(0X20, ctx->r5) = ctx->r18;
    // 0x800A479C: sw          $s1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r17;
    // 0x800A47A0: sw          $v0, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r2;
    // 0x800A47A4: addiu       $v0, $s4, 0x10
    ctx->r2 = ADD32(ctx->r20, 0X10);
    // 0x800A47A8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A47AC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A47B0: lui         $a0, 0xE400
    ctx->r4 = S32(0XE400 << 16);
    // 0x800A47B4: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x800A47B8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A47BC: sll         $v0, $t9, 2
    ctx->r2 = S32(ctx->r25 << 2);
    // 0x800A47C0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A47C4: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A47C8: sw          $s3, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r19;
    // 0x800A47CC: sw          $v1, 0x30($a1)
    MEM_W(0X30, ctx->r5) = ctx->r3;
    // 0x800A47D0: sll         $v1, $s4, 2
    ctx->r3 = S32(ctx->r20 << 2);
    // 0x800A47D4: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A47D8: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A47DC: sw          $v0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r2;
    // 0x800A47E0: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800A47E4: sw          $v0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r2;
    // 0x800A47E8: lw          $v1, 0x4($t8)
    ctx->r3 = MEM_W(ctx->r24, 0X4);
    // 0x800A47EC: lw          $v0, 0x8($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8);
    // 0x800A47F0: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A47F4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A47F8: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A47FC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A4800: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A4804: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800A4808: sw          $v1, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r3;
    // 0x800A480C: sw          $v0, 0x40($a1)
    MEM_W(0X40, ctx->r5) = ctx->r2;
    // 0x800A4810: lhu         $v1, 0x2($t8)
    ctx->r3 = MEM_HU(ctx->r24, 0X2);
    // 0x800A4814: addiu       $a1, $a1, 0x48
    ctx->r5 = ADD32(ctx->r5, 0X48);
    // 0x800A4818: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800A481C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x800A4820: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A4824: sw          $v0, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r2;
L_800A4828:
    // 0x800A4828: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x800A482C: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x800A4830: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800A4834: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800A4838: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800A483C: jr          $ra
    // 0x800A4840: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A4840: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
