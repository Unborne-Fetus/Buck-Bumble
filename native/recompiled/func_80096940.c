#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096940(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096940: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80096944: lw          $v1, 0x735C($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X735C);
    // 0x80096948: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8009694C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80096950: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80096954: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80096958: lw          $v0, 0x84($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X84);
    // 0x8009695C: lw          $s1, 0x0($v1)
    ctx->r17 = MEM_W(ctx->r3, 0X0);
    // 0x80096960: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80096964: lw          $a1, 0x735C($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X735C);
    // 0x80096968: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x8009696C: sw          $v0, 0x84($v1)
    MEM_W(0X84, ctx->r3) = ctx->r2;
    // 0x80096970: beq         $a0, $zero, L_800969A4
    if (ctx->r4 == 0) {
        // 0x80096974: sw          $a0, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r4;
            goto L_800969A4;
    }
    // 0x80096974: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x80096978: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
L_8009697C:
    // 0x8009697C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80096980: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80096984: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80096988: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x8009698C: jalr        $a0
    // 0x80096990: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    LOOKUP_FUNC(ctx->r4)(rdram, ctx);
        goto after_0;
    // 0x80096990: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    after_0:
    // 0x80096994: lw          $v0, 0x735C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X735C);
    // 0x80096998: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009699C: bne         $v0, $zero, L_8009697C
    if (ctx->r2 != 0) {
        // 0x800969A0: nop
    
            goto L_8009697C;
    }
    // 0x800969A0: nop

L_800969A4:
    // 0x800969A4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800969A8: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800969AC: sw          $s1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r17;
    // 0x800969B0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800969B4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800969B8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800969BC: jr          $ra
    // 0x800969C0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800969C0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
