#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void recomp_entrypoint(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80010400: lui         $sp, 0x803F
    ctx->r29 = S32(0X803F << 16);
    // 0x80010404: ori         $sp, $sp, 0xFFF0
    ctx->r29 = ctx->r29 | 0XFFF0;
    // 0x80010408: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8001040C: addiu       $t0, $t0, -0x650
    ctx->r8 = ADD32(ctx->r8, -0X650);
    // 0x80010410: lui         $t1, 0x8004
    ctx->r9 = S32(0X8004 << 16);
    // 0x80010414: addiu       $t1, $t1, 0x3970
    ctx->r9 = ADD32(ctx->r9, 0X3970);
    // 0x80010418: beq         $t0, $t1, L_80010430
    if (ctx->r8 == ctx->r9) {
        // 0x8001041C: nop
    
            goto L_80010430;
    }
    // 0x8001041C: nop

L_80010420:
    // 0x80010420: addiu       $t0, $t0, 0x4
    ctx->r8 = ADD32(ctx->r8, 0X4);
    // 0x80010424: sltu        $at, $t0, $t1
    ctx->r1 = ctx->r8 < ctx->r9 ? 1 : 0;
    // 0x80010428: bne         $at, $zero, L_80010420
    if (ctx->r1 != 0) {
        // 0x8001042C: sw          $zero, -0x4($t0)
        MEM_W(-0X4, ctx->r8) = 0;
            goto L_80010420;
    }
    // 0x8001042C: sw          $zero, -0x4($t0)
    MEM_W(-0X4, ctx->r8) = 0;
L_80010430:
    // 0x80010430: jal         0x80011070
    // 0x80010434: nop

    func_80011070(rdram, ctx);
        goto after_0;
    // 0x80010434: nop

    after_0:
    // 0x80010438: break       1, 2
    do_break(2147550264);
;}
