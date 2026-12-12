#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA4D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA4D0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800CA4D4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800CA4D8: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800CA4DC: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800CA4E0: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800CA4E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800CA4E8: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800CA4EC: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800CA4F0: bne         $v1, $v0, L_800CA55C
    if (ctx->r3 != ctx->r2) {
        // 0x800CA4F4: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800CA55C;
    }
    // 0x800CA4F4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800CA4F8: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800CA4FC: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800CA500: jal         0x8009F9EC
    // 0x800CA504: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800CA504: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800CA508: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800CA50C: beq         $s0, $zero, L_800CA55C
    if (ctx->r16 == 0) {
        // 0x800CA510: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800CA55C;
    }
    // 0x800CA510: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800CA514: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    // 0x800CA518: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800CA51C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA520: bne         $v1, $v0, L_800CA52C
    if (ctx->r3 != ctx->r2) {
        // 0x800CA524: addiu       $a1, $s1, 0x10
        ctx->r5 = ADD32(ctx->r17, 0X10);
            goto L_800CA52C;
    }
    // 0x800CA524: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800CA528: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
L_800CA52C:
    // 0x800CA52C: jal         0x80086FFC
    // 0x800CA530: nop

    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800CA530: nop

    after_1:
    // 0x800CA534: beq         $v0, $zero, L_800CA55C
    if (ctx->r2 == 0) {
        // 0x800CA538: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800CA55C;
    }
    // 0x800CA538: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800CA53C: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800CA540: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800CA544: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800CA548: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800CA54C: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800CA550: jal         0x8009FB70
    // 0x800CA554: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800CA554: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800CA558: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800CA55C:
    // 0x800CA55C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800CA560: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800CA564: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800CA568: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800CA56C: jr          $ra
    // 0x800CA570: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800CA570: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
