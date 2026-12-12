#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065314(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065314: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80065318: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006531C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80065320: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80065324: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80065328: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006532C: bgtz        $v0, L_80065390
    if (SIGNED(ctx->r2) > 0) {
        // 0x80065330: sw          $v0, 0x8C($s0)
        MEM_W(0X8C, ctx->r16) = ctx->r2;
            goto L_80065390;
    }
    // 0x80065330: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x80065334: bne         $v0, $zero, L_80065374
    if (ctx->r2 != 0) {
        // 0x80065338: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_80065374;
    }
    // 0x80065338: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8006533C: lhu         $a1, 0x90($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X90);
    // 0x80065340: jal         0x8009F9EC
    // 0x80065344: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x80065344: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x80065348: beql        $v0, $zero, L_8006536C
    if (ctx->r2 == 0) {
        // 0x8006534C: lui         $v0, 0x1
        ctx->r2 = S32(0X1 << 16);
            goto L_8006536C;
    }
    goto skip_0;
    // 0x8006534C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    skip_0:
    // 0x80065350: lw          $v1, 0x40($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X40);
    // 0x80065354: lw          $a2, 0x44($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X44);
    // 0x80065358: lw          $a3, 0x48($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X48);
    // 0x8006535C: sw          $v1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r3;
    // 0x80065360: sw          $a2, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r6;
    // 0x80065364: sw          $a3, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r7;
    // 0x80065368: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
L_8006536C:
    // 0x8006536C: j           L_80065390
    // 0x80065370: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
        goto L_80065390;
    // 0x80065370: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
L_80065374:
    // 0x80065374: beq         $s0, $zero, L_80065390
    if (ctx->r16 == 0) {
        // 0x80065378: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80065390;
    }
    // 0x80065378: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006537C: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80065380: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80065384: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80065388: jalr        $v0
    // 0x8006538C: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x8006538C: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_1:
L_80065390:
    // 0x80065390: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80065394: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80065398: jr          $ra
    // 0x8006539C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8006539C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
