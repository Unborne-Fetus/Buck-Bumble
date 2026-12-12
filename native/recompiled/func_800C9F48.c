#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C9F48(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C9F48: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800C9F4C: beq         $v1, $zero, L_800C9F68
    if (ctx->r3 == 0) {
        // 0x800C9F50: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C9F68;
    }
    // 0x800C9F50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C9F54: bne         $v1, $v0, L_800C9F70
    if (ctx->r3 != ctx->r2) {
        // 0x800C9F58: nop
    
            goto L_800C9F70;
    }
    // 0x800C9F58: nop

    // 0x800C9F5C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C9F60: jr          $ra
    // 0x800C9F64: addiu       $v0, $v0, -0x3D54
    ctx->r2 = ADD32(ctx->r2, -0X3D54);
    return;
    // 0x800C9F64: addiu       $v0, $v0, -0x3D54
    ctx->r2 = ADD32(ctx->r2, -0X3D54);
L_800C9F68:
    // 0x800C9F68: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C9F6C: addiu       $v0, $v0, -0x3D40
    ctx->r2 = ADD32(ctx->r2, -0X3D40);
L_800C9F70:
    // 0x800C9F70: jr          $ra
    // 0x800C9F74: nop

    return;
    // 0x800C9F74: nop

;}
