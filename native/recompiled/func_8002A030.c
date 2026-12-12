#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002A030(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002A030: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A034: addiu       $t6, $zero, 0x0
    ctx->r14 = ADD32(0, 0X0);
    // 0x8002A038: addiu       $t7, $zero, 0x0
    ctx->r15 = ADD32(0, 0X0);
    // 0x8002A03C: sw          $t7, 0x2714($at)
    MEM_W(0X2714, ctx->r1) = ctx->r15;
    // 0x8002A040: sw          $t6, 0x2710($at)
    MEM_W(0X2710, ctx->r1) = ctx->r14;
    // 0x8002A044: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A048: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002A04C: lw          $t8, -0x15B0($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X15B0);
    // 0x8002A050: sw          $zero, 0x2718($at)
    MEM_W(0X2718, ctx->r1) = 0;
    // 0x8002A054: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A058: sw          $zero, 0x271C($at)
    MEM_W(0X271C, ctx->r1) = 0;
    // 0x8002A05C: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x8002A060: sw          $t8, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r24;
    // 0x8002A064: lw          $t9, -0x15B0($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X15B0);
    // 0x8002A068: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x8002A06C: addiu       $t2, $zero, 0x0
    ctx->r10 = ADD32(0, 0X0);
    // 0x8002A070: lw          $t0, 0x4($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X4);
    // 0x8002A074: addiu       $t3, $zero, 0x0
    ctx->r11 = ADD32(0, 0X0);
    // 0x8002A078: lui         $t4, 0x8003
    ctx->r12 = S32(0X8003 << 16);
    // 0x8002A07C: sw          $t0, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r8;
    // 0x8002A080: lw          $t1, -0x15B0($t1)
    ctx->r9 = MEM_W(ctx->r9, -0X15B0);
    // 0x8002A084: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x8002A088: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002A08C: sw          $t2, 0x10($t1)
    MEM_W(0X10, ctx->r9) = ctx->r10;
    // 0x8002A090: sw          $t3, 0x14($t1)
    MEM_W(0X14, ctx->r9) = ctx->r11;
    // 0x8002A094: lw          $t4, -0x15B0($t4)
    ctx->r12 = MEM_W(ctx->r12, -0X15B0);
    // 0x8002A098: lw          $t6, 0x10($t4)
    ctx->r14 = MEM_W(ctx->r12, 0X10);
    // 0x8002A09C: lw          $t7, 0x14($t4)
    ctx->r15 = MEM_W(ctx->r12, 0X14);
    // 0x8002A0A0: sw          $t6, 0x8($t4)
    MEM_W(0X8, ctx->r12) = ctx->r14;
    // 0x8002A0A4: sw          $t7, 0xC($t4)
    MEM_W(0XC, ctx->r12) = ctx->r15;
    // 0x8002A0A8: lw          $t5, -0x15B0($t5)
    ctx->r13 = MEM_W(ctx->r13, -0X15B0);
    // 0x8002A0AC: sw          $zero, 0x18($t5)
    MEM_W(0X18, ctx->r13) = 0;
    // 0x8002A0B0: lw          $t8, -0x15B0($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X15B0);
    // 0x8002A0B4: jr          $ra
    // 0x8002A0B8: sw          $zero, 0x1C($t8)
    MEM_W(0X1C, ctx->r24) = 0;
    return;
    // 0x8002A0B8: sw          $zero, 0x1C($t8)
    MEM_W(0X1C, ctx->r24) = 0;
;}
