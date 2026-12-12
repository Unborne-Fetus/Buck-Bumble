#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B0F14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B0F14: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B0F18: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B0F1C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B0F20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0F24: addiu       $v1, $zero, 0x55
    ctx->r3 = ADD32(0, 0X55);
    // 0x800B0F28: sw          $v1, -0x3C10($v0)
    MEM_W(-0X3C10, ctx->r2) = ctx->r3;
    // 0x800B0F2C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0F30: sw          $v1, -0x3B00($v0)
    MEM_W(-0X3B00, ctx->r2) = ctx->r3;
    // 0x800B0F34: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0F38: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B0F3C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B0F40: sw          $v1, -0x1DAC($v0)
    MEM_W(-0X1DAC, ctx->r2) = ctx->r3;
    // 0x800B0F44: lw          $v1, 0x164($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X164);
    // 0x800B0F48: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B0F4C: beq         $v0, $zero, L_800B1000
    if (ctx->r2 == 0) {
        // 0x800B0F50: addiu       $v0, $zero, 0x12
        ctx->r2 = ADD32(0, 0X12);
            goto L_800B1000;
    }
    // 0x800B0F50: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
    // 0x800B0F54: lw          $v0, 0x28($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X28);
    // 0x800B0F58: beq         $v0, $zero, L_800B0FAC
    if (ctx->r2 == 0) {
        // 0x800B0F5C: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B0FAC;
    }
    // 0x800B0F5C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B0F60: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B0F64: jal         0x800BB210
    // 0x800B0F68: sw          $v0, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r2;
    func_800BB210(rdram, ctx);
        goto after_0;
    // 0x800B0F68: sw          $v0, 0x138($s0)
    MEM_W(0X138, ctx->r16) = ctx->r2;
    after_0:
    // 0x800B0F6C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B0F70: sw          $zero, 0x138($s0)
    MEM_W(0X138, ctx->r16) = 0;
    // 0x800B0F74: bne         $v0, $zero, L_800B0F98
    if (ctx->r2 != 0) {
        // 0x800B0F78: sw          $zero, -0x2458($v1)
        MEM_W(-0X2458, ctx->r3) = 0;
            goto L_800B0F98;
    }
    // 0x800B0F78: sw          $zero, -0x2458($v1)
    MEM_W(-0X2458, ctx->r3) = 0;
    // 0x800B0F7C: addiu       $a0, $s1, 0x140
    ctx->r4 = ADD32(ctx->r17, 0X140);
    // 0x800B0F80: jal         0x800BB15C
    // 0x800B0F84: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_1;
    // 0x800B0F84: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_1:
    // 0x800B0F88: addiu       $v0, $zero, 0x17
    ctx->r2 = ADD32(0, 0X17);
    // 0x800B0F8C: sw          $zero, 0x118($s1)
    MEM_W(0X118, ctx->r17) = 0;
    // 0x800B0F90: j           L_800B1000
    // 0x800B0F94: sw          $zero, 0x114($s1)
    MEM_W(0X114, ctx->r17) = 0;
        goto L_800B1000;
    // 0x800B0F94: sw          $zero, 0x114($s1)
    MEM_W(0X114, ctx->r17) = 0;
L_800B0F98:
    // 0x800B0F98: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B0F9C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B0FA0: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B0FA4: j           L_800B0FE4
    // 0x800B0FA8: addiu       $v1, $zero, 0x13
    ctx->r3 = ADD32(0, 0X13);
        goto L_800B0FE4;
    // 0x800B0FA8: addiu       $v1, $zero, 0x13
    ctx->r3 = ADD32(0, 0X13);
L_800B0FAC:
    // 0x800B0FAC: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B0FB0: beq         $v0, $zero, L_800B0FC8
    if (ctx->r2 == 0) {
        // 0x800B0FB4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B0FC8;
    }
    // 0x800B0FB4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B0FB8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B0FBC: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B0FC0: j           L_800B0FE4
    // 0x800B0FC4: addiu       $v1, $zero, 0x13
    ctx->r3 = ADD32(0, 0X13);
        goto L_800B0FE4;
    // 0x800B0FC4: addiu       $v1, $zero, 0x13
    ctx->r3 = ADD32(0, 0X13);
L_800B0FC8:
    // 0x800B0FC8: andi        $v0, $v1, 0x60
    ctx->r2 = ctx->r3 & 0X60;
    // 0x800B0FCC: beq         $v0, $zero, L_800B0FFC
    if (ctx->r2 == 0) {
        // 0x800B0FD0: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B0FFC;
    }
    // 0x800B0FD0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B0FD4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B0FD8: addiu       $v1, $zero, 0x12
    ctx->r3 = ADD32(0, 0X12);
    // 0x800B0FDC: sw          $v1, -0x3D28($a1)
    MEM_W(-0X3D28, ctx->r5) = ctx->r3;
    // 0x800B0FE0: addiu       $a1, $a1, -0x3D28
    ctx->r5 = ADD32(ctx->r5, -0X3D28);
L_800B0FE4:
    // 0x800B0FE4: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B0FE8: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B0FEC: addiu       $a0, $zero, -0x801
    ctx->r4 = ADD32(0, -0X801);
    // 0x800B0FF0: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B0FF4: j           L_800B1000
    // 0x800B0FF8: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
        goto L_800B1000;
    // 0x800B0FF8: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B0FFC:
    // 0x800B0FFC: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
L_800B1000:
    // 0x800B1000: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B1004: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B1008: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B100C: jr          $ra
    // 0x800B1010: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B1010: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
