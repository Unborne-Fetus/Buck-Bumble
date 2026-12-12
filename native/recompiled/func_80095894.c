#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095894(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095894: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80095898: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009589C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800958A0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800958A4: addiu       $a0, $v1, -0x4308
    ctx->r4 = ADD32(ctx->r3, -0X4308);
    // 0x800958A8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800958AC: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800958B0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800958B4: lw          $a1, 0x0($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X0);
    // 0x800958B8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800958BC: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800958C0: bnel        $v0, $v1, L_800958EC
    if (ctx->r2 != ctx->r3) {
        // 0x800958C4: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_800958EC;
    }
    goto skip_0;
    // 0x800958C4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    skip_0:
    // 0x800958C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800958CC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800958D0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800958D4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800958D8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800958DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800958E0: lb          $a2, 0x3($v0)
    ctx->r6 = MEM_B(ctx->r2, 0X3);
    // 0x800958E4: j           L_800958F0
    // 0x800958E8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
        goto L_800958F0;
    // 0x800958E8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_800958EC:
    // 0x800958EC: lb          $a2, 0x3($a2)
    ctx->r6 = MEM_B(ctx->r6, 0X3);
L_800958F0:
    // 0x800958F0: jal         0x800503E8
    // 0x800958F4: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_0;
    // 0x800958F4: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_0:
    // 0x800958F8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800958FC: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095900: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095904: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80095908: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8009590C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80095910: jr          $ra
    // 0x80095914: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80095914: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
