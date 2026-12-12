#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004C708(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004C708: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x8004C70C: lbu         $t0, 0xCF($a3)
    ctx->r8 = MEM_BU(ctx->r7, 0XCF);
    // 0x8004C710: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8004C714: sw          $zero, 0x38($a3)
    MEM_W(0X38, ctx->r7) = 0;
L_8004C718:
    // 0x8004C718: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    // 0x8004C71C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004C720: sltiu       $v0, $v1, 0x100
    ctx->r2 = ctx->r3 < 0X100 ? 1 : 0;
    // 0x8004C724: bne         $v0, $zero, L_8004C718
    if (ctx->r2 != 0) {
        // 0x8004C728: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004C718;
    }
    // 0x8004C728: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004C72C: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8004C730: addiu       $a1, $zero, 0xFF
    ctx->r5 = ADD32(0, 0XFF);
    // 0x8004C734: sh          $v0, 0xC0($a3)
    MEM_H(0XC0, ctx->r7) = ctx->r2;
    // 0x8004C738: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004C73C: sb          $a1, 0xD8($a3)
    MEM_B(0XD8, ctx->r7) = ctx->r5;
    // 0x8004C740: sb          $a1, 0xD4($a3)
    MEM_B(0XD4, ctx->r7) = ctx->r5;
    // 0x8004C744: lw          $v0, -0x38B4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38B4);
    // 0x8004C748: addiu       $a2, $zero, 0x6000
    ctx->r6 = ADD32(0, 0X6000);
    // 0x8004C74C: div         $zero, $a2, $v0
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r2)));
    // 0x8004C750: bne         $v0, $zero, L_8004C75C
    if (ctx->r2 != 0) {
        // 0x8004C754: nop
    
            goto L_8004C75C;
    }
    // 0x8004C754: nop

    // 0x8004C758: break       7
    do_break(2147796824);
L_8004C75C:
    // 0x8004C75C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8004C760: bne         $v0, $at, L_8004C774
    if (ctx->r2 != ctx->r1) {
        // 0x8004C764: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8004C774;
    }
    // 0x8004C764: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8004C768: bne         $a2, $at, L_8004C774
    if (ctx->r6 != ctx->r1) {
        // 0x8004C76C: nop
    
            goto L_8004C774;
    }
    // 0x8004C76C: nop

    // 0x8004C770: break       6
    do_break(2147796848);
L_8004C774:
    // 0x8004C774: mflo        $a2
    ctx->r6 = lo;
    // 0x8004C778: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8004C77C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C780: lwc1        $f0, 0x3978($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3978);
    // 0x8004C784: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C788: lwc1        $f2, 0x397C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X397C);
    // 0x8004C78C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C790: lwc1        $f4, 0x3980($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X3980);
    // 0x8004C794: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C798: lwc1        $f6, 0x3984($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3984);
    // 0x8004C79C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C7A0: lwc1        $f8, 0x3988($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X3988);
    // 0x8004C7A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004C7A8: lwc1        $f10, 0x398C($at)
    ctx->f10.u32l = MEM_W(ctx->r1, 0X398C);
    // 0x8004C7AC: addiu       $a0, $zero, 0x7F
    ctx->r4 = ADD32(0, 0X7F);
    // 0x8004C7B0: sh          $v1, 0xB2($a3)
    MEM_H(0XB2, ctx->r7) = ctx->r3;
    // 0x8004C7B4: sb          $a0, 0xD2($a3)
    MEM_B(0XD2, ctx->r7) = ctx->r4;
    // 0x8004C7B8: sb          $a0, 0xD6($a3)
    MEM_B(0XD6, ctx->r7) = ctx->r4;
    // 0x8004C7BC: sb          $a0, 0xD5($a3)
    MEM_B(0XD5, ctx->r7) = ctx->r4;
    // 0x8004C7C0: sh          $v1, 0xBE($a3)
    MEM_H(0XBE, ctx->r7) = ctx->r3;
    // 0x8004C7C4: sh          $v1, 0xAE($a3)
    MEM_H(0XAE, ctx->r7) = ctx->r3;
    // 0x8004C7C8: sb          $v1, 0xDC($a3)
    MEM_B(0XDC, ctx->r7) = ctx->r3;
    // 0x8004C7CC: sb          $v1, 0xE3($a3)
    MEM_B(0XE3, ctx->r7) = ctx->r3;
    // 0x8004C7D0: sb          $a0, 0xDE($a3)
    MEM_B(0XDE, ctx->r7) = ctx->r4;
    // 0x8004C7D4: sb          $a1, 0xE4($a3)
    MEM_B(0XE4, ctx->r7) = ctx->r5;
    // 0x8004C7D8: sb          $a0, 0xDF($a3)
    MEM_B(0XDF, ctx->r7) = ctx->r4;
    // 0x8004C7DC: sb          $t0, 0xCF($a3)
    MEM_B(0XCF, ctx->r7) = ctx->r8;
    // 0x8004C7E0: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x8004C7E4: sb          $v0, 0xD7($a3)
    MEM_B(0XD7, ctx->r7) = ctx->r2;
    // 0x8004C7E8: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8004C7EC: sw          $v0, 0x9C($a3)
    MEM_W(0X9C, ctx->r7) = ctx->r2;
    // 0x8004C7F0: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x8004C7F4: sh          $v0, 0xB8($a3)
    MEM_H(0XB8, ctx->r7) = ctx->r2;
    // 0x8004C7F8: sh          $v0, 0xBA($a3)
    MEM_H(0XBA, ctx->r7) = ctx->r2;
    // 0x8004C7FC: sh          $v0, 0xBC($a3)
    MEM_H(0XBC, ctx->r7) = ctx->r2;
    // 0x8004C800: addiu       $v0, $zero, 0xF
    ctx->r2 = ADD32(0, 0XF);
    // 0x8004C804: sb          $v0, 0xE5($a3)
    MEM_B(0XE5, ctx->r7) = ctx->r2;
    // 0x8004C808: swc1        $f0, 0x48($a3)
    MEM_W(0X48, ctx->r7) = ctx->f0.u32l;
    // 0x8004C80C: swc1        $f2, 0x58($a3)
    MEM_W(0X58, ctx->r7) = ctx->f2.u32l;
    // 0x8004C810: swc1        $f4, 0x5C($a3)
    MEM_W(0X5C, ctx->r7) = ctx->f4.u32l;
    // 0x8004C814: swc1        $f6, 0x68($a3)
    MEM_W(0X68, ctx->r7) = ctx->f6.u32l;
    // 0x8004C818: swc1        $f8, 0x6C($a3)
    MEM_W(0X6C, ctx->r7) = ctx->f8.u32l;
    // 0x8004C81C: swc1        $f10, 0x70($a3)
    MEM_W(0X70, ctx->r7) = ctx->f10.u32l;
    // 0x8004C820: sh          $a2, 0xAC($a3)
    MEM_H(0XAC, ctx->r7) = ctx->r6;
    // 0x8004C824: jr          $ra
    // 0x8004C828: sh          $a2, 0xAA($a3)
    MEM_H(0XAA, ctx->r7) = ctx->r6;
    return;
    // 0x8004C828: sh          $a2, 0xAA($a3)
    MEM_H(0XAA, ctx->r7) = ctx->r6;
;}
