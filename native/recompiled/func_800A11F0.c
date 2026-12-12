#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A11F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A11F0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800A11F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A11F8: lw          $v1, -0x688C($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X688C);
    // 0x800A11FC: beq         $v1, $zero, L_800A122C
    if (ctx->r3 == 0) {
        // 0x800A1200: addu        $a1, $a2, $zero
        ctx->r5 = ADD32(ctx->r6, 0);
            goto L_800A122C;
    }
    // 0x800A1200: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800A1204: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
L_800A1208:
    // 0x800A1208: lh          $v0, 0x2($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X2);
    // 0x800A120C: bne         $v0, $a3, L_800A1220
    if (ctx->r2 != ctx->r7) {
        // 0x800A1210: nop
    
            goto L_800A1220;
    }
    // 0x800A1210: nop

    // 0x800A1214: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800A1218: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A121C: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
L_800A1220:
    // 0x800A1220: lw          $v1, 0x8($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X8);
    // 0x800A1224: bne         $v1, $zero, L_800A1208
    if (ctx->r3 != 0) {
        // 0x800A1228: nop
    
            goto L_800A1208;
    }
    // 0x800A1228: nop

L_800A122C:
    // 0x800A122C: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
    // 0x800A1230: jr          $ra
    // 0x800A1234: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    return;
    // 0x800A1234: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
;}
