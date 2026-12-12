#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AE86C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AE86C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800AE870: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800AE874: ori         $a3, $a3, 0xA01
    ctx->r7 = ctx->r7 | 0XA01;
    // 0x800AE878: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x800AE87C: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x800AE880: lui         $t0, 0x50
    ctx->r8 = S32(0X50 << 16);
    // 0x800AE884: ori         $t0, $t0, 0x5048
    ctx->r8 = ctx->r8 | 0X5048;
    // 0x800AE888: lui         $t3, 0xFC30
    ctx->r11 = S32(0XFC30 << 16);
    // 0x800AE88C: ori         $t3, $t3, 0xFE61
    ctx->r11 = ctx->r11 | 0XFE61;
    // 0x800AE890: lui         $t1, 0x55FE
    ctx->r9 = S32(0X55FE << 16);
    // 0x800AE894: ori         $t1, $t1, 0xF379
    ctx->r9 = ctx->r9 | 0XF379;
    // 0x800AE898: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800AE89C: ori         $t4, $t4, 0xC00
    ctx->r12 = ctx->r12 | 0XC00;
    // 0x800AE8A0: lui         $t5, 0xE200
    ctx->r13 = S32(0XE200 << 16);
    // 0x800AE8A4: ori         $t5, $t5, 0x1E01
    ctx->r13 = ctx->r13 | 0X1E01;
    // 0x800AE8A8: lui         $t6, 0xE300
    ctx->r14 = S32(0XE300 << 16);
    // 0x800AE8AC: ori         $t6, $t6, 0x1001
    ctx->r14 = ctx->r14 | 0X1001;
    // 0x800AE8B0: lui         $t7, 0xE300
    ctx->r15 = S32(0XE300 << 16);
    // 0x800AE8B4: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800AE8B8: ori         $t7, $t7, 0x1201
    ctx->r15 = ctx->r15 | 0X1201;
    // 0x800AE8BC: lw          $v0, 0x5F30($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X5F30);
    // 0x800AE8C0: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800AE8C4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800AE8C8: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800AE8CC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800AE8D0: sw          $v1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r3;
    // 0x800AE8D4: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800AE8D8: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800AE8DC: addiu       $a2, $v0, 0x10
    ctx->r6 = ADD32(ctx->r2, 0X10);
    // 0x800AE8E0: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AE8E4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AE8E8: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x800AE8EC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE8F0: sw          $t2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r10;
    // 0x800AE8F4: sw          $t0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r8;
    // 0x800AE8F8: addiu       $v1, $v0, 0x18
    ctx->r3 = ADD32(ctx->r2, 0X18);
    // 0x800AE8FC: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AE900: sw          $t3, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r11;
    // 0x800AE904: sw          $t1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r9;
    // 0x800AE908: addiu       $a2, $v0, 0x20
    ctx->r6 = ADD32(ctx->r2, 0X20);
    // 0x800AE90C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AE910: sw          $t4, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r12;
    // 0x800AE914: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE918: addiu       $v1, $v0, 0x28
    ctx->r3 = ADD32(ctx->r2, 0X28);
    // 0x800AE91C: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AE920: sw          $t5, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r13;
    // 0x800AE924: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800AE928: addiu       $a2, $v0, 0x30
    ctx->r6 = ADD32(ctx->r2, 0X30);
    // 0x800AE92C: addiu       $a3, $v0, 0x38
    ctx->r7 = ADD32(ctx->r2, 0X38);
    // 0x800AE930: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AE934: sw          $t6, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r14;
    // 0x800AE938: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE93C: lui         $v1, 0xF900
    ctx->r3 = S32(0XF900 << 16);
    // 0x800AE940: sw          $v1, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r3;
    // 0x800AE944: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AE948: addiu       $t0, $v0, 0x40
    ctx->r8 = ADD32(ctx->r2, 0X40);
    // 0x800AE94C: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800AE950: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x800AE954: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AE958: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x800AE95C: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800AE960: sw          $v1, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r3;
    // 0x800AE964: sw          $a2, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r6;
    // 0x800AE968: addiu       $a3, $v0, 0x48
    ctx->r7 = ADD32(ctx->r2, 0X48);
    // 0x800AE96C: lui         $v1, 0xFB00
    ctx->r3 = S32(0XFB00 << 16);
    // 0x800AE970: sw          $v1, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->r3;
    // 0x800AE974: addiu       $v1, $v0, 0x50
    ctx->r3 = ADD32(ctx->r2, 0X50);
    // 0x800AE978: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800AE97C: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800AE980: sw          $a2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r6;
    // 0x800AE984: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AE988: sw          $t7, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->r15;
    // 0x800AE98C: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800AE990: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800AE994: lw          $a0, 0x10C($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X10C);
    // 0x800AE998: jal         0x800B8244
    // 0x800AE99C: nop

    func_800B8244(rdram, ctx);
        goto after_0;
    // 0x800AE99C: nop

    after_0:
    // 0x800AE9A0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800AE9A4: jr          $ra
    // 0x800AE9A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800AE9A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
