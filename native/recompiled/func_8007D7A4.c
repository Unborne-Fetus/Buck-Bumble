#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007D7A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007D7A4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007D7A8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007D7AC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8007D7B0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8007D7B4: jal         0x800A1014
    // 0x8007D7B8: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8007D7B8: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_0:
    // 0x8007D7BC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007D7C0: addiu       $a1, $s0, 0x40
    ctx->r5 = ADD32(ctx->r16, 0X40);
    // 0x8007D7C4: lw          $a3, 0x90($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X90);
    // 0x8007D7C8: jal         0x8007B014
    // 0x8007D7CC: addiu       $a2, $s0, 0x50
    ctx->r6 = ADD32(ctx->r16, 0X50);
    func_8007B014(rdram, ctx);
        goto after_1;
    // 0x8007D7CC: addiu       $a2, $s0, 0x50
    ctx->r6 = ADD32(ctx->r16, 0X50);
    after_1:
    // 0x8007D7D0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8007D7D4: beq         $v1, $zero, L_8007D7E4
    if (ctx->r3 == 0) {
        // 0x8007D7D8: nop
    
            goto L_8007D7E4;
    }
    // 0x8007D7D8: nop

    // 0x8007D7DC: lw          $v0, 0x70($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X70);
    // 0x8007D7E0: sw          $v0, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r2;
L_8007D7E4:
    // 0x8007D7E4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8007D7E8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007D7EC: jr          $ra
    // 0x8007D7F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007D7F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
