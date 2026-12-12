#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087408(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087408: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8008740C: andi        $v1, $a0, 0xFFFF
    ctx->r3 = ctx->r4 & 0XFFFF;
    // 0x80087410: sltiu       $v0, $v1, 0x123
    ctx->r2 = ctx->r3 < 0X123 ? 1 : 0;
    // 0x80087414: beq         $v0, $zero, L_80087474
    if (ctx->r2 == 0) {
        // 0x80087418: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_80087474;
    }
    // 0x80087418: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8008741C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80087420: addiu       $v0, $v0, 0x4924
    ctx->r2 = ADD32(ctx->r2, 0X4924);
    // 0x80087424: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80087428: addu        $a3, $v1, $v0
    ctx->r7 = ADD32(ctx->r3, ctx->r2);
    // 0x8008742C: lw          $v0, 0x4($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X4);
    // 0x80087430: bne         $v0, $zero, L_80087460
    if (ctx->r2 != 0) {
        // 0x80087434: lui         $a0, 0xB059
        ctx->r4 = S32(0XB059 << 16);
            goto L_80087460;
    }
    // 0x80087434: lui         $a0, 0xB059
    ctx->r4 = S32(0XB059 << 16);
    // 0x80087438: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008743C: srl         $v1, $a2, 31
    ctx->r3 = S32(U32(ctx->r6) >> 31);
    // 0x80087440: addu        $v1, $a2, $v1
    ctx->r3 = ADD32(ctx->r6, ctx->r3);
    // 0x80087444: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x80087448: lw          $a0, 0x5244($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5244);
    // 0x8008744C: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80087450: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80087454: sw          $a0, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r4;
    // 0x80087458: sw          $a0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r4;
    // 0x8008745C: lui         $a0, 0xB059
    ctx->r4 = S32(0XB059 << 16);
L_80087460:
    // 0x80087460: addiu       $a0, $a0, -0x6C10
    ctx->r4 = ADD32(ctx->r4, -0X6C10);
    // 0x80087464: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x80087468: lw          $a1, 0x4($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X4);
    // 0x8008746C: jal         0x80011530
    // 0x80087470: nop

    func_80011530(rdram, ctx);
        goto after_0;
    // 0x80087470: nop

    after_0:
L_80087474:
    // 0x80087474: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80087478: jr          $ra
    // 0x8008747C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8008747C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
