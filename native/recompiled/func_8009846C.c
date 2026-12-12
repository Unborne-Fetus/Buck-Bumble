#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009846C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009846C: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80098470: ori         $t2, $zero, 0x8F2C
    ctx->r10 = 0 | 0X8F2C;
    // 0x80098474: lui         $t0, 0xDE00
    ctx->r8 = S32(0XDE00 << 16);
    // 0x80098478: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x8009847C: lw          $t1, 0x5F30($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X5F30);
    // 0x80098480: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80098484: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    // 0x80098488: sw          $t0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r8;
    // 0x8009848C: lw          $v0, 0xA0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA0);
    // 0x80098490: addiu       $v1, $v1, 0x73A4
    ctx->r3 = ADD32(ctx->r3, 0X73A4);
    // 0x80098494: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80098498: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009849C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800984A0: addiu       $a2, $a2, -0x5B30
    ctx->r6 = ADD32(ctx->r6, -0X5B30);
    // 0x800984A4: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800984A8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800984AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800984B0: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800984B4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800984B8: addiu       $t1, $t1, 0x8
    ctx->r9 = ADD32(ctx->r9, 0X8);
    // 0x800984BC: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x800984C0: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800984C4: sw          $t0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r8;
    // 0x800984C8: lw          $v0, 0x98($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X98);
    // 0x800984CC: addiu       $v1, $t1, 0x8
    ctx->r3 = ADD32(ctx->r9, 0X8);
    // 0x800984D0: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800984D4: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800984D8: beq         $v0, $zero, L_800984E4
    if (ctx->r2 == 0) {
        // 0x800984DC: sw          $v1, 0x5F30($a1)
        MEM_W(0X5F30, ctx->r5) = ctx->r3;
            goto L_800984E4;
    }
    // 0x800984DC: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800984E0: ori         $t2, $zero, 0x8F10
    ctx->r10 = 0 | 0X8F10;
L_800984E4:
    // 0x800984E4: addu        $v0, $t2, $a2
    ctx->r2 = ADD32(ctx->r10, ctx->r6);
    // 0x800984E8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800984EC: jr          $ra
    // 0x800984F0: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    return;
    // 0x800984F0: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
;}
