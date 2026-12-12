#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800252E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800252E0: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800252E4: sw          $a1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r5;
    // 0x800252E8: lw          $t7, 0x3C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X3C);
    // 0x800252EC: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x800252F0: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x800252F4: addiu       $t8, $t7, 0x3
    ctx->r24 = ADD32(ctx->r15, 0X3);
    // 0x800252F8: srl         $t9, $t8, 2
    ctx->r25 = S32(U32(ctx->r24) >> 2);
    // 0x800252FC: andi        $t0, $t6, 0x3
    ctx->r8 = ctx->r14 & 0X3;
    // 0x80025300: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80025304: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80025308: sw          $t9, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r25;
    // 0x8002530C: bne         $t0, $zero, L_80025398
    if (ctx->r8 != 0) {
        // 0x80025310: sw          $t6, 0x34($sp)
        MEM_W(0X34, ctx->r29) = ctx->r14;
            goto L_80025398;
    }
    // 0x80025310: sw          $t6, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r14;
    // 0x80025314: or          $s0, $t9, $zero
    ctx->r16 = ctx->r25 | 0;
    // 0x80025318: addiu       $t1, $t9, -0x1
    ctx->r9 = ADD32(ctx->r25, -0X1);
    // 0x8002531C: beq         $s0, $zero, L_800253E4
    if (ctx->r16 == 0) {
        // 0x80025320: sw          $t1, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r9;
            goto L_800253E4;
    }
    // 0x80025320: sw          $t1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r9;
L_80025324:
    // 0x80025324: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x80025328: lui         $at, 0x400
    ctx->r1 = S32(0X400 << 16);
    // 0x8002532C: sltu        $at, $t2, $at
    ctx->r1 = ctx->r10 < ctx->r1 ? 1 : 0;
    // 0x80025330: bne         $at, $zero, L_80025368
    if (ctx->r1 != 0) {
        // 0x80025334: lui         $at, 0x500
        ctx->r1 = S32(0X500 << 16);
            goto L_80025368;
    }
    // 0x80025334: lui         $at, 0x500
    ctx->r1 = S32(0X500 << 16);
    // 0x80025338: sltu        $at, $t2, $at
    ctx->r1 = ctx->r10 < ctx->r1 ? 1 : 0;
    // 0x8002533C: beq         $at, $zero, L_80025368
    if (ctx->r1 == 0) {
        // 0x80025340: nop
    
            goto L_80025368;
    }
    // 0x80025340: nop

    // 0x80025344: addiu       $t3, $t2, 0x4
    ctx->r11 = ADD32(ctx->r10, 0X4);
    // 0x80025348: sw          $t3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r11;
    // 0x8002534C: or          $a0, $t2, $zero
    ctx->r4 = ctx->r10 | 0;
    // 0x80025350: jal         0x80028CC0
    // 0x80025354: addiu       $a1, $sp, 0x2C
    ctx->r5 = ADD32(ctx->r29, 0X2C);
    func_80028CC0(rdram, ctx);
        goto after_0;
    // 0x80025354: addiu       $a1, $sp, 0x2C
    ctx->r5 = ADD32(ctx->r29, 0X2C);
    after_0:
    // 0x80025358: jal         0x800244D4
    // 0x8002535C: lw          $a0, 0x2C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X2C);
    func_800244D4(rdram, ctx);
        goto after_1;
    // 0x8002535C: lw          $a0, 0x2C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X2C);
    after_1:
    // 0x80025360: b           L_8002537C
    // 0x80025364: nop

        goto L_8002537C;
    // 0x80025364: nop

L_80025368:
    // 0x80025368: lw          $t4, 0x34($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X34);
    // 0x8002536C: lw          $a0, 0x0($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X0);
    // 0x80025370: addiu       $t5, $t4, 0x4
    ctx->r13 = ADD32(ctx->r12, 0X4);
    // 0x80025374: jal         0x800244D4
    // 0x80025378: sw          $t5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r13;
    func_800244D4(rdram, ctx);
        goto after_2;
    // 0x80025378: sw          $t5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r13;
    after_2:
L_8002537C:
    // 0x8002537C: lw          $t7, 0x30($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X30);
    // 0x80025380: or          $s0, $t7, $zero
    ctx->r16 = ctx->r15 | 0;
    // 0x80025384: addiu       $t8, $t7, -0x1
    ctx->r24 = ADD32(ctx->r15, -0X1);
    // 0x80025388: bne         $s0, $zero, L_80025324
    if (ctx->r16 != 0) {
        // 0x8002538C: sw          $t8, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r24;
            goto L_80025324;
    }
    // 0x8002538C: sw          $t8, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r24;
    // 0x80025390: b           L_800253E4
    // 0x80025394: nop

        goto L_800253E4;
    // 0x80025394: nop

L_80025398:
    // 0x80025398: lw          $t6, 0x30($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X30);
    // 0x8002539C: or          $s0, $t6, $zero
    ctx->r16 = ctx->r14 | 0;
    // 0x800253A0: addiu       $t0, $t6, -0x1
    ctx->r8 = ADD32(ctx->r14, -0X1);
    // 0x800253A4: beq         $s0, $zero, L_800253E4
    if (ctx->r16 == 0) {
        // 0x800253A8: sw          $t0, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r8;
            goto L_800253E4;
    }
    // 0x800253A8: sw          $t0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r8;
L_800253AC:
    // 0x800253AC: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x800253B0: lw          $a1, 0x34($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X34);
    // 0x800253B4: jal         0x8002563C
    // 0x800253B8: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    func_8002563C(rdram, ctx);
        goto after_3;
    // 0x800253B8: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    after_3:
    // 0x800253BC: jal         0x800244D4
    // 0x800253C0: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    func_800244D4(rdram, ctx);
        goto after_4;
    // 0x800253C0: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    after_4:
    // 0x800253C4: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800253C8: lw          $t9, 0x34($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X34);
    // 0x800253CC: or          $s0, $t2, $zero
    ctx->r16 = ctx->r10 | 0;
    // 0x800253D0: addiu       $t3, $t2, -0x1
    ctx->r11 = ADD32(ctx->r10, -0X1);
    // 0x800253D4: addiu       $t1, $t9, 0x4
    ctx->r9 = ADD32(ctx->r25, 0X4);
    // 0x800253D8: sw          $t1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r9;
    // 0x800253DC: bne         $s0, $zero, L_800253AC
    if (ctx->r16 != 0) {
        // 0x800253E0: sw          $t3, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r11;
            goto L_800253AC;
    }
    // 0x800253E0: sw          $t3, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r11;
L_800253E4:
    // 0x800253E4: jal         0x80024484
    // 0x800253E8: nop

    func_80024484(rdram, ctx);
        goto after_5;
    // 0x800253E8: nop

    after_5:
    // 0x800253EC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800253F0: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800253F4: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    // 0x800253F8: jr          $ra
    // 0x800253FC: nop

    return;
    // 0x800253FC: nop

;}
