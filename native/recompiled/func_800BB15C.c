#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB15C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB15C: sll         $v0, $a1, 1
    ctx->r2 = S32(ctx->r5 << 1);
    // 0x800BB160: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800BB164: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800BB168: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800BB16C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800BB170: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BB174: addiu       $v1, $v1, 0x17C
    ctx->r3 = ADD32(ctx->r3, 0X17C);
    // 0x800BB178: addu        $a1, $v0, $v1
    ctx->r5 = ADD32(ctx->r2, ctx->r3);
    // 0x800BB17C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800BB180:
    // 0x800BB180: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800BB184: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BB188: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BB18C: sb          $v0, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r2;
    // 0x800BB190: sltiu       $v0, $v1, 0x20
    ctx->r2 = ctx->r3 < 0X20 ? 1 : 0;
    // 0x800BB194: bne         $v0, $zero, L_800BB180
    if (ctx->r2 != 0) {
        // 0x800BB198: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800BB180;
    }
    // 0x800BB198: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800BB19C: jr          $ra
    // 0x800BB1A0: nop

    return;
    // 0x800BB1A0: nop

;}
