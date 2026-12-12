#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001A440(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001A440: slti        $at, $a1, 0xC
    ctx->r1 = SIGNED(ctx->r5) < 0XC ? 1 : 0;
    // 0x8001A444: bne         $at, $zero, L_8001A4BC
    if (ctx->r1 != 0) {
        // 0x8001A448: negu        $v1, $a0
        ctx->r3 = SUB32(0, ctx->r4);
            goto L_8001A4BC;
    }
    // 0x8001A448: negu        $v1, $a0
    ctx->r3 = SUB32(0, ctx->r4);
    // 0x8001A44C: andi        $v1, $v1, 0x3
    ctx->r3 = ctx->r3 & 0X3;
    // 0x8001A450: beq         $v1, $zero, L_8001A460
    if (ctx->r3 == 0) {
        // 0x8001A454: subu        $a1, $a1, $v1
        ctx->r5 = SUB32(ctx->r5, ctx->r3);
            goto L_8001A460;
    }
    // 0x8001A454: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x8001A458: swl         $zero, 0x0($a0)
    do_swl(rdram, 0X0, ctx->r4, 0);
    // 0x8001A45C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
L_8001A460:
    // 0x8001A460: addiu       $at, $zero, -0x20
    ctx->r1 = ADD32(0, -0X20);
    // 0x8001A464: and         $a3, $a1, $at
    ctx->r7 = ctx->r5 & ctx->r1;
    // 0x8001A468: beq         $a3, $zero, L_8001A49C
    if (ctx->r7 == 0) {
        // 0x8001A46C: subu        $a1, $a1, $a3
        ctx->r5 = SUB32(ctx->r5, ctx->r7);
            goto L_8001A49C;
    }
    // 0x8001A46C: subu        $a1, $a1, $a3
    ctx->r5 = SUB32(ctx->r5, ctx->r7);
    // 0x8001A470: addu        $a3, $a3, $a0
    ctx->r7 = ADD32(ctx->r7, ctx->r4);
L_8001A474:
    // 0x8001A474: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x8001A478: sw          $zero, -0x20($a0)
    MEM_W(-0X20, ctx->r4) = 0;
    // 0x8001A47C: sw          $zero, -0x1C($a0)
    MEM_W(-0X1C, ctx->r4) = 0;
    // 0x8001A480: sw          $zero, -0x18($a0)
    MEM_W(-0X18, ctx->r4) = 0;
    // 0x8001A484: sw          $zero, -0x14($a0)
    MEM_W(-0X14, ctx->r4) = 0;
    // 0x8001A488: sw          $zero, -0x10($a0)
    MEM_W(-0X10, ctx->r4) = 0;
    // 0x8001A48C: sw          $zero, -0xC($a0)
    MEM_W(-0XC, ctx->r4) = 0;
    // 0x8001A490: sw          $zero, -0x8($a0)
    MEM_W(-0X8, ctx->r4) = 0;
    // 0x8001A494: bne         $a0, $a3, L_8001A474
    if (ctx->r4 != ctx->r7) {
        // 0x8001A498: sw          $zero, -0x4($a0)
        MEM_W(-0X4, ctx->r4) = 0;
            goto L_8001A474;
    }
    // 0x8001A498: sw          $zero, -0x4($a0)
    MEM_W(-0X4, ctx->r4) = 0;
L_8001A49C:
    // 0x8001A49C: addiu       $at, $zero, -0x4
    ctx->r1 = ADD32(0, -0X4);
    // 0x8001A4A0: and         $a3, $a1, $at
    ctx->r7 = ctx->r5 & ctx->r1;
    // 0x8001A4A4: beq         $a3, $zero, L_8001A4BC
    if (ctx->r7 == 0) {
        // 0x8001A4A8: subu        $a1, $a1, $a3
        ctx->r5 = SUB32(ctx->r5, ctx->r7);
            goto L_8001A4BC;
    }
    // 0x8001A4A8: subu        $a1, $a1, $a3
    ctx->r5 = SUB32(ctx->r5, ctx->r7);
    // 0x8001A4AC: addu        $a3, $a3, $a0
    ctx->r7 = ADD32(ctx->r7, ctx->r4);
L_8001A4B0:
    // 0x8001A4B0: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x8001A4B4: bne         $a0, $a3, L_8001A4B0
    if (ctx->r4 != ctx->r7) {
        // 0x8001A4B8: sw          $zero, -0x4($a0)
        MEM_W(-0X4, ctx->r4) = 0;
            goto L_8001A4B0;
    }
    // 0x8001A4B8: sw          $zero, -0x4($a0)
    MEM_W(-0X4, ctx->r4) = 0;
L_8001A4BC:
    // 0x8001A4BC: blez        $a1, L_8001A4D4
    if (SIGNED(ctx->r5) <= 0) {
        // 0x8001A4C0: nop
    
            goto L_8001A4D4;
    }
    // 0x8001A4C0: nop

    // 0x8001A4C4: addu        $a1, $a1, $a0
    ctx->r5 = ADD32(ctx->r5, ctx->r4);
L_8001A4C8:
    // 0x8001A4C8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8001A4CC: bne         $a0, $a1, L_8001A4C8
    if (ctx->r4 != ctx->r5) {
        // 0x8001A4D0: sb          $zero, -0x1($a0)
        MEM_B(-0X1, ctx->r4) = 0;
            goto L_8001A4C8;
    }
    // 0x8001A4D0: sb          $zero, -0x1($a0)
    MEM_B(-0X1, ctx->r4) = 0;
L_8001A4D4:
    // 0x8001A4D4: jr          $ra
    // 0x8001A4D8: nop

    return;
    // 0x8001A4D8: nop

;}
