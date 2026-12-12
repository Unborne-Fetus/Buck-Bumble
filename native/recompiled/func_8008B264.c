#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B264(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B264: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8008B268: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x8008B26C: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
    // 0x8008B270: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008B274: addiu       $v0, $v0, -0x7884
    ctx->r2 = ADD32(ctx->r2, -0X7884);
    // 0x8008B278: addiu       $a1, $v0, 0x20
    ctx->r5 = ADD32(ctx->r2, 0X20);
L_8008B27C:
    // 0x8008B27C: lw          $t0, 0x0($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X0);
    // 0x8008B280: lw          $t1, 0x4($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X4);
    // 0x8008B284: lw          $t2, 0x8($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X8);
    // 0x8008B288: lw          $t3, 0xC($v0)
    ctx->r11 = MEM_W(ctx->r2, 0XC);
    // 0x8008B28C: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x8008B290: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x8008B294: sw          $t2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r10;
    // 0x8008B298: sw          $t3, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r11;
    // 0x8008B29C: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x8008B2A0: bne         $v0, $a1, L_8008B27C
    if (ctx->r2 != ctx->r5) {
        // 0x8008B2A4: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_8008B27C;
    }
    // 0x8008B2A4: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x8008B2A8: lw          $t0, 0x0($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X0);
    // 0x8008B2AC: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x8008B2B0: lw          $v0, 0x90($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X90);
    // 0x8008B2B4: bne         $v0, $zero, L_8008B314
    if (ctx->r2 != 0) {
        // 0x8008B2B8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8008B314;
    }
    // 0x8008B2B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8008B2BC: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8008B2C0: bne         $v0, $zero, L_8008B300
    if (ctx->r2 != 0) {
        // 0x8008B2C4: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8008B300;
    }
    // 0x8008B2C4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008B2C8: jal         0x80022F60
    // 0x8008B2CC: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x8008B2CC: nop

    after_0:
    // 0x8008B2D0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8008B2D4: bltzl       $v1, L_8008B2DC
    if (SIGNED(ctx->r3) < 0) {
        // 0x8008B2D8: addiu       $v0, $v1, 0x7
        ctx->r2 = ADD32(ctx->r3, 0X7);
            goto L_8008B2DC;
    }
    goto skip_0;
    // 0x8008B2D8: addiu       $v0, $v1, 0x7
    ctx->r2 = ADD32(ctx->r3, 0X7);
    skip_0:
L_8008B2DC:
    // 0x8008B2DC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008B2E0: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x8008B2E4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008B2E8: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
    // 0x8008B2EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8008B2F0: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x8008B2F4: lw          $a1, 0x10($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X10);
    // 0x8008B2F8: j           L_8008B308
    // 0x8008B2FC: addiu       $a0, $a0, -0x29B0
    ctx->r4 = ADD32(ctx->r4, -0X29B0);
        goto L_8008B308;
    // 0x8008B2FC: addiu       $a0, $a0, -0x29B0
    ctx->r4 = ADD32(ctx->r4, -0X29B0);
L_8008B300:
    // 0x8008B300: addiu       $a0, $a0, -0x29B0
    ctx->r4 = ADD32(ctx->r4, -0X29B0);
    // 0x8008B304: lw          $a1, 0x10($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X10);
L_8008B308:
    // 0x8008B308: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8008B30C: jal         0x80055C50
    // 0x8008B310: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x8008B310: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
L_8008B314:
    // 0x8008B314: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8008B318: jr          $ra
    // 0x8008B31C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8008B31C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
