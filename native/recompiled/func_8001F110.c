#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001F110(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001F110: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8001F114: sw          $a0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r4;
    // 0x8001F118: lw          $t6, 0x40($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X40);
    // 0x8001F11C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001F120: lbu         $t7, 0x65($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X65);
    // 0x8001F124: beq         $t7, $zero, L_8001F150
    if (ctx->r15 == 0) {
        // 0x8001F128: nop
    
            goto L_8001F150;
    }
    // 0x8001F128: nop

    // 0x8001F12C: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x8001F130: jal         0x8001F52C
    // 0x8001F134: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    func_8001F52C(rdram, ctx);
        goto after_0;
    // 0x8001F134: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    after_0:
    // 0x8001F138: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8001F13C: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8001F140: beq         $t8, $zero, L_8001F150
    if (ctx->r24 == 0) {
        // 0x8001F144: nop
    
            goto L_8001F150;
    }
    // 0x8001F144: nop

    // 0x8001F148: b           L_8001F1FC
    // 0x8001F14C: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001F1FC;
    // 0x8001F14C: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001F150:
    // 0x8001F150: lw          $t9, 0x40($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X40);
    // 0x8001F154: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001F158: addiu       $a3, $sp, 0x1C
    ctx->r7 = ADD32(ctx->r29, 0X1C);
    // 0x8001F15C: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x8001F160: jal         0x8001D050
    // 0x8001F164: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    func_8001D050(rdram, ctx);
        goto after_1;
    // 0x8001F164: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    after_1:
    // 0x8001F168: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8001F16C: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x8001F170: beq         $t0, $zero, L_8001F1B8
    if (ctx->r8 == 0) {
        // 0x8001F174: addiu       $at, $zero, 0x2
        ctx->r1 = ADD32(0, 0X2);
            goto L_8001F1B8;
    }
    // 0x8001F174: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001F178: beq         $t0, $at, L_8001F188
    if (ctx->r8 == ctx->r1) {
        // 0x8001F17C: nop
    
            goto L_8001F188;
    }
    // 0x8001F17C: nop

    // 0x8001F180: b           L_8001F1FC
    // 0x8001F184: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
        goto L_8001F1FC;
    // 0x8001F184: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
L_8001F188:
    // 0x8001F188: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x8001F18C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001F190: addiu       $a3, $sp, 0x1C
    ctx->r7 = ADD32(ctx->r29, 0X1C);
    // 0x8001F194: lw          $a0, 0x4($t1)
    ctx->r4 = MEM_W(ctx->r9, 0X4);
    // 0x8001F198: jal         0x8001D050
    // 0x8001F19C: lw          $a1, 0x8($t1)
    ctx->r5 = MEM_W(ctx->r9, 0X8);
    func_8001D050(rdram, ctx);
        goto after_2;
    // 0x8001F19C: lw          $a1, 0x8($t1)
    ctx->r5 = MEM_W(ctx->r9, 0X8);
    after_2:
    // 0x8001F1A0: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8001F1A4: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x8001F1A8: beq         $t2, $zero, L_8001F1B8
    if (ctx->r10 == 0) {
        // 0x8001F1AC: nop
    
            goto L_8001F1B8;
    }
    // 0x8001F1AC: nop

    // 0x8001F1B0: b           L_8001F1FC
    // 0x8001F1B4: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_8001F1FC;
    // 0x8001F1B4: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8001F1B8:
    // 0x8001F1B8: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
L_8001F1BC:
    // 0x8001F1BC: lw          $t3, 0x3C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F1C0: lw          $t5, 0x40($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X40);
    // 0x8001F1C4: addu        $t4, $sp, $t3
    ctx->r12 = ADD32(ctx->r29, ctx->r11);
    // 0x8001F1C8: addu        $t7, $t5, $t3
    ctx->r15 = ADD32(ctx->r13, ctx->r11);
    // 0x8001F1CC: lbu         $t6, 0xC($t7)
    ctx->r14 = MEM_BU(ctx->r15, 0XC);
    // 0x8001F1D0: lbu         $t4, 0x1C($t4)
    ctx->r12 = MEM_BU(ctx->r12, 0X1C);
    // 0x8001F1D4: beq         $t4, $t6, L_8001F1E4
    if (ctx->r12 == ctx->r14) {
        // 0x8001F1D8: nop
    
            goto L_8001F1E4;
    }
    // 0x8001F1D8: nop

    // 0x8001F1DC: b           L_8001F1FC
    // 0x8001F1E0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8001F1FC;
    // 0x8001F1E0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8001F1E4:
    // 0x8001F1E4: lw          $t8, 0x3C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F1E8: addiu       $t9, $t8, 0x1
    ctx->r25 = ADD32(ctx->r24, 0X1);
    // 0x8001F1EC: slti        $at, $t9, 0x20
    ctx->r1 = SIGNED(ctx->r25) < 0X20 ? 1 : 0;
    // 0x8001F1F0: bne         $at, $zero, L_8001F1BC
    if (ctx->r1 != 0) {
        // 0x8001F1F4: sw          $t9, 0x3C($sp)
        MEM_W(0X3C, ctx->r29) = ctx->r25;
            goto L_8001F1BC;
    }
    // 0x8001F1F4: sw          $t9, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r25;
    // 0x8001F1F8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001F1FC:
    // 0x8001F1FC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001F200: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    // 0x8001F204: jr          $ra
    // 0x8001F208: nop

    return;
    // 0x8001F208: nop

;}
