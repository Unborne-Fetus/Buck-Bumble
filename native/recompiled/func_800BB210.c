#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB210(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB210: addiu       $sp, $sp, -0xD8
    ctx->r29 = ADD32(ctx->r29, -0XD8);
    // 0x800BB214: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BB218: addiu       $a1, $zero, 0xC0
    ctx->r5 = ADD32(0, 0XC0);
    // 0x800BB21C: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    // 0x800BB220: sw          $ra, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r31;
    // 0x800BB224: jal         0x800BB078
    // 0x800BB228: sw          $s0, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r16;
    func_800BB078(rdram, ctx);
        goto after_0;
    // 0x800BB228: sw          $s0, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r16;
    after_0:
    // 0x800BB22C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800BB230: bne         $s0, $zero, L_800BB264
    if (ctx->r16 != 0) {
        // 0x800BB234: addu        $v0, $s0, $zero
        ctx->r2 = ADD32(ctx->r16, 0);
            goto L_800BB264;
    }
    // 0x800BB234: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x800BB238: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800BB23C: lbu         $a2, 0xCF($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XCF);
    // 0x800BB240: jal         0x800BAF60
    // 0x800BB244: addiu       $a1, $zero, 0xBF
    ctx->r5 = ADD32(0, 0XBF);
    func_800BAF60(rdram, ctx);
        goto after_1;
    // 0x800BB244: addiu       $a1, $zero, 0xBF
    ctx->r5 = ADD32(0, 0XBF);
    after_1:
    // 0x800BB248: beql        $v0, $zero, L_800BB260
    if (ctx->r2 == 0) {
        // 0x800BB24C: addiu       $s0, $zero, 0x5
        ctx->r16 = ADD32(0, 0X5);
            goto L_800BB260;
    }
    goto skip_0;
    // 0x800BB24C: addiu       $s0, $zero, 0x5
    ctx->r16 = ADD32(0, 0X5);
    skip_0:
    // 0x800BB250: jal         0x800BB3F4
    // 0x800BB254: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800BB3F4(rdram, ctx);
        goto after_2;
    // 0x800BB254: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_2:
    // 0x800BB258: j           L_800BB264
    // 0x800BB25C: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
        goto L_800BB264;
    // 0x800BB25C: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_800BB260:
    // 0x800BB260: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_800BB264:
    // 0x800BB264: lw          $ra, 0xD4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XD4);
    // 0x800BB268: lw          $s0, 0xD0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD0);
    // 0x800BB26C: jr          $ra
    // 0x800BB270: addiu       $sp, $sp, 0xD8
    ctx->r29 = ADD32(ctx->r29, 0XD8);
    return;
    // 0x800BB270: addiu       $sp, $sp, 0xD8
    ctx->r29 = ADD32(ctx->r29, 0XD8);
;}
