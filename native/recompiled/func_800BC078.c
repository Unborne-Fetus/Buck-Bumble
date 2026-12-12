#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BC078(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BC078: andi        $v0, $a0, 0xFFFF
    ctx->r2 = ctx->r4 & 0XFFFF;
    // 0x800BC07C: sltiu       $v0, $v0, 0x3E8
    ctx->r2 = ctx->r2 < 0X3E8 ? 1 : 0;
    // 0x800BC080: bne         $v0, $zero, L_800BC08C
    if (ctx->r2 != 0) {
        // 0x800BC084: addu        $a2, $a1, $zero
        ctx->r6 = ADD32(ctx->r5, 0);
            goto L_800BC08C;
    }
    // 0x800BC084: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800BC088: addiu       $a0, $zero, 0x3E7
    ctx->r4 = ADD32(0, 0X3E7);
L_800BC08C:
    // 0x800BC08C: andi        $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 & 0XFFFF;
    // 0x800BC090: lui         $v0, 0x51EB
    ctx->r2 = S32(0X51EB << 16);
    // 0x800BC094: ori         $v0, $v0, 0x851F
    ctx->r2 = ctx->r2 | 0X851F;
    // 0x800BC098: multu       $a0, $v0
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BC09C: mfhi        $a3
    ctx->r7 = hi;
    // 0x800BC0A0: srl         $a1, $a3, 5
    ctx->r5 = S32(U32(ctx->r7) >> 5);
    // 0x800BC0A4: andi        $v1, $a1, 0xFFFF
    ctx->r3 = ctx->r5 & 0XFFFF;
    // 0x800BC0A8: addiu       $v1, $v1, 0xF
    ctx->r3 = ADD32(ctx->r3, 0XF);
    // 0x800BC0AC: sltiu       $v0, $a0, 0x64
    ctx->r2 = ctx->r4 < 0X64 ? 1 : 0;
    // 0x800BC0B0: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x800BC0B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC0B8: sb          $v0, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r2;
    // 0x800BC0BC: sll         $v0, $a1, 1
    ctx->r2 = S32(ctx->r5 << 1);
    // 0x800BC0C0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800BC0C4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800BC0C8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800BC0CC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800BC0D0: subu        $v0, $a0, $v0
    ctx->r2 = SUB32(ctx->r4, ctx->r2);
    // 0x800BC0D4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BC0D8: lui         $a1, 0xCCCC
    ctx->r5 = S32(0XCCCC << 16);
    // 0x800BC0DC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800BC0E0: multu       $v0, $a1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BC0E4: mfhi        $a3
    ctx->r7 = hi;
    // 0x800BC0E8: srl         $v1, $a3, 3
    ctx->r3 = S32(U32(ctx->r7) >> 3);
    // 0x800BC0EC: andi        $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 & 0XFFFF;
    // 0x800BC0F0: addiu       $v1, $v1, 0xF
    ctx->r3 = ADD32(ctx->r3, 0XF);
    // 0x800BC0F4: sltiu       $v0, $a0, 0xA
    ctx->r2 = ctx->r4 < 0XA ? 1 : 0;
    // 0x800BC0F8: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x800BC0FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC100: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
    // 0x800BC104: multu       $a0, $a1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BC108: mfhi        $a3
    ctx->r7 = hi;
    // 0x800BC10C: srl         $v1, $a3, 3
    ctx->r3 = S32(U32(ctx->r7) >> 3);
    // 0x800BC110: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800BC114: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC118: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800BC11C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800BC120: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800BC124: jr          $ra
    // 0x800BC128: sb          $a0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r4;
    return;
    // 0x800BC128: sb          $a0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r4;
;}
