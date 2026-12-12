#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A10B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A10B4: lw          $v1, -0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, -0X10);
    // 0x800A10B8: lui         $v0, 0x7373
    ctx->r2 = S32(0X7373 << 16);
    // 0x800A10BC: bne         $v1, $v0, L_800A1154
    if (ctx->r3 != ctx->r2) {
        // 0x800A10C0: addiu       $a2, $a1, -0x10
        ctx->r6 = ADD32(ctx->r5, -0X10);
            goto L_800A1154;
    }
    // 0x800A10C0: addiu       $a2, $a1, -0x10
    ctx->r6 = ADD32(ctx->r5, -0X10);
    // 0x800A10C4: lw          $v1, 0x8($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8);
    // 0x800A10C8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A10CC: beq         $v1, $zero, L_800A1108
    if (ctx->r3 == 0) {
        // 0x800A10D0: sh          $v0, 0x2($a2)
        MEM_H(0X2, ctx->r6) = ctx->r2;
            goto L_800A1108;
    }
    // 0x800A10D0: sh          $v0, 0x2($a2)
    MEM_H(0X2, ctx->r6) = ctx->r2;
    // 0x800A10D4: lh          $v0, 0x2($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X2);
    // 0x800A10D8: beq         $v0, $zero, L_800A1108
    if (ctx->r2 == 0) {
        // 0x800A10DC: nop
    
            goto L_800A1108;
    }
    // 0x800A10DC: nop

    // 0x800A10E0: lw          $v0, 0x4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X4);
    // 0x800A10E4: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x800A10E8: lw          $a0, 0x8($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X8);
    // 0x800A10EC: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800A10F0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A10F4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A10F8: lw          $v0, 0x8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8);
    // 0x800A10FC: beq         $v0, $zero, L_800A1108
    if (ctx->r2 == 0) {
        // 0x800A1100: sw          $v0, 0x8($a2)
        MEM_W(0X8, ctx->r6) = ctx->r2;
            goto L_800A1108;
    }
    // 0x800A1100: sw          $v0, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r2;
    // 0x800A1104: sw          $a2, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r6;
L_800A1108:
    // 0x800A1108: lw          $a0, 0xC($a2)
    ctx->r4 = MEM_W(ctx->r6, 0XC);
    // 0x800A110C: beq         $a0, $zero, L_800A1154
    if (ctx->r4 == 0) {
        // 0x800A1110: nop
    
            goto L_800A1154;
    }
    // 0x800A1110: nop

    // 0x800A1114: lh          $v0, 0x2($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X2);
    // 0x800A1118: beq         $v0, $zero, L_800A1154
    if (ctx->r2 == 0) {
        // 0x800A111C: nop
    
            goto L_800A1154;
    }
    // 0x800A111C: nop

    // 0x800A1120: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800A1124: lw          $v1, 0x4($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X4);
    // 0x800A1128: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800A112C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A1130: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A1134: lw          $v1, 0xC($a2)
    ctx->r3 = MEM_W(ctx->r6, 0XC);
    // 0x800A1138: lw          $v0, 0x8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8);
    // 0x800A113C: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800A1140: lw          $v1, 0x8($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8);
    // 0x800A1144: beq         $v1, $zero, L_800A1154
    if (ctx->r3 == 0) {
        // 0x800A1148: nop
    
            goto L_800A1154;
    }
    // 0x800A1148: nop

    // 0x800A114C: lw          $v0, 0xC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC);
    // 0x800A1150: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
L_800A1154:
    // 0x800A1154: jr          $ra
    // 0x800A1158: nop

    return;
    // 0x800A1158: nop

;}
