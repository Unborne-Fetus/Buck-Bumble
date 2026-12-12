#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9010(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9010: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x800B9014: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B9018: lbu         $v0, -0x6020($a0)
    ctx->r2 = MEM_BU(ctx->r4, -0X6020);
    // 0x800B901C: addiu       $v1, $zero, 0x9
    ctx->r3 = ADD32(0, 0X9);
    // 0x800B9020: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B9024: bne         $v0, $v1, L_800B9054
    if (ctx->r2 != ctx->r3) {
        // 0x800B9028: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_800B9054;
    }
    // 0x800B9028: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B902C: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800B9030: addiu       $v1, $a0, -0x6020
    ctx->r3 = ADD32(ctx->r4, -0X6020);
L_800B9034:
    // 0x800B9034: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B9038: addiu       $a0, $v0, -0x30
    ctx->r4 = ADD32(ctx->r2, -0X30);
    // 0x800B903C: bne         $a0, $a3, L_800B9054
    if (ctx->r4 != ctx->r7) {
        // 0x800B9040: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B9054;
    }
    // 0x800B9040: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    // 0x800B9044: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B9048: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B904C: beq         $v0, $a0, L_800B9034
    if (ctx->r2 == ctx->r4) {
        // 0x800B9050: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_800B9034;
    }
    // 0x800B9050: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
L_800B9054:
    // 0x800B9054: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B9058: addiu       $v0, $v0, -0x6020
    ctx->r2 = ADD32(ctx->r2, -0X6020);
    // 0x800B905C: sll         $a0, $a2, 3
    ctx->r4 = S32(ctx->r6 << 3);
    // 0x800B9060: addu        $a0, $a0, $a2
    ctx->r4 = ADD32(ctx->r4, ctx->r6);
    // 0x800B9064: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B9068: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800B906C: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B9070: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B9074: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B9078: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B907C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B9080: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    // 0x800B9084: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B9088: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B908C: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x800B9090: jr          $ra
    // 0x800B9094: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    return;
    // 0x800B9094: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
;}
