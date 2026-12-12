#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009369C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009369C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800936A0: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800936A4: ori         $a2, $a2, 0xA01
    ctx->r6 = ctx->r6 | 0XA01;
    // 0x800936A8: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x800936AC: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x800936B0: lui         $a3, 0x44
    ctx->r7 = S32(0X44 << 16);
    // 0x800936B4: ori         $a3, $a3, 0x3048
    ctx->r7 = ctx->r7 | 0X3048;
    // 0x800936B8: lui         $t2, 0xFCFF
    ctx->r10 = S32(0XFCFF << 16);
    // 0x800936BC: ori         $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 | 0XFFFF;
    // 0x800936C0: lui         $t0, 0xFFFC
    ctx->r8 = S32(0XFFFC << 16);
    // 0x800936C4: ori         $t0, $t0, 0xF279
    ctx->r8 = ctx->r8 | 0XF279;
    // 0x800936C8: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800936CC: ori         $t3, $t3, 0xC00
    ctx->r11 = ctx->r11 | 0XC00;
    // 0x800936D0: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800936D4: ori         $t4, $t4, 0x1E01
    ctx->r12 = ctx->r12 | 0X1E01;
    // 0x800936D8: lui         $t5, 0xE300
    ctx->r13 = S32(0XE300 << 16);
    // 0x800936DC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800936E0: ori         $t5, $t5, 0x1201
    ctx->r13 = ctx->r13 | 0X1201;
    // 0x800936E4: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800936E8: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800936EC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800936F0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800936F4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800936F8: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800936FC: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80093700: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80093704: addiu       $a1, $v0, 0x10
    ctx->r5 = ADD32(ctx->r2, 0X10);
    // 0x80093708: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8009370C: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80093710: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x80093714: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80093718: sw          $t1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r9;
    // 0x8009371C: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x80093720: addiu       $v1, $v0, 0x18
    ctx->r3 = ADD32(ctx->r2, 0X18);
    // 0x80093724: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x80093728: sw          $t2, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r10;
    // 0x8009372C: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x80093730: addiu       $a1, $v0, 0x20
    ctx->r5 = ADD32(ctx->r2, 0X20);
    // 0x80093734: addiu       $a3, $v0, 0x28
    ctx->r7 = ADD32(ctx->r2, 0X28);
    // 0x80093738: addiu       $a2, $v0, 0x30
    ctx->r6 = ADD32(ctx->r2, 0X30);
    // 0x8009373C: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80093740: sw          $t3, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r11;
    // 0x80093744: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80093748: lui         $v1, 0xF900
    ctx->r3 = S32(0XF900 << 16);
    // 0x8009374C: sw          $t4, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r12;
    // 0x80093750: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80093754: sw          $v1, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r3;
    // 0x80093758: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009375C: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x80093760: lw          $a1, 0x735C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X735C);
    // 0x80093764: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80093768: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x8009376C: sw          $t5, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r13;
    // 0x80093770: addiu       $v0, $v0, 0x38
    ctx->r2 = ADD32(ctx->r2, 0X38);
    // 0x80093774: sw          $a3, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r7;
    // 0x80093778: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x8009377C: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x80093780: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80093784: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80093788: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009378C: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80093790: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093794: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093798: bne         $v0, $v1, L_800937C0
    if (ctx->r2 != ctx->r3) {
        // 0x8009379C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800937C0;
    }
    // 0x8009379C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800937A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800937A4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800937A8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800937AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800937B0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800937B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800937B8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800937BC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800937C0:
    // 0x800937C0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800937C4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800937C8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800937CC: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x800937D0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800937D4: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800937D8: bne         $v0, $v1, L_80093800
    if (ctx->r2 != ctx->r3) {
        // 0x800937DC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093800;
    }
    // 0x800937DC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800937E0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800937E4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800937E8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800937EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800937F0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800937F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800937F8: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800937FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093800:
    // 0x80093800: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093804: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093808: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009380C: lw          $a2, 0x8($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X8);
    // 0x80093810: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093814: and         $v0, $a2, $v0
    ctx->r2 = ctx->r6 & ctx->r2;
    // 0x80093818: bne         $v0, $v1, L_80093838
    if (ctx->r2 != ctx->r3) {
        // 0x8009381C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093838;
    }
    // 0x8009381C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093820: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093824: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093828: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009382C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80093830: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093834: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
L_80093838:
    // 0x80093838: jal         0x800A4310
    // 0x8009383C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800A4310(rdram, ctx);
        goto after_0;
    // 0x8009383C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_0:
    // 0x80093840: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093844: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80093848: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009384C: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80093850: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80093854: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80093858: jr          $ra
    // 0x8009385C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009385C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
