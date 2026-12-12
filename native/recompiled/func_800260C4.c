#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800260C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800260C4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800260C8: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x800260CC: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x800260D0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800260D4: lb          $t1, 0x1C($sp)
    ctx->r9 = MEM_B(ctx->r29, 0X1C);
    // 0x800260D8: sll         $t7, $t6, 26
    ctx->r15 = S32(ctx->r14 << 26);
    // 0x800260DC: sra         $t8, $t7, 26
    ctx->r24 = S32(SIGNED(ctx->r15) >> 26);
    // 0x800260E0: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x800260E4: sll         $t9, $t8, 2
    ctx->r25 = S32(ctx->r24 << 2);
    // 0x800260E8: lw          $t4, 0x24($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X24);
    // 0x800260EC: andi        $t0, $t9, 0xFC
    ctx->r8 = ctx->r25 & 0XFC;
    // 0x800260F0: andi        $t2, $t1, 0xFF03
    ctx->r10 = ctx->r9 & 0XFF03;
    // 0x800260F4: or          $t3, $t0, $t2
    ctx->r11 = ctx->r8 | ctx->r10;
    // 0x800260F8: lb          $t8, 0x1D($sp)
    ctx->r24 = MEM_B(ctx->r29, 0X1D);
    // 0x800260FC: lb          $t0, 0x1E($sp)
    ctx->r8 = MEM_B(ctx->r29, 0X1E);
    // 0x80026100: sll         $t5, $t4, 27
    ctx->r13 = S32(ctx->r12 << 27);
    // 0x80026104: sra         $t6, $t5, 27
    ctx->r14 = S32(SIGNED(ctx->r13) >> 27);
    // 0x80026108: sb          $t3, 0x1C($sp)
    MEM_B(0X1C, ctx->r29) = ctx->r11;
    // 0x8002610C: andi        $t7, $t6, 0x1F
    ctx->r15 = ctx->r14 & 0X1F;
    // 0x80026110: andi        $t9, $t8, 0xFFE0
    ctx->r25 = ctx->r24 & 0XFFE0;
    // 0x80026114: andi        $t2, $t0, 0xFF07
    ctx->r10 = ctx->r8 & 0XFF07;
    // 0x80026118: or          $t1, $t7, $t9
    ctx->r9 = ctx->r15 | ctx->r25;
    // 0x8002611C: ori         $t3, $t2, 0x20
    ctx->r11 = ctx->r10 | 0X20;
    // 0x80026120: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80026124: sb          $t1, 0x1D($sp)
    MEM_B(0X1D, ctx->r29) = ctx->r9;
    // 0x80026128: sb          $t3, 0x1E($sp)
    MEM_B(0X1E, ctx->r29) = ctx->r11;
    // 0x8002612C: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x80026130: ori         $a0, $a0, 0x1000
    ctx->r4 = ctx->r4 | 0X1000;
    // 0x80026134: jal         0x800255A0
    // 0x80026138: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    func_800255A0(rdram, ctx);
        goto after_0;
    // 0x80026138: lw          $a1, 0x1C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X1C);
    after_0:
    // 0x8002613C: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    // 0x80026140: jal         0x800255A0
    // 0x80026144: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    func_800255A0(rdram, ctx);
        goto after_1;
    // 0x80026144: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    after_1:
    // 0x80026148: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002614C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80026150: jr          $ra
    // 0x80026154: nop

    return;
    // 0x80026154: nop

;}
