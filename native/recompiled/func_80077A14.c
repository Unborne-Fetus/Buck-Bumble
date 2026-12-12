#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077A14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077A14: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80077A18: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80077A1C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80077A20: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80077A24: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80077A28: beq         $v0, $zero, L_80077A68
    if (ctx->r2 == 0) {
        // 0x80077A2C: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_80077A68;
    }
    // 0x80077A2C: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x80077A30: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x80077A34: bne         $v1, $v0, L_80077A90
    if (ctx->r3 != ctx->r2) {
        // 0x80077A38: addiu       $v0, $s0, 0x10
        ctx->r2 = ADD32(ctx->r16, 0X10);
            goto L_80077A90;
    }
    // 0x80077A38: addiu       $v0, $s0, 0x10
    ctx->r2 = ADD32(ctx->r16, 0X10);
    // 0x80077A3C: lwc1        $f0, 0x10($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X10);
    // 0x80077A40: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x80077A44: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80077A48: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x80077A4C: swc1        $f0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f0.u32l;
    // 0x80077A50: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80077A54: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x80077A58: jal         0x80068040
    // 0x80077A5C: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    func_80068040(rdram, ctx);
        goto after_0;
    // 0x80077A5C: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    after_0:
    // 0x80077A60: j           L_80077A90
    // 0x80077A64: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
        goto L_80077A90;
    // 0x80077A64: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
L_80077A68:
    // 0x80077A68: jal         0x80053404
    // 0x80077A6C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80053404(rdram, ctx);
        goto after_1;
    // 0x80077A6C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x80077A70: jal         0x800A1014
    // 0x80077A74: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x80077A74: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_2:
    // 0x80077A78: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80077A7C: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x80077A80: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x80077A84: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x80077A88: jal         0x8008BFAC
    // 0x80077A8C: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_3;
    // 0x80077A8C: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_3:
L_80077A90:
    // 0x80077A90: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x80077A94: bgtz        $v0, L_80077ABC
    if (SIGNED(ctx->r2) > 0) {
        // 0x80077A98: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_80077ABC;
    }
    // 0x80077A98: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x80077A9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077AA0: lwc1        $f0, 0x702C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X702C);
    // 0x80077AA4: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80077AA8: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80077AAC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077AB0: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80077AB4: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x80077AB8: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
L_80077ABC:
    // 0x80077ABC: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80077AC0: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80077AC4: jr          $ra
    // 0x80077AC8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80077AC8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
