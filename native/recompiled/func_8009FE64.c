#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FE64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FE64: addiu       $v0, $a0, 0x20
    ctx->r2 = ADD32(ctx->r4, 0X20);
    // 0x8009FE68: sw          $zero, 0x20($a0)
    MEM_W(0X20, ctx->r4) = 0;
    // 0x8009FE6C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009FE70: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009FE74: addiu       $v0, $a0, 0x2C
    ctx->r2 = ADD32(ctx->r4, 0X2C);
    // 0x8009FE78: sw          $zero, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = 0;
    // 0x8009FE7C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009FE80: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009FE84: addiu       $v0, $a0, 0x38
    ctx->r2 = ADD32(ctx->r4, 0X38);
    // 0x8009FE88: sw          $zero, 0x38($a0)
    MEM_W(0X38, ctx->r4) = 0;
    // 0x8009FE8C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009FE90: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009FE94: addiu       $v0, $a0, 0x44
    ctx->r2 = ADD32(ctx->r4, 0X44);
    // 0x8009FE98: sw          $zero, 0x44($a0)
    MEM_W(0X44, ctx->r4) = 0;
    // 0x8009FE9C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009FEA0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009FEA4: addiu       $v0, $a0, 0x50
    ctx->r2 = ADD32(ctx->r4, 0X50);
    // 0x8009FEA8: sw          $zero, 0x50($a0)
    MEM_W(0X50, ctx->r4) = 0;
    // 0x8009FEAC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009FEB0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009FEB4: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x8009FEB8: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x8009FEBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009FEC0: lwc1        $f0, -0x6108($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6108);
    // 0x8009FEC4: sltiu       $v0, $a2, 0x6
    ctx->r2 = ctx->r6 < 0X6 ? 1 : 0;
    // 0x8009FEC8: sw          $t0, 0x78($a0)
    MEM_W(0X78, ctx->r4) = ctx->r8;
    // 0x8009FECC: sw          $t1, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = ctx->r9;
    // 0x8009FED0: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    // 0x8009FED4: sh          $zero, 0x5C($a0)
    MEM_H(0X5C, ctx->r4) = 0;
    // 0x8009FED8: sw          $a1, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->r5;
    // 0x8009FEDC: sw          $a2, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->r6;
    // 0x8009FEE0: sw          $zero, 0x20($a0)
    MEM_W(0X20, ctx->r4) = 0;
    // 0x8009FEE4: sw          $zero, 0x24($a0)
    MEM_W(0X24, ctx->r4) = 0;
    // 0x8009FEE8: sw          $zero, 0x28($a0)
    MEM_W(0X28, ctx->r4) = 0;
    // 0x8009FEEC: sw          $zero, 0x70($a0)
    MEM_W(0X70, ctx->r4) = 0;
    // 0x8009FEF0: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x8009FEF4: sw          $zero, 0x18($a0)
    MEM_W(0X18, ctx->r4) = 0;
    // 0x8009FEF8: sw          $zero, 0x8($a0)
    MEM_W(0X8, ctx->r4) = 0;
    // 0x8009FEFC: sw          $zero, 0xC($a0)
    MEM_W(0XC, ctx->r4) = 0;
    // 0x8009FF00: sw          $zero, 0x10($a0)
    MEM_W(0X10, ctx->r4) = 0;
    // 0x8009FF04: sw          $zero, 0x80($a0)
    MEM_W(0X80, ctx->r4) = 0;
    // 0x8009FF08: swc1        $f0, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->f0.u32l;
    // 0x8009FF0C: swc1        $f0, 0x3C($a0)
    MEM_W(0X3C, ctx->r4) = ctx->f0.u32l;
    // 0x8009FF10: beq         $v0, $zero, L_8009FF58
    if (ctx->r2 == 0) {
        // 0x8009FF14: swc1        $f0, 0x40($a0)
        MEM_W(0X40, ctx->r4) = ctx->f0.u32l;
            goto L_8009FF58;
    }
    // 0x8009FF14: swc1        $f0, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->f0.u32l;
    // 0x8009FF18: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009FF1C: addiu       $v0, $v0, -0x6100
    ctx->r2 = ADD32(ctx->r2, -0X6100);
    // 0x8009FF20: sll         $v1, $a2, 2
    ctx->r3 = S32(ctx->r6 << 2);
    // 0x8009FF24: addu        $v1, $v1, $v0
    gpr jr_addend_8009FF2C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009FF28: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8009FF2C: jr          $v0
    // 0x8009FF30: nop

    switch (jr_addend_8009FF2C >> 2) {
        case 0: goto L_8009FF34; break;
        case 1: goto L_8009FF34; break;
        case 2: goto L_8009FF44; break;
        case 3: goto L_8009FF44; break;
        case 4: goto L_8009FF44; break;
        case 5: goto L_8009FF54; break;
        default: switch_error(__func__, 0x8009FF2C, 0x80049F00);
    }
    // 0x8009FF30: nop

L_8009FF34:
    // 0x8009FF34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009FF38: lwc1        $f0, -0x60E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X60E8);
    // 0x8009FF3C: j           L_8009FF58
    // 0x8009FF40: swc1        $f0, 0x74($a0)
    MEM_W(0X74, ctx->r4) = ctx->f0.u32l;
        goto L_8009FF58;
    // 0x8009FF40: swc1        $f0, 0x74($a0)
    MEM_W(0X74, ctx->r4) = ctx->f0.u32l;
L_8009FF44:
    // 0x8009FF44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009FF48: lwc1        $f0, -0x60E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X60E4);
    // 0x8009FF4C: j           L_8009FF58
    // 0x8009FF50: swc1        $f0, 0x74($a0)
    MEM_W(0X74, ctx->r4) = ctx->f0.u32l;
        goto L_8009FF58;
    // 0x8009FF50: swc1        $f0, 0x74($a0)
    MEM_W(0X74, ctx->r4) = ctx->f0.u32l;
L_8009FF54:
    // 0x8009FF54: sw          $zero, 0x74($a0)
    MEM_W(0X74, ctx->r4) = 0;
L_8009FF58:
    // 0x8009FF58: jr          $ra
    // 0x8009FF5C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    return;
    // 0x8009FF5C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
;}
