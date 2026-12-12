#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8748(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8748: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B874C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B8750: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B8754: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8758: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x800B875C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B8760: jal         0x800A035C
    // 0x800B8764: sw          $s0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r16;
    func_800A035C(rdram, ctx);
        goto after_0;
    // 0x800B8764: sw          $s0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r16;
    after_0:
    // 0x800B8768: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B876C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B8770: addiu       $a0, $v1, -0x6020
    ctx->r4 = ADD32(ctx->r3, -0X6020);
    // 0x800B8774: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8778: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B877C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8780: addiu       $a2, $zero, 0x6
    ctx->r6 = ADD32(0, 0X6);
    // 0x800B8784: sw          $s0, 0x118($v0)
    MEM_W(0X118, ctx->r2) = ctx->r16;
    // 0x800B8788: lbu         $v0, -0x6020($v1)
    ctx->r2 = MEM_BU(ctx->r3, -0X6020);
    // 0x800B878C: j           L_800B879C
    // 0x800B8790: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
        goto L_800B879C;
    // 0x800B8790: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
L_800B8794:
    // 0x800B8794: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800B8798: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_800B879C:
    // 0x800B879C: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B87A0: bnel        $v0, $a2, L_800B8794
    if (ctx->r2 != ctx->r6) {
        // 0x800B87A4: addiu       $a0, $a0, 0x24
        ctx->r4 = ADD32(ctx->r4, 0X24);
            goto L_800B8794;
    }
    goto skip_0;
    // 0x800B87A4: addiu       $a0, $a0, 0x24
    ctx->r4 = ADD32(ctx->r4, 0X24);
    skip_0:
    // 0x800B87A8: lbu         $v0, 0x1($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X1);
    // 0x800B87AC: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B87B0: bnel        $v0, $v1, L_800B8794
    if (ctx->r2 != ctx->r3) {
        // 0x800B87B4: addiu       $a0, $a0, 0x24
        ctx->r4 = ADD32(ctx->r4, 0X24);
            goto L_800B8794;
    }
    goto skip_1;
    // 0x800B87B4: addiu       $a0, $a0, 0x24
    ctx->r4 = ADD32(ctx->r4, 0X24);
    skip_1:
    // 0x800B87B8: sw          $a1, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r5;
    // 0x800B87BC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B87C0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B87C4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B87C8: addiu       $v0, $zero, 0x27
    ctx->r2 = ADD32(0, 0X27);
    // 0x800B87CC: jr          $ra
    // 0x800B87D0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B87D0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
