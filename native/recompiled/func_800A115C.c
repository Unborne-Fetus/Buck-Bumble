#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A115C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A115C: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800A1160: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x800A1164: addiu       $a1, $a1, 0xF
    ctx->r5 = ADD32(ctx->r5, 0XF);
    // 0x800A1168: addiu       $v0, $zero, -0x10
    ctx->r2 = ADD32(0, -0X10);
    // 0x800A116C: beq         $a0, $zero, L_800A11E8
    if (ctx->r4 == 0) {
        // 0x800A1170: and         $a1, $a1, $v0
        ctx->r5 = ctx->r5 & ctx->r2;
            goto L_800A11E8;
    }
    // 0x800A1170: and         $a1, $a1, $v0
    ctx->r5 = ctx->r5 & ctx->r2;
    // 0x800A1174: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A1178: addiu       $a3, $a1, 0x10
    ctx->r7 = ADD32(ctx->r5, 0X10);
    // 0x800A117C: addiu       $t1, $zero, 0x7373
    ctx->r9 = ADD32(0, 0X7373);
L_800A1180:
    // 0x800A1180: lh          $a2, 0x2($a0)
    ctx->r6 = MEM_H(ctx->r4, 0X2);
    // 0x800A1184: bne         $a2, $v1, L_800A11DC
    if (ctx->r6 != ctx->r3) {
        // 0x800A1188: nop
    
            goto L_800A11DC;
    }
    // 0x800A1188: nop

    // 0x800A118C: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800A1190: sltu        $v0, $a3, $v0
    ctx->r2 = ctx->r7 < ctx->r2 ? 1 : 0;
    // 0x800A1194: beq         $v0, $zero, L_800A11DC
    if (ctx->r2 == 0) {
        // 0x800A1198: nop
    
            goto L_800A11DC;
    }
    // 0x800A1198: nop

    // 0x800A119C: lw          $v0, 0x8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8);
    // 0x800A11A0: addu        $v1, $a0, $a3
    ctx->r3 = ADD32(ctx->r4, ctx->r7);
    // 0x800A11A4: beq         $v0, $zero, L_800A11B0
    if (ctx->r2 == 0) {
        // 0x800A11A8: sw          $v0, 0x8($v1)
        MEM_W(0X8, ctx->r3) = ctx->r2;
            goto L_800A11B0;
    }
    // 0x800A11A8: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800A11AC: sw          $v1, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r3;
L_800A11B0:
    // 0x800A11B0: sw          $a0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r4;
    // 0x800A11B4: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800A11B8: addiu       $t0, $a0, 0x10
    ctx->r8 = ADD32(ctx->r4, 0X10);
    // 0x800A11BC: sh          $a2, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r6;
    // 0x800A11C0: sh          $t1, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r9;
    // 0x800A11C4: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x800A11C8: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A11CC: sw          $v1, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r3;
    // 0x800A11D0: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
    // 0x800A11D4: j           L_800A11E8
    // 0x800A11D8: sh          $zero, 0x2($a0)
    MEM_H(0X2, ctx->r4) = 0;
        goto L_800A11E8;
    // 0x800A11D8: sh          $zero, 0x2($a0)
    MEM_H(0X2, ctx->r4) = 0;
L_800A11DC:
    // 0x800A11DC: lw          $a0, 0x8($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X8);
    // 0x800A11E0: bne         $a0, $zero, L_800A1180
    if (ctx->r4 != 0) {
        // 0x800A11E4: nop
    
            goto L_800A1180;
    }
    // 0x800A11E4: nop

L_800A11E8:
    // 0x800A11E8: jr          $ra
    // 0x800A11EC: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    return;
    // 0x800A11EC: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
;}
