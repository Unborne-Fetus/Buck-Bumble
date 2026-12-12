#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA724(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA724: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800BA728: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800BA72C: beq         $v1, $v0, L_800BA73C
    if (ctx->r3 == ctx->r2) {
        // 0x800BA730: nop
    
            goto L_800BA73C;
    }
    // 0x800BA730: nop

L_800BA734:
    // 0x800BA734: jr          $ra
    // 0x800BA738: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800BA738: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800BA73C:
    // 0x800BA73C: lwc1        $f2, 0x4($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800BA740: lwc1        $f0, 0x4($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X4);
    // 0x800BA744: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x800BA748: nop

    // 0x800BA74C: bc1f        L_800BA734
    if (!c1cs) {
        // 0x800BA750: nop
    
            goto L_800BA734;
    }
    // 0x800BA750: nop

    // 0x800BA754: lhu         $v1, 0x8($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X8);
    // 0x800BA758: lhu         $v0, 0x8($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X8);
    // 0x800BA75C: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA760: addu        $t0, $zero, $zero
        ctx->r8 = ADD32(0, 0);
            goto L_800BA734;
    }
    // 0x800BA760: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800BA764: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800BA768: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
L_800BA76C:
    // 0x800BA76C: lhu         $v1, 0xA($a2)
    ctx->r3 = MEM_HU(ctx->r6, 0XA);
    // 0x800BA770: lhu         $v0, 0xA($a3)
    ctx->r2 = MEM_HU(ctx->r7, 0XA);
    // 0x800BA774: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA778: addiu       $a3, $a3, 0x2
        ctx->r7 = ADD32(ctx->r7, 0X2);
            goto L_800BA734;
    }
    // 0x800BA778: addiu       $a3, $a3, 0x2
    ctx->r7 = ADD32(ctx->r7, 0X2);
    // 0x800BA77C: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800BA780: sltiu       $v0, $t0, 0xB
    ctx->r2 = ctx->r8 < 0XB ? 1 : 0;
    // 0x800BA784: bne         $v0, $zero, L_800BA76C
    if (ctx->r2 != 0) {
        // 0x800BA788: addiu       $a2, $a2, 0x2
        ctx->r6 = ADD32(ctx->r6, 0X2);
            goto L_800BA76C;
    }
    // 0x800BA788: addiu       $a2, $a2, 0x2
    ctx->r6 = ADD32(ctx->r6, 0X2);
    // 0x800BA78C: lbu         $v1, 0x20($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X20);
    // 0x800BA790: lbu         $v0, 0x20($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X20);
    // 0x800BA794: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA798: nop
    
            goto L_800BA734;
    }
    // 0x800BA798: nop

    // 0x800BA79C: lbu         $v1, 0x21($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X21);
    // 0x800BA7A0: lbu         $v0, 0x21($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X21);
    // 0x800BA7A4: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA7A8: nop
    
            goto L_800BA734;
    }
    // 0x800BA7A8: nop

    // 0x800BA7AC: lbu         $v1, 0x23($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X23);
    // 0x800BA7B0: lbu         $v0, 0x23($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X23);
    // 0x800BA7B4: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA7B8: nop
    
            goto L_800BA734;
    }
    // 0x800BA7B8: nop

    // 0x800BA7BC: lhu         $v1, 0x26($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X26);
    // 0x800BA7C0: lhu         $v0, 0x26($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X26);
    // 0x800BA7C4: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA7C8: nop
    
            goto L_800BA734;
    }
    // 0x800BA7C8: nop

    // 0x800BA7CC: lhu         $v1, 0x28($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X28);
    // 0x800BA7D0: lhu         $v0, 0x28($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X28);
    // 0x800BA7D4: bne         $v1, $v0, L_800BA734
    if (ctx->r3 != ctx->r2) {
        // 0x800BA7D8: nop
    
            goto L_800BA734;
    }
    // 0x800BA7D8: nop

    // 0x800BA7DC: lbu         $v1, 0x2A($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X2A);
    // 0x800BA7E0: lbu         $v0, 0x2A($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X2A);
    // 0x800BA7E4: bne         $v1, $v0, L_800BA800
    if (ctx->r3 != ctx->r2) {
        // 0x800BA7E8: nop
    
            goto L_800BA800;
    }
    // 0x800BA7E8: nop

    // 0x800BA7EC: lbu         $v0, 0x2B($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X2B);
    // 0x800BA7F0: lbu         $v1, 0x2B($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X2B);
    // 0x800BA7F4: xor         $v0, $v0, $v1
    ctx->r2 = ctx->r2 ^ ctx->r3;
    // 0x800BA7F8: jr          $ra
    // 0x800BA7FC: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
    return;
    // 0x800BA7FC: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
L_800BA800:
    // 0x800BA800: jr          $ra
    // 0x800BA804: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800BA804: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
