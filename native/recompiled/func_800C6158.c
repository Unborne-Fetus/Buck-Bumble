#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C6158(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C6158: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
    // 0x800C615C: lw          $v1, 0x8C($t1)
    ctx->r3 = MEM_W(ctx->r9, 0X8C);
    // 0x800C6160: addiu       $v0, $zero, 0x258
    ctx->r2 = ADD32(0, 0X258);
    // 0x800C6164: sw          $v0, 0xA0($t1)
    MEM_W(0XA0, ctx->r9) = ctx->r2;
    // 0x800C6168: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800C616C: beq         $v1, $v0, L_800C61E8
    if (ctx->r3 == ctx->r2) {
        // 0x800C6170: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C61E8;
    }
    // 0x800C6170: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C6174: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800C6178: bne         $v0, $zero, L_800C618C
    if (ctx->r2 != 0) {
        // 0x800C617C: nop
    
            goto L_800C618C;
    }
    // 0x800C617C: nop

    // 0x800C6180: lw          $v0, 0x90($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X90);
    // 0x800C6184: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C6188: sw          $v0, 0x90($t1)
    MEM_W(0X90, ctx->r9) = ctx->r2;
L_800C618C:
    // 0x800C618C: lw          $v0, 0x90($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X90);
    // 0x800C6190: slti        $v0, $v0, 0x3
    ctx->r2 = SIGNED(ctx->r2) < 0X3 ? 1 : 0;
    // 0x800C6194: beql        $v0, $zero, L_800C619C
    if (ctx->r2 == 0) {
        // 0x800C6198: sw          $zero, 0x90($t1)
        MEM_W(0X90, ctx->r9) = 0;
            goto L_800C619C;
    }
    goto skip_0;
    // 0x800C6198: sw          $zero, 0x90($t1)
    MEM_W(0X90, ctx->r9) = 0;
    skip_0:
L_800C619C:
    // 0x800C619C: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x800C61A0: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800C61A4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C61A8: lw          $a2, 0x5F30($t0)
    ctx->r6 = MEM_W(ctx->r8, 0X5F30);
    // 0x800C61AC: addiu       $a0, $a0, 0x660
    ctx->r4 = ADD32(ctx->r4, 0X660);
    // 0x800C61B0: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800C61B4: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800C61B8: lw          $a1, 0xA4($t1)
    ctx->r5 = MEM_W(ctx->r9, 0XA4);
    // 0x800C61BC: lw          $v0, 0x90($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X90);
    // 0x800C61C0: sll         $v1, $a1, 1
    ctx->r3 = S32(ctx->r5 << 1);
    // 0x800C61C4: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800C61C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C61CC: addiu       $v0, $v0, -0x3
    ctx->r2 = ADD32(ctx->r2, -0X3);
    // 0x800C61D0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800C61D4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800C61D8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800C61DC: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800C61E0: sw          $a2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r6;
    // 0x800C61E4: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
L_800C61E8:
    // 0x800C61E8: jr          $ra
    // 0x800C61EC: nop

    return;
    // 0x800C61EC: nop

;}
