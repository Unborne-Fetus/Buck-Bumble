#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001B0B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001B0B4: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001B0B8: lw          $t6, -0x464C($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X464C);
    // 0x8001B0BC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8001B0C0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001B0C4: addiu       $t7, $t6, 0x14
    ctx->r15 = ADD32(ctx->r14, 0X14);
    // 0x8001B0C8: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x8001B0CC: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x8001B0D0: lw          $t9, 0x10($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X10);
    // 0x8001B0D4: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
    // 0x8001B0D8: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x8001B0DC: andi        $t1, $t0, 0x3
    ctx->r9 = ctx->r8 & 0X3;
    // 0x8001B0E0: beq         $t1, $zero, L_8001B104
    if (ctx->r9 == 0) {
        // 0x8001B0E4: nop
    
            goto L_8001B104;
    }
    // 0x8001B0E4: nop

L_8001B0E8:
    // 0x8001B0E8: lui         $t2, 0xA460
    ctx->r10 = S32(0XA460 << 16);
    // 0x8001B0EC: lw          $t3, 0x10($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X10);
    // 0x8001B0F0: sw          $t3, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r11;
    // 0x8001B0F4: lw          $t4, 0x18($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X18);
    // 0x8001B0F8: andi        $t5, $t4, 0x3
    ctx->r13 = ctx->r12 & 0X3;
    // 0x8001B0FC: bne         $t5, $zero, L_8001B0E8
    if (ctx->r13 != 0) {
        // 0x8001B100: nop
    
            goto L_8001B0E8;
    }
    // 0x8001B100: nop

L_8001B104:
    // 0x8001B104: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x8001B108: lui         $at, 0x1000
    ctx->r1 = S32(0X1000 << 16);
    // 0x8001B10C: lui         $t9, 0xA500
    ctx->r25 = S32(0XA500 << 16);
    // 0x8001B110: lw          $t7, 0x10($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X10);
    // 0x8001B114: lui         $t0, 0xA460
    ctx->r8 = S32(0XA460 << 16);
    // 0x8001B118: or          $t8, $t7, $at
    ctx->r24 = ctx->r15 | ctx->r1;
    // 0x8001B11C: sw          $t8, 0x510($t9)
    MEM_W(0X510, ctx->r25) = ctx->r24;
    // 0x8001B120: lw          $t1, 0x10($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X10);
    // 0x8001B124: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x8001B128: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x8001B12C: andi        $t3, $t2, 0x3
    ctx->r11 = ctx->r10 & 0X3;
    // 0x8001B130: beq         $t3, $zero, L_8001B154
    if (ctx->r11 == 0) {
        // 0x8001B134: nop
    
            goto L_8001B154;
    }
    // 0x8001B134: nop

L_8001B138:
    // 0x8001B138: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x8001B13C: lw          $t5, 0x10($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X10);
    // 0x8001B140: sw          $t5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r13;
    // 0x8001B144: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x8001B148: andi        $t7, $t6, 0x3
    ctx->r15 = ctx->r14 & 0X3;
    // 0x8001B14C: bne         $t7, $zero, L_8001B138
    if (ctx->r15 != 0) {
        // 0x8001B150: nop
    
            goto L_8001B138;
    }
    // 0x8001B150: nop

L_8001B154:
    // 0x8001B154: lw          $t8, 0x1C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X1C);
    // 0x8001B158: lui         $t0, 0xA500
    ctx->r8 = S32(0XA500 << 16);
    // 0x8001B15C: lw          $t9, 0x10($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X10);
    // 0x8001B160: jal         0x8001B19C
    // 0x8001B164: sw          $t9, 0x510($t0)
    MEM_W(0X510, ctx->r8) = ctx->r25;
    func_8001B19C(rdram, ctx);
        goto after_0;
    // 0x8001B164: sw          $t9, 0x510($t0)
    MEM_W(0X510, ctx->r8) = ctx->r25;
    after_0:
    // 0x8001B168: addiu       $t1, $zero, 0x2
    ctx->r9 = ADD32(0, 0X2);
    // 0x8001B16C: lui         $t2, 0xA460
    ctx->r10 = S32(0XA460 << 16);
    // 0x8001B170: sw          $t1, 0x10($t2)
    MEM_W(0X10, ctx->r10) = ctx->r9;
    // 0x8001B174: lui         $t3, 0x8003
    ctx->r11 = S32(0X8003 << 16);
    // 0x8001B178: lw          $t3, -0x1790($t3)
    ctx->r11 = MEM_W(ctx->r11, -0X1790);
    // 0x8001B17C: lui         $at, 0x10
    ctx->r1 = S32(0X10 << 16);
    // 0x8001B180: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001B184: ori         $at, $at, 0x401
    ctx->r1 = ctx->r1 | 0X401;
    // 0x8001B188: or          $t4, $t3, $at
    ctx->r12 = ctx->r11 | ctx->r1;
    // 0x8001B18C: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8001B190: sw          $t4, -0x1790($at)
    MEM_W(-0X1790, ctx->r1) = ctx->r12;
    // 0x8001B194: jr          $ra
    // 0x8001B198: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8001B198: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
