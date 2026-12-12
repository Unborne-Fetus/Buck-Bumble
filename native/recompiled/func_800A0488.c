#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0488(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0488: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800A048C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0490: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A0494: lw          $v1, -0x69C0($a0)
    ctx->r3 = MEM_W(ctx->r4, -0X69C0);
    // 0x800A0498: addiu       $a1, $v0, -0x6020
    ctx->r5 = ADD32(ctx->r2, -0X6020);
    // 0x800A049C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800A04A0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800A04A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A04A8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A04AC: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A04B0: lw          $v0, 0x14($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X14);
    // 0x800A04B4: beql        $v0, $zero, L_800A04BC
    if (ctx->r2 == 0) {
        // 0x800A04B8: sw          $zero, -0x69C0($a0)
        MEM_W(-0X69C0, ctx->r4) = 0;
            goto L_800A04BC;
    }
    goto skip_0;
    // 0x800A04B8: sw          $zero, -0x69C0($a0)
    MEM_W(-0X69C0, ctx->r4) = 0;
    skip_0:
L_800A04BC:
    // 0x800A04BC: lw          $v0, -0x69C0($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X69C0);
    // 0x800A04C0: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x800A04C4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A04C8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A04CC: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800A04D0: lw          $a0, 0x14($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X14);
    // 0x800A04D4: jal         0x80090D40
    // 0x800A04D8: nop

    func_80090D40(rdram, ctx);
        goto after_0;
    // 0x800A04D8: nop

    after_0:
    // 0x800A04DC: lui         $a0, 0x8035
    ctx->r4 = S32(0X8035 << 16);
    // 0x800A04E0: jal         0x800969C4
    // 0x800A04E4: addiu       $a0, $a0, -0x5000
    ctx->r4 = ADD32(ctx->r4, -0X5000);
    func_800969C4(rdram, ctx);
        goto after_1;
    // 0x800A04E4: addiu       $a0, $a0, -0x5000
    ctx->r4 = ADD32(ctx->r4, -0X5000);
    after_1:
    // 0x800A04E8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800A04EC: jr          $ra
    // 0x800A04F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A04F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800A04F4: nop

    // 0x800A04F8: nop

    // 0x800A04FC: nop

;}
