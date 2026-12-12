#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028DB4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028DB4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80028DB8: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80028DBC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028DC0: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80028DC4: sw          $a2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r6;
    // 0x80028DC8: sw          $a3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r7;
    // 0x80028DCC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80028DD0: addiu       $a0, $a0, -0x7270
    ctx->r4 = ADD32(ctx->r4, -0X7270);
    // 0x80028DD4: addiu       $a3, $sp, 0x28
    ctx->r7 = ADD32(ctx->r29, 0X28);
    // 0x80028DD8: lw          $a2, 0x24($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X24);
    // 0x80028DDC: jal         0x8002B960
    // 0x80028DE0: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    func_8002B960(rdram, ctx);
        goto after_0;
    // 0x80028DE0: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    after_0:
    // 0x80028DE4: bltz        $v0, L_80028DF8
    if (SIGNED(ctx->r2) < 0) {
        // 0x80028DE8: or          $v1, $v0, $zero
        ctx->r3 = ctx->r2 | 0;
            goto L_80028DF8;
    }
    // 0x80028DE8: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80028DEC: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x80028DF0: addu        $t7, $t6, $v0
    ctx->r15 = ADD32(ctx->r14, ctx->r2);
    // 0x80028DF4: sb          $zero, 0x0($t7)
    MEM_B(0X0, ctx->r15) = 0;
L_80028DF8:
    // 0x80028DF8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028DFC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80028E00: or          $v0, $v1, $zero
    ctx->r2 = ctx->r3 | 0;
    // 0x80028E04: jr          $ra
    // 0x80028E08: nop

    return;
    // 0x80028E08: nop

;}
