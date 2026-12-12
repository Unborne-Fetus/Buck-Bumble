#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800653AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800653AC: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800653B0: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800653B4: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
    // 0x800653B8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800653BC: addiu       $v0, $v0, 0x4AC8
    ctx->r2 = ADD32(ctx->r2, 0X4AC8);
    // 0x800653C0: addiu       $a1, $v0, 0x20
    ctx->r5 = ADD32(ctx->r2, 0X20);
L_800653C4:
    // 0x800653C4: lw          $t0, 0x0($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X0);
    // 0x800653C8: lw          $t1, 0x4($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X4);
    // 0x800653CC: lw          $t2, 0x8($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X8);
    // 0x800653D0: lw          $t3, 0xC($v0)
    ctx->r11 = MEM_W(ctx->r2, 0XC);
    // 0x800653D4: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x800653D8: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x800653DC: sw          $t2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r10;
    // 0x800653E0: sw          $t3, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r11;
    // 0x800653E4: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800653E8: bne         $v0, $a1, L_800653C4
    if (ctx->r2 != ctx->r5) {
        // 0x800653EC: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_800653C4;
    }
    // 0x800653EC: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x800653F0: lw          $t0, 0x0($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X0);
    // 0x800653F4: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x800653F8: lw          $v0, 0x64($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X64);
    // 0x800653FC: bne         $v0, $zero, L_8006545C
    if (ctx->r2 != 0) {
        // 0x80065400: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8006545C;
    }
    // 0x80065400: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80065404: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x80065408: bne         $v0, $zero, L_80065448
    if (ctx->r2 != 0) {
        // 0x8006540C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80065448;
    }
    // 0x8006540C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80065410: jal         0x80022F60
    // 0x80065414: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x80065414: nop

    after_0:
    // 0x80065418: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8006541C: bltzl       $v1, L_80065424
    if (SIGNED(ctx->r3) < 0) {
        // 0x80065420: addiu       $v0, $v1, 0x7
        ctx->r2 = ADD32(ctx->r3, 0X7);
            goto L_80065424;
    }
    goto skip_0;
    // 0x80065420: addiu       $v0, $v1, 0x7
    ctx->r2 = ADD32(ctx->r3, 0X7);
    skip_0:
L_80065424:
    // 0x80065424: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80065428: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x8006542C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80065430: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
    // 0x80065434: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80065438: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x8006543C: lw          $a1, 0x10($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X10);
    // 0x80065440: j           L_80065450
    // 0x80065444: addiu       $a0, $a0, -0x2848
    ctx->r4 = ADD32(ctx->r4, -0X2848);
        goto L_80065450;
    // 0x80065444: addiu       $a0, $a0, -0x2848
    ctx->r4 = ADD32(ctx->r4, -0X2848);
L_80065448:
    // 0x80065448: addiu       $a0, $a0, -0x2848
    ctx->r4 = ADD32(ctx->r4, -0X2848);
    // 0x8006544C: lw          $a1, 0x10($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X10);
L_80065450:
    // 0x80065450: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80065454: jal         0x80055C50
    // 0x80065458: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x80065458: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
L_8006545C:
    // 0x8006545C: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x80065460: jr          $ra
    // 0x80065464: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x80065464: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
