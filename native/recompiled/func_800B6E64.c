#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B6E64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B6E64: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B6E68: beq         $v1, $zero, L_800B6EF4
    if (ctx->r3 == 0) {
        // 0x800B6E6C: addu        $t0, $zero, $zero
        ctx->r8 = ADD32(0, 0);
            goto L_800B6EF4;
    }
    // 0x800B6E6C: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800B6E70: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6E74: addiu       $t2, $v0, -0x1208
    ctx->r10 = ADD32(ctx->r2, -0X1208);
    // 0x800B6E78: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6E7C: addiu       $t1, $v0, -0x1320
    ctx->r9 = ADD32(ctx->r2, -0X1320);
L_800B6E80:
    // 0x800B6E80: bnel        $a1, $zero, L_800B6EE4
    if (ctx->r5 != 0) {
        // 0x800B6E84: addiu       $t0, $t0, 0xC
        ctx->r8 = ADD32(ctx->r8, 0XC);
            goto L_800B6EE4;
    }
    goto skip_0;
    // 0x800B6E84: addiu       $t0, $t0, 0xC
    ctx->r8 = ADD32(ctx->r8, 0XC);
    skip_0:
    // 0x800B6E88: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
    // 0x800B6E8C: bnel        $v0, $zero, L_800B6EE4
    if (ctx->r2 != 0) {
        // 0x800B6E90: addiu       $t0, $t0, 0x8
        ctx->r8 = ADD32(ctx->r8, 0X8);
            goto L_800B6EE4;
    }
    goto skip_1;
    // 0x800B6E90: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    skip_1:
    // 0x800B6E94: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B6E98: addiu       $v1, $v1, -0x21
    ctx->r3 = ADD32(ctx->r3, -0X21);
    // 0x800B6E9C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B6EA0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6EA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B6EA8: addu        $a2, $v0, $t2
    ctx->r6 = ADD32(ctx->r2, ctx->r10);
    // 0x800B6EAC: lhu         $v0, 0x4($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X4);
    // 0x800B6EB0: lbu         $v1, 0x10($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X10);
    // 0x800B6EB4: beq         $v1, $zero, L_800B6EE0
    if (ctx->r3 == 0) {
        // 0x800B6EB8: addiu       $a3, $v0, -0x1
        ctx->r7 = ADD32(ctx->r2, -0X1);
            goto L_800B6EE0;
    }
    // 0x800B6EB8: addiu       $a3, $v0, -0x1
    ctx->r7 = ADD32(ctx->r2, -0X1);
    // 0x800B6EBC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B6EC0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6EC4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B6EC8: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x800B6ECC: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x800B6ED0: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x800B6ED4: sltu        $v0, $a3, $v1
    ctx->r2 = ctx->r7 < ctx->r3 ? 1 : 0;
    // 0x800B6ED8: bnel        $v0, $zero, L_800B6EE0
    if (ctx->r2 != 0) {
        // 0x800B6EDC: addu        $a3, $v1, $zero
        ctx->r7 = ADD32(ctx->r3, 0);
            goto L_800B6EE0;
    }
    goto skip_2;
    // 0x800B6EDC: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    skip_2:
L_800B6EE0:
    // 0x800B6EE0: addu        $t0, $t0, $a3
    ctx->r8 = ADD32(ctx->r8, ctx->r7);
L_800B6EE4:
    // 0x800B6EE4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B6EE8: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B6EEC: bne         $v1, $zero, L_800B6E80
    if (ctx->r3 != 0) {
        // 0x800B6EF0: nop
    
            goto L_800B6E80;
    }
    // 0x800B6EF0: nop

L_800B6EF4:
    // 0x800B6EF4: jr          $ra
    // 0x800B6EF8: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    return;
    // 0x800B6EF8: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
;}
