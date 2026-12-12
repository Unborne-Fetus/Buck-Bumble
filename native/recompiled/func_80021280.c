#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80021280(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80021280: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80021284: sw          $a0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r4;
    // 0x80021288: lw          $t6, 0x48($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X48);
    // 0x8002128C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80021290: sw          $a1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r5;
    // 0x80021294: sw          $a2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r6;
    // 0x80021298: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8002129C: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x800212A0: andi        $t8, $t7, 0x1
    ctx->r24 = ctx->r15 & 0X1;
    // 0x800212A4: bne         $t8, $zero, L_800212B4
    if (ctx->r24 != 0) {
        // 0x800212A8: nop
    
            goto L_800212B4;
    }
    // 0x800212A8: nop

    // 0x800212AC: b           L_800213B4
    // 0x800212B0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800213B4;
    // 0x800212B0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800212B4:
    // 0x800212B4: jal         0x8001F110
    // 0x800212B8: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x800212B8: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    after_0:
    // 0x800212BC: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x800212C0: bne         $v0, $at, L_800212D0
    if (ctx->r2 != ctx->r1) {
        // 0x800212C4: nop
    
            goto L_800212D0;
    }
    // 0x800212C4: nop

    // 0x800212C8: b           L_800213B4
    // 0x800212CC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_800213B4;
    // 0x800212CC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_800212D0:
    // 0x800212D0: lw          $t9, 0x48($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X48);
    // 0x800212D4: lbu         $t0, 0x65($t9)
    ctx->r8 = MEM_BU(ctx->r25, 0X65);
    // 0x800212D8: beq         $t0, $zero, L_80021304
    if (ctx->r8 == 0) {
        // 0x800212DC: nop
    
            goto L_80021304;
    }
    // 0x800212DC: nop

    // 0x800212E0: sb          $zero, 0x65($t9)
    MEM_B(0X65, ctx->r25) = 0;
    // 0x800212E4: jal         0x8001F52C
    // 0x800212E8: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    func_8001F52C(rdram, ctx);
        goto after_1;
    // 0x800212E8: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    after_1:
    // 0x800212EC: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
    // 0x800212F0: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x800212F4: beq         $t1, $zero, L_80021304
    if (ctx->r9 == 0) {
        // 0x800212F8: nop
    
            goto L_80021304;
    }
    // 0x800212F8: nop

    // 0x800212FC: b           L_800213B4
    // 0x80021300: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_800213B4;
    // 0x80021300: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_80021304:
    // 0x80021304: lw          $t2, 0x48($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X48);
    // 0x80021308: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x8002130C: lw          $t3, 0x50($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X50);
    // 0x80021310: blez        $t3, L_80021394
    if (SIGNED(ctx->r11) <= 0) {
        // 0x80021314: nop
    
            goto L_80021394;
    }
    // 0x80021314: nop

L_80021318:
    // 0x80021318: lw          $t4, 0x48($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X48);
    // 0x8002131C: lw          $t6, 0x44($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X44);
    // 0x80021320: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x80021324: lw          $t5, 0x5C($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X5C);
    // 0x80021328: lw          $a0, 0x4($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X4);
    // 0x8002132C: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    // 0x80021330: jal         0x8001D050
    // 0x80021334: addu        $a2, $t5, $t6
    ctx->r6 = ADD32(ctx->r13, ctx->r14);
    func_8001D050(rdram, ctx);
        goto after_2;
    // 0x80021334: addu        $a2, $t5, $t6
    ctx->r6 = ADD32(ctx->r13, ctx->r14);
    after_2:
    // 0x80021338: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
    // 0x8002133C: lw          $t7, 0x40($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X40);
    // 0x80021340: beq         $t7, $zero, L_80021350
    if (ctx->r15 == 0) {
        // 0x80021344: nop
    
            goto L_80021350;
    }
    // 0x80021344: nop

    // 0x80021348: b           L_800213B4
    // 0x8002134C: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_800213B4;
    // 0x8002134C: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_80021350:
    // 0x80021350: lhu         $t8, 0x24($sp)
    ctx->r24 = MEM_HU(ctx->r29, 0X24);
    // 0x80021354: beq         $t8, $zero, L_80021374
    if (ctx->r24 == 0) {
        // 0x80021358: nop
    
            goto L_80021374;
    }
    // 0x80021358: nop

    // 0x8002135C: lw          $t0, 0x20($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X20);
    // 0x80021360: beq         $t0, $zero, L_80021374
    if (ctx->r8 == 0) {
        // 0x80021364: nop
    
            goto L_80021374;
    }
    // 0x80021364: nop

    // 0x80021368: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x8002136C: addiu       $t1, $t9, 0x1
    ctx->r9 = ADD32(ctx->r25, 0X1);
    // 0x80021370: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
L_80021374:
    // 0x80021374: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x80021378: lw          $t4, 0x48($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X48);
    // 0x8002137C: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80021380: sw          $t3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r11;
    // 0x80021384: lw          $t5, 0x50($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X50);
    // 0x80021388: slt         $at, $t3, $t5
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x8002138C: bne         $at, $zero, L_80021318
    if (ctx->r1 != 0) {
        // 0x80021390: nop
    
            goto L_80021318;
    }
    // 0x80021390: nop

L_80021394:
    // 0x80021394: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80021398: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x8002139C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x800213A0: sw          $t6, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r14;
    // 0x800213A4: lw          $t8, 0x48($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X48);
    // 0x800213A8: lw          $t9, 0x4C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X4C);
    // 0x800213AC: lw          $t0, 0x50($t8)
    ctx->r8 = MEM_W(ctx->r24, 0X50);
    // 0x800213B0: sw          $t0, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r8;
L_800213B4:
    // 0x800213B4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800213B8: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x800213BC: jr          $ra
    // 0x800213C0: nop

    return;
    // 0x800213C0: nop

;}
