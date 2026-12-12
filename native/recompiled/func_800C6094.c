#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C6094(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C6094: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800C6098: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800C609C: lw          $v0, 0x98($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X98);
    // 0x800C60A0: bne         $v0, $zero, L_800C60AC
    if (ctx->r2 != 0) {
        // 0x800C60A4: addiu       $v0, $zero, 0x256
        ctx->r2 = ADD32(0, 0X256);
            goto L_800C60AC;
    }
    // 0x800C60A4: addiu       $v0, $zero, 0x256
    ctx->r2 = ADD32(0, 0X256);
    // 0x800C60A8: sh          $v0, 0x92($a0)
    MEM_H(0X92, ctx->r4) = ctx->r2;
L_800C60AC:
    // 0x800C60AC: lw          $v1, 0xA0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XA0);
    // 0x800C60B0: addiu       $v0, $zero, 0xBB8
    ctx->r2 = ADD32(0, 0XBB8);
    // 0x800C60B4: beq         $v1, $zero, L_800C60C8
    if (ctx->r3 == 0) {
        // 0x800C60B8: sw          $v0, 0x98($a0)
        MEM_W(0X98, ctx->r4) = ctx->r2;
            goto L_800C60C8;
    }
    // 0x800C60B8: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
    // 0x800C60BC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C60C0: j           L_800C60D0
    // 0x800C60C4: addiu       $a0, $a0, 0x710
    ctx->r4 = ADD32(ctx->r4, 0X710);
        goto L_800C60D0;
    // 0x800C60C4: addiu       $a0, $a0, 0x710
    ctx->r4 = ADD32(ctx->r4, 0X710);
L_800C60C8:
    // 0x800C60C8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C60CC: addiu       $a0, $a0, 0x6A8
    ctx->r4 = ADD32(ctx->r4, 0X6A8);
L_800C60D0:
    // 0x800C60D0: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800C60D4: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x800C60D8: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x800C60DC: jal         0x80055C50
    // 0x800C60E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800C60E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x800C60E4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800C60E8: jr          $ra
    // 0x800C60EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800C60EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
