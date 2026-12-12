#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8E88(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8E88: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800B8E8C: addiu       $a3, $a0, 0x1
    ctx->r7 = ADD32(ctx->r4, 0X1);
    // 0x800B8E90: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B8E94: addiu       $t2, $v0, -0x6020
    ctx->r10 = ADD32(ctx->r2, -0X6020);
    // 0x800B8E98: addiu       $t1, $zero, 0x9
    ctx->r9 = ADD32(0, 0X9);
    // 0x800B8E9C: sll         $v0, $a3, 3
    ctx->r2 = S32(ctx->r7 << 3);
L_800B8EA0:
    // 0x800B8EA0: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x800B8EA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B8EA8: addu        $a0, $v0, $t2
    ctx->r4 = ADD32(ctx->r2, ctx->r10);
L_800B8EAC:
    // 0x800B8EAC: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800B8EB0: addiu       $v1, $v0, -0x30
    ctx->r3 = ADD32(ctx->r2, -0X30);
    // 0x800B8EB4: bne         $v1, $t1, L_800B8ECC
    if (ctx->r3 != ctx->r9) {
        // 0x800B8EB8: nop
    
            goto L_800B8ECC;
    }
    // 0x800B8EB8: nop

    // 0x800B8EBC: lbu         $v0, 0x1($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X1);
    // 0x800B8EC0: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B8EC4: beql        $v0, $v1, L_800B8EDC
    if (ctx->r2 == ctx->r3) {
        // 0x800B8EC8: addiu       $a0, $a0, 0x24
        ctx->r4 = ADD32(ctx->r4, 0X24);
            goto L_800B8EDC;
    }
    goto skip_0;
    // 0x800B8EC8: addiu       $a0, $a0, 0x24
    ctx->r4 = ADD32(ctx->r4, 0X24);
    skip_0:
L_800B8ECC:
    // 0x800B8ECC: lw          $v0, 0x18($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X18);
    // 0x800B8ED0: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x800B8ED4: beq         $v0, $zero, L_800B8EE4
    if (ctx->r2 == 0) {
        // 0x800B8ED8: addiu       $a0, $a0, 0x24
        ctx->r4 = ADD32(ctx->r4, 0X24);
            goto L_800B8EE4;
    }
    // 0x800B8ED8: addiu       $a0, $a0, 0x24
    ctx->r4 = ADD32(ctx->r4, 0X24);
L_800B8EDC:
    // 0x800B8EDC: j           L_800B8EAC
    // 0x800B8EE0: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
        goto L_800B8EAC;
    // 0x800B8EE0: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
L_800B8EE4:
    // 0x800B8EE4: sltiu       $v0, $a3, 0x16
    ctx->r2 = ctx->r7 < 0X16 ? 1 : 0;
    // 0x800B8EE8: bnel        $v0, $zero, L_800B8EF4
    if (ctx->r2 != 0) {
        // 0x800B8EEC: addiu       $t0, $zero, 0x1
        ctx->r8 = ADD32(0, 0X1);
            goto L_800B8EF4;
    }
    goto skip_1;
    // 0x800B8EEC: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    skip_1:
    // 0x800B8EF0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
L_800B8EF4:
    // 0x800B8EF4: beq         $t0, $zero, L_800B8EA0
    if (ctx->r8 == 0) {
        // 0x800B8EF8: sll         $v0, $a3, 3
        ctx->r2 = S32(ctx->r7 << 3);
            goto L_800B8EA0;
    }
    // 0x800B8EF8: sll         $v0, $a3, 3
    ctx->r2 = S32(ctx->r7 << 3);
    // 0x800B8EFC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B8F00: addiu       $v0, $v0, -0x6020
    ctx->r2 = ADD32(ctx->r2, -0X6020);
    // 0x800B8F04: sll         $a0, $a3, 3
    ctx->r4 = S32(ctx->r7 << 3);
    // 0x800B8F08: addu        $a0, $a0, $a3
    ctx->r4 = ADD32(ctx->r4, ctx->r7);
    // 0x800B8F0C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B8F10: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800B8F14: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x800B8F18: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B8F1C: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B8F20: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B8F24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8F28: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B8F2C: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    // 0x800B8F30: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B8F34: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8F38: jr          $ra
    // 0x800B8F3C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    return;
    // 0x800B8F3C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
;}
