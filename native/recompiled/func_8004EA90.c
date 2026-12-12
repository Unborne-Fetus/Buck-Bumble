#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004EA90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004EA90: addu        $t2, $a0, $zero
    ctx->r10 = ADD32(ctx->r4, 0);
    // 0x8004EA94: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004EA98: slti        $v0, $a1, 0x2
    ctx->r2 = SIGNED(ctx->r5) < 0X2 ? 1 : 0;
    // 0x8004EA9C: bne         $v0, $zero, L_8004EB20
    if (ctx->r2 != 0) {
        // 0x8004EAA0: sw          $zero, 0x808($v1)
        MEM_W(0X808, ctx->r3) = 0;
            goto L_8004EB20;
    }
    // 0x8004EAA0: sw          $zero, 0x808($v1)
    MEM_W(0X808, ctx->r3) = 0;
    // 0x8004EAA4: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x8004EAA8: addu        $t0, $t1, $zero
    ctx->r8 = ADD32(ctx->r9, 0);
    // 0x8004EAAC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004EAB0: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    // 0x8004EAB4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EAB8: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EABC: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x8004EAC0: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004EAC4:
    // 0x8004EAC4: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004EAC8: bne         $v0, $a3, L_8004EAE4
    if (ctx->r2 != ctx->r7) {
        // 0x8004EACC: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EAE4;
    }
    // 0x8004EACC: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EAD0: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004EAD4: bne         $v0, $a2, L_8004EAE4
    if (ctx->r2 != ctx->r6) {
        // 0x8004EAD8: nop
    
            goto L_8004EAE4;
    }
    // 0x8004EAD8: nop

    // 0x8004EADC: sw          $t1, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r9;
    // 0x8004EAE0: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
L_8004EAE4:
    // 0x8004EAE4: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004EAE8: bne         $v0, $zero, L_8004EAC4
    if (ctx->r2 != 0) {
        // 0x8004EAEC: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EAC4;
    }
    // 0x8004EAEC: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EAF0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8004EAF4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004EAF8: lw          $v0, -0x38B4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38B4);
    // 0x8004EAFC: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x8004EB00: mult        $a1, $v0
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004EB04: sw          $v1, 0x808($a0)
    MEM_W(0X808, ctx->r4) = ctx->r3;
    // 0x8004EB08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EB0C: sw          $t2, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = ctx->r10;
    // 0x8004EB10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004EB14: mflo        $t3
    ctx->r11 = lo;
    // 0x8004EB18: jr          $ra
    // 0x8004EB1C: sw          $t3, -0x38B8($v0)
    MEM_W(-0X38B8, ctx->r2) = ctx->r11;
    return;
    // 0x8004EB1C: sw          $t3, -0x38B8($v0)
    MEM_W(-0X38B8, ctx->r2) = ctx->r11;
L_8004EB20:
    // 0x8004EB20: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8004EB24: sw          $v0, 0x808($v1)
    MEM_W(0X808, ctx->r3) = ctx->r2;
    // 0x8004EB28: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EB2C: jr          $ra
    // 0x8004EB30: sw          $t2, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = ctx->r10;
    return;
    // 0x8004EB30: sw          $t2, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = ctx->r10;
;}
