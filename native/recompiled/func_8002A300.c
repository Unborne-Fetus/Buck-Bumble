#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002A300(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002A300: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8002A304: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002A308: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8002A30C: jal         0x8001A580
    // 0x8002A310: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x8002A310: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    after_0:
    // 0x8002A314: jal         0x80019F10
    // 0x8002A318: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    osGetCount_recomp(rdram, ctx);
        goto after_1;
    // 0x8002A318: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    after_1:
    // 0x8002A31C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A320: sw          $v0, 0x2720($at)
    MEM_W(0X2720, ctx->r1) = ctx->r2;
    // 0x8002A324: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8002A328: lw          $t6, 0x2720($t6)
    ctx->r14 = MEM_W(ctx->r14, 0X2720);
    // 0x8002A32C: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8002A330: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8002A334: or          $t9, $t6, $zero
    ctx->r25 = ctx->r14 | 0;
    // 0x8002A338: addu        $t3, $t9, $t1
    ctx->r11 = ADD32(ctx->r25, ctx->r9);
    // 0x8002A33C: addiu       $t8, $zero, 0x0
    ctx->r24 = ADD32(0, 0X0);
    // 0x8002A340: sltu        $at, $t3, $t1
    ctx->r1 = ctx->r11 < ctx->r9 ? 1 : 0;
    // 0x8002A344: addu        $t2, $at, $t8
    ctx->r10 = ADD32(ctx->r1, ctx->r24);
    // 0x8002A348: addu        $t2, $t2, $t0
    ctx->r10 = ADD32(ctx->r10, ctx->r8);
    // 0x8002A34C: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8002A350: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
    // 0x8002A354: jal         0x8002A500
    // 0x8002A358: or          $a0, $t3, $zero
    ctx->r4 = ctx->r11 | 0;
    func_8002A500(rdram, ctx);
        goto after_2;
    // 0x8002A358: or          $a0, $t3, $zero
    ctx->r4 = ctx->r11 | 0;
    after_2:
    // 0x8002A35C: jal         0x8001A5A0
    // 0x8002A360: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    __osRestoreInt_recomp(rdram, ctx);
        goto after_3;
    // 0x8002A360: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    after_3:
    // 0x8002A364: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002A368: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8002A36C: jr          $ra
    // 0x8002A370: nop

    return;
    // 0x8002A370: nop

;}
