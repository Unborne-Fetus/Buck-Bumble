#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80089AF8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80089AF8: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x80089AFC: lui         $a1, 0xD9DC
    ctx->r5 = S32(0XD9DC << 16);
    // 0x80089B00: ori         $a1, $a1, 0xFFFB
    ctx->r5 = ctx->r5 | 0XFFFB;
    // 0x80089B04: lui         $t2, 0xFC30
    ctx->r10 = S32(0XFC30 << 16);
    // 0x80089B08: ori         $t2, $t2, 0x97FF
    ctx->r10 = ctx->r10 | 0X97FF;
    // 0x80089B0C: lui         $a3, 0x5FFE
    ctx->r7 = S32(0X5FFE << 16);
    // 0x80089B10: ori         $a3, $a3, 0xDA38
    ctx->r7 = ctx->r7 | 0XDA38;
    // 0x80089B14: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x80089B18: ori         $t4, $t4, 0x1C
    ctx->r12 = ctx->r12 | 0X1C;
    // 0x80089B1C: lui         $t0, 0x50
    ctx->r8 = S32(0X50 << 16);
    // 0x80089B20: ori         $t0, $t0, 0x49D0
    ctx->r8 = ctx->r8 | 0X49D0;
    // 0x80089B24: lui         $t5, 0xD700
    ctx->r13 = S32(0XD700 << 16);
    // 0x80089B28: ori         $t5, $t5, 0x2
    ctx->r13 = ctx->r13 | 0X2;
    // 0x80089B2C: lui         $t1, 0x4000
    ctx->r9 = S32(0X4000 << 16);
    // 0x80089B30: ori         $t1, $t1, 0x4000
    ctx->r9 = ctx->r9 | 0X4000;
    // 0x80089B34: lui         $t6, 0x6478
    ctx->r14 = S32(0X6478 << 16);
    // 0x80089B38: ori         $t6, $t6, 0xFF00
    ctx->r14 = ctx->r14 | 0XFF00;
    // 0x80089B3C: lui         $t7, 0xC8C8
    ctx->r15 = S32(0XC8C8 << 16);
    // 0x80089B40: ori         $t7, $t7, 0xFF00
    ctx->r15 = ctx->r15 | 0XFF00;
    // 0x80089B44: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x80089B48: lui         $s0, 0x70F
    ctx->r16 = S32(0X70F << 16);
    // 0x80089B4C: ori         $s0, $s0, 0xF400
    ctx->r16 = ctx->r16 | 0XF400;
    // 0x80089B50: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x80089B54: lui         $s1, 0xF580
    ctx->r17 = S32(0XF580 << 16);
    // 0x80089B58: ori         $s1, $s1, 0x400
    ctx->r17 = ctx->r17 | 0X400;
    // 0x80089B5C: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x80089B60: lui         $s2, 0x7
    ctx->r18 = S32(0X7 << 16);
    // 0x80089B64: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80089B68: ori         $s2, $s2, 0xC07C
    ctx->r18 = ctx->r18 | 0XC07C;
    // 0x80089B6C: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x80089B70: lui         $t3, 0xE700
    ctx->r11 = S32(0XE700 << 16);
    // 0x80089B74: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80089B78: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80089B7C: sw          $t3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r11;
    // 0x80089B80: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80089B84: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80089B88: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x80089B8C: addiu       $a1, $v1, 0x10
    ctx->r5 = ADD32(ctx->r3, 0X10);
    // 0x80089B90: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x80089B94: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80089B98: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80089B9C: sw          $t2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r10;
    // 0x80089BA0: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x80089BA4: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x80089BA8: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x80089BAC: sw          $t4, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r12;
    // 0x80089BB0: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x80089BB4: addiu       $a1, $v1, 0x20
    ctx->r5 = ADD32(ctx->r3, 0X20);
    // 0x80089BB8: addiu       $a3, $v1, 0x28
    ctx->r7 = ADD32(ctx->r3, 0X28);
    // 0x80089BBC: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80089BC0: sw          $t5, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r13;
    // 0x80089BC4: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x80089BC8: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x80089BCC: addiu       $t2, $v1, 0x30
    ctx->r10 = ADD32(ctx->r3, 0X30);
    // 0x80089BD0: addiu       $t0, $v1, 0x38
    ctx->r8 = ADD32(ctx->r3, 0X38);
    // 0x80089BD4: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x80089BD8: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x80089BDC: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x80089BE0: lbu         $v0, 0x94($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X94);
    // 0x80089BE4: addiu       $t1, $v1, 0x40
    ctx->r9 = ADD32(ctx->r3, 0X40);
    // 0x80089BE8: sw          $t2, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r10;
    // 0x80089BEC: or          $v0, $v0, $t6
    ctx->r2 = ctx->r2 | ctx->r14;
    // 0x80089BF0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80089BF4: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80089BF8: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80089BFC: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x80089C00: lbu         $v0, 0x94($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X94);
    // 0x80089C04: addiu       $a1, $a1, 0x6D38
    ctx->r5 = ADD32(ctx->r5, 0X6D38);
    // 0x80089C08: sw          $t0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r8;
    // 0x80089C0C: sw          $t1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r9;
    // 0x80089C10: or          $v0, $v0, $t7
    ctx->r2 = ctx->r2 | ctx->r15;
    // 0x80089C14: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x80089C18: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x80089C1C: sw          $v0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r2;
    // 0x80089C20: lw          $v0, 0x90($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X90);
    // 0x80089C24: addiu       $a0, $v1, 0x50
    ctx->r4 = ADD32(ctx->r3, 0X50);
    // 0x80089C28: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80089C2C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80089C30: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80089C34: addiu       $a1, $v1, 0x48
    ctx->r5 = ADD32(ctx->r3, 0X48);
    // 0x80089C38: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x80089C3C: sw          $v0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r2;
    // 0x80089C40: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80089C44: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x80089C48: lui         $v0, 0x700
    ctx->r2 = S32(0X700 << 16);
    // 0x80089C4C: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x80089C50: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x80089C54: sw          $v0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r2;
    // 0x80089C58: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x80089C5C: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80089C60: sw          $v0, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r2;
    // 0x80089C64: addiu       $v0, $v1, 0x58
    ctx->r2 = ADD32(ctx->r3, 0X58);
    // 0x80089C68: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x80089C6C: sw          $s0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r16;
    // 0x80089C70: sw          $t3, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r11;
    // 0x80089C74: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80089C78: addiu       $a0, $v1, 0x60
    ctx->r4 = ADD32(ctx->r3, 0X60);
    // 0x80089C7C: addiu       $a1, $v1, 0x68
    ctx->r5 = ADD32(ctx->r3, 0X68);
    // 0x80089C80: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80089C84: sw          $s1, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r17;
    // 0x80089C88: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80089C8C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x80089C90: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x80089C94: sw          $v0, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r2;
    // 0x80089C98: sw          $s2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r18;
    // 0x80089C9C: addiu       $a0, $v1, 0x70
    ctx->r4 = ADD32(ctx->r3, 0X70);
    // 0x80089CA0: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80089CA4: sw          $v0, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r2;
    // 0x80089CA8: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80089CAC: addiu       $v0, $v0, -0x59D0
    ctx->r2 = ADD32(ctx->r2, -0X59D0);
    // 0x80089CB0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80089CB4: sw          $t3, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r11;
    // 0x80089CB8: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80089CBC: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x80089CC0: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x80089CC4: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x80089CC8: addiu       $v0, $v1, 0x78
    ctx->r2 = ADD32(ctx->r3, 0X78);
    // 0x80089CCC: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x80089CD0: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x80089CD4: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80089CD8: jr          $ra
    // 0x80089CDC: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x80089CDC: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
