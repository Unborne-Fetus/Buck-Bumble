#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001F880(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001F880: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8001F884: sw          $a2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r6;
    // 0x8001F888: lbu         $t8, 0x33($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X33);
    // 0x8001F88C: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x8001F890: lw          $t7, 0x2C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X2C);
    // 0x8001F894: sll         $t9, $t8, 1
    ctx->r25 = S32(ctx->r24 << 1);
    // 0x8001F898: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001F89C: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8001F8A0: sw          $a3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r7;
    // 0x8001F8A4: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8001F8A8: addu        $t0, $t7, $t9
    ctx->r8 = ADD32(ctx->r15, ctx->r25);
    // 0x8001F8AC: lhu         $at, 0x0($t0)
    ctx->r1 = MEM_HU(ctx->r8, 0X0);
    // 0x8001F8B0: addiu       $t6, $sp, 0x24
    ctx->r14 = ADD32(ctx->r29, 0X24);
    // 0x8001F8B4: sh          $at, 0x0($t6)
    MEM_H(0X0, ctx->r14) = ctx->r1;
    // 0x8001F8B8: lhu         $t4, 0x24($sp)
    ctx->r12 = MEM_HU(ctx->r29, 0X24);
    // 0x8001F8BC: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F8C0: beq         $t4, $at, L_8001F8F0
    if (ctx->r12 == ctx->r1) {
        // 0x8001F8C4: nop
    
            goto L_8001F8F0;
    }
    // 0x8001F8C4: nop

    // 0x8001F8C8: lbu         $t5, 0x24($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X24);
    // 0x8001F8CC: blez        $t5, L_8001F8E0
    if (SIGNED(ctx->r13) <= 0) {
        // 0x8001F8D0: nop
    
            goto L_8001F8E0;
    }
    // 0x8001F8D0: nop

    // 0x8001F8D4: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x8001F8D8: b           L_8001F914
    // 0x8001F8DC: sw          $t8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r24;
        goto L_8001F914;
    // 0x8001F8DC: sw          $t8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r24;
L_8001F8E0:
    // 0x8001F8E0: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x8001F8E4: lw          $t9, 0x60($t7)
    ctx->r25 = MEM_W(ctx->r15, 0X60);
    // 0x8001F8E8: b           L_8001F914
    // 0x8001F8EC: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
        goto L_8001F914;
    // 0x8001F8EC: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
L_8001F8F0:
    // 0x8001F8F0: lbu         $t2, 0x3B($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001F8F4: blez        $t2, L_8001F908
    if (SIGNED(ctx->r10) <= 0) {
        // 0x8001F8F8: nop
    
            goto L_8001F908;
    }
    // 0x8001F8F8: nop

    // 0x8001F8FC: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x8001F900: b           L_8001F914
    // 0x8001F904: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
        goto L_8001F914;
    // 0x8001F904: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
L_8001F908:
    // 0x8001F908: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8001F90C: lw          $t0, 0x60($t6)
    ctx->r8 = MEM_W(ctx->r14, 0X60);
    // 0x8001F910: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
L_8001F914:
    // 0x8001F914: lbu         $t3, 0x25($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X25);
    // 0x8001F918: lw          $t4, 0x18($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X18);
    // 0x8001F91C: slt         $at, $t3, $t4
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x8001F920: beq         $at, $zero, L_8001F940
    if (ctx->r1 == 0) {
        // 0x8001F924: nop
    
            goto L_8001F940;
    }
    // 0x8001F924: nop

    // 0x8001F928: lhu         $t5, 0x24($sp)
    ctx->r13 = MEM_HU(ctx->r29, 0X24);
    // 0x8001F92C: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F930: beq         $t5, $at, L_8001F940
    if (ctx->r13 == ctx->r1) {
        // 0x8001F934: nop
    
            goto L_8001F940;
    }
    // 0x8001F934: nop

    // 0x8001F938: b           L_8001FAB8
    // 0x8001F93C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_8001FAB8;
    // 0x8001F93C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8001F940:
    // 0x8001F940: addiu       $t7, $sp, 0x24
    ctx->r15 = ADD32(ctx->r29, 0X24);
    // 0x8001F944: lhu         $at, 0x0($t7)
    ctx->r1 = MEM_HU(ctx->r15, 0X0);
    // 0x8001F948: lw          $t8, 0x3C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F94C: sh          $at, 0x0($t8)
    MEM_H(0X0, ctx->r24) = ctx->r1;
    // 0x8001F950: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x8001F954: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F958: bne         $t1, $at, L_8001F978
    if (ctx->r9 != ctx->r1) {
        // 0x8001F95C: nop
    
            goto L_8001F978;
    }
    // 0x8001F95C: nop

    // 0x8001F960: lbu         $t3, 0x33($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X33);
    // 0x8001F964: lw          $t0, 0x2C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X2C);
    // 0x8001F968: addiu       $t6, $zero, 0x3
    ctx->r14 = ADD32(0, 0X3);
    // 0x8001F96C: sll         $t4, $t3, 1
    ctx->r12 = S32(ctx->r11 << 1);
    // 0x8001F970: addu        $t5, $t0, $t4
    ctx->r13 = ADD32(ctx->r8, ctx->r12);
    // 0x8001F974: sh          $t6, 0x0($t5)
    MEM_H(0X0, ctx->r13) = ctx->r14;
L_8001F978:
    // 0x8001F978: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x8001F97C: lbu         $a1, 0x33($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X33);
    // 0x8001F980: lw          $a2, 0x34($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X34);
    // 0x8001F984: jal         0x8001FAC8
    // 0x8001F988: lbu         $a3, 0x3B($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3B);
    func_8001FAC8(rdram, ctx);
        goto after_0;
    // 0x8001F988: lbu         $a3, 0x3B($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3B);
    after_0:
    // 0x8001F98C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001F990: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x8001F994: beq         $t9, $zero, L_8001F9A4
    if (ctx->r25 == 0) {
        // 0x8001F998: nop
    
            goto L_8001F9A4;
    }
    // 0x8001F998: nop

    // 0x8001F99C: b           L_8001FAB8
    // 0x8001F9A0: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_8001FAB8;
    // 0x8001F9A0: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_8001F9A4:
    // 0x8001F9A4: lhu         $t8, 0x24($sp)
    ctx->r24 = MEM_HU(ctx->r29, 0X24);
    // 0x8001F9A8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F9AC: bne         $t8, $at, L_8001F9BC
    if (ctx->r24 != ctx->r1) {
        // 0x8001F9B0: nop
    
            goto L_8001F9BC;
    }
    // 0x8001F9B0: nop

    // 0x8001F9B4: b           L_8001FAB8
    // 0x8001F9B8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_8001FAB8;
    // 0x8001F9B8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001F9BC:
    // 0x8001F9BC: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8001F9C0: lhu         $t7, 0x24($sp)
    ctx->r15 = MEM_HU(ctx->r29, 0X24);
    // 0x8001F9C4: lw          $t1, 0x60($t2)
    ctx->r9 = MEM_W(ctx->r10, 0X60);
    // 0x8001F9C8: slt         $at, $t7, $t1
    ctx->r1 = SIGNED(ctx->r15) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x8001F9CC: bne         $at, $zero, L_8001FA64
    if (ctx->r1 != 0) {
        // 0x8001F9D0: nop
    
            goto L_8001FA64;
    }
    // 0x8001F9D0: nop

L_8001F9D4:
    // 0x8001F9D4: lbu         $t6, 0x25($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X25);
    // 0x8001F9D8: lhu         $t3, 0x24($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X24);
    // 0x8001F9DC: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x8001F9E0: sll         $t5, $t6, 1
    ctx->r13 = S32(ctx->r14 << 1);
    // 0x8001F9E4: sh          $t3, 0x20($sp)
    MEM_H(0X20, ctx->r29) = ctx->r11;
    // 0x8001F9E8: addu        $t9, $t4, $t5
    ctx->r25 = ADD32(ctx->r12, ctx->r13);
    // 0x8001F9EC: lhu         $at, 0x0($t9)
    ctx->r1 = MEM_HU(ctx->r25, 0X0);
    // 0x8001F9F0: addiu       $t0, $sp, 0x24
    ctx->r8 = ADD32(ctx->r29, 0X24);
    // 0x8001F9F4: addiu       $t7, $zero, 0x3
    ctx->r15 = ADD32(0, 0X3);
    // 0x8001F9F8: sh          $at, 0x0($t0)
    MEM_H(0X0, ctx->r8) = ctx->r1;
    // 0x8001F9FC: lbu         $t3, 0x21($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X21);
    // 0x8001FA00: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8001FA04: sll         $t6, $t3, 1
    ctx->r14 = S32(ctx->r11 << 1);
    // 0x8001FA08: addu        $t4, $t1, $t6
    ctx->r12 = ADD32(ctx->r9, ctx->r14);
    // 0x8001FA0C: sh          $t7, 0x0($t4)
    MEM_H(0X0, ctx->r12) = ctx->r15;
    // 0x8001FA10: lbu         $a3, 0x3B($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001FA14: lw          $a2, 0x34($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X34);
    // 0x8001FA18: lbu         $a1, 0x21($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X21);
    // 0x8001FA1C: jal         0x8001FAC8
    // 0x8001FA20: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    func_8001FAC8(rdram, ctx);
        goto after_1;
    // 0x8001FA20: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    after_1:
    // 0x8001FA24: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001FA28: lw          $t5, 0x1C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X1C);
    // 0x8001FA2C: beq         $t5, $zero, L_8001FA3C
    if (ctx->r13 == 0) {
        // 0x8001FA30: nop
    
            goto L_8001FA3C;
    }
    // 0x8001FA30: nop

    // 0x8001FA34: b           L_8001FAB8
    // 0x8001FA38: or          $v0, $t5, $zero
    ctx->r2 = ctx->r13 | 0;
        goto L_8001FAB8;
    // 0x8001FA38: or          $v0, $t5, $zero
    ctx->r2 = ctx->r13 | 0;
L_8001FA3C:
    // 0x8001FA3C: lbu         $t8, 0x24($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X24);
    // 0x8001FA40: lbu         $t0, 0x3B($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001FA44: bne         $t8, $t0, L_8001FA64
    if (ctx->r24 != ctx->r8) {
        // 0x8001FA48: nop
    
            goto L_8001FA64;
    }
    // 0x8001FA48: nop

    // 0x8001FA4C: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8001FA50: lhu         $t9, 0x24($sp)
    ctx->r25 = MEM_HU(ctx->r29, 0X24);
    // 0x8001FA54: lw          $t3, 0x60($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X60);
    // 0x8001FA58: slt         $at, $t9, $t3
    ctx->r1 = SIGNED(ctx->r25) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x8001FA5C: beq         $at, $zero, L_8001F9D4
    if (ctx->r1 == 0) {
        // 0x8001FA60: nop
    
            goto L_8001F9D4;
    }
    // 0x8001FA60: nop

L_8001FA64:
    // 0x8001FA64: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8001FA68: lhu         $t1, 0x24($sp)
    ctx->r9 = MEM_HU(ctx->r29, 0X24);
    // 0x8001FA6C: lw          $t7, 0x60($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X60);
    // 0x8001FA70: slt         $at, $t1, $t7
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8001FA74: bne         $at, $zero, L_8001FAA4
    if (ctx->r1 != 0) {
        // 0x8001FA78: nop
    
            goto L_8001FAA4;
    }
    // 0x8001FA78: nop

    // 0x8001FA7C: lbu         $t4, 0x24($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X24);
    // 0x8001FA80: lbu         $t5, 0x3B($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001FA84: bne         $t4, $t5, L_8001FAA4
    if (ctx->r12 != ctx->r13) {
        // 0x8001FA88: nop
    
            goto L_8001FAA4;
    }
    // 0x8001FA88: nop

    // 0x8001FA8C: lbu         $t2, 0x25($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X25);
    // 0x8001FA90: lw          $t0, 0x2C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X2C);
    // 0x8001FA94: addiu       $t8, $zero, 0x3
    ctx->r24 = ADD32(0, 0X3);
    // 0x8001FA98: sll         $t9, $t2, 1
    ctx->r25 = S32(ctx->r10 << 1);
    // 0x8001FA9C: addu        $t3, $t0, $t9
    ctx->r11 = ADD32(ctx->r8, ctx->r25);
    // 0x8001FAA0: sh          $t8, 0x0($t3)
    MEM_H(0X0, ctx->r11) = ctx->r24;
L_8001FAA4:
    // 0x8001FAA4: addiu       $t1, $sp, 0x24
    ctx->r9 = ADD32(ctx->r29, 0X24);
    // 0x8001FAA8: lhu         $at, 0x0($t1)
    ctx->r1 = MEM_HU(ctx->r9, 0X0);
    // 0x8001FAAC: lw          $t6, 0x3C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X3C);
    // 0x8001FAB0: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8001FAB4: sh          $at, 0x0($t6)
    MEM_H(0X0, ctx->r14) = ctx->r1;
L_8001FAB8:
    // 0x8001FAB8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001FABC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8001FAC0: jr          $ra
    // 0x8001FAC4: nop

    return;
    // 0x8001FAC4: nop

;}
