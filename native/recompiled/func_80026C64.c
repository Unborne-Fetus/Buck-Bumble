#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026C64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026C64: lui         $a0, 0xA404
    ctx->r4 = S32(0XA404 << 16);
    // 0x80026C68: ori         $a0, $a0, 0x18
    ctx->r4 = ctx->r4 | 0X18;
L_80026C6C:
    // 0x80026C6C: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80026C70: bne         $v0, $zero, L_80026C6C
    if (ctx->r2 != 0) {
        // 0x80026C74: nop
    
            goto L_80026C6C;
    }
    // 0x80026C74: nop

    // 0x80026C78: lui         $a0, 0xA404
    ctx->r4 = S32(0XA404 << 16);
    // 0x80026C7C: addiu       $a1, $zero, 0x82
    ctx->r5 = ADD32(0, 0X82);
    // 0x80026C80: ori         $a0, $a0, 0x10
    ctx->r4 = ctx->r4 | 0X10;
    // 0x80026C84: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
L_80026C88:
    // 0x80026C88: lui         $a0, 0xA404
    ctx->r4 = S32(0XA404 << 16);
    // 0x80026C8C: ori         $a0, $a0, 0x10
    ctx->r4 = ctx->r4 | 0X10;
    // 0x80026C90: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80026C94: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x80026C98: beq         $v0, $zero, L_80026C88
    if (ctx->r2 == 0) {
        // 0x80026C9C: nop
    
            goto L_80026C88;
    }
    // 0x80026C9C: nop

    // 0x80026CA0: jr          $ra
    // 0x80026CA4: nop

    return;
    // 0x80026CA4: nop

;}
