#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8014(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8014: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B8018: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B801C: addiu       $a0, $a0, -0x9C
    ctx->r4 = ADD32(ctx->r4, -0X9C);
    // 0x800B8020: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800B8024: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x800B8028: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B802C: addiu       $v1, $v1, -0x94
    ctx->r3 = ADD32(ctx->r3, -0X94);
    // 0x800B8030: addu        $v1, $a1, $v1
    ctx->r3 = ADD32(ctx->r5, ctx->r3);
    // 0x800B8034: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8038: addiu       $v0, $v0, -0x8C
    ctx->r2 = ADD32(ctx->r2, -0X8C);
    // 0x800B803C: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800B8040: lui         $v0, 0x8025
    ctx->r2 = S32(0X8025 << 16);
    // 0x800B8044: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B8048: addiu       $s1, $v0, -0x5070
    ctx->r17 = ADD32(ctx->r2, -0X5070);
    // 0x800B804C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B8050: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8054: lw          $s0, 0x0($a1)
    ctx->r16 = MEM_W(ctx->r5, 0X0);
    // 0x800B8058: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800B805C: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x800B8060: lw          $a2, 0x0($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X0);
    // 0x800B8064: addu        $s0, $s0, $s1
    ctx->r16 = ADD32(ctx->r16, ctx->r17);
    // 0x800B8068: jal         0x800115B0
    // 0x800B806C: subu        $a2, $a2, $a0
    ctx->r6 = SUB32(ctx->r6, ctx->r4);
    func_800115B0(rdram, ctx);
        goto after_0;
    // 0x800B806C: subu        $a2, $a2, $a0
    ctx->r6 = SUB32(ctx->r6, ctx->r4);
    after_0:
    // 0x800B8070: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800B8074: addiu       $v1, $s0, 0x4
    ctx->r3 = ADD32(ctx->r16, 0X4);
    // 0x800B8078: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B807C: sw          $s0, 0x13C($v0)
    MEM_W(0X13C, ctx->r2) = ctx->r16;
L_800B8080:
    // 0x800B8080: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B8084: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B8088: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800B808C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800B8090: sltiu       $v0, $a0, 0x1D8
    ctx->r2 = ctx->r4 < 0X1D8 ? 1 : 0;
    // 0x800B8094: bne         $v0, $zero, L_800B8080
    if (ctx->r2 != 0) {
        // 0x800B8098: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800B8080;
    }
    // 0x800B8098: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800B809C: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B80A0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B80A4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B80A8: jr          $ra
    // 0x800B80AC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B80AC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
