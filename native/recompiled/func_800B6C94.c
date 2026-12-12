#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B6C94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B6C94: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6C98: addiu       $v1, $zero, 0x12
    ctx->r3 = ADD32(0, 0X12);
    // 0x800B6C9C: sw          $v1, -0x3C10($v0)
    MEM_W(-0X3C10, ctx->r2) = ctx->r3;
    // 0x800B6CA0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6CA4: sw          $v1, -0x3B00($v0)
    MEM_W(-0X3B00, ctx->r2) = ctx->r3;
    // 0x800B6CA8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6CAC: sw          $v1, -0x1DAC($v0)
    MEM_W(-0X1DAC, ctx->r2) = ctx->r3;
    // 0x800B6CB0: lw          $v1, 0x164($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X164);
    // 0x800B6CB4: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B6CB8: beq         $v0, $zero, L_800B6D48
    if (ctx->r2 == 0) {
        // 0x800B6CBC: andi        $v0, $v1, 0x10
        ctx->r2 = ctx->r3 & 0X10;
            goto L_800B6D48;
    }
    // 0x800B6CBC: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B6CC0: beq         $v0, $zero, L_800B6D0C
    if (ctx->r2 == 0) {
        // 0x800B6CC4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B6D0C;
    }
    // 0x800B6CC4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B6CC8: lw          $v1, 0x80($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X80);
    // 0x800B6CCC: beq         $v1, $v0, L_800B6D0C
    if (ctx->r3 == ctx->r2) {
        // 0x800B6CD0: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B6D0C;
    }
    // 0x800B6CD0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B6CD4: beq         $v1, $v0, L_800B6D0C
    if (ctx->r3 == ctx->r2) {
        // 0x800B6CD8: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_800B6D0C;
    }
    // 0x800B6CD8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800B6CDC: beq         $v1, $v0, L_800B6D0C
    if (ctx->r3 == ctx->r2) {
        // 0x800B6CE0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B6D0C;
    }
    // 0x800B6CE0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B6CE4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B6CE8: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x800B6CEC: sw          $v1, -0x3BF0($a1)
    MEM_W(-0X3BF0, ctx->r5) = ctx->r3;
    // 0x800B6CF0: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B6CF4: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B6CF8: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B6CFC: addiu       $a0, $zero, -0x801
    ctx->r4 = ADD32(0, -0X801);
    // 0x800B6D00: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B6D04: jr          $ra
    // 0x800B6D08: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
    return;
    // 0x800B6D08: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B6D0C:
    // 0x800B6D0C: lw          $v0, 0x164($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X164);
    // 0x800B6D10: andi        $v0, $v0, 0x60
    ctx->r2 = ctx->r2 & 0X60;
    // 0x800B6D14: beq         $v0, $zero, L_800B6D6C
    if (ctx->r2 == 0) {
        // 0x800B6D18: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B6D6C;
    }
    // 0x800B6D18: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B6D1C: lw          $v1, 0x80($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X80);
    // 0x800B6D20: beq         $v1, $v0, L_800B6D6C
    if (ctx->r3 == ctx->r2) {
        // 0x800B6D24: lui         $a2, 0x8010
        ctx->r6 = S32(0X8010 << 16);
            goto L_800B6D6C;
    }
    // 0x800B6D24: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B6D28: addiu       $a1, $a2, -0x3D28
    ctx->r5 = ADD32(ctx->r6, -0X3D28);
    // 0x800B6D2C: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B6D30: addiu       $a0, $zero, 0x8
    ctx->r4 = ADD32(0, 0X8);
    // 0x800B6D34: sw          $a0, -0x3D28($a2)
    MEM_W(-0X3D28, ctx->r6) = ctx->r4;
L_800B6D38:
    // 0x800B6D38: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x800B6D3C: ori         $v1, $v1, 0x800
    ctx->r3 = ctx->r3 | 0X800;
    // 0x800B6D40: jr          $ra
    // 0x800B6D44: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
    return;
    // 0x800B6D44: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B6D48:
    // 0x800B6D48: lw          $v1, 0x80($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X80);
    // 0x800B6D4C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6D50: beq         $v1, $v0, L_800B6D6C
    if (ctx->r3 == ctx->r2) {
        // 0x800B6D54: lui         $a2, 0x8010
        ctx->r6 = S32(0X8010 << 16);
            goto L_800B6D6C;
    }
    // 0x800B6D54: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B6D58: addiu       $a1, $a2, -0x3E20
    ctx->r5 = ADD32(ctx->r6, -0X3E20);
    // 0x800B6D5C: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B6D60: addiu       $a0, $zero, 0x8
    ctx->r4 = ADD32(0, 0X8);
    // 0x800B6D64: j           L_800B6D38
    // 0x800B6D68: sw          $a0, -0x3E20($a2)
    MEM_W(-0X3E20, ctx->r6) = ctx->r4;
        goto L_800B6D38;
    // 0x800B6D68: sw          $a0, -0x3E20($a2)
    MEM_W(-0X3E20, ctx->r6) = ctx->r4;
L_800B6D6C:
    // 0x800B6D6C: jr          $ra
    // 0x800B6D70: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    return;
    // 0x800B6D70: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
;}
