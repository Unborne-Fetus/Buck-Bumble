#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800871A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800871A4: lw          $t0, 0x4($a0)
    ctx->r8 = MEM_W(ctx->r4, 0X4);
    // 0x800871A8: lw          $t1, 0x4($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X4);
    // 0x800871AC: beq         $t0, $t1, L_80087240
    if (ctx->r8 == ctx->r9) {
        // 0x800871B0: addiu       $v1, $t0, 0x40
        ctx->r3 = ADD32(ctx->r8, 0X40);
            goto L_80087240;
    }
    // 0x800871B0: addiu       $v1, $t0, 0x40
    ctx->r3 = ADD32(ctx->r8, 0X40);
    // 0x800871B4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800871B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800871BC: addiu       $v0, $v0, 0x44E0
    ctx->r2 = ADD32(ctx->r2, 0X44E0);
    // 0x800871C0: addu        $a2, $v1, $v0
    ctx->r6 = ADD32(ctx->r3, ctx->r2);
    // 0x800871C4: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800871C8: slt         $a0, $t1, $t0
    ctx->r4 = SIGNED(ctx->r9) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x800871CC: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800871D0: sll         $a3, $v1, 10
    ctx->r7 = S32(ctx->r3 << 10);
    // 0x800871D4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800871D8: sll         $v0, $v0, 10
    ctx->r2 = S32(ctx->r2 << 10);
    // 0x800871DC: subu        $v1, $t1, $t0
    ctx->r3 = SUB32(ctx->r9, ctx->r8);
    // 0x800871E0: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x800871E4: bne         $v1, $zero, L_800871F0
    if (ctx->r3 != 0) {
        // 0x800871E8: nop
    
            goto L_800871F0;
    }
    // 0x800871E8: nop

    // 0x800871EC: break       7
    do_break(2148037100);
L_800871F0:
    // 0x800871F0: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800871F4: bne         $v1, $at, L_80087208
    if (ctx->r3 != ctx->r1) {
        // 0x800871F8: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80087208;
    }
    // 0x800871F8: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800871FC: bne         $v0, $at, L_80087208
    if (ctx->r2 != ctx->r1) {
        // 0x80087200: nop
    
            goto L_80087208;
    }
    // 0x80087200: nop

    // 0x80087204: break       6
    do_break(2148037124);
L_80087208:
    // 0x80087208: mflo        $t2
    ctx->r10 = lo;
    // 0x8008720C: beq         $a0, $zero, L_80087248
    if (ctx->r4 == 0) {
        // 0x80087210: addu        $v1, $t0, $zero
        ctx->r3 = ADD32(ctx->r8, 0);
            goto L_80087248;
    }
    // 0x80087210: addu        $v1, $t0, $zero
    ctx->r3 = ADD32(ctx->r8, 0);
    // 0x80087214: slt         $v0, $v1, $t1
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80087218: bne         $v0, $zero, L_8008726C
    if (ctx->r2 != 0) {
        // 0x8008721C: nop
    
            goto L_8008726C;
    }
    // 0x8008721C: nop

L_80087220:
    // 0x80087220: sra         $v0, $a3, 10
    ctx->r2 = S32(SIGNED(ctx->r7) >> 10);
    // 0x80087224: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80087228: addiu       $a2, $a2, -0x8
    ctx->r6 = ADD32(ctx->r6, -0X8);
    // 0x8008722C: lw          $v0, 0x4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X4);
    // 0x80087230: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80087234: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80087238: beq         $v0, $zero, L_80087220
    if (ctx->r2 == 0) {
        // 0x8008723C: subu        $a3, $a3, $t2
        ctx->r7 = SUB32(ctx->r7, ctx->r10);
            goto L_80087220;
    }
    // 0x8008723C: subu        $a3, $a3, $t2
    ctx->r7 = SUB32(ctx->r7, ctx->r10);
L_80087240:
    // 0x80087240: jr          $ra
    // 0x80087244: nop

    return;
    // 0x80087244: nop

L_80087248:
    // 0x80087248: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
L_8008724C:
    // 0x8008724C: sra         $v0, $a3, 10
    ctx->r2 = S32(SIGNED(ctx->r7) >> 10);
    // 0x80087250: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80087254: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x80087258: lw          $v0, 0x4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X4);
    // 0x8008725C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80087260: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80087264: beq         $v0, $zero, L_8008724C
    if (ctx->r2 == 0) {
        // 0x80087268: addu        $a3, $a3, $t2
        ctx->r7 = ADD32(ctx->r7, ctx->r10);
            goto L_8008724C;
    }
    // 0x80087268: addu        $a3, $a3, $t2
    ctx->r7 = ADD32(ctx->r7, ctx->r10);
L_8008726C:
    // 0x8008726C: jr          $ra
    // 0x80087270: nop

    return;
    // 0x80087270: nop

;}
