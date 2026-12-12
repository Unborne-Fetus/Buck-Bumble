#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80089718(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80089718: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x8008971C: addu        $t8, $a0, $zero
    ctx->r24 = ADD32(ctx->r4, 0);
    // 0x80089720: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x80089724: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x80089728: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x8008972C: lw          $v0, 0x90($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X90);
    // 0x80089730: bne         $v0, $zero, L_800898F0
    if (ctx->r2 != 0) {
        // 0x80089734: lui         $a0, 0xD9DC
        ctx->r4 = S32(0XD9DC << 16);
            goto L_800898F0;
    }
    // 0x80089734: lui         $a0, 0xD9DC
    ctx->r4 = S32(0XD9DC << 16);
    // 0x80089738: ori         $a0, $a0, 0xFFFB
    ctx->r4 = ctx->r4 | 0XFFFB;
    // 0x8008973C: lui         $t0, 0xFC30
    ctx->r8 = S32(0XFC30 << 16);
    // 0x80089740: ori         $t0, $t0, 0xB3FF
    ctx->r8 = ctx->r8 | 0XB3FF;
    // 0x80089744: lui         $a2, 0x5FFE
    ctx->r6 = S32(0X5FFE << 16);
    // 0x80089748: ori         $a2, $a2, 0xDA38
    ctx->r6 = ctx->r6 | 0XDA38;
    // 0x8008974C: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x80089750: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x80089754: lui         $a3, 0x50
    ctx->r7 = S32(0X50 << 16);
    // 0x80089758: ori         $a3, $a3, 0x49D0
    ctx->r7 = ctx->r7 | 0X49D0;
    // 0x8008975C: lui         $t6, 0x73F
    ctx->r14 = S32(0X73F << 16);
    // 0x80089760: ori         $t6, $t6, 0xF200
    ctx->r14 = ctx->r14 | 0XF200;
    // 0x80089764: lui         $t7, 0xF580
    ctx->r15 = S32(0XF580 << 16);
    // 0x80089768: ori         $t7, $t7, 0x800
    ctx->r15 = ctx->r15 | 0X800;
    // 0x8008976C: lui         $s0, 0xF
    ctx->r16 = S32(0XF << 16);
    // 0x80089770: ori         $s0, $s0, 0xC0FC
    ctx->r16 = ctx->r16 | 0XC0FC;
    // 0x80089774: lui         $s2, 0xD700
    ctx->r18 = S32(0XD700 << 16);
    // 0x80089778: ori         $s2, $s2, 0x2
    ctx->r18 = ctx->r18 | 0X2;
    // 0x8008977C: lui         $s1, 0x8000
    ctx->r17 = S32(0X8000 << 16);
    // 0x80089780: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80089784: ori         $s1, $s1, 0x8000
    ctx->r17 = ctx->r17 | 0X8000;
    // 0x80089788: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x8008978C: lui         $t5, 0xE700
    ctx->r13 = S32(0XE700 << 16);
    // 0x80089790: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80089794: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80089798: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x8008979C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800897A0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800897A4: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x800897A8: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x800897AC: sw          $t0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r8;
    // 0x800897B0: addiu       $t0, $v1, 0x18
    ctx->r8 = ADD32(ctx->r3, 0X18);
    // 0x800897B4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800897B8: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x800897BC: sw          $t1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r9;
    // 0x800897C0: addiu       $t1, $v1, 0x20
    ctx->r9 = ADD32(ctx->r3, 0X20);
    // 0x800897C4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800897C8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800897CC: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800897D0: sw          $a3, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r7;
    // 0x800897D4: addiu       $a3, $v1, 0x28
    ctx->r7 = ADD32(ctx->r3, 0X28);
    // 0x800897D8: addiu       $t2, $v1, 0x30
    ctx->r10 = ADD32(ctx->r3, 0X30);
    // 0x800897DC: addiu       $t3, $v1, 0x38
    ctx->r11 = ADD32(ctx->r3, 0X38);
    // 0x800897E0: addiu       $t4, $v1, 0x40
    ctx->r12 = ADD32(ctx->r3, 0X40);
    // 0x800897E4: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800897E8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800897EC: addiu       $a0, $a0, 0x6D18
    ctx->r4 = ADD32(ctx->r4, 0X6D18);
    // 0x800897F0: sw          $v0, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r2;
    // 0x800897F4: lw          $v0, 0x8C($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8C);
    // 0x800897F8: addiu       $a2, $v1, 0x48
    ctx->r6 = ADD32(ctx->r3, 0X48);
    // 0x800897FC: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x80089800: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x80089804: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x80089808: sw          $t2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r10;
    // 0x8008980C: sw          $t3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r11;
    // 0x80089810: sw          $t4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r12;
    // 0x80089814: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x80089818: andi        $v0, $v0, 0x1C
    ctx->r2 = ctx->r2 & 0X1C;
    // 0x8008981C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80089820: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80089824: addiu       $a0, $v1, 0x50
    ctx->r4 = ADD32(ctx->r3, 0X50);
    // 0x80089828: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x8008982C: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80089830: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x80089834: lui         $v0, 0x700
    ctx->r2 = S32(0X700 << 16);
    // 0x80089838: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x8008983C: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x80089840: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x80089844: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x80089848: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x8008984C: sw          $v0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r2;
    // 0x80089850: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x80089854: sw          $t6, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r14;
    // 0x80089858: sw          $t5, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r13;
    // 0x8008985C: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x80089860: sw          $t7, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r15;
    // 0x80089864: sw          $zero, 0x4($t4)
    MEM_W(0X4, ctx->r12) = 0;
    // 0x80089868: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x8008986C: sw          $v0, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r2;
    // 0x80089870: sw          $s0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r16;
    // 0x80089874: addiu       $a2, $v1, 0x58
    ctx->r6 = ADD32(ctx->r3, 0X58);
    // 0x80089878: addiu       $a3, $v1, 0x60
    ctx->r7 = ADD32(ctx->r3, 0X60);
    // 0x8008987C: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x80089880: sw          $s2, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r18;
    // 0x80089884: sw          $s1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r17;
    // 0x80089888: sw          $v0, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r2;
    // 0x8008988C: lui         $v0, 0x3200
    ctx->r2 = S32(0X3200 << 16);
    // 0x80089890: addiu       $a0, $v1, 0x68
    ctx->r4 = ADD32(ctx->r3, 0X68);
    // 0x80089894: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80089898: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8008989C: sw          $v0, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r2;
    // 0x800898A0: addiu       $v0, $zero, 0xFC8
    ctx->r2 = ADD32(0, 0XFC8);
    // 0x800898A4: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800898A8: addiu       $a2, $v1, 0x70
    ctx->r6 = ADD32(ctx->r3, 0X70);
    // 0x800898AC: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800898B0: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800898B4: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800898B8: sw          $t5, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r13;
    // 0x800898BC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800898C0: addiu       $a0, $v1, 0x78
    ctx->r4 = ADD32(ctx->r3, 0X78);
    // 0x800898C4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800898C8: sw          $v0, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r2;
    // 0x800898CC: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800898D0: addiu       $v0, $v0, -0x58B0
    ctx->r2 = ADD32(ctx->r2, -0X58B0);
    // 0x800898D4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800898D8: addiu       $v0, $v1, 0x80
    ctx->r2 = ADD32(ctx->r3, 0X80);
    // 0x800898DC: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800898E0: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800898E4: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800898E8: sw          $t5, 0x78($v1)
    MEM_W(0X78, ctx->r3) = ctx->r13;
    // 0x800898EC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
L_800898F0:
    // 0x800898F0: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800898F4: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800898F8: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800898FC: jr          $ra
    // 0x80089900: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x80089900: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
