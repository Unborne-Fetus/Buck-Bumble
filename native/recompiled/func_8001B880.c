#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001B880(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001B880: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8001B884: addiu       $at, $zero, 0x4
    ctx->r1 = ADD32(0, 0X4);
    // 0x8001B888: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001B88C: beq         $a1, $at, L_8001B9E4
    if (ctx->r5 == ctx->r1) {
        // 0x8001B890: or          $a3, $a0, $zero
        ctx->r7 = ctx->r4 | 0;
            goto L_8001B9E4;
    }
    // 0x8001B890: or          $a3, $a0, $zero
    ctx->r7 = ctx->r4 | 0;
    // 0x8001B894: addiu       $at, $zero, 0x5
    ctx->r1 = ADD32(0, 0X5);
    // 0x8001B898: bnel        $a1, $at, L_8001BA48
    if (ctx->r5 != ctx->r1) {
        // 0x8001B89C: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8001BA48;
    }
    goto skip_0;
    // 0x8001B89C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_0:
    // 0x8001B8A0: sw          $a2, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r6;
    // 0x8001B8A4: lw          $t6, 0x0($a2)
    ctx->r14 = MEM_W(ctx->r6, 0X0);
    // 0x8001B8A8: sw          $zero, 0x38($a0)
    MEM_W(0X38, ctx->r4) = 0;
    // 0x8001B8AC: lui         $t7, 0x8002
    ctx->r15 = S32(0X8002 << 16);
    // 0x8001B8B0: sw          $t6, 0x44($a0)
    MEM_W(0X44, ctx->r4) = ctx->r14;
    // 0x8001B8B4: lbu         $v0, 0x8($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X8);
    // 0x8001B8B8: beql        $v0, $zero, L_8001B8D8
    if (ctx->r2 == 0) {
        // 0x8001B8BC: lw          $v0, 0x28($a3)
        ctx->r2 = MEM_W(ctx->r7, 0X28);
            goto L_8001B8D8;
    }
    goto skip_1;
    // 0x8001B8BC: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
    skip_1:
    // 0x8001B8C0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8001B8C4: beq         $v0, $a0, L_8001B998
    if (ctx->r2 == ctx->r4) {
        // 0x8001B8C8: lui         $t0, 0x8002
        ctx->r8 = S32(0X8002 << 16);
            goto L_8001B998;
    }
    // 0x8001B8C8: lui         $t0, 0x8002
    ctx->r8 = S32(0X8002 << 16);
    // 0x8001B8CC: b           L_8001BA48
    // 0x8001B8D0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_8001BA48;
    // 0x8001B8D0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001B8D4: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
L_8001B8D8:
    // 0x8001B8D8: addiu       $t7, $t7, -0x40D4
    ctx->r15 = ADD32(ctx->r15, -0X40D4);
    // 0x8001B8DC: sw          $t7, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r15;
    // 0x8001B8E0: lw          $t8, 0x4($v0)
    ctx->r24 = MEM_W(ctx->r2, 0X4);
    // 0x8001B8E4: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x8001B8E8: div         $zero, $t8, $a1
    lo = S32(S64(S32(ctx->r24)) / S64(S32(ctx->r5))); hi = S32(S64(S32(ctx->r24)) % S64(S32(ctx->r5)));
    // 0x8001B8EC: mflo        $t9
    ctx->r25 = lo;
    // 0x8001B8F0: bne         $a1, $zero, L_8001B8FC
    if (ctx->r5 != 0) {
        // 0x8001B8F4: nop
    
            goto L_8001B8FC;
    }
    // 0x8001B8F4: nop

    // 0x8001B8F8: break       7
    do_break(2147596536);
L_8001B8FC:
    // 0x8001B8FC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001B900: bne         $a1, $at, L_8001B914
    if (ctx->r5 != ctx->r1) {
        // 0x8001B904: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8001B914;
    }
    // 0x8001B904: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8001B908: bne         $t8, $at, L_8001B914
    if (ctx->r24 != ctx->r1) {
        // 0x8001B90C: nop
    
            goto L_8001B914;
    }
    // 0x8001B90C: nop

    // 0x8001B910: break       6
    do_break(2147596560);
L_8001B914:
    // 0x8001B914: multu       $t9, $a1
    result = U64(U32(ctx->r25)) * U64(U32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8001B918: mflo        $t0
    ctx->r8 = lo;
    // 0x8001B91C: sw          $t0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r8;
    // 0x8001B920: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
    // 0x8001B924: lw          $a0, 0x10($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X10);
    // 0x8001B928: lw          $t1, 0x0($a0)
    ctx->r9 = MEM_W(ctx->r4, 0X0);
    // 0x8001B92C: lw          $t3, 0x4($a0)
    ctx->r11 = MEM_W(ctx->r4, 0X4);
    // 0x8001B930: sll         $t2, $t1, 4
    ctx->r10 = S32(ctx->r9 << 4);
    // 0x8001B934: multu       $t2, $t3
    result = U64(U32(ctx->r10)) * U64(U32(ctx->r11)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8001B938: mflo        $t4
    ctx->r12 = lo;
    // 0x8001B93C: sw          $t4, 0x2C($a3)
    MEM_W(0X2C, ctx->r7) = ctx->r12;
    // 0x8001B940: lw          $v1, 0xC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC);
    // 0x8001B944: beql        $v1, $zero, L_8001B98C
    if (ctx->r3 == 0) {
        // 0x8001B948: sw          $zero, 0x24($a3)
        MEM_W(0X24, ctx->r7) = 0;
            goto L_8001B98C;
    }
    goto skip_2;
    // 0x8001B948: sw          $zero, 0x24($a3)
    MEM_W(0X24, ctx->r7) = 0;
    skip_2:
    // 0x8001B94C: lw          $t5, 0x0($v1)
    ctx->r13 = MEM_W(ctx->r3, 0X0);
    // 0x8001B950: lw          $a1, 0x18($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X18);
    // 0x8001B954: addiu       $a2, $zero, 0x20
    ctx->r6 = ADD32(0, 0X20);
    // 0x8001B958: sw          $t5, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = ctx->r13;
    // 0x8001B95C: lw          $t6, 0xC($v0)
    ctx->r14 = MEM_W(ctx->r2, 0XC);
    // 0x8001B960: lw          $t7, 0x4($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X4);
    // 0x8001B964: sw          $t7, 0x20($a3)
    MEM_W(0X20, ctx->r7) = ctx->r15;
    // 0x8001B968: lw          $t8, 0xC($v0)
    ctx->r24 = MEM_W(ctx->r2, 0XC);
    // 0x8001B96C: lw          $t9, 0x8($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X8);
    // 0x8001B970: sw          $t9, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r25;
    // 0x8001B974: lw          $a0, 0xC($v0)
    ctx->r4 = MEM_W(ctx->r2, 0XC);
    // 0x8001B978: jal         0x80017730
    // 0x8001B97C: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    func_80017730(rdram, ctx);
        goto after_0;
    // 0x8001B97C: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    after_0:
    // 0x8001B980: b           L_8001BA48
    // 0x8001B984: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_8001BA48;
    // 0x8001B984: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001B988: sw          $zero, 0x24($a3)
    MEM_W(0X24, ctx->r7) = 0;
L_8001B98C:
    // 0x8001B98C: sw          $zero, 0x20($a3)
    MEM_W(0X20, ctx->r7) = 0;
    // 0x8001B990: b           L_8001BA44
    // 0x8001B994: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
        goto L_8001BA44;
    // 0x8001B994: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
L_8001B998:
    // 0x8001B998: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
    // 0x8001B99C: addiu       $t0, $t0, -0x45AC
    ctx->r8 = ADD32(ctx->r8, -0X45AC);
    // 0x8001B9A0: sw          $t0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r8;
    // 0x8001B9A4: lw          $v1, 0xC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC);
    // 0x8001B9A8: beql        $v1, $zero, L_8001B9D8
    if (ctx->r3 == 0) {
        // 0x8001B9AC: sw          $zero, 0x24($a3)
        MEM_W(0X24, ctx->r7) = 0;
            goto L_8001B9D8;
    }
    goto skip_3;
    // 0x8001B9AC: sw          $zero, 0x24($a3)
    MEM_W(0X24, ctx->r7) = 0;
    skip_3:
    // 0x8001B9B0: lw          $t1, 0x0($v1)
    ctx->r9 = MEM_W(ctx->r3, 0X0);
    // 0x8001B9B4: sw          $t1, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = ctx->r9;
    // 0x8001B9B8: lw          $t2, 0xC($v0)
    ctx->r10 = MEM_W(ctx->r2, 0XC);
    // 0x8001B9BC: lw          $t3, 0x4($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X4);
    // 0x8001B9C0: sw          $t3, 0x20($a3)
    MEM_W(0X20, ctx->r7) = ctx->r11;
    // 0x8001B9C4: lw          $t4, 0xC($v0)
    ctx->r12 = MEM_W(ctx->r2, 0XC);
    // 0x8001B9C8: lw          $t5, 0x8($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X8);
    // 0x8001B9CC: b           L_8001BA44
    // 0x8001B9D0: sw          $t5, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r13;
        goto L_8001BA44;
    // 0x8001B9D0: sw          $t5, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r13;
    // 0x8001B9D4: sw          $zero, 0x24($a3)
    MEM_W(0X24, ctx->r7) = 0;
L_8001B9D8:
    // 0x8001B9D8: sw          $zero, 0x20($a3)
    MEM_W(0X20, ctx->r7) = 0;
    // 0x8001B9DC: b           L_8001BA44
    // 0x8001B9E0: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
        goto L_8001BA44;
    // 0x8001B9E0: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
L_8001B9E4:
    // 0x8001B9E4: lw          $v0, 0x28($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X28);
    // 0x8001B9E8: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8001B9EC: sw          $zero, 0x3C($a3)
    MEM_W(0X3C, ctx->r7) = 0;
    // 0x8001B9F0: sw          $a0, 0x40($a3)
    MEM_W(0X40, ctx->r7) = ctx->r4;
    // 0x8001B9F4: beq         $v0, $zero, L_8001BA44
    if (ctx->r2 == 0) {
        // 0x8001B9F8: sw          $zero, 0x38($a3)
        MEM_W(0X38, ctx->r7) = 0;
            goto L_8001BA44;
    }
    // 0x8001B9F8: sw          $zero, 0x38($a3)
    MEM_W(0X38, ctx->r7) = 0;
    // 0x8001B9FC: lw          $t6, 0x0($v0)
    ctx->r14 = MEM_W(ctx->r2, 0X0);
    // 0x8001BA00: sw          $t6, 0x44($a3)
    MEM_W(0X44, ctx->r7) = ctx->r14;
    // 0x8001BA04: lbu         $v1, 0x8($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X8);
    // 0x8001BA08: bne         $v1, $zero, L_8001BA28
    if (ctx->r3 != 0) {
        // 0x8001BA0C: nop
    
            goto L_8001BA28;
    }
    // 0x8001BA0C: nop

    // 0x8001BA10: lw          $v1, 0xC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC);
    // 0x8001BA14: beql        $v1, $zero, L_8001BA48
    if (ctx->r3 == 0) {
        // 0x8001BA18: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8001BA48;
    }
    goto skip_4;
    // 0x8001BA18: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_4:
    // 0x8001BA1C: lw          $t7, 0x8($v1)
    ctx->r15 = MEM_W(ctx->r3, 0X8);
    // 0x8001BA20: b           L_8001BA44
    // 0x8001BA24: sw          $t7, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r15;
        goto L_8001BA44;
    // 0x8001BA24: sw          $t7, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r15;
L_8001BA28:
    // 0x8001BA28: bnel        $a0, $v1, L_8001BA48
    if (ctx->r4 != ctx->r3) {
        // 0x8001BA2C: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8001BA48;
    }
    goto skip_5;
    // 0x8001BA2C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_5:
    // 0x8001BA30: lw          $v1, 0xC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC);
    // 0x8001BA34: beql        $v1, $zero, L_8001BA48
    if (ctx->r3 == 0) {
        // 0x8001BA38: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8001BA48;
    }
    goto skip_6;
    // 0x8001BA38: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_6:
    // 0x8001BA3C: lw          $t8, 0x8($v1)
    ctx->r24 = MEM_W(ctx->r3, 0X8);
    // 0x8001BA40: sw          $t8, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r24;
L_8001BA44:
    // 0x8001BA44: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_8001BA48:
    // 0x8001BA48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x8001BA4C: jr          $ra
    // 0x8001BA50: nop

    return;
    // 0x8001BA50: nop

;}
