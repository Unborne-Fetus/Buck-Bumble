#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090390(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090390: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80090394: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80090398: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009039C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800903A0: addiu       $a0, $a0, 0x7088
    ctx->r4 = ADD32(ctx->r4, 0X7088);
    // 0x800903A4: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800903A8: addiu       $a1, $a1, 0x62C8
    ctx->r5 = ADD32(ctx->r5, 0X62C8);
    // 0x800903AC: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800903B0: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x800903B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800903B8: lwc1        $f20, -0x6D20($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6D20);
    // 0x800903BC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800903C0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800903C4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800903C8: addu        $t0, $v0, $zero
    ctx->r8 = ADD32(ctx->r2, 0);
    // 0x800903CC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800903D0: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800903D4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800903D8: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x800903DC: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x800903E0: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800903E4: addiu       $v0, $v0, 0x60A0
    ctx->r2 = ADD32(ctx->r2, 0X60A0);
    // 0x800903E8: jal         0x80055C50
    // 0x800903EC: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800903EC: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    after_0:
    // 0x800903F0: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x800903F4: bne         $v0, $zero, L_80090414
    if (ctx->r2 != 0) {
        // 0x800903F8: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80090414;
    }
    // 0x800903F8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800903FC: addiu       $a0, $a0, 0x6E70
    ctx->r4 = ADD32(ctx->r4, 0X6E70);
    // 0x80090400: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x80090404: addiu       $a1, $a1, -0x5F98
    ctx->r5 = ADD32(ctx->r5, -0X5F98);
    // 0x80090408: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x8009040C: jal         0x80055C50
    // 0x80090410: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x80090410: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
L_80090414:
    // 0x80090414: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80090418: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009041C: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x80090420: jr          $ra
    // 0x80090424: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80090424: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
