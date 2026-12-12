#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA334(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA334: lui         $v1, 0xDEAD
    ctx->r3 = S32(0XDEAD << 16);
    // 0x800BA338: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800BA33C: ori         $v1, $v1, 0xBEEF
    ctx->r3 = ctx->r3 | 0XBEEF;
    // 0x800BA340: beq         $v0, $v1, L_800BA438
    if (ctx->r2 == ctx->r3) {
        // 0x800BA344: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BA438;
    }
    // 0x800BA344: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BA348: lwc1        $f2, 0x4($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800BA34C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800BA350: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800BA354: nop

    // 0x800BA358: bc1t        L_800BA388
    if (c1cs) {
        // 0x800BA35C: nop
    
            goto L_800BA388;
    }
    // 0x800BA35C: nop

    // 0x800BA360: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BA364: lwc1        $f0, -0x50E0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X50E0);
    // 0x800BA368: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BA36C: nop

    // 0x800BA370: bc1t        L_800BA388
    if (c1cs) {
        // 0x800BA374: nop
    
            goto L_800BA388;
    }
    // 0x800BA374: nop

    // 0x800BA378: lhu         $v0, 0x8($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X8);
    // 0x800BA37C: andi        $v0, $v0, 0xF800
    ctx->r2 = ctx->r2 & 0XF800;
    // 0x800BA380: beq         $v0, $zero, L_800BA390
    if (ctx->r2 == 0) {
        // 0x800BA384: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_800BA390;
    }
    // 0x800BA384: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
L_800BA388:
    // 0x800BA388: jr          $ra
    // 0x800BA38C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800BA38C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800BA390:
    // 0x800BA390: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA394: addiu       $a2, $v0, -0x6D40
    ctx->r6 = ADD32(ctx->r2, -0X6D40);
    // 0x800BA398: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
L_800BA39C:
    // 0x800BA39C: lhu         $v1, 0xA($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0XA);
    // 0x800BA3A0: lw          $v0, 0xC0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC0);
    // 0x800BA3A4: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800BA3A8: bne         $v0, $zero, L_800BA388
    if (ctx->r2 != 0) {
        // 0x800BA3AC: addiu       $a2, $a2, 0x4
        ctx->r6 = ADD32(ctx->r6, 0X4);
            goto L_800BA388;
    }
    // 0x800BA3AC: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    // 0x800BA3B0: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800BA3B4: sltiu       $v0, $a3, 0xB
    ctx->r2 = ctx->r7 < 0XB ? 1 : 0;
    // 0x800BA3B8: bne         $v0, $zero, L_800BA39C
    if (ctx->r2 != 0) {
        // 0x800BA3BC: addiu       $a1, $a1, 0x2
        ctx->r5 = ADD32(ctx->r5, 0X2);
            goto L_800BA39C;
    }
    // 0x800BA3BC: addiu       $a1, $a1, 0x2
    ctx->r5 = ADD32(ctx->r5, 0X2);
    // 0x800BA3C0: lbu         $v0, 0x20($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X20);
    // 0x800BA3C4: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x800BA3C8: beq         $v0, $zero, L_800BA388
    if (ctx->r2 == 0) {
        // 0x800BA3CC: nop
    
            goto L_800BA388;
    }
    // 0x800BA3CC: nop

    // 0x800BA3D0: lbu         $v0, 0x21($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X21);
    // 0x800BA3D4: sltiu       $v0, $v0, 0x64
    ctx->r2 = ctx->r2 < 0X64 ? 1 : 0;
    // 0x800BA3D8: beq         $v0, $zero, L_800BA388
    if (ctx->r2 == 0) {
        // 0x800BA3DC: nop
    
            goto L_800BA388;
    }
    // 0x800BA3DC: nop

    // 0x800BA3E0: lbu         $v0, 0x22($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X22);
    // 0x800BA3E4: sltiu       $v0, $v0, 0x6
    ctx->r2 = ctx->r2 < 0X6 ? 1 : 0;
    // 0x800BA3E8: beq         $v0, $zero, L_800BA388
    if (ctx->r2 == 0) {
        // 0x800BA3EC: nop
    
            goto L_800BA388;
    }
    // 0x800BA3EC: nop

    // 0x800BA3F0: lbu         $v0, 0x23($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X23);
    // 0x800BA3F4: sltiu       $v0, $v0, 0xB
    ctx->r2 = ctx->r2 < 0XB ? 1 : 0;
    // 0x800BA3F8: beq         $v0, $zero, L_800BA388
    if (ctx->r2 == 0) {
        // 0x800BA3FC: nop
    
            goto L_800BA388;
    }
    // 0x800BA3FC: nop

    // 0x800BA400: lh          $v0, 0x26($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X26);
    // 0x800BA404: bltz        $v0, L_800BA388
    if (SIGNED(ctx->r2) < 0) {
        // 0x800BA408: nop
    
            goto L_800BA388;
    }
    // 0x800BA408: nop

    // 0x800BA40C: lh          $v0, 0x28($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X28);
    // 0x800BA410: bltz        $v0, L_800BA388
    if (SIGNED(ctx->r2) < 0) {
        // 0x800BA414: nop
    
            goto L_800BA388;
    }
    // 0x800BA414: nop

    // 0x800BA418: lbu         $v0, 0x2A($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X2A);
    // 0x800BA41C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800BA420: beq         $v0, $zero, L_800BA388
    if (ctx->r2 == 0) {
        // 0x800BA424: nop
    
            goto L_800BA388;
    }
    // 0x800BA424: nop

    // 0x800BA428: lbu         $v0, 0x2B($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X2B);
    // 0x800BA42C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800BA430: beq         $v0, $zero, L_800BA388
    if (ctx->r2 == 0) {
        // 0x800BA434: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BA388;
    }
    // 0x800BA434: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800BA438:
    // 0x800BA438: jr          $ra
    // 0x800BA43C: nop

    return;
    // 0x800BA43C: nop

;}
