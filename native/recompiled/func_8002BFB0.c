#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002BFB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002BFB0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8002BFB4: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8002BFB8: sll         $t6, $s2, 16
    ctx->r14 = S32(ctx->r18 << 16);
    // 0x8002BFBC: sra         $s2, $t6, 16
    ctx->r18 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002BFC0: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x8002BFC4: sll         $t8, $s3, 16
    ctx->r24 = S32(ctx->r19 << 16);
    // 0x8002BFC8: sra         $s3, $t8, 16
    ctx->r19 = S32(SIGNED(ctx->r24) >> 16);
    // 0x8002BFCC: andi        $t6, $s4, 0xFF
    ctx->r14 = ctx->r20 & 0XFF;
    // 0x8002BFD0: sw          $s4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r20;
    // 0x8002BFD4: or          $s4, $t6, $zero
    ctx->r20 = ctx->r14 | 0;
    // 0x8002BFD8: bgtz        $s3, L_8002BFEC
    if (SIGNED(ctx->r19) > 0) {
        // 0x8002BFDC: sw          $ra, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r31;
            goto L_8002BFEC;
    }
    // 0x8002BFDC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002BFE0: lui         $s1, 0x8001
    ctx->r17 = S32(0X8001 << 16);
    // 0x8002BFE4: addiu       $s1, $s1, 0x1060
    ctx->r17 = ADD32(ctx->r17, 0X1060);
    // 0x8002BFE8: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
L_8002BFEC:
    // 0x8002BFEC: addiu       $v0, $zero, 0x66
    ctx->r2 = ADD32(0, 0X66);
    // 0x8002BFF0: beq         $v0, $s4, L_8002C024
    if (ctx->r2 == ctx->r20) {
        // 0x8002BFF4: or          $v1, $s4, $zero
        ctx->r3 = ctx->r20 | 0;
            goto L_8002C024;
    }
    // 0x8002BFF4: or          $v1, $s4, $zero
    ctx->r3 = ctx->r20 | 0;
    // 0x8002BFF8: addiu       $a0, $zero, 0x67
    ctx->r4 = ADD32(0, 0X67);
    // 0x8002BFFC: beq         $a0, $v1, L_8002C008
    if (ctx->r4 == ctx->r3) {
        // 0x8002C000: addiu       $at, $zero, 0x47
        ctx->r1 = ADD32(0, 0X47);
            goto L_8002C008;
    }
    // 0x8002C000: addiu       $at, $zero, 0x47
    ctx->r1 = ADD32(0, 0X47);
    // 0x8002C004: bne         $v1, $at, L_8002C260
    if (ctx->r3 != ctx->r1) {
        // 0x8002C008: slti        $at, $s2, -0x4
        ctx->r1 = SIGNED(ctx->r18) < -0X4 ? 1 : 0;
            goto L_8002C260;
    }
L_8002C008:
    // 0x8002C008: slti        $at, $s2, -0x4
    ctx->r1 = SIGNED(ctx->r18) < -0X4 ? 1 : 0;
    // 0x8002C00C: bne         $at, $zero, L_8002C260
    if (ctx->r1 != 0) {
        // 0x8002C010: nop
    
            goto L_8002C260;
    }
    // 0x8002C010: nop

    // 0x8002C014: lw          $t7, 0x24($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X24);
    // 0x8002C018: slt         $at, $s2, $t7
    ctx->r1 = SIGNED(ctx->r18) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8002C01C: beq         $at, $zero, L_8002C260
    if (ctx->r1 == 0) {
        // 0x8002C020: nop
    
            goto L_8002C260;
    }
    // 0x8002C020: nop

L_8002C024:
    // 0x8002C024: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002C028: sll         $t8, $s2, 16
    ctx->r24 = S32(ctx->r18 << 16);
    // 0x8002C02C: beq         $v0, $v1, L_8002C068
    if (ctx->r2 == ctx->r3) {
        // 0x8002C030: sra         $s2, $t8, 16
        ctx->r18 = S32(SIGNED(ctx->r24) >> 16);
            goto L_8002C068;
    }
    // 0x8002C030: sra         $s2, $t8, 16
    ctx->r18 = S32(SIGNED(ctx->r24) >> 16);
    // 0x8002C034: lw          $t6, 0x30($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X30);
    // 0x8002C038: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C03C: andi        $t7, $t6, 0x8
    ctx->r15 = ctx->r14 & 0X8;
    // 0x8002C040: bne         $t7, $zero, L_8002C058
    if (ctx->r15 != 0) {
        // 0x8002C044: slt         $at, $s3, $v0
        ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r2) ? 1 : 0;
            goto L_8002C058;
    }
    // 0x8002C044: slt         $at, $s3, $v0
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8002C048: beql        $at, $zero, L_8002C05C
    if (ctx->r1 == 0) {
        // 0x8002C04C: subu        $t8, $v0, $s2
        ctx->r24 = SUB32(ctx->r2, ctx->r18);
            goto L_8002C05C;
    }
    goto skip_0;
    // 0x8002C04C: subu        $t8, $v0, $s2
    ctx->r24 = SUB32(ctx->r2, ctx->r18);
    skip_0:
    // 0x8002C050: sw          $s3, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->r19;
    // 0x8002C054: or          $v0, $s3, $zero
    ctx->r2 = ctx->r19 | 0;
L_8002C058:
    // 0x8002C058: subu        $t8, $v0, $s2
    ctx->r24 = SUB32(ctx->r2, ctx->r18);
L_8002C05C:
    // 0x8002C05C: bgez        $t8, L_8002C068
    if (SIGNED(ctx->r24) >= 0) {
        // 0x8002C060: sw          $t8, 0x24($s0)
        MEM_W(0X24, ctx->r16) = ctx->r24;
            goto L_8002C068;
    }
    // 0x8002C060: sw          $t8, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->r24;
    // 0x8002C064: sw          $zero, 0x24($s0)
    MEM_W(0X24, ctx->r16) = 0;
L_8002C068:
    // 0x8002C068: bgtz        $s2, L_8002C138
    if (SIGNED(ctx->r18) > 0) {
        // 0x8002C06C: slt         $at, $s3, $s2
        ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r18) ? 1 : 0;
            goto L_8002C138;
    }
    // 0x8002C06C: slt         $at, $s3, $s2
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x8002C070: lw          $t7, 0x8($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X8);
    // 0x8002C074: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C078: addiu       $t6, $zero, 0x30
    ctx->r14 = ADD32(0, 0X30);
    // 0x8002C07C: negu        $v1, $s2
    ctx->r3 = SUB32(0, ctx->r18);
    // 0x8002C080: addu        $t9, $t7, $t8
    ctx->r25 = ADD32(ctx->r15, ctx->r24);
    // 0x8002C084: sb          $t6, 0x0($t9)
    MEM_B(0X0, ctx->r25) = ctx->r14;
    // 0x8002C088: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C08C: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C090: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8002C094: addiu       $t8, $t7, 0x1
    ctx->r24 = ADD32(ctx->r15, 0X1);
    // 0x8002C098: bgtz        $v0, L_8002C0B0
    if (SIGNED(ctx->r2) > 0) {
        // 0x8002C09C: sw          $t8, 0x14($s0)
        MEM_W(0X14, ctx->r16) = ctx->r24;
            goto L_8002C0B0;
    }
    // 0x8002C09C: sw          $t8, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r24;
    // 0x8002C0A0: lw          $t6, 0x30($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X30);
    // 0x8002C0A4: andi        $t9, $t6, 0x8
    ctx->r25 = ctx->r14 & 0X8;
    // 0x8002C0A8: beql        $t9, $zero, L_8002C0D8
    if (ctx->r25 == 0) {
        // 0x8002C0AC: slt         $at, $v0, $v1
        ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
            goto L_8002C0D8;
    }
    goto skip_1;
    // 0x8002C0AC: slt         $at, $v0, $v1
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    skip_1:
L_8002C0B0:
    // 0x8002C0B0: lw          $t8, 0x8($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X8);
    // 0x8002C0B4: lw          $t6, 0x14($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X14);
    // 0x8002C0B8: addiu       $t7, $zero, 0x2E
    ctx->r15 = ADD32(0, 0X2E);
    // 0x8002C0BC: addu        $t9, $t8, $t6
    ctx->r25 = ADD32(ctx->r24, ctx->r14);
    // 0x8002C0C0: sb          $t7, 0x0($t9)
    MEM_B(0X0, ctx->r25) = ctx->r15;
    // 0x8002C0C4: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C0C8: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C0CC: addiu       $t6, $t8, 0x1
    ctx->r14 = ADD32(ctx->r24, 0X1);
    // 0x8002C0D0: sw          $t6, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r14;
    // 0x8002C0D4: slt         $at, $v0, $v1
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
L_8002C0D8:
    // 0x8002C0D8: beql        $at, $zero, L_8002C0F4
    if (ctx->r1 == 0) {
        // 0x8002C0DC: addu        $t8, $v0, $s2
        ctx->r24 = ADD32(ctx->r2, ctx->r18);
            goto L_8002C0F4;
    }
    goto skip_2;
    // 0x8002C0DC: addu        $t8, $v0, $s2
    ctx->r24 = ADD32(ctx->r2, ctx->r18);
    skip_2:
    // 0x8002C0E0: negu        $s2, $v0
    ctx->r18 = SUB32(0, ctx->r2);
    // 0x8002C0E4: sll         $t7, $s2, 16
    ctx->r15 = S32(ctx->r18 << 16);
    // 0x8002C0E8: sra         $s2, $t7, 16
    ctx->r18 = S32(SIGNED(ctx->r15) >> 16);
    // 0x8002C0EC: negu        $v1, $s2
    ctx->r3 = SUB32(0, ctx->r18);
    // 0x8002C0F0: addu        $t8, $v0, $s2
    ctx->r24 = ADD32(ctx->r2, ctx->r18);
L_8002C0F4:
    // 0x8002C0F4: slt         $at, $t8, $s3
    ctx->r1 = SIGNED(ctx->r24) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x8002C0F8: sw          $v1, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r3;
    // 0x8002C0FC: beq         $at, $zero, L_8002C110
    if (ctx->r1 == 0) {
        // 0x8002C100: sw          $t8, 0x24($s0)
        MEM_W(0X24, ctx->r16) = ctx->r24;
            goto L_8002C110;
    }
    // 0x8002C100: sw          $t8, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->r24;
    // 0x8002C104: sll         $s3, $t8, 16
    ctx->r19 = S32(ctx->r24 << 16);
    // 0x8002C108: sra         $t6, $s3, 16
    ctx->r14 = S32(SIGNED(ctx->r19) >> 16);
    // 0x8002C10C: or          $s3, $t6, $zero
    ctx->r19 = ctx->r14 | 0;
L_8002C110:
    // 0x8002C110: lw          $t7, 0x8($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X8);
    // 0x8002C114: lw          $t9, 0x14($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X14);
    // 0x8002C118: sw          $s3, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->r19;
    // 0x8002C11C: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    // 0x8002C120: jal         0x800297C0
    // 0x8002C124: addu        $a0, $t7, $t9
    ctx->r4 = ADD32(ctx->r15, ctx->r25);
    func_800297C0(rdram, ctx);
        goto after_0;
    // 0x8002C124: addu        $a0, $t7, $t9
    ctx->r4 = ADD32(ctx->r15, ctx->r25);
    after_0:
    // 0x8002C128: lw          $t8, 0x24($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X24);
    // 0x8002C12C: subu        $t6, $t8, $s3
    ctx->r14 = SUB32(ctx->r24, ctx->r19);
    // 0x8002C130: b           L_8002C4BC
    // 0x8002C134: sw          $t6, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r14;
        goto L_8002C4BC;
    // 0x8002C134: sw          $t6, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r14;
L_8002C138:
    // 0x8002C138: beq         $at, $zero, L_8002C1B0
    if (ctx->r1 == 0) {
        // 0x8002C13C: or          $a1, $s1, $zero
        ctx->r5 = ctx->r17 | 0;
            goto L_8002C1B0;
    }
    // 0x8002C13C: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8002C140: lw          $t7, 0x8($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X8);
    // 0x8002C144: lw          $t9, 0x14($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X14);
    // 0x8002C148: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8002C14C: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    // 0x8002C150: jal         0x800297C0
    // 0x8002C154: addu        $a0, $t7, $t9
    ctx->r4 = ADD32(ctx->r15, ctx->r25);
    func_800297C0(rdram, ctx);
        goto after_1;
    // 0x8002C154: addu        $a0, $t7, $t9
    ctx->r4 = ADD32(ctx->r15, ctx->r25);
    after_1:
    // 0x8002C158: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C15C: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C160: subu        $t7, $s2, $s3
    ctx->r15 = SUB32(ctx->r18, ctx->r19);
    // 0x8002C164: addu        $t6, $t8, $s3
    ctx->r14 = ADD32(ctx->r24, ctx->r19);
    // 0x8002C168: sw          $t6, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r14;
    // 0x8002C16C: bgtz        $v0, L_8002C184
    if (SIGNED(ctx->r2) > 0) {
        // 0x8002C170: sw          $t7, 0x18($s0)
        MEM_W(0X18, ctx->r16) = ctx->r15;
            goto L_8002C184;
    }
    // 0x8002C170: sw          $t7, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r15;
    // 0x8002C174: lw          $t9, 0x30($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X30);
    // 0x8002C178: andi        $t8, $t9, 0x8
    ctx->r24 = ctx->r25 & 0X8;
    // 0x8002C17C: beq         $t8, $zero, L_8002C1A8
    if (ctx->r24 == 0) {
        // 0x8002C180: nop
    
            goto L_8002C1A8;
    }
    // 0x8002C180: nop

L_8002C184:
    // 0x8002C184: lw          $t7, 0x8($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X8);
    // 0x8002C188: lw          $t9, 0x14($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X14);
    // 0x8002C18C: addiu       $t6, $zero, 0x2E
    ctx->r14 = ADD32(0, 0X2E);
    // 0x8002C190: addu        $t8, $t7, $t9
    ctx->r24 = ADD32(ctx->r15, ctx->r25);
    // 0x8002C194: sb          $t6, 0x0($t8)
    MEM_B(0X0, ctx->r24) = ctx->r14;
    // 0x8002C198: lw          $t7, 0x1C($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X1C);
    // 0x8002C19C: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C1A0: addiu       $t9, $t7, 0x1
    ctx->r25 = ADD32(ctx->r15, 0X1);
    // 0x8002C1A4: sw          $t9, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->r25;
L_8002C1A8:
    // 0x8002C1A8: b           L_8002C4BC
    // 0x8002C1AC: sw          $v0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r2;
        goto L_8002C4BC;
    // 0x8002C1AC: sw          $v0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r2;
L_8002C1B0:
    // 0x8002C1B0: lw          $t6, 0x8($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X8);
    // 0x8002C1B4: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C1B8: or          $a2, $s2, $zero
    ctx->r6 = ctx->r18 | 0;
    // 0x8002C1BC: jal         0x800297C0
    // 0x8002C1C0: addu        $a0, $t6, $t8
    ctx->r4 = ADD32(ctx->r14, ctx->r24);
    func_800297C0(rdram, ctx);
        goto after_2;
    // 0x8002C1C0: addu        $a0, $t6, $t8
    ctx->r4 = ADD32(ctx->r14, ctx->r24);
    after_2:
    // 0x8002C1C4: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C1C8: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C1CC: subu        $s3, $s3, $s2
    ctx->r19 = SUB32(ctx->r19, ctx->r18);
    // 0x8002C1D0: sll         $t6, $s3, 16
    ctx->r14 = S32(ctx->r19 << 16);
    // 0x8002C1D4: addu        $t9, $t7, $s2
    ctx->r25 = ADD32(ctx->r15, ctx->r18);
    // 0x8002C1D8: sw          $t9, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r25;
    // 0x8002C1DC: bgtz        $v0, L_8002C1F4
    if (SIGNED(ctx->r2) > 0) {
        // 0x8002C1E0: sra         $s3, $t6, 16
        ctx->r19 = S32(SIGNED(ctx->r14) >> 16);
            goto L_8002C1F4;
    }
    // 0x8002C1E0: sra         $s3, $t6, 16
    ctx->r19 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002C1E4: lw          $t7, 0x30($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X30);
    // 0x8002C1E8: andi        $t9, $t7, 0x8
    ctx->r25 = ctx->r15 & 0X8;
    // 0x8002C1EC: beql        $t9, $zero, L_8002C21C
    if (ctx->r25 == 0) {
        // 0x8002C1F0: slt         $at, $v0, $s3
        ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r19) ? 1 : 0;
            goto L_8002C21C;
    }
    goto skip_3;
    // 0x8002C1F0: slt         $at, $v0, $s3
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r19) ? 1 : 0;
    skip_3:
L_8002C1F4:
    // 0x8002C1F4: lw          $t8, 0x8($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X8);
    // 0x8002C1F8: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C1FC: addiu       $t6, $zero, 0x2E
    ctx->r14 = ADD32(0, 0X2E);
    // 0x8002C200: addu        $t9, $t8, $t7
    ctx->r25 = ADD32(ctx->r24, ctx->r15);
    // 0x8002C204: sb          $t6, 0x0($t9)
    MEM_B(0X0, ctx->r25) = ctx->r14;
    // 0x8002C208: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C20C: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C210: addiu       $t7, $t8, 0x1
    ctx->r15 = ADD32(ctx->r24, 0X1);
    // 0x8002C214: sw          $t7, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r15;
    // 0x8002C218: slt         $at, $v0, $s3
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r19) ? 1 : 0;
L_8002C21C:
    // 0x8002C21C: beq         $at, $zero, L_8002C230
    if (ctx->r1 == 0) {
        // 0x8002C220: addu        $a1, $s2, $s1
        ctx->r5 = ADD32(ctx->r18, ctx->r17);
            goto L_8002C230;
    }
    // 0x8002C220: addu        $a1, $s2, $s1
    ctx->r5 = ADD32(ctx->r18, ctx->r17);
    // 0x8002C224: sll         $s3, $v0, 16
    ctx->r19 = S32(ctx->r2 << 16);
    // 0x8002C228: sra         $t6, $s3, 16
    ctx->r14 = S32(SIGNED(ctx->r19) >> 16);
    // 0x8002C22C: or          $s3, $t6, $zero
    ctx->r19 = ctx->r14 | 0;
L_8002C230:
    // 0x8002C230: lw          $t9, 0x8($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X8);
    // 0x8002C234: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C238: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    // 0x8002C23C: jal         0x800297C0
    // 0x8002C240: addu        $a0, $t9, $t8
    ctx->r4 = ADD32(ctx->r25, ctx->r24);
    func_800297C0(rdram, ctx);
        goto after_3;
    // 0x8002C240: addu        $a0, $t9, $t8
    ctx->r4 = ADD32(ctx->r25, ctx->r24);
    after_3:
    // 0x8002C244: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C248: lw          $t9, 0x24($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X24);
    // 0x8002C24C: addu        $t6, $t7, $s3
    ctx->r14 = ADD32(ctx->r15, ctx->r19);
    // 0x8002C250: subu        $t8, $t9, $s3
    ctx->r24 = SUB32(ctx->r25, ctx->r19);
    // 0x8002C254: sw          $t6, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r14;
    // 0x8002C258: b           L_8002C4BC
    // 0x8002C25C: sw          $t8, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r24;
        goto L_8002C4BC;
    // 0x8002C25C: sw          $t8, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r24;
L_8002C260:
    // 0x8002C260: beq         $a0, $v1, L_8002C270
    if (ctx->r4 == ctx->r3) {
        // 0x8002C264: addiu       $at, $zero, 0x47
        ctx->r1 = ADD32(0, 0X47);
            goto L_8002C270;
    }
    // 0x8002C264: addiu       $at, $zero, 0x47
    ctx->r1 = ADD32(0, 0X47);
    // 0x8002C268: bnel        $v1, $at, L_8002C2B0
    if (ctx->r3 != ctx->r1) {
        // 0x8002C26C: lw          $t8, 0x8($s0)
        ctx->r24 = MEM_W(ctx->r16, 0X8);
            goto L_8002C2B0;
    }
    goto skip_4;
    // 0x8002C26C: lw          $t8, 0x8($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X8);
    skip_4:
L_8002C270:
    // 0x8002C270: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C274: addiu       $s4, $zero, 0x45
    ctx->r20 = ADD32(0, 0X45);
    // 0x8002C278: slt         $at, $s3, $v0
    ctx->r1 = SIGNED(ctx->r19) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8002C27C: beql        $at, $zero, L_8002C290
    if (ctx->r1 == 0) {
        // 0x8002C280: addiu       $t7, $v0, -0x1
        ctx->r15 = ADD32(ctx->r2, -0X1);
            goto L_8002C290;
    }
    goto skip_5;
    // 0x8002C280: addiu       $t7, $v0, -0x1
    ctx->r15 = ADD32(ctx->r2, -0X1);
    skip_5:
    // 0x8002C284: sw          $s3, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->r19;
    // 0x8002C288: or          $v0, $s3, $zero
    ctx->r2 = ctx->r19 | 0;
    // 0x8002C28C: addiu       $t7, $v0, -0x1
    ctx->r15 = ADD32(ctx->r2, -0X1);
L_8002C290:
    // 0x8002C290: bgez        $t7, L_8002C29C
    if (SIGNED(ctx->r15) >= 0) {
        // 0x8002C294: sw          $t7, 0x24($s0)
        MEM_W(0X24, ctx->r16) = ctx->r15;
            goto L_8002C29C;
    }
    // 0x8002C294: sw          $t7, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->r15;
    // 0x8002C298: sw          $zero, 0x24($s0)
    MEM_W(0X24, ctx->r16) = 0;
L_8002C29C:
    // 0x8002C29C: bne         $a0, $v1, L_8002C2AC
    if (ctx->r4 != ctx->r3) {
        // 0x8002C2A0: nop
    
            goto L_8002C2AC;
    }
    // 0x8002C2A0: nop

    // 0x8002C2A4: b           L_8002C2AC
    // 0x8002C2A8: addiu       $s4, $zero, 0x65
    ctx->r20 = ADD32(0, 0X65);
        goto L_8002C2AC;
    // 0x8002C2A8: addiu       $s4, $zero, 0x65
    ctx->r20 = ADD32(0, 0X65);
L_8002C2AC:
    // 0x8002C2AC: lw          $t8, 0x8($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X8);
L_8002C2B0:
    // 0x8002C2B0: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C2B4: lbu         $t9, 0x0($s1)
    ctx->r25 = MEM_BU(ctx->r17, 0X0);
    // 0x8002C2B8: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x8002C2BC: addu        $t6, $t8, $t7
    ctx->r14 = ADD32(ctx->r24, ctx->r15);
    // 0x8002C2C0: sb          $t9, 0x0($t6)
    MEM_B(0X0, ctx->r14) = ctx->r25;
    // 0x8002C2C4: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C2C8: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C2CC: addiu       $t7, $t8, 0x1
    ctx->r15 = ADD32(ctx->r24, 0X1);
    // 0x8002C2D0: bgtz        $v0, L_8002C2E8
    if (SIGNED(ctx->r2) > 0) {
        // 0x8002C2D4: sw          $t7, 0x14($s0)
        MEM_W(0X14, ctx->r16) = ctx->r15;
            goto L_8002C2E8;
    }
    // 0x8002C2D4: sw          $t7, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r15;
    // 0x8002C2D8: lw          $t9, 0x30($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X30);
    // 0x8002C2DC: andi        $t6, $t9, 0x8
    ctx->r14 = ctx->r25 & 0X8;
    // 0x8002C2E0: beq         $t6, $zero, L_8002C30C
    if (ctx->r14 == 0) {
        // 0x8002C2E4: nop
    
            goto L_8002C30C;
    }
    // 0x8002C2E4: nop

L_8002C2E8:
    // 0x8002C2E8: lw          $t7, 0x8($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X8);
    // 0x8002C2EC: lw          $t9, 0x14($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X14);
    // 0x8002C2F0: addiu       $t8, $zero, 0x2E
    ctx->r24 = ADD32(0, 0X2E);
    // 0x8002C2F4: addu        $t6, $t7, $t9
    ctx->r14 = ADD32(ctx->r15, ctx->r25);
    // 0x8002C2F8: sb          $t8, 0x0($t6)
    MEM_B(0X0, ctx->r14) = ctx->r24;
    // 0x8002C2FC: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C300: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x8002C304: addiu       $t9, $t7, 0x1
    ctx->r25 = ADD32(ctx->r15, 0X1);
    // 0x8002C308: sw          $t9, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r25;
L_8002C30C:
    // 0x8002C30C: blezl       $v0, L_8002C368
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8002C310: lw          $t6, 0x8($s0)
        ctx->r14 = MEM_W(ctx->r16, 0X8);
            goto L_8002C368;
    }
    goto skip_6;
    // 0x8002C310: lw          $t6, 0x8($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X8);
    skip_6:
    // 0x8002C314: addiu       $s3, $s3, -0x1
    ctx->r19 = ADD32(ctx->r19, -0X1);
    // 0x8002C318: sll         $t8, $s3, 16
    ctx->r24 = S32(ctx->r19 << 16);
    // 0x8002C31C: sra         $s3, $t8, 16
    ctx->r19 = S32(SIGNED(ctx->r24) >> 16);
    // 0x8002C320: slt         $at, $v0, $s3
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r19) ? 1 : 0;
    // 0x8002C324: beq         $at, $zero, L_8002C338
    if (ctx->r1 == 0) {
        // 0x8002C328: or          $a1, $s1, $zero
        ctx->r5 = ctx->r17 | 0;
            goto L_8002C338;
    }
    // 0x8002C328: or          $a1, $s1, $zero
    ctx->r5 = ctx->r17 | 0;
    // 0x8002C32C: sll         $s3, $v0, 16
    ctx->r19 = S32(ctx->r2 << 16);
    // 0x8002C330: sra         $t7, $s3, 16
    ctx->r15 = S32(SIGNED(ctx->r19) >> 16);
    // 0x8002C334: or          $s3, $t7, $zero
    ctx->r19 = ctx->r15 | 0;
L_8002C338:
    // 0x8002C338: lw          $t9, 0x8($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X8);
    // 0x8002C33C: lw          $t8, 0x14($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X14);
    // 0x8002C340: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    // 0x8002C344: jal         0x800297C0
    // 0x8002C348: addu        $a0, $t9, $t8
    ctx->r4 = ADD32(ctx->r25, ctx->r24);
    func_800297C0(rdram, ctx);
        goto after_4;
    // 0x8002C348: addu        $a0, $t9, $t8
    ctx->r4 = ADD32(ctx->r25, ctx->r24);
    after_4:
    // 0x8002C34C: lw          $t6, 0x14($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X14);
    // 0x8002C350: lw          $t9, 0x24($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X24);
    // 0x8002C354: addu        $t7, $t6, $s3
    ctx->r15 = ADD32(ctx->r14, ctx->r19);
    // 0x8002C358: subu        $t8, $t9, $s3
    ctx->r24 = SUB32(ctx->r25, ctx->r19);
    // 0x8002C35C: sw          $t7, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r15;
    // 0x8002C360: sw          $t8, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r24;
    // 0x8002C364: lw          $t6, 0x8($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X8);
L_8002C368:
    // 0x8002C368: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C36C: addu        $s1, $t6, $t7
    ctx->r17 = ADD32(ctx->r14, ctx->r15);
    // 0x8002C370: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x8002C374: bltz        $s2, L_8002C38C
    if (SIGNED(ctx->r18) < 0) {
        // 0x8002C378: sb          $s4, -0x1($s1)
        MEM_B(-0X1, ctx->r17) = ctx->r20;
            goto L_8002C38C;
    }
    // 0x8002C378: sb          $s4, -0x1($s1)
    MEM_B(-0X1, ctx->r17) = ctx->r20;
    // 0x8002C37C: addiu       $t9, $zero, 0x2B
    ctx->r25 = ADD32(0, 0X2B);
    // 0x8002C380: sb          $t9, 0x0($s1)
    MEM_B(0X0, ctx->r17) = ctx->r25;
    // 0x8002C384: b           L_8002C3A8
    // 0x8002C388: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
        goto L_8002C3A8;
    // 0x8002C388: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_8002C38C:
    // 0x8002C38C: negu        $s2, $s2
    ctx->r18 = SUB32(0, ctx->r18);
    // 0x8002C390: sll         $t6, $s2, 16
    ctx->r14 = S32(ctx->r18 << 16);
    // 0x8002C394: addiu       $t8, $zero, 0x2D
    ctx->r24 = ADD32(0, 0X2D);
    // 0x8002C398: sra         $t7, $t6, 16
    ctx->r15 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002C39C: sb          $t8, 0x0($s1)
    MEM_B(0X0, ctx->r17) = ctx->r24;
    // 0x8002C3A0: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x8002C3A4: or          $s2, $t7, $zero
    ctx->r18 = ctx->r15 | 0;
L_8002C3A8:
    // 0x8002C3A8: slti        $at, $s2, 0x64
    ctx->r1 = SIGNED(ctx->r18) < 0X64 ? 1 : 0;
    // 0x8002C3AC: bnel        $at, $zero, L_8002C458
    if (ctx->r1 != 0) {
        // 0x8002C3B0: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_8002C458;
    }
    goto skip_7;
    // 0x8002C3B0: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    skip_7:
    // 0x8002C3B4: slti        $at, $s2, 0x3E8
    ctx->r1 = SIGNED(ctx->r18) < 0X3E8 ? 1 : 0;
    // 0x8002C3B8: bne         $at, $zero, L_8002C408
    if (ctx->r1 != 0) {
        // 0x8002C3BC: addiu       $v0, $zero, 0x3E8
        ctx->r2 = ADD32(0, 0X3E8);
            goto L_8002C408;
    }
    // 0x8002C3BC: addiu       $v0, $zero, 0x3E8
    ctx->r2 = ADD32(0, 0X3E8);
    // 0x8002C3C0: div         $zero, $s2, $v0
    lo = S32(S64(S32(ctx->r18)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r18)) % S64(S32(ctx->r2)));
    // 0x8002C3C4: bne         $v0, $zero, L_8002C3D0
    if (ctx->r2 != 0) {
        // 0x8002C3C8: nop
    
            goto L_8002C3D0;
    }
    // 0x8002C3C8: nop

    // 0x8002C3CC: break       7
    do_break(2147664844);
L_8002C3D0:
    // 0x8002C3D0: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8002C3D4: bne         $v0, $at, L_8002C3E8
    if (ctx->r2 != ctx->r1) {
        // 0x8002C3D8: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8002C3E8;
    }
    // 0x8002C3D8: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8002C3DC: bne         $s2, $at, L_8002C3E8
    if (ctx->r18 != ctx->r1) {
        // 0x8002C3E0: nop
    
            goto L_8002C3E8;
    }
    // 0x8002C3E0: nop

    // 0x8002C3E4: break       6
    do_break(2147664868);
L_8002C3E8:
    // 0x8002C3E8: mfhi        $s2
    ctx->r18 = hi;
    // 0x8002C3EC: sll         $t6, $s2, 16
    ctx->r14 = S32(ctx->r18 << 16);
    // 0x8002C3F0: mflo        $t9
    ctx->r25 = lo;
    // 0x8002C3F4: addiu       $t8, $t9, 0x30
    ctx->r24 = ADD32(ctx->r25, 0X30);
    // 0x8002C3F8: sra         $t7, $t6, 16
    ctx->r15 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002C3FC: or          $s2, $t7, $zero
    ctx->r18 = ctx->r15 | 0;
    // 0x8002C400: sb          $t8, 0x0($s1)
    MEM_B(0X0, ctx->r17) = ctx->r24;
    // 0x8002C404: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_8002C408:
    // 0x8002C408: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x8002C40C: div         $zero, $s2, $v0
    lo = S32(S64(S32(ctx->r18)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r18)) % S64(S32(ctx->r2)));
    // 0x8002C410: bne         $v0, $zero, L_8002C41C
    if (ctx->r2 != 0) {
        // 0x8002C414: nop
    
            goto L_8002C41C;
    }
    // 0x8002C414: nop

    // 0x8002C418: break       7
    do_break(2147664920);
L_8002C41C:
    // 0x8002C41C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8002C420: bne         $v0, $at, L_8002C434
    if (ctx->r2 != ctx->r1) {
        // 0x8002C424: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8002C434;
    }
    // 0x8002C424: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8002C428: bne         $s2, $at, L_8002C434
    if (ctx->r18 != ctx->r1) {
        // 0x8002C42C: nop
    
            goto L_8002C434;
    }
    // 0x8002C42C: nop

    // 0x8002C430: break       6
    do_break(2147664944);
L_8002C434:
    // 0x8002C434: mfhi        $s2
    ctx->r18 = hi;
    // 0x8002C438: sll         $t6, $s2, 16
    ctx->r14 = S32(ctx->r18 << 16);
    // 0x8002C43C: mflo        $t9
    ctx->r25 = lo;
    // 0x8002C440: addiu       $t8, $t9, 0x30
    ctx->r24 = ADD32(ctx->r25, 0X30);
    // 0x8002C444: sra         $t7, $t6, 16
    ctx->r15 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002C448: or          $s2, $t7, $zero
    ctx->r18 = ctx->r15 | 0;
    // 0x8002C44C: sb          $t8, 0x0($s1)
    MEM_B(0X0, ctx->r17) = ctx->r24;
    // 0x8002C450: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x8002C454: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
L_8002C458:
    // 0x8002C458: div         $zero, $s2, $v0
    lo = S32(S64(S32(ctx->r18)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r18)) % S64(S32(ctx->r2)));
    // 0x8002C45C: bne         $v0, $zero, L_8002C468
    if (ctx->r2 != 0) {
        // 0x8002C460: nop
    
            goto L_8002C468;
    }
    // 0x8002C460: nop

    // 0x8002C464: break       7
    do_break(2147664996);
L_8002C468:
    // 0x8002C468: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8002C46C: bne         $v0, $at, L_8002C480
    if (ctx->r2 != ctx->r1) {
        // 0x8002C470: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8002C480;
    }
    // 0x8002C470: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8002C474: bne         $s2, $at, L_8002C480
    if (ctx->r18 != ctx->r1) {
        // 0x8002C478: nop
    
            goto L_8002C480;
    }
    // 0x8002C478: nop

    // 0x8002C47C: break       6
    do_break(2147665020);
L_8002C480:
    // 0x8002C480: mfhi        $s2
    ctx->r18 = hi;
    // 0x8002C484: sll         $t6, $s2, 16
    ctx->r14 = S32(ctx->r18 << 16);
    // 0x8002C488: mflo        $t9
    ctx->r25 = lo;
    // 0x8002C48C: addiu       $t8, $t9, 0x30
    ctx->r24 = ADD32(ctx->r25, 0X30);
    // 0x8002C490: sra         $t7, $t6, 16
    ctx->r15 = S32(SIGNED(ctx->r14) >> 16);
    // 0x8002C494: addiu       $t9, $t7, 0x30
    ctx->r25 = ADD32(ctx->r15, 0X30);
    // 0x8002C498: sb          $t8, 0x0($s1)
    MEM_B(0X0, ctx->r17) = ctx->r24;
    // 0x8002C49C: sb          $t9, 0x1($s1)
    MEM_B(0X1, ctx->r17) = ctx->r25;
    // 0x8002C4A0: lw          $t8, 0x8($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X8);
    // 0x8002C4A4: or          $s2, $t7, $zero
    ctx->r18 = ctx->r15 | 0;
    // 0x8002C4A8: lw          $t7, 0x14($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X14);
    // 0x8002C4AC: addiu       $s1, $s1, 0x2
    ctx->r17 = ADD32(ctx->r17, 0X2);
    // 0x8002C4B0: subu        $t6, $s1, $t8
    ctx->r14 = SUB32(ctx->r17, ctx->r24);
    // 0x8002C4B4: subu        $t9, $t6, $t7
    ctx->r25 = SUB32(ctx->r14, ctx->r15);
    // 0x8002C4B8: sw          $t9, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->r25;
L_8002C4BC:
    // 0x8002C4BC: lw          $t8, 0x30($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X30);
    // 0x8002C4C0: addiu       $at, $zero, 0x10
    ctx->r1 = ADD32(0, 0X10);
    // 0x8002C4C4: andi        $t6, $t8, 0x14
    ctx->r14 = ctx->r24 & 0X14;
    // 0x8002C4C8: bnel        $t6, $at, L_8002C50C
    if (ctx->r14 != ctx->r1) {
        // 0x8002C4CC: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8002C50C;
    }
    goto skip_8;
    // 0x8002C4CC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_8:
    // 0x8002C4D0: lw          $t7, 0xC($s0)
    ctx->r15 = MEM_W(ctx->r16, 0XC);
    // 0x8002C4D4: lw          $t9, 0x14($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X14);
    // 0x8002C4D8: lw          $t6, 0x18($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X18);
    // 0x8002C4DC: lw          $v1, 0x28($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X28);
    // 0x8002C4E0: addu        $t8, $t7, $t9
    ctx->r24 = ADD32(ctx->r15, ctx->r25);
    // 0x8002C4E4: lw          $t9, 0x1C($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X1C);
    // 0x8002C4E8: addu        $t7, $t8, $t6
    ctx->r15 = ADD32(ctx->r24, ctx->r14);
    // 0x8002C4EC: lw          $t6, 0x20($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X20);
    // 0x8002C4F0: addu        $t8, $t7, $t9
    ctx->r24 = ADD32(ctx->r15, ctx->r25);
    // 0x8002C4F4: addu        $v0, $t8, $t6
    ctx->r2 = ADD32(ctx->r24, ctx->r14);
    // 0x8002C4F8: slt         $at, $v0, $v1
    ctx->r1 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8002C4FC: beq         $at, $zero, L_8002C508
    if (ctx->r1 == 0) {
        // 0x8002C500: subu        $t7, $v1, $v0
        ctx->r15 = SUB32(ctx->r3, ctx->r2);
            goto L_8002C508;
    }
    // 0x8002C500: subu        $t7, $v1, $v0
    ctx->r15 = SUB32(ctx->r3, ctx->r2);
    // 0x8002C504: sw          $t7, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r15;
L_8002C508:
    // 0x8002C508: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_8002C50C:
    // 0x8002C50C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x8002C510: jr          $ra
    // 0x8002C514: nop

    return;
    // 0x8002C514: nop

;}
