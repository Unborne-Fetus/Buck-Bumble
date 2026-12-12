#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095788(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095788: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009578C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095790: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80095794: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095798: addiu       $a0, $v1, -0x80
    ctx->r4 = ADD32(ctx->r3, -0X80);
    // 0x8009579C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800957A0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800957A4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800957A8: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800957AC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800957B0: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800957B4: bne         $v0, $v1, L_800957D4
    if (ctx->r2 != ctx->r3) {
        // 0x800957B8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800957D4;
    }
    // 0x800957B8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800957BC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800957C0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800957C4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800957C8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800957CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800957D0: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
L_800957D4:
    // 0x800957D4: jal         0x800B1D4C
    // 0x800957D8: nop

    func_800B1D4C(rdram, ctx);
        goto after_0;
    // 0x800957D8: nop

    after_0:
    // 0x800957DC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800957E0: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800957E4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800957E8: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800957EC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800957F0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800957F4: jr          $ra
    // 0x800957F8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800957F8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
