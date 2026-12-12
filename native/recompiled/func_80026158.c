#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026158(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026158: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8002615C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80026160: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80026164: jal         0x800255E8
    // 0x80026168: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    func_800255E8(rdram, ctx);
        goto after_0;
    // 0x80026168: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    after_0:
    // 0x8002616C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80026170: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x80026174: sw          $v0, 0x25B0($at)
    MEM_W(0X25B0, ctx->r1) = ctx->r2;
    // 0x80026178: jal         0x800255E8
    // 0x8002617C: ori         $a0, $a0, 0x1000
    ctx->r4 = ctx->r4 | 0X1000;
    func_800255E8(rdram, ctx);
        goto after_1;
    // 0x8002617C: ori         $a0, $a0, 0x1000
    ctx->r4 = ctx->r4 | 0X1000;
    after_1:
    // 0x80026180: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80026184: sw          $v0, 0x25B4($at)
    MEM_W(0X25B4, ctx->r1) = ctx->r2;
    // 0x80026188: jal         0x800255E8
    // 0x8002618C: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    func_800255E8(rdram, ctx);
        goto after_2;
    // 0x8002618C: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    after_2:
    // 0x80026190: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80026194: addiu       $t6, $t6, 0x25B8
    ctx->r14 = ADD32(ctx->r14, 0X25B8);
    // 0x80026198: sw          $v0, 0x0($t6)
    MEM_W(0X0, ctx->r14) = ctx->r2;
    // 0x8002619C: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x800261A0: beq         $t7, $zero, L_800261F0
    if (ctx->r15 == 0) {
        // 0x800261A4: nop
    
            goto L_800261F0;
    }
    // 0x800261A4: nop

    // 0x800261A8: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x800261AC: jal         0x800255E8
    // 0x800261B0: ori         $a0, $a0, 0x4
    ctx->r4 = ctx->r4 | 0X4;
    func_800255E8(rdram, ctx);
        goto after_3;
    // 0x800261B0: ori         $a0, $a0, 0x4
    ctx->r4 = ctx->r4 | 0X4;
    after_3:
    // 0x800261B4: lui         $t8, 0x8004
    ctx->r24 = S32(0X8004 << 16);
    // 0x800261B8: addiu       $t8, $t8, 0x25B8
    ctx->r24 = ADD32(ctx->r24, 0X25B8);
    // 0x800261BC: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x800261C0: sw          $v0, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r2;
    // 0x800261C4: jal         0x800255E8
    // 0x800261C8: ori         $a0, $a0, 0x8
    ctx->r4 = ctx->r4 | 0X8;
    func_800255E8(rdram, ctx);
        goto after_4;
    // 0x800261C8: ori         $a0, $a0, 0x8
    ctx->r4 = ctx->r4 | 0X8;
    after_4:
    // 0x800261CC: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x800261D0: addiu       $t9, $t9, 0x25B8
    ctx->r25 = ADD32(ctx->r25, 0X25B8);
    // 0x800261D4: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x800261D8: sw          $v0, 0x8($t9)
    MEM_W(0X8, ctx->r25) = ctx->r2;
    // 0x800261DC: jal         0x800255E8
    // 0x800261E0: ori         $a0, $a0, 0xC
    ctx->r4 = ctx->r4 | 0XC;
    func_800255E8(rdram, ctx);
        goto after_5;
    // 0x800261E0: ori         $a0, $a0, 0xC
    ctx->r4 = ctx->r4 | 0XC;
    after_5:
    // 0x800261E4: lui         $t0, 0x8004
    ctx->r8 = S32(0X8004 << 16);
    // 0x800261E8: addiu       $t0, $t0, 0x25B8
    ctx->r8 = ADD32(ctx->r8, 0X25B8);
    // 0x800261EC: sw          $v0, 0xC($t0)
    MEM_W(0XC, ctx->r8) = ctx->r2;
L_800261F0:
    // 0x800261F0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800261F4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800261F8: jr          $ra
    // 0x800261FC: nop

    return;
    // 0x800261FC: nop

;}
