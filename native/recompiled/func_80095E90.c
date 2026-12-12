#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095E90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095E90: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x80095E94: lw          $v1, -0xE28($v0)
    ctx->r3 = MEM_W(ctx->r2, -0XE28);
    // 0x80095E98: beq         $v1, $zero, L_80095EBC
    if (ctx->r3 == 0) {
        // 0x80095E9C: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_80095EBC;
    }
    // 0x80095E9C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80095EA0: addiu       $a0, $zero, 0x4000
    ctx->r4 = ADD32(0, 0X4000);
L_80095EA4:
    // 0x80095EA4: lw          $v0, 0x64($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X64);
    // 0x80095EA8: beql        $v0, $a0, L_80095EB0
    if (ctx->r2 == ctx->r4) {
        // 0x80095EAC: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80095EB0;
    }
    goto skip_0;
    // 0x80095EAC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    skip_0:
L_80095EB0:
    // 0x80095EB0: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x80095EB4: bne         $v1, $zero, L_80095EA4
    if (ctx->r3 != 0) {
        // 0x80095EB8: nop
    
            goto L_80095EA4;
    }
    // 0x80095EB8: nop

L_80095EBC:
    // 0x80095EBC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095EC0: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80095EC4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095EC8: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80095ECC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095ED0: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80095ED4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095ED8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095EDC: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80095EE0: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80095EE4: sw          $a1, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r5;
    // 0x80095EE8: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095EEC: jr          $ra
    // 0x80095EF0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    return;
    // 0x80095EF0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
;}
