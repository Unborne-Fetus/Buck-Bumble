#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093B68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093B68: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80093B6C: lbu         $v0, -0x6020($a0)
    ctx->r2 = MEM_BU(ctx->r4, -0X6020);
    // 0x80093B70: addiu       $v1, $zero, 0x9
    ctx->r3 = ADD32(0, 0X9);
    // 0x80093B74: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093B78: bne         $v0, $v1, L_80093BA8
    if (ctx->r2 != ctx->r3) {
        // 0x80093B7C: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_80093BA8;
    }
    // 0x80093B7C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80093B80: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x80093B84: addiu       $v1, $a0, -0x6020
    ctx->r3 = ADD32(ctx->r4, -0X6020);
L_80093B88:
    // 0x80093B88: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x80093B8C: addiu       $a0, $v0, -0x30
    ctx->r4 = ADD32(ctx->r2, -0X30);
    // 0x80093B90: bne         $a0, $a2, L_80093BA8
    if (ctx->r4 != ctx->r6) {
        // 0x80093B94: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_80093BA8;
    }
    // 0x80093B94: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    // 0x80093B98: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x80093B9C: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093BA0: beq         $v0, $a0, L_80093B88
    if (ctx->r2 == ctx->r4) {
        // 0x80093BA4: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80093B88;
    }
    // 0x80093BA4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_80093BA8:
    // 0x80093BA8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80093BAC: addiu       $v0, $v0, -0x6020
    ctx->r2 = ADD32(ctx->r2, -0X6020);
    // 0x80093BB0: sll         $v1, $a1, 3
    ctx->r3 = S32(ctx->r5 << 3);
    // 0x80093BB4: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x80093BB8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80093BBC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80093BC0: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x80093BC4: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x80093BC8: sll         $a0, $v0, 2
    ctx->r4 = S32(ctx->r2 << 2);
    // 0x80093BCC: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80093BD0: sll         $a0, $a0, 1
    ctx->r4 = S32(ctx->r4 << 1);
    // 0x80093BD4: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x80093BD8: addiu       $a0, $a0, -0x30
    ctx->r4 = ADD32(ctx->r4, -0X30);
    // 0x80093BDC: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80093BE0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093BE4: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80093BE8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093BEC: lw          $a1, 0x0($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X0);
    // 0x80093BF0: lw          $v1, 0x7360($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7360);
    // 0x80093BF4: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80093BF8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80093BFC: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80093C00: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x80093C04: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80093C08: sw          $a0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r4;
    // 0x80093C0C: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x80093C10: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80093C14: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80093C18: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x80093C1C: sw          $a0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r4;
    // 0x80093C20: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80093C24: jr          $ra
    // 0x80093C28: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    return;
    // 0x80093C28: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
;}
