#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004C82C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004C82C: addiu       $t0, $zero, 0xFF
    ctx->r8 = ADD32(0, 0XFF);
    // 0x8004C830: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004C834: sb          $zero, 0xC9($a0)
    MEM_B(0XC9, ctx->r4) = 0;
    // 0x8004C838: sb          $zero, 0xD9($a0)
    MEM_B(0XD9, ctx->r4) = 0;
    // 0x8004C83C: sb          $zero, 0xDB($a0)
    MEM_B(0XDB, ctx->r4) = 0;
    // 0x8004C840: sb          $zero, 0xDD($a0)
    MEM_B(0XDD, ctx->r4) = 0;
    // 0x8004C844: sb          $zero, 0xE6($a0)
    MEM_B(0XE6, ctx->r4) = 0;
    // 0x8004C848: sb          $zero, 0xCA($a0)
    MEM_B(0XCA, ctx->r4) = 0;
    // 0x8004C84C: sb          $zero, 0xCB($a0)
    MEM_B(0XCB, ctx->r4) = 0;
    // 0x8004C850: sb          $zero, 0xCC($a0)
    MEM_B(0XCC, ctx->r4) = 0;
    // 0x8004C854: sb          $zero, 0xCD($a0)
    MEM_B(0XCD, ctx->r4) = 0;
    // 0x8004C858: sb          $zero, 0xD1($a0)
    MEM_B(0XD1, ctx->r4) = 0;
    // 0x8004C85C: sb          $zero, 0xD3($a0)
    MEM_B(0XD3, ctx->r4) = 0;
    // 0x8004C860: sb          $t0, 0xD8($a0)
    MEM_B(0XD8, ctx->r4) = ctx->r8;
    // 0x8004C864: sb          $t0, 0xD4($a0)
    MEM_B(0XD4, ctx->r4) = ctx->r8;
    // 0x8004C868: lw          $v0, -0x38B4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38B4);
    // 0x8004C86C: addiu       $v1, $zero, 0x6000
    ctx->r3 = ADD32(0, 0X6000);
    // 0x8004C870: div         $zero, $v1, $v0
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r2)));
    // 0x8004C874: bne         $v0, $zero, L_8004C880
    if (ctx->r2 != 0) {
        // 0x8004C878: nop
    
            goto L_8004C880;
    }
    // 0x8004C878: nop

    // 0x8004C87C: break       7
    do_break(2147797116);
L_8004C880:
    // 0x8004C880: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8004C884: bne         $v0, $at, L_8004C898
    if (ctx->r2 != ctx->r1) {
        // 0x8004C888: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8004C898;
    }
    // 0x8004C888: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8004C88C: bne         $v1, $at, L_8004C898
    if (ctx->r3 != ctx->r1) {
        // 0x8004C890: nop
    
            goto L_8004C898;
    }
    // 0x8004C890: nop

    // 0x8004C894: break       6
    do_break(2147797140);
L_8004C898:
    // 0x8004C898: mflo        $v1
    ctx->r3 = lo;
    // 0x8004C89C: lbu         $t1, 0xCF($a0)
    ctx->r9 = MEM_BU(ctx->r4, 0XCF);
    // 0x8004C8A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C8A4: lwc1        $f0, 0x3990($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3990);
    // 0x8004C8A8: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004C8AC: sw          $zero, 0x38($a0)
    MEM_W(0X38, ctx->r4) = 0;
    // 0x8004C8B0: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    // 0x8004C8B4: sw          $zero, 0x40($a0)
    MEM_W(0X40, ctx->r4) = 0;
    // 0x8004C8B8: sh          $zero, 0xA8($a0)
    MEM_H(0XA8, ctx->r4) = 0;
    // 0x8004C8BC: sw          $zero, 0x78($a0)
    MEM_W(0X78, ctx->r4) = 0;
    // 0x8004C8C0: sw          $zero, 0x7C($a0)
    MEM_W(0X7C, ctx->r4) = 0;
    // 0x8004C8C4: sw          $zero, 0x84($a0)
    MEM_W(0X84, ctx->r4) = 0;
    // 0x8004C8C8: sw          $zero, 0x4C($a0)
    MEM_W(0X4C, ctx->r4) = 0;
    // 0x8004C8CC: sw          $zero, 0x50($a0)
    MEM_W(0X50, ctx->r4) = 0;
    // 0x8004C8D0: sw          $zero, 0x54($a0)
    MEM_W(0X54, ctx->r4) = 0;
    // 0x8004C8D4: sw          $zero, 0x98($a0)
    MEM_W(0X98, ctx->r4) = 0;
    // 0x8004C8D8: sw          $zero, 0xA4($a0)
    MEM_W(0XA4, ctx->r4) = 0;
    // 0x8004C8DC: sh          $zero, 0xC4($a0)
    MEM_H(0XC4, ctx->r4) = 0;
    // 0x8004C8E0: sh          $zero, 0xC6($a0)
    MEM_H(0XC6, ctx->r4) = 0;
    // 0x8004C8E4: sw          $zero, 0x60($a0)
    MEM_W(0X60, ctx->r4) = 0;
    // 0x8004C8E8: sw          $zero, 0x64($a0)
    MEM_W(0X64, ctx->r4) = 0;
    // 0x8004C8EC: sh          $zero, 0xB0($a0)
    MEM_H(0XB0, ctx->r4) = 0;
    // 0x8004C8F0: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8004C8F4: sh          $v0, 0xC0($a0)
    MEM_H(0XC0, ctx->r4) = ctx->r2;
    // 0x8004C8F8: swc1        $f0, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->f0.u32l;
    // 0x8004C8FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C900: lwc1        $f0, 0x3994($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3994);
    // 0x8004C904: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004C908: sh          $v1, 0xAA($a0)
    MEM_H(0XAA, ctx->r4) = ctx->r3;
    // 0x8004C90C: addiu       $v1, $zero, 0x7F
    ctx->r3 = ADD32(0, 0X7F);
    // 0x8004C910: sb          $v0, 0xCE($a0)
    MEM_B(0XCE, ctx->r4) = ctx->r2;
    // 0x8004C914: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x8004C918: sb          $v0, 0xD7($a0)
    MEM_B(0XD7, ctx->r4) = ctx->r2;
    // 0x8004C91C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8004C920: sw          $v0, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->r2;
    // 0x8004C924: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x8004C928: sh          $v0, 0xBC($a0)
    MEM_H(0XBC, ctx->r4) = ctx->r2;
    // 0x8004C92C: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x8004C930: sw          $v0, 0xA4($a0)
    MEM_W(0XA4, ctx->r4) = ctx->r2;
    // 0x8004C934: addiu       $v0, $zero, 0xF
    ctx->r2 = ADD32(0, 0XF);
    // 0x8004C938: sh          $a3, 0xB2($a0)
    MEM_H(0XB2, ctx->r4) = ctx->r7;
    // 0x8004C93C: sb          $v1, 0xD2($a0)
    MEM_B(0XD2, ctx->r4) = ctx->r3;
    // 0x8004C940: sb          $zero, 0xD6($a0)
    MEM_B(0XD6, ctx->r4) = 0;
    // 0x8004C944: sb          $v1, 0xD5($a0)
    MEM_B(0XD5, ctx->r4) = ctx->r3;
    // 0x8004C948: sh          $a1, 0xB8($a0)
    MEM_H(0XB8, ctx->r4) = ctx->r5;
    // 0x8004C94C: sh          $a2, 0xBA($a0)
    MEM_H(0XBA, ctx->r4) = ctx->r6;
    // 0x8004C950: sb          $a3, 0xDC($a0)
    MEM_B(0XDC, ctx->r4) = ctx->r7;
    // 0x8004C954: sb          $v1, 0xDD($a0)
    MEM_B(0XDD, ctx->r4) = ctx->r3;
    // 0x8004C958: sb          $a3, 0xE3($a0)
    MEM_B(0XE3, ctx->r4) = ctx->r7;
    // 0x8004C95C: sw          $zero, 0x68($a0)
    MEM_W(0X68, ctx->r4) = 0;
    // 0x8004C960: sb          $v1, 0xDE($a0)
    MEM_B(0XDE, ctx->r4) = ctx->r3;
    // 0x8004C964: sb          $t0, 0xE4($a0)
    MEM_B(0XE4, ctx->r4) = ctx->r8;
    // 0x8004C968: sw          $zero, 0x6C($a0)
    MEM_W(0X6C, ctx->r4) = 0;
    // 0x8004C96C: sb          $v1, 0xDF($a0)
    MEM_B(0XDF, ctx->r4) = ctx->r3;
    // 0x8004C970: sb          $v0, 0xE5($a0)
    MEM_B(0XE5, ctx->r4) = ctx->r2;
    // 0x8004C974: jr          $ra
    // 0x8004C978: swc1        $f0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f0.u32l;
    return;
    // 0x8004C978: swc1        $f0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->f0.u32l;
;}
