#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026040(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026040: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80026044: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80026048: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x8002604C: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80026050: lw          $t4, 0x24($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X24);
    // 0x80026054: sll         $t7, $t6, 26
    ctx->r15 = S32(ctx->r14 << 26);
    // 0x80026058: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8002605C: sra         $t8, $t7, 26
    ctx->r24 = S32(SIGNED(ctx->r15) >> 26);
    // 0x80026060: lb          $t1, 0x1C($sp)
    ctx->r9 = MEM_B(ctx->r29, 0X1C);
    // 0x80026064: sll         $t9, $t8, 2
    ctx->r25 = S32(ctx->r24 << 2);
    // 0x80026068: lb          $t8, 0x1D($sp)
    ctx->r24 = MEM_B(ctx->r29, 0X1D);
    // 0x8002606C: sll         $t5, $t4, 27
    ctx->r13 = S32(ctx->r12 << 27);
    // 0x80026070: andi        $t0, $t9, 0xFC
    ctx->r8 = ctx->r25 & 0XFC;
    // 0x80026074: sra         $t6, $t5, 27
    ctx->r14 = S32(SIGNED(ctx->r13) >> 27);
    // 0x80026078: andi        $t2, $t1, 0xFF03
    ctx->r10 = ctx->r9 & 0XFF03;
    // 0x8002607C: andi        $t7, $t6, 0x1F
    ctx->r15 = ctx->r14 & 0X1F;
    // 0x80026080: andi        $t9, $t8, 0xFFE0
    ctx->r25 = ctx->r24 & 0XFFE0;
    // 0x80026084: or          $t3, $t0, $t2
    ctx->r11 = ctx->r8 | ctx->r10;
    // 0x80026088: or          $t1, $t7, $t9
    ctx->r9 = ctx->r15 | ctx->r25;
    // 0x8002608C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80026090: sb          $t3, 0x1C($sp)
    MEM_B(0X1C, ctx->r29) = ctx->r11;
    // 0x80026094: sb          $t1, 0x1D($sp)
    MEM_B(0X1D, ctx->r29) = ctx->r9;
    // 0x80026098: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x8002609C: ori         $a0, $a0, 0x1000
    ctx->r4 = ctx->r4 | 0X1000;
    // 0x800260A0: jal         0x800255A0
    // 0x800260A4: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    func_800255A0(rdram, ctx);
        goto after_0;
    // 0x800260A4: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    after_0:
    // 0x800260A8: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    // 0x800260AC: jal         0x800255A0
    // 0x800260B0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    func_800255A0(rdram, ctx);
        goto after_1;
    // 0x800260B0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    after_1:
    // 0x800260B4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800260B8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x800260BC: jr          $ra
    // 0x800260C0: nop

    return;
    // 0x800260C0: nop

;}
