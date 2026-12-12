#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096BE4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096BE4: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80096BE8: addiu       $v0, $a0, 0x4
    ctx->r2 = ADD32(ctx->r4, 0X4);
    // 0x80096BEC: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
    // 0x80096BF0: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80096BF4: lw          $v0, 0x84($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X84);
    // 0x80096BF8: addiu       $a2, $a1, 0x4
    ctx->r6 = ADD32(ctx->r5, 0X4);
    // 0x80096BFC: sltu        $v0, $a2, $v0
    ctx->r2 = ctx->r6 < ctx->r2 ? 1 : 0;
    // 0x80096C00: beq         $v0, $zero, L_80096C30
    if (ctx->r2 == 0) {
        // 0x80096C04: nop
    
            goto L_80096C30;
    }
    // 0x80096C04: nop

L_80096C08:
    // 0x80096C08: lw          $v0, 0x84($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X84);
    // 0x80096C0C: lw          $v1, 0x0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X0);
    // 0x80096C10: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80096C14: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096C18: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
    // 0x80096C1C: lw          $v0, 0x84($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X84);
    // 0x80096C20: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    // 0x80096C24: sltu        $v0, $a2, $v0
    ctx->r2 = ctx->r6 < ctx->r2 ? 1 : 0;
    // 0x80096C28: bne         $v0, $zero, L_80096C08
    if (ctx->r2 != 0) {
        // 0x80096C2C: nop
    
            goto L_80096C08;
    }
    // 0x80096C2C: nop

L_80096C30:
    // 0x80096C30: lw          $a3, 0x88($a1)
    ctx->r7 = MEM_W(ctx->r5, 0X88);
    // 0x80096C34: lw          $t0, 0x8C($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X8C);
    // 0x80096C38: lw          $t1, 0x90($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X90);
    // 0x80096C3C: sw          $a3, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r7;
    // 0x80096C40: sw          $t0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r8;
    // 0x80096C44: sw          $t1, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r9;
    // 0x80096C48: lw          $a3, 0x94($a1)
    ctx->r7 = MEM_W(ctx->r5, 0X94);
    // 0x80096C4C: lw          $t0, 0x98($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X98);
    // 0x80096C50: lw          $t1, 0x9C($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X9C);
    // 0x80096C54: sw          $a3, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->r7;
    // 0x80096C58: sw          $t0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r8;
    // 0x80096C5C: sw          $t1, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->r9;
    // 0x80096C60: lw          $v0, 0xA0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XA0);
    // 0x80096C64: sw          $v0, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r2;
    // 0x80096C68: lw          $v0, 0xA4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XA4);
    // 0x80096C6C: sw          $v0, 0xA4($a0)
    MEM_W(0XA4, ctx->r4) = ctx->r2;
    // 0x80096C70: lw          $v0, 0xA8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XA8);
    // 0x80096C74: sw          $v0, 0xA8($a0)
    MEM_W(0XA8, ctx->r4) = ctx->r2;
    // 0x80096C78: lbu         $v0, 0xAC($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XAC);
    // 0x80096C7C: sb          $v0, 0xAC($a0)
    MEM_B(0XAC, ctx->r4) = ctx->r2;
    // 0x80096C80: lbu         $v0, 0xAD($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XAD);
    // 0x80096C84: sb          $v0, 0xAD($a0)
    MEM_B(0XAD, ctx->r4) = ctx->r2;
    // 0x80096C88: lbu         $v0, 0xAE($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XAE);
    // 0x80096C8C: sb          $v0, 0xAE($a0)
    MEM_B(0XAE, ctx->r4) = ctx->r2;
    // 0x80096C90: lw          $v0, 0xB4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XB4);
    // 0x80096C94: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
    // 0x80096C98: lw          $v0, 0xB0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XB0);
    // 0x80096C9C: sw          $v0, 0xB0($a0)
    MEM_W(0XB0, ctx->r4) = ctx->r2;
    // 0x80096CA0: jr          $ra
    // 0x80096CA4: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    return;
    // 0x80096CA4: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
;}
