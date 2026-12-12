#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007708C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007708C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80077090: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80077094: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80077098: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8007709C: lw          $v0, 0x94($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X94);
    // 0x800770A0: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x800770A4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800770A8: beq         $v1, $zero, L_800770DC
    if (ctx->r3 == 0) {
        // 0x800770AC: sw          $v0, 0x94($s0)
        MEM_W(0X94, ctx->r16) = ctx->r2;
            goto L_800770DC;
    }
    // 0x800770AC: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
    // 0x800770B0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800770B4: lw          $v0, 0x597C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X597C);
    // 0x800770B8: andi        $v0, $v0, 0x7F
    ctx->r2 = ctx->r2 & 0X7F;
    // 0x800770BC: bne         $v0, $zero, L_800770DC
    if (ctx->r2 != 0) {
        // 0x800770C0: nop
    
            goto L_800770DC;
    }
    // 0x800770C0: nop

    // 0x800770C4: jal         0x8006A72C
    // 0x800770C8: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x800770C8: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_0:
    // 0x800770CC: bne         $v0, $zero, L_800770DC
    if (ctx->r2 != 0) {
        // 0x800770D0: sw          $v0, 0x8C($s0)
        MEM_W(0X8C, ctx->r16) = ctx->r2;
            goto L_800770DC;
    }
    // 0x800770D0: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x800770D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800770D8: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
L_800770DC:
    // 0x800770DC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800770E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800770E4: jr          $ra
    // 0x800770E8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800770E8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
