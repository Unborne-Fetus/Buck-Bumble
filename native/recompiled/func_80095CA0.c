#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095CA0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095CA0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80095CA4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80095CA8: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80095CAC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095CB0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80095CB4: addiu       $s0, $v0, -0x6AB4
    ctx->r16 = ADD32(ctx->r2, -0X6AB4);
    // 0x80095CB8: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
L_80095CBC:
    // 0x80095CBC: lw          $a0, 0x0($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X0);
    // 0x80095CC0: beql        $a0, $zero, L_80095CD8
    if (ctx->r4 == 0) {
        // 0x80095CC4: addiu       $s1, $s1, 0x1
        ctx->r17 = ADD32(ctx->r17, 0X1);
            goto L_80095CD8;
    }
    goto skip_0;
    // 0x80095CC4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    skip_0:
    // 0x80095CC8: jal         0x8009FE40
    // 0x80095CCC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_8009FE40(rdram, ctx);
        goto after_0;
    // 0x80095CCC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
    // 0x80095CD0: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
    // 0x80095CD4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_80095CD8:
    // 0x80095CD8: slti        $v0, $s1, 0x20
    ctx->r2 = SIGNED(ctx->r17) < 0X20 ? 1 : 0;
    // 0x80095CDC: bne         $v0, $zero, L_80095CBC
    if (ctx->r2 != 0) {
        // 0x80095CE0: addiu       $s0, $s0, 0x4
        ctx->r16 = ADD32(ctx->r16, 0X4);
            goto L_80095CBC;
    }
    // 0x80095CE0: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    // 0x80095CE4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095CE8: sw          $zero, -0x6E00($v0)
    MEM_W(-0X6E00, ctx->r2) = 0;
    // 0x80095CEC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095CF0: sw          $zero, -0x6E08($v0)
    MEM_W(-0X6E08, ctx->r2) = 0;
    // 0x80095CF4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095CF8: sw          $zero, -0x6E04($v0)
    MEM_W(-0X6E04, ctx->r2) = 0;
    // 0x80095CFC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095D00: addiu       $v0, $v0, -0x6DAC
    ctx->r2 = ADD32(ctx->r2, -0X6DAC);
    // 0x80095D04: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80095D08: addiu       $t1, $v1, 0x5120
    ctx->r9 = ADD32(ctx->r3, 0X5120);
    // 0x80095D0C: lw          $a2, 0x0($t1)
    ctx->r6 = MEM_W(ctx->r9, 0X0);
    // 0x80095D10: lw          $a3, 0x4($t1)
    ctx->r7 = MEM_W(ctx->r9, 0X4);
    // 0x80095D14: lw          $t0, 0x8($t1)
    ctx->r8 = MEM_W(ctx->r9, 0X8);
    // 0x80095D18: sw          $a2, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r6;
    // 0x80095D1C: sw          $a3, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->r7;
    // 0x80095D20: sw          $t0, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r8;
    // 0x80095D24: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80095D28: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80095D2C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80095D30: jr          $ra
    // 0x80095D34: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80095D34: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
