#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A6824(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A6824: addu        $t4, $a0, $zero
    ctx->r12 = ADD32(ctx->r4, 0);
    // 0x800A6828: addu        $t3, $a1, $zero
    ctx->r11 = ADD32(ctx->r5, 0);
    // 0x800A682C: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
    // 0x800A6830: lw          $v0, 0x18($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X18);
    // 0x800A6834: lhu         $t7, 0x12($sp)
    ctx->r15 = MEM_HU(ctx->r29, 0X12);
    // 0x800A6838: lhu         $t6, 0x16($sp)
    ctx->r14 = MEM_HU(ctx->r29, 0X16);
    // 0x800A683C: bne         $v0, $zero, L_800A68F4
    if (ctx->r2 != 0) {
        // 0x800A6840: addu        $t5, $a3, $zero
        ctx->r13 = ADD32(ctx->r7, 0);
            goto L_800A68F4;
    }
    // 0x800A6840: addu        $t5, $a3, $zero
    ctx->r13 = ADD32(ctx->r7, 0);
    // 0x800A6844: lui         $t2, 0x400
    ctx->r10 = S32(0X400 << 16);
    // 0x800A6848: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x800A684C: ori         $t2, $t2, 0x400
    ctx->r10 = ctx->r10 | 0X400;
    // 0x800A6850: andi        $a1, $t4, 0xFFFF
    ctx->r5 = ctx->r12 & 0XFFFF;
    // 0x800A6854: andi        $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 & 0XFFFF;
    // 0x800A6858: addu        $v1, $a1, $v1
    ctx->r3 = ADD32(ctx->r5, ctx->r3);
    // 0x800A685C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A6860: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A6864: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800A6868: andi        $a2, $t3, 0xFFFF
    ctx->r6 = ctx->r11 & 0XFFFF;
    // 0x800A686C: andi        $v0, $t5, 0xFFFF
    ctx->r2 = ctx->r13 & 0XFFFF;
    // 0x800A6870: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A6874: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A6878: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A687C: lui         $a0, 0xE400
    ctx->r4 = S32(0XE400 << 16);
    // 0x800A6880: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x800A6884: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A6888: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800A688C: andi        $a1, $a1, 0xFFF
    ctx->r5 = ctx->r5 & 0XFFF;
    // 0x800A6890: sll         $a1, $a1, 12
    ctx->r5 = S32(ctx->r5 << 12);
    // 0x800A6894: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x800A6898: andi        $a2, $a2, 0xFFF
    ctx->r6 = ctx->r6 & 0XFFF;
    // 0x800A689C: or          $a1, $a1, $a2
    ctx->r5 = ctx->r5 | ctx->r6;
    // 0x800A68A0: lw          $a3, 0x5F30($t0)
    ctx->r7 = MEM_W(ctx->r8, 0X5F30);
    // 0x800A68A4: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800A68A8: addu        $t1, $a3, $zero
    ctx->r9 = ADD32(ctx->r7, 0);
    // 0x800A68AC: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x800A68B0: addiu       $a0, $a3, 0x8
    ctx->r4 = ADD32(ctx->r7, 0X8);
    // 0x800A68B4: sw          $v1, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r3;
    // 0x800A68B8: sll         $v1, $t7, 21
    ctx->r3 = S32(ctx->r15 << 21);
    // 0x800A68BC: sw          $a1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r5;
    // 0x800A68C0: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800A68C4: sll         $v0, $t6, 5
    ctx->r2 = S32(ctx->r14 << 5);
    // 0x800A68C8: andi        $v0, $v0, 0xFFE0
    ctx->r2 = ctx->r2 & 0XFFE0;
    // 0x800A68CC: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A68D0: addiu       $v0, $a3, 0x10
    ctx->r2 = ADD32(ctx->r7, 0X10);
    // 0x800A68D4: sw          $a3, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r7;
    // 0x800A68D8: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800A68DC: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800A68E0: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800A68E4: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800A68E8: sw          $v0, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r2;
    // 0x800A68EC: jr          $ra
    // 0x800A68F0: sw          $t2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r10;
    return;
    // 0x800A68F0: sw          $t2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r10;
L_800A68F4:
    // 0x800A68F4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800A68F8: lw          $a1, 0x5F30($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A68FC: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x800A6900: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A6904: addu        $v0, $a0, $a2
    ctx->r2 = ADD32(ctx->r4, ctx->r6);
    // 0x800A6908: sll         $v0, $v0, 18
    ctx->r2 = S32(ctx->r2 << 18);
    // 0x800A690C: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800A6910: blez        $v0, L_800A6928
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A6914: andi        $v0, $v0, 0xFFF
        ctx->r2 = ctx->r2 & 0XFFF;
            goto L_800A6928;
    }
    // 0x800A6914: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A6918: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A691C: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800A6920: j           L_800A692C
    // 0x800A6924: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
        goto L_800A692C;
    // 0x800A6924: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
L_800A6928:
    // 0x800A6928: lui         $v0, 0xE400
    ctx->r2 = S32(0XE400 << 16);
L_800A692C:
    // 0x800A692C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A6930: addu        $v0, $t3, $t5
    ctx->r2 = ADD32(ctx->r11, ctx->r13);
    // 0x800A6934: sll         $v0, $v0, 18
    ctx->r2 = S32(ctx->r2 << 18);
    // 0x800A6938: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800A693C: blez        $v0, L_800A6948
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A6940: andi        $v0, $v0, 0xFFF
        ctx->r2 = ctx->r2 & 0XFFF;
            goto L_800A6948;
    }
    // 0x800A6940: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A6944: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800A6948:
    // 0x800A6948: sll         $v0, $t4, 18
    ctx->r2 = S32(ctx->r12 << 18);
    // 0x800A694C: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800A6950: blez        $v0, L_800A6964
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A6954: sw          $v1, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r3;
            goto L_800A6964;
    }
    // 0x800A6954: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800A6958: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A695C: j           L_800A6968
    // 0x800A6960: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
        goto L_800A6968;
    // 0x800A6960: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
L_800A6964:
    // 0x800A6964: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800A6968:
    // 0x800A6968: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A696C: sll         $v0, $t3, 18
    ctx->r2 = S32(ctx->r11 << 18);
    // 0x800A6970: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800A6974: blez        $v0, L_800A6980
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A6978: andi        $v0, $v0, 0xFFF
        ctx->r2 = ctx->r2 & 0XFFF;
            goto L_800A6980;
    }
    // 0x800A6978: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A697C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
L_800A6980:
    // 0x800A6980: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800A6984: lw          $a3, 0x5F30($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A6988: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x800A698C: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
    // 0x800A6990: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A6994: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800A6998: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800A699C: andi        $v0, $t6, 0xFFFF
    ctx->r2 = ctx->r14 & 0XFFFF;
    // 0x800A69A0: sll         $a0, $v0, 5
    ctx->r4 = S32(ctx->r2 << 5);
    // 0x800A69A4: andi        $v0, $t7, 0xFFFF
    ctx->r2 = ctx->r15 & 0XFFFF;
    // 0x800A69A8: sll         $v1, $v0, 5
    ctx->r3 = S32(ctx->r2 << 5);
    // 0x800A69AC: sll         $v0, $t4, 18
    ctx->r2 = S32(ctx->r12 << 18);
    // 0x800A69B0: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x800A69B4: bgezl       $v0, L_800A69D0
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800A69B8: sll         $v1, $v1, 16
        ctx->r3 = S32(ctx->r3 << 16);
            goto L_800A69D0;
    }
    goto skip_0;
    // 0x800A69B8: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    skip_0:
    // 0x800A69BC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A69C0: bgtzl       $v0, L_800A69C8
    if (SIGNED(ctx->r2) > 0) {
        // 0x800A69C4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800A69C8;
    }
    goto skip_1;
    // 0x800A69C4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_1:
L_800A69C8:
    // 0x800A69C8: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
    // 0x800A69CC: sll         $v1, $v0, 16
    ctx->r3 = S32(ctx->r2 << 16);
L_800A69D0:
    // 0x800A69D0: andi        $v0, $a0, 0xFFFF
    ctx->r2 = ctx->r4 & 0XFFFF;
    // 0x800A69D4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A69D8: lui         $a1, 0x400
    ctx->r5 = S32(0X400 << 16);
    // 0x800A69DC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A69E0: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A69E4: ori         $a1, $a1, 0x400
    ctx->r5 = ctx->r5 | 0X400;
    // 0x800A69E8: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800A69EC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A69F0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A69F4: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A69F8: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800A69FC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A6A00: jr          $ra
    // 0x800A6A04: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    return;
    // 0x800A6A04: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
;}
