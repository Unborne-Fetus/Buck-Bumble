#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA574(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA574: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800CA578: beq         $v1, $zero, L_800CA594
    if (ctx->r3 == 0) {
        // 0x800CA57C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800CA594;
    }
    // 0x800CA57C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA580: bne         $v1, $v0, L_800CA59C
    if (ctx->r3 != ctx->r2) {
        // 0x800CA584: nop
    
            goto L_800CA59C;
    }
    // 0x800CA584: nop

    // 0x800CA588: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CA58C: jr          $ra
    // 0x800CA590: addiu       $v0, $v0, -0x3F3C
    ctx->r2 = ADD32(ctx->r2, -0X3F3C);
    return;
    // 0x800CA590: addiu       $v0, $v0, -0x3F3C
    ctx->r2 = ADD32(ctx->r2, -0X3F3C);
L_800CA594:
    // 0x800CA594: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CA598: addiu       $v0, $v0, -0x3F28
    ctx->r2 = ADD32(ctx->r2, -0X3F28);
L_800CA59C:
    // 0x800CA59C: jr          $ra
    // 0x800CA5A0: nop

    return;
    // 0x800CA5A0: nop

;}
