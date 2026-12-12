#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80054174(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80054174: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80054178: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8005417C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80054180: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80054184: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x80054188: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8005418C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80054190: addiu       $v0, $v0, 0x3BD8
    ctx->r2 = ADD32(ctx->r2, 0X3BD8);
    // 0x80054194: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80054198: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8005419C: jal         0x80019E60
    // 0x800541A0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    osGetThreadPri_recomp(rdram, ctx);
        goto after_0;
    // 0x800541A0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    after_0:
    // 0x800541A4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800541A8: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    // 0x800541AC: jal         0x80028640
    // 0x800541B0: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_1;
    // 0x800541B0: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_1:
    // 0x800541B4: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800541B8: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    // 0x800541BC: jal         0x8009F94C
    // 0x800541C0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_8009F94C(rdram, ctx);
        goto after_2;
    // 0x800541C0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_2:
    // 0x800541C4: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x800541C8: beq         $v1, $zero, L_800541D8
    if (ctx->r3 == 0) {
        // 0x800541CC: nop
    
            goto L_800541D8;
    }
    // 0x800541CC: nop

    // 0x800541D0: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800541D4: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
L_800541D8:
    // 0x800541D8: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x800541DC: beq         $v1, $zero, L_800541F0
    if (ctx->r3 == 0) {
        // 0x800541E0: nop
    
            goto L_800541F0;
    }
    // 0x800541E0: nop

    // 0x800541E4: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x800541E8: j           L_800541FC
    // 0x800541EC: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_800541FC;
    // 0x800541EC: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_800541F0:
    // 0x800541F0: lw          $v1, 0xC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0XC);
    // 0x800541F4: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x800541F8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_800541FC:
    // 0x800541FC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80054200: jal         0x80028640
    // 0x80054204: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_3;
    // 0x80054204: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x80054208: andi        $v0, $s2, 0x1
    ctx->r2 = ctx->r18 & 0X1;
    // 0x8005420C: beq         $v0, $zero, L_8005421C
    if (ctx->r2 == 0) {
        // 0x80054210: nop
    
            goto L_8005421C;
    }
    // 0x80054210: nop

    // 0x80054214: jal         0x800A0F68
    // 0x80054218: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800A0F68(rdram, ctx);
        goto after_4;
    // 0x80054218: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_4:
L_8005421C:
    // 0x8005421C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80054220: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80054224: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80054228: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8005422C: jr          $ra
    // 0x80054230: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80054230: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
