#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8E04(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8E04: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x800B8E08: lui         $v0, 0x6666
    ctx->r2 = S32(0X6666 << 16);
    // 0x800B8E0C: ori         $v0, $v0, 0x6667
    ctx->r2 = ctx->r2 | 0X6667;
    // 0x800B8E10: mult        $t0, $v0
    result = S64(S32(ctx->r8)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B8E14: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B8E18: addiu       $a2, $v0, -0x6020
    ctx->r6 = ADD32(ctx->r2, -0X6020);
    // 0x800B8E1C: lbu         $v0, -0x6020($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6020);
    // 0x800B8E20: sra         $v1, $t0, 31
    ctx->r3 = S32(SIGNED(ctx->r8) >> 31);
    // 0x800B8E24: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B8E28: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B8E2C: sra         $a0, $t1, 2
    ctx->r4 = S32(SIGNED(ctx->r9) >> 2);
    // 0x800B8E30: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800B8E34: bne         $v0, $a0, L_800B8E4C
    if (ctx->r2 != ctx->r4) {
        // 0x800B8E38: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_800B8E4C;
    }
    // 0x800B8E38: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B8E3C: lbu         $v1, 0x1($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X1);
    // 0x800B8E40: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B8E44: j           L_800B8E6C
    // 0x800B8E48: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
        goto L_800B8E6C;
    // 0x800B8E48: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800B8E4C:
    // 0x800B8E4C: addiu       $a2, $a2, 0x24
    ctx->r6 = ADD32(ctx->r6, 0X24);
L_800B8E50:
    // 0x800B8E50: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800B8E54: addiu       $a1, $v0, -0x30
    ctx->r5 = ADD32(ctx->r2, -0X30);
    // 0x800B8E58: bne         $a1, $a0, L_800B8E4C
    if (ctx->r5 != ctx->r4) {
        // 0x800B8E5C: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800B8E4C;
    }
    // 0x800B8E5C: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800B8E60: lbu         $v1, 0x1($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X1);
    // 0x800B8E64: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800B8E68: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
L_800B8E6C:
    // 0x800B8E6C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B8E70: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x800B8E74: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B8E78: bne         $v1, $v0, L_800B8E50
    if (ctx->r3 != ctx->r2) {
        // 0x800B8E7C: addiu       $a2, $a2, 0x24
        ctx->r6 = ADD32(ctx->r6, 0X24);
            goto L_800B8E50;
    }
    // 0x800B8E7C: addiu       $a2, $a2, 0x24
    ctx->r6 = ADD32(ctx->r6, 0X24);
    // 0x800B8E80: jr          $ra
    // 0x800B8E84: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    return;
    // 0x800B8E84: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
;}
