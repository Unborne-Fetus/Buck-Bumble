#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001B19C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001B19C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8001B1A0: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001B1A4: addiu       $t6, $t6, 0x25D0
    ctx->r14 = ADD32(ctx->r14, 0X25D0);
    // 0x8001B1A8: addiu       $t7, $t6, 0x40
    ctx->r15 = ADD32(ctx->r14, 0X40);
    // 0x8001B1AC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001B1B0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8001B1B4: sw          $t7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r15;
    // 0x8001B1B8: lw          $t8, 0x40($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X40);
    // 0x8001B1BC: beq         $t8, $zero, L_8001B274
    if (ctx->r24 == 0) {
        // 0x8001B1C0: sw          $t8, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r24;
            goto L_8001B274;
    }
    // 0x8001B1C0: sw          $t8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r24;
    // 0x8001B1C4: lw          $t9, 0x8($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X8);
    // 0x8001B1C8: lw          $t0, 0x10($t8)
    ctx->r8 = MEM_W(ctx->r24, 0X10);
    // 0x8001B1CC: slt         $at, $t9, $t0
    ctx->r1 = SIGNED(ctx->r25) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8001B1D0: beq         $at, $zero, L_8001B274
    if (ctx->r1 == 0) {
        // 0x8001B1D4: nop
    
            goto L_8001B274;
    }
    // 0x8001B1D4: nop

    // 0x8001B1D8: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x8001B1DC: lw          $t6, 0x2C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X2C);
    // 0x8001B1E0: lw          $t2, 0xC($t1)
    ctx->r10 = MEM_W(ctx->r9, 0XC);
    // 0x8001B1E4: lw          $t3, 0x8($t1)
    ctx->r11 = MEM_W(ctx->r9, 0X8);
    // 0x8001B1E8: lw          $t5, 0x10($t1)
    ctx->r13 = MEM_W(ctx->r9, 0X10);
    // 0x8001B1EC: addu        $t4, $t2, $t3
    ctx->r12 = ADD32(ctx->r10, ctx->r11);
    // 0x8001B1F0: div         $zero, $t4, $t5
    lo = S32(S64(S32(ctx->r12)) / S64(S32(ctx->r13))); hi = S32(S64(S32(ctx->r12)) % S64(S32(ctx->r13)));
    // 0x8001B1F4: mfhi        $t7
    ctx->r15 = hi;
    // 0x8001B1F8: sw          $t7, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r15;
    // 0x8001B1FC: lw          $t0, 0x14($t1)
    ctx->r8 = MEM_W(ctx->r9, 0X14);
    // 0x8001B200: lw          $t8, 0x4($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X4);
    // 0x8001B204: sll         $t9, $t7, 2
    ctx->r25 = S32(ctx->r15 << 2);
    // 0x8001B208: addu        $t2, $t0, $t9
    ctx->r10 = ADD32(ctx->r8, ctx->r25);
    // 0x8001B20C: sw          $t8, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r24;
    // 0x8001B210: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x8001B214: bne         $t5, $zero, L_8001B220
    if (ctx->r13 != 0) {
        // 0x8001B218: nop
    
            goto L_8001B220;
    }
    // 0x8001B218: nop

    // 0x8001B21C: break       7
    do_break(2147594780);
L_8001B220:
    // 0x8001B220: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001B224: bne         $t5, $at, L_8001B238
    if (ctx->r13 != ctx->r1) {
        // 0x8001B228: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8001B238;
    }
    // 0x8001B228: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8001B22C: bne         $t4, $at, L_8001B238
    if (ctx->r12 != ctx->r1) {
        // 0x8001B230: nop
    
            goto L_8001B238;
    }
    // 0x8001B230: nop

    // 0x8001B234: break       6
    do_break(2147594804);
L_8001B238:
    // 0x8001B238: lw          $t4, 0x8($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X8);
    // 0x8001B23C: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001B240: sw          $t5, 0x8($t3)
    MEM_W(0X8, ctx->r11) = ctx->r13;
    // 0x8001B244: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8001B248: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x8001B24C: lw          $t1, 0x0($t7)
    ctx->r9 = MEM_W(ctx->r15, 0X0);
    // 0x8001B250: beq         $t1, $zero, L_8001B274
    if (ctx->r9 == 0) {
        // 0x8001B254: nop
    
            goto L_8001B274;
    }
    // 0x8001B254: nop

    // 0x8001B258: jal         0x80019B94
    // 0x8001B25C: or          $a0, $t6, $zero
    ctx->r4 = ctx->r14 | 0;
    func_80019B94(rdram, ctx);
        goto after_0;
    // 0x8001B25C: or          $a0, $t6, $zero
    ctx->r4 = ctx->r14 | 0;
    after_0:
    // 0x8001B260: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8001B264: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8001B268: addiu       $a0, $a0, -0x15C8
    ctx->r4 = ADD32(ctx->r4, -0X15C8);
    // 0x8001B26C: jal         0x80019B4C
    // 0x8001B270: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    func_80019B4C(rdram, ctx);
        goto after_1;
    // 0x8001B270: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    after_1:
L_8001B274:
    // 0x8001B274: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001B278: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8001B27C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    // 0x8001B280: jr          $ra
    // 0x8001B284: nop

    return;
    // 0x8001B284: nop

;}
