#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800860D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800860D0: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x800860D4: addu        $t3, $a0, $zero
    ctx->r11 = ADD32(ctx->r4, 0);
    // 0x800860D8: addu        $t1, $a1, $zero
    ctx->r9 = ADD32(ctx->r5, 0);
    // 0x800860DC: addiu       $t8, $zero, 0x2
    ctx->r24 = ADD32(0, 0X2);
    // 0x800860E0: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x800860E4: addiu       $t6, $zero, 0x3
    ctx->r14 = ADD32(0, 0X3);
    // 0x800860E8: addiu       $t5, $zero, 0x4
    ctx->r13 = ADD32(0, 0X4);
    // 0x800860EC: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800860F0: lw          $a2, 0x0($t3)
    ctx->r6 = MEM_W(ctx->r11, 0X0);
    // 0x800860F4: addiu       $t2, $zero, -0x4
    ctx->r10 = ADD32(0, -0X4);
    // 0x800860F8: addu        $t4, $a2, $zero
    ctx->r12 = ADD32(ctx->r6, 0);
L_800860FC:
    // 0x800860FC: lhu         $v0, 0x0($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X0);
    // 0x80086100: beq         $v0, $zero, L_800861E4
    if (ctx->r2 == 0) {
        // 0x80086104: addiu       $a1, $a2, 0xA
        ctx->r5 = ADD32(ctx->r6, 0XA);
            goto L_800861E4;
    }
    // 0x80086104: addiu       $a1, $a2, 0xA
    ctx->r5 = ADD32(ctx->r6, 0XA);
    // 0x80086108: lh          $v1, 0x0($t1)
    ctx->r3 = MEM_H(ctx->r9, 0X0);
    // 0x8008610C: lh          $v0, 0x2($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X2);
    // 0x80086110: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086114: lh          $v1, 0x2($t1)
    ctx->r3 = MEM_H(ctx->r9, 0X2);
    // 0x80086118: mflo        $t0
    ctx->r8 = lo;
    // 0x8008611C: lh          $v0, 0x4($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X4);
    // 0x80086120: nop

    // 0x80086124: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086128: lh          $a0, 0x4($t1)
    ctx->r4 = MEM_H(ctx->r9, 0X4);
    // 0x8008612C: lh          $v0, 0x6($a2)
    ctx->r2 = MEM_H(ctx->r6, 0X6);
    // 0x80086130: lh          $v1, 0x8($a2)
    ctx->r3 = MEM_H(ctx->r6, 0X8);
    // 0x80086134: mflo        $a3
    ctx->r7 = lo;
    // 0x80086138: sw          $a1, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r5;
    // 0x8008613C: nop

    // 0x80086140: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80086144: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x80086148: lhu         $a0, 0x0($a2)
    ctx->r4 = MEM_HU(ctx->r6, 0X0);
    // 0x8008614C: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80086150: addu        $v0, $t0, $a3
    ctx->r2 = ADD32(ctx->r8, ctx->r7);
    // 0x80086154: mflo        $s0
    ctx->r16 = lo;
    // 0x80086158: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8008615C: beq         $a0, $t8, L_800861A8
    if (ctx->r4 == ctx->r24) {
        // 0x80086160: slt         $v1, $v1, $v0
        ctx->r3 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
            goto L_800861A8;
    }
    // 0x80086160: slt         $v1, $v1, $v0
    ctx->r3 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80086164: slti        $v0, $a0, 0x3
    ctx->r2 = SIGNED(ctx->r4) < 0X3 ? 1 : 0;
    // 0x80086168: beq         $v0, $zero, L_80086180
    if (ctx->r2 == 0) {
        // 0x8008616C: nop
    
            goto L_80086180;
    }
    // 0x8008616C: nop

    // 0x80086170: beq         $a0, $t7, L_800861F0
    if (ctx->r4 == ctx->r15) {
        // 0x80086174: xori        $v0, $v1, 0x1
        ctx->r2 = ctx->r3 ^ 0X1;
            goto L_800861F0;
    }
    // 0x80086174: xori        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 ^ 0X1;
    // 0x80086178: j           L_800860FC
    // 0x8008617C: nop

        goto L_800860FC;
    // 0x8008617C: nop

L_80086180:
    // 0x80086180: beq         $a0, $t6, L_80086198
    if (ctx->r4 == ctx->r14) {
        // 0x80086184: nop
    
            goto L_80086198;
    }
    // 0x80086184: nop

    // 0x80086188: beq         $a0, $t5, L_800861B8
    if (ctx->r4 == ctx->r13) {
        // 0x8008618C: nop
    
            goto L_800861B8;
    }
    // 0x8008618C: nop

    // 0x80086190: j           L_800860FC
    // 0x80086194: nop

        goto L_800860FC;
    // 0x80086194: nop

L_80086198:
    // 0x80086198: beq         $v1, $zero, L_800860FC
    if (ctx->r3 == 0) {
        // 0x8008619C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800860FC;
    }
    // 0x8008619C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800861A0: j           L_800861F0
    // 0x800861A4: nop

        goto L_800861F0;
    // 0x800861A4: nop

L_800861A8:
    // 0x800861A8: bne         $v1, $zero, L_800860FC
    if (ctx->r3 != 0) {
        // 0x800861AC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800860FC;
    }
    // 0x800861AC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800861B0: j           L_800861F0
    // 0x800861B4: nop

        goto L_800861F0;
    // 0x800861B4: nop

L_800861B8:
    // 0x800861B8: bne         $v1, $zero, L_800861D8
    if (ctx->r3 != 0) {
        // 0x800861BC: addiu       $v0, $a2, 0x3
        ctx->r2 = ADD32(ctx->r6, 0X3);
            goto L_800861D8;
    }
    // 0x800861BC: addiu       $v0, $a2, 0x3
    ctx->r2 = ADD32(ctx->r6, 0X3);
    // 0x800861C0: and         $v0, $v0, $t2
    ctx->r2 = ctx->r2 & ctx->r10;
    // 0x800861C4: lw          $v1, 0x4($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X4);
    // 0x800861C8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800861CC: subu        $v1, $t4, $v1
    ctx->r3 = SUB32(ctx->r12, ctx->r3);
    // 0x800861D0: j           L_800860FC
    // 0x800861D4: addu        $a2, $v0, $v1
    ctx->r6 = ADD32(ctx->r2, ctx->r3);
        goto L_800860FC;
    // 0x800861D4: addu        $a2, $v0, $v1
    ctx->r6 = ADD32(ctx->r2, ctx->r3);
L_800861D8:
    // 0x800861D8: and         $v0, $v0, $t2
    ctx->r2 = ctx->r2 & ctx->r10;
    // 0x800861DC: j           L_800860FC
    // 0x800861E0: addiu       $a2, $v0, 0x8
    ctx->r6 = ADD32(ctx->r2, 0X8);
        goto L_800860FC;
    // 0x800861E0: addiu       $a2, $v0, 0x8
    ctx->r6 = ADD32(ctx->r2, 0X8);
L_800861E4:
    // 0x800861E4: addiu       $v0, $a2, 0xA
    ctx->r2 = ADD32(ctx->r6, 0XA);
    // 0x800861E8: sw          $v0, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r2;
    // 0x800861EC: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_800861F0:
    // 0x800861F0: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800861F4: jr          $ra
    // 0x800861F8: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x800861F8: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
