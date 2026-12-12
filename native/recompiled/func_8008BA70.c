#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008BA70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008BA70: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8008BA74: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x8008BA78: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8008BA7C: lw          $v0, 0x90($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X90);
    // 0x8008BA80: beq         $v0, $zero, L_8008BA90
    if (ctx->r2 == 0) {
        // 0x8008BA84: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8008BA90;
    }
    // 0x8008BA84: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008BA88: j           L_8008BAD0
    // 0x8008BA8C: sw          $v0, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->r2;
        goto L_8008BAD0;
    // 0x8008BA8C: sw          $v0, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->r2;
L_8008BA90:
    // 0x8008BA90: lw          $v0, 0x8C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X8C);
    // 0x8008BA94: lwc1        $f0, 0x44($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X44);
    // 0x8008BA98: lwc1        $f2, 0x94($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X94);
    // 0x8008BA9C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8008BAA0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008BAA4: sw          $v0, 0x8C($v1)
    MEM_W(0X8C, ctx->r3) = ctx->r2;
    // 0x8008BAA8: slti        $v0, $v0, 0x20
    ctx->r2 = SIGNED(ctx->r2) < 0X20 ? 1 : 0;
    // 0x8008BAAC: bne         $v0, $zero, L_8008BAD0
    if (ctx->r2 != 0) {
        // 0x8008BAB0: swc1        $f0, 0x44($v1)
        MEM_W(0X44, ctx->r3) = ctx->f0.u32l;
            goto L_8008BAD0;
    }
    // 0x8008BAB0: swc1        $f0, 0x44($v1)
    MEM_W(0X44, ctx->r3) = ctx->f0.u32l;
    // 0x8008BAB4: beq         $v1, $zero, L_8008BAD0
    if (ctx->r3 == 0) {
        // 0x8008BAB8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008BAD0;
    }
    // 0x8008BAB8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008BABC: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x8008BAC0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008BAC4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008BAC8: jalr        $v0
    // 0x8008BACC: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8008BACC: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_0:
L_8008BAD0:
    // 0x8008BAD0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8008BAD4: jr          $ra
    // 0x8008BAD8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8008BAD8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
