#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077B74(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077B74: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80077B78: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80077B7C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80077B80: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80077B84: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x80077B88: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077B8C: bne         $v1, $v0, L_80077BB8
    if (ctx->r3 != ctx->r2) {
        // 0x80077B90: lui         $v0, 0x1000
        ctx->r2 = S32(0X1000 << 16);
            goto L_80077BB8;
    }
    // 0x80077B90: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x80077B94: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x80077B98: bne         $v1, $v0, L_80077BF4
    if (ctx->r3 != ctx->r2) {
        // 0x80077B9C: nop
    
            goto L_80077BF4;
    }
    // 0x80077B9C: nop

    // 0x80077BA0: jal         0x8006A72C
    // 0x80077BA4: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x80077BA4: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_0:
    // 0x80077BA8: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x80077BAC: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x80077BB0: j           L_80077BF4
    // 0x80077BB4: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_80077BF4;
    // 0x80077BB4: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80077BB8:
    // 0x80077BB8: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x80077BBC: bne         $v1, $v0, L_80077BCC
    if (ctx->r3 != ctx->r2) {
        // 0x80077BC0: nop
    
            goto L_80077BCC;
    }
    // 0x80077BC0: nop

    // 0x80077BC4: j           L_80077BD4
    // 0x80077BC8: sh          $zero, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = 0;
        goto L_80077BD4;
    // 0x80077BC8: sh          $zero, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = 0;
L_80077BCC:
    // 0x80077BCC: jal         0x80053404
    // 0x80077BD0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80053404(rdram, ctx);
        goto after_1;
    // 0x80077BD0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
L_80077BD4:
    // 0x80077BD4: jal         0x800A1014
    // 0x80077BD8: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x80077BD8: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_2:
    // 0x80077BDC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80077BE0: lui         $a1, 0x4013
    ctx->r5 = S32(0X4013 << 16);
    // 0x80077BE4: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x80077BE8: lui         $a3, 0x4080
    ctx->r7 = S32(0X4080 << 16);
    // 0x80077BEC: jal         0x8008BFAC
    // 0x80077BF0: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_3;
    // 0x80077BF0: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    after_3:
L_80077BF4:
    // 0x80077BF4: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x80077BF8: bgtz        $v0, L_80077C20
    if (SIGNED(ctx->r2) > 0) {
        // 0x80077BFC: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_80077C20;
    }
    // 0x80077BFC: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x80077C00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077C04: lwc1        $f0, 0x7030($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7030);
    // 0x80077C08: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80077C0C: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80077C10: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80077C14: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80077C18: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x80077C1C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
L_80077C20:
    // 0x80077C20: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80077C24: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80077C28: jr          $ra
    // 0x80077C2C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80077C2C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
