#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80015FC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80015FC0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80015FC4: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80015FC8: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80015FCC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80015FD0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80015FD4: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80015FD8: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80015FDC: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x80015FE0: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80015FE4: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80015FE8: lw          $s4, 0x14($s3)
    ctx->r20 = MEM_W(ctx->r19, 0X14);
    // 0x80015FEC: lw          $v1, -0x1D5C($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X1D5C);
    // 0x80015FF0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80015FF4: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x80015FF8: lw          $v0, 0x4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X4);
    // 0x80015FFC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x80016000: sw          $zero, 0x20($v1)
    MEM_W(0X20, ctx->r3) = 0;
    // 0x80016004: sw          $zero, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = 0;
    // 0x80016008: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x8001600C: lw          $a2, 0x18($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X18);
    // 0x80016010: addiu       $v0, $zero, 0xB8
    ctx->r2 = ADD32(0, 0XB8);
    // 0x80016014: sw          $v0, 0x44($v1)
    MEM_W(0X44, ctx->r3) = ctx->r2;
    // 0x80016018: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x8001601C: sw          $a2, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r6;
    // 0x80016020: lw          $t0, 0x10($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X10);
    // 0x80016024: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x80016028: sw          $v0, 0x4C($v1)
    MEM_W(0X4C, ctx->r3) = ctx->r2;
    // 0x8001602C: addiu       $v0, $zero, 0x44
    ctx->r2 = ADD32(0, 0X44);
    // 0x80016030: sw          $zero, 0x48($v1)
    MEM_W(0X48, ctx->r3) = 0;
    // 0x80016034: sw          $t0, 0x24($v1)
    MEM_W(0X24, ctx->r3) = ctx->r8;
    // 0x80016038: jal         0x80019F20
    // 0x8001603C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80019F20(rdram, ctx);
        goto after_0;
    // 0x8001603C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_0:
    // 0x80016040: lw          $v1, -0x1D5C($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X1D5C);
    // 0x80016044: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80016048: sw          $v0, 0x34($v1)
    MEM_W(0X34, ctx->r3) = ctx->r2;
    // 0x8001604C: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x80016050: lw          $v1, 0x34($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X34);
    // 0x80016054: lw          $v0, 0x4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X4);
    // 0x80016058: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8001605C: sw          $v0, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r2;
    // 0x80016060: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80016064: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80016068: lw          $a3, 0x4($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X4);
    // 0x8001606C: jal         0x80019F20
    // 0x80016070: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    func_80019F20(rdram, ctx);
        goto after_1;
    // 0x80016070: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    after_1:
    // 0x80016074: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80016078: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8001607C: lw          $v1, -0x1D5C($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X1D5C);
    // 0x80016080: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x80016084: lw          $v1, 0x34($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X34);
    // 0x80016088: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8001608C: sw          $v0, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = ctx->r2;
    // 0x80016090: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x80016094: jal         0x80019F20
    // 0x80016098: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80019F20(rdram, ctx);
        goto after_2;
    // 0x80016098: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_2:
    // 0x8001609C: lw          $v1, -0x1D5C($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X1D5C);
    // 0x800160A0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800160A4: sw          $a0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r4;
    // 0x800160A8: lbu         $v0, 0x1C($s3)
    ctx->r2 = MEM_BU(ctx->r19, 0X1C);
    // 0x800160AC: beq         $v0, $zero, L_800160E0
    if (ctx->r2 == 0) {
        // 0x800160B0: addu        $a1, $s3, $zero
        ctx->r5 = ADD32(ctx->r19, 0);
            goto L_800160E0;
    }
    // 0x800160B0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800160B4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800160B8: jal         0x80016B00
    // 0x800160BC: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    T_80016B00(rdram, ctx);
        goto after_3;
    // 0x800160BC: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    after_3:
    // 0x800160C0: lw          $a0, -0x1D5C($s0)
    ctx->r4 = MEM_W(ctx->r16, -0X1D5C);
    // 0x800160C4: lw          $v1, 0x34($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X34);
    // 0x800160C8: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x800160CC: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x800160D0: lw          $v1, 0x30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X30);
    // 0x800160D4: addiu       $v0, $v0, 0x3D50
    ctx->r2 = ADD32(ctx->r2, 0X3D50);
    // 0x800160D8: j           L_800160EC
    // 0x800160DC: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_800160EC;
    // 0x800160DC: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_800160E0:
    // 0x800160E0: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x800160E4: addiu       $v0, $v0, 0x4720
    ctx->r2 = ADD32(ctx->r2, 0X4720);
    // 0x800160E8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800160EC:
    // 0x800160EC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800160F0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800160F4: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800160F8: lw          $v0, -0x1D5C($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X1D5C);
    // 0x800160FC: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x80016100: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80016104: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80016108: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x8001610C: sw          $zero, 0x18($v0)
    MEM_W(0X18, ctx->r2) = 0;
    // 0x80016110: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x80016114: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x80016118: addiu       $v0, $zero, 0x8C
    ctx->r2 = ADD32(0, 0X8C);
    // 0x8001611C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80016120: lw          $a3, 0x4($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X4);
    // 0x80016124: jal         0x80019F20
    // 0x80016128: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    func_80019F20(rdram, ctx);
        goto after_4;
    // 0x80016128: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    after_4:
    // 0x8001612C: lw          $v1, 0x4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4);
    // 0x80016130: blez        $v1, L_800161A4
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80016134: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800161A4;
    }
    // 0x80016134: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80016138: addu        $s2, $s0, $zero
    ctx->r18 = ADD32(ctx->r16, 0);
    // 0x8001613C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_80016140:
    // 0x80016140: lw          $a1, -0x1D5C($s2)
    ctx->r5 = MEM_W(ctx->r18, -0X1D5C);
    // 0x80016144: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80016148: jal         0x80028C30
    // 0x8001614C: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    func_80028C30(rdram, ctx);
        goto after_5;
    // 0x8001614C: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    after_5:
    // 0x80016150: lw          $v0, -0x1D5C($s2)
    ctx->r2 = MEM_W(ctx->r18, -0X1D5C);
    // 0x80016154: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80016158: sw          $zero, 0x8($s0)
    MEM_W(0X8, ctx->r16) = 0;
    // 0x8001615C: lw          $a1, 0x24($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X24);
    // 0x80016160: jal         0x800168F8
    // 0x80016164: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    T_800168F8(rdram, ctx);
        goto after_6;
    // 0x80016164: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    after_6:
    // 0x80016168: lw          $v0, -0x1D5C($s2)
    ctx->r2 = MEM_W(ctx->r18, -0X1D5C);
    // 0x8001616C: lw          $a1, 0x34($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X34);
    // 0x80016170: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x80016174: lw          $v1, 0x14($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X14);
    // 0x80016178: lw          $a0, 0x1C($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X1C);
    // 0x8001617C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80016180: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80016184: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80016188: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x8001618C: sw          $v1, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r3;
    // 0x80016190: lw          $v0, 0x4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X4);
    // 0x80016194: slt         $v0, $s1, $v0
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80016198: bne         $v0, $zero, L_80016140
    if (ctx->r2 != 0) {
        // 0x8001619C: addiu       $s0, $s0, 0x8C
        ctx->r16 = ADD32(ctx->r16, 0X8C);
            goto L_80016140;
    }
    // 0x8001619C: addiu       $s0, $s0, 0x8C
    ctx->r16 = ADD32(ctx->r16, 0X8C);
    // 0x800161A0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800161A4:
    // 0x800161A4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800161A8: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    // 0x800161AC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800161B0: lw          $a3, 0x8($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X8);
    // 0x800161B4: jal         0x80019F20
    // 0x800161B8: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    func_80019F20(rdram, ctx);
        goto after_7;
    // 0x800161B8: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    after_7:
    // 0x800161BC: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800161C0: lw          $a0, -0x1D5C($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X1D5C);
    // 0x800161C4: sw          $zero, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = 0;
    // 0x800161C8: lw          $v1, 0x8($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8);
    // 0x800161CC: blez        $v1, L_800161F8
    if (SIGNED(ctx->r3) <= 0) {
        // 0x800161D0: addu        $s1, $zero, $zero
        ctx->r17 = ADD32(0, 0);
            goto L_800161F8;
    }
    // 0x800161D0: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800161D4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_800161D8:
    // 0x800161D8: lw          $v0, 0x2C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X2C);
    // 0x800161DC: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800161E0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800161E4: sw          $v1, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = ctx->r3;
    // 0x800161E8: lw          $v0, 0x8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X8);
    // 0x800161EC: slt         $v0, $s1, $v0
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x800161F0: bne         $v0, $zero, L_800161D8
    if (ctx->r2 != 0) {
        // 0x800161F4: addiu       $v1, $v1, 0x1C
        ctx->r3 = ADD32(ctx->r3, 0X1C);
            goto L_800161D8;
    }
    // 0x800161F4: addiu       $v1, $v1, 0x1C
    ctx->r3 = ADD32(ctx->r3, 0X1C);
L_800161F8:
    // 0x800161F8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800161FC: lw          $v0, -0x1D5C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80016200: sw          $s4, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r20;
    // 0x80016204: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80016208: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x8001620C: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80016210: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80016214: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80016218: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8001621C: jr          $ra
    // 0x80016220: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80016220: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
