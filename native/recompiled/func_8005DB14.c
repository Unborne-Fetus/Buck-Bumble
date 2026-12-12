#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005DB14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005DB14: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8005DB18: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005DB1C: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x8005DB20: lw          $v1, 0x118($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X118);
    // 0x8005DB24: addiu       $v0, $v0, 0x45E8
    ctx->r2 = ADD32(ctx->r2, 0X45E8);
    // 0x8005DB28: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8005DB2C: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x8005DB30: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005DB34: beql        $v1, $v0, L_8005DB3C
    if (ctx->r3 == ctx->r2) {
        // 0x8005DB38: sw          $zero, 0x118($a2)
        MEM_W(0X118, ctx->r6) = 0;
            goto L_8005DB3C;
    }
    goto skip_0;
    // 0x8005DB38: sw          $zero, 0x118($a2)
    MEM_W(0X118, ctx->r6) = 0;
    skip_0:
L_8005DB3C:
    // 0x8005DB3C: lbu         $v0, 0xF4($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XF4);
    // 0x8005DB40: bne         $v0, $zero, L_8005DB68
    if (ctx->r2 != 0) {
        // 0x8005DB44: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8005DB68;
    }
    // 0x8005DB44: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005DB48: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8005DB4C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8005DB50: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x8005DB54: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8005DB58: bne         $v0, $a0, L_8005DB68
    if (ctx->r2 != ctx->r4) {
        // 0x8005DB5C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8005DB68;
    }
    // 0x8005DB5C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005DB60: j           L_8005DB80
    // 0x8005DB64: sw          $zero, 0x1D74($v1)
    MEM_W(0X1D74, ctx->r3) = 0;
        goto L_8005DB80;
    // 0x8005DB64: sw          $zero, 0x1D74($v1)
    MEM_W(0X1D74, ctx->r3) = 0;
L_8005DB68:
    // 0x8005DB68: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8005DB6C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8005DB70: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x8005DB74: lw          $v0, 0x1D78($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D78);
    // 0x8005DB78: beql        $v0, $a0, L_8005DB80
    if (ctx->r2 == ctx->r4) {
        // 0x8005DB7C: sw          $zero, 0x1D78($v1)
        MEM_W(0X1D78, ctx->r3) = 0;
            goto L_8005DB80;
    }
    goto skip_1;
    // 0x8005DB7C: sw          $zero, 0x1D78($v1)
    MEM_W(0X1D78, ctx->r3) = 0;
    skip_1:
L_8005DB80:
    // 0x8005DB80: jal         0x80054174
    // 0x8005DB84: nop

    func_80054174(rdram, ctx);
        goto after_0;
    // 0x8005DB84: nop

    after_0:
    // 0x8005DB88: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8005DB8C: jr          $ra
    // 0x8005DB90: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8005DB90: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x8005DB94: nop

    // 0x8005DB98: nop

    // 0x8005DB9C: nop

;}
