#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800928BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800928BC: lui         $a1, 0xE300
    ctx->r5 = S32(0XE300 << 16);
    // 0x800928C0: ori         $a1, $a1, 0xA01
    ctx->r5 = ctx->r5 | 0XA01;
    // 0x800928C4: lui         $t0, 0xE200
    ctx->r8 = S32(0XE200 << 16);
    // 0x800928C8: ori         $t0, $t0, 0x1C
    ctx->r8 = ctx->r8 | 0X1C;
    // 0x800928CC: lui         $a3, 0x40
    ctx->r7 = S32(0X40 << 16);
    // 0x800928D0: ori         $a3, $a3, 0x4240
    ctx->r7 = ctx->r7 | 0X4240;
    // 0x800928D4: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800928D8: ori         $t1, $t1, 0xC00
    ctx->r9 = ctx->r9 | 0XC00;
    // 0x800928DC: lui         $t4, 0xFCFF
    ctx->r12 = S32(0XFCFF << 16);
    // 0x800928E0: ori         $t4, $t4, 0xFFFF
    ctx->r12 = ctx->r12 | 0XFFFF;
    // 0x800928E4: lui         $t3, 0xFFFD
    ctx->r11 = S32(0XFFFD << 16);
    // 0x800928E8: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800928EC: ori         $t3, $t3, 0xF6FB
    ctx->r11 = ctx->r11 | 0XF6FB;
    // 0x800928F0: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x800928F4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800928F8: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800928FC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80092900: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80092904: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80092908: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x8009290C: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x80092910: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x80092914: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80092918: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x8009291C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80092920: sw          $t0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r8;
    // 0x80092924: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x80092928: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x8009292C: addiu       $t2, $v1, 0x20
    ctx->r10 = ADD32(ctx->r3, 0X20);
    // 0x80092930: sw          $t1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r9;
    // 0x80092934: addiu       $t1, $v1, 0x28
    ctx->r9 = ADD32(ctx->r3, 0X28);
    // 0x80092938: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x8009293C: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80092940: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80092944: sw          $t4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r12;
    // 0x80092948: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x8009294C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092950: lw          $a3, 0x735C($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X735C);
    // 0x80092954: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80092958: sw          $t2, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r10;
    // 0x8009295C: sw          $t1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r9;
    // 0x80092960: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x80092964: lbu         $v0, 0xAC($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0XAC);
    // 0x80092968: lbu         $a0, 0xAD($a3)
    ctx->r4 = MEM_BU(ctx->r7, 0XAD);
    // 0x8009296C: lbu         $a1, 0xAE($a3)
    ctx->r5 = MEM_BU(ctx->r7, 0XAE);
    // 0x80092970: lbu         $t0, 0xAF($a3)
    ctx->r8 = MEM_BU(ctx->r7, 0XAF);
    // 0x80092974: addiu       $v1, $v1, 0x30
    ctx->r3 = ADD32(ctx->r3, 0X30);
    // 0x80092978: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x8009297C: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80092980: sll         $a0, $a0, 16
    ctx->r4 = S32(ctx->r4 << 16);
    // 0x80092984: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x80092988: sll         $a1, $a1, 8
    ctx->r5 = S32(ctx->r5 << 8);
    // 0x8009298C: or          $v0, $v0, $a1
    ctx->r2 = ctx->r2 | ctx->r5;
    // 0x80092990: or          $v0, $v0, $t0
    ctx->r2 = ctx->r2 | ctx->r8;
    // 0x80092994: sw          $v0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r2;
    // 0x80092998: lw          $v0, 0x0($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X0);
    // 0x8009299C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800929A0: lw          $a0, 0x8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X8);
    // 0x800929A4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800929A8: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800929AC: bnel        $v0, $v1, L_800929E0
    if (ctx->r2 != ctx->r3) {
        // 0x800929B0: andi        $v0, $a0, 0x3FF
        ctx->r2 = ctx->r4 & 0X3FF;
            goto L_800929E0;
    }
    goto skip_0;
    // 0x800929B0: andi        $v0, $a0, 0x3FF
    ctx->r2 = ctx->r4 & 0X3FF;
    skip_0:
    // 0x800929B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800929B8: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800929BC: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800929C0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800929C4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800929C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800929CC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800929D0: lui         $v1, 0xF600
    ctx->r3 = S32(0XF600 << 16);
    // 0x800929D4: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800929D8: j           L_800929E8
    // 0x800929DC: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
        goto L_800929E8;
    // 0x800929DC: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
L_800929E0:
    // 0x800929E0: sll         $v0, $v0, 14
    ctx->r2 = S32(ctx->r2 << 14);
    // 0x800929E4: lui         $v1, 0xF600
    ctx->r3 = S32(0XF600 << 16);
L_800929E8:
    // 0x800929E8: or          $a1, $v0, $v1
    ctx->r5 = ctx->r2 | ctx->r3;
    // 0x800929EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800929F0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800929F4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800929F8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800929FC: lw          $a0, 0xC($v0)
    ctx->r4 = MEM_W(ctx->r2, 0XC);
    // 0x80092A00: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092A04: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80092A08: bnel        $v0, $v1, L_80092A30
    if (ctx->r2 != ctx->r3) {
        // 0x80092A0C: andi        $v0, $a0, 0x3FF
        ctx->r2 = ctx->r4 & 0X3FF;
            goto L_80092A30;
    }
    goto skip_1;
    // 0x80092A0C: andi        $v0, $a0, 0x3FF
    ctx->r2 = ctx->r4 & 0X3FF;
    skip_1:
    // 0x80092A10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092A14: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092A18: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092A1C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092A20: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80092A24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092A28: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80092A2C: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
L_80092A30:
    // 0x80092A30: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092A34: or          $v1, $a1, $v0
    ctx->r3 = ctx->r5 | ctx->r2;
    // 0x80092A38: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092A3C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092A40: sw          $v1, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r3;
    // 0x80092A44: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80092A48: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092A4C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092A50: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092A54: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80092A58: bnel        $v0, $v1, L_80092A80
    if (ctx->r2 != ctx->r3) {
        // 0x80092A5C: andi        $v0, $a0, 0x3FF
        ctx->r2 = ctx->r4 & 0X3FF;
            goto L_80092A80;
    }
    goto skip_2;
    // 0x80092A5C: andi        $v0, $a0, 0x3FF
    ctx->r2 = ctx->r4 & 0X3FF;
    skip_2:
    // 0x80092A60: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092A64: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092A68: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092A6C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092A70: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80092A74: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092A78: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80092A7C: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
L_80092A80:
    // 0x80092A80: sll         $a1, $v0, 14
    ctx->r5 = S32(ctx->r2 << 14);
    // 0x80092A84: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092A88: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092A8C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80092A90: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092A94: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80092A98: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092A9C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80092AA0: bnel        $v0, $v1, L_80092AC8
    if (ctx->r2 != ctx->r3) {
        // 0x80092AA4: andi        $v0, $a0, 0x3FF
        ctx->r2 = ctx->r4 & 0X3FF;
            goto L_80092AC8;
    }
    goto skip_3;
    // 0x80092AA4: andi        $v0, $a0, 0x3FF
    ctx->r2 = ctx->r4 & 0X3FF;
    skip_3:
    // 0x80092AA8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092AAC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092AB0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092AB4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092AB8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80092ABC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092AC0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80092AC4: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
L_80092AC8:
    // 0x80092AC8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092ACC: or          $v0, $a1, $v0
    ctx->r2 = ctx->r5 | ctx->r2;
    // 0x80092AD0: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80092AD4: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x80092AD8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092ADC: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x80092AE0: lw          $a1, 0x735C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X735C);
    // 0x80092AE4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x80092AE8: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80092AEC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80092AF0: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80092AF4: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80092AF8: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80092AFC: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x80092B00: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80092B04: jr          $ra
    // 0x80092B08: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    return;
    // 0x80092B08: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
;}
