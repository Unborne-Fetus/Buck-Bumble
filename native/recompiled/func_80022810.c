#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022810(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022810: lui         $t6, 0xA460
    ctx->r14 = S32(0XA460 << 16);
    // 0x80022814: lw          $a3, 0x10($t6)
    ctx->r7 = MEM_W(ctx->r14, 0X10);
    // 0x80022818: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x8002281C: andi        $t7, $a3, 0x3
    ctx->r15 = ctx->r7 & 0X3;
    // 0x80022820: beq         $t7, $zero, L_8002283C
    if (ctx->r15 == 0) {
        // 0x80022824: nop
    
            goto L_8002283C;
    }
    // 0x80022824: nop

L_80022828:
    // 0x80022828: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x8002282C: lw          $a3, 0x10($t8)
    ctx->r7 = MEM_W(ctx->r24, 0X10);
    // 0x80022830: andi        $t9, $a3, 0x3
    ctx->r25 = ctx->r7 & 0X3;
    // 0x80022834: bne         $t9, $zero, L_80022828
    if (ctx->r25 != 0) {
        // 0x80022838: nop
    
            goto L_80022828;
    }
    // 0x80022838: nop

L_8002283C:
    // 0x8002283C: lbu         $t0, 0x9($a0)
    ctx->r8 = MEM_BU(ctx->r4, 0X9);
    // 0x80022840: lui         $t2, 0x8003
    ctx->r10 = S32(0X8003 << 16);
    // 0x80022844: addiu       $t2, $t2, -0x1740
    ctx->r10 = ADD32(ctx->r10, -0X1740);
    // 0x80022848: sll         $t1, $t0, 2
    ctx->r9 = S32(ctx->r8 << 2);
    // 0x8002284C: addu        $t3, $t1, $t2
    ctx->r11 = ADD32(ctx->r9, ctx->r10);
    // 0x80022850: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x80022854: beq         $t4, $a0, L_80022980
    if (ctx->r12 == ctx->r4) {
        // 0x80022858: nop
    
            goto L_80022980;
    }
    // 0x80022858: nop

    // 0x8002285C: sll         $t5, $t0, 2
    ctx->r13 = S32(ctx->r8 << 2);
    // 0x80022860: addu        $t6, $t5, $t2
    ctx->r14 = ADD32(ctx->r13, ctx->r10);
    // 0x80022864: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80022868: bne         $t0, $zero, L_800228F0
    if (ctx->r8 != 0) {
        // 0x8002286C: sw          $t7, 0x4($sp)
        MEM_W(0X4, ctx->r29) = ctx->r15;
            goto L_800228F0;
    }
    // 0x8002286C: sw          $t7, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r15;
    // 0x80022870: lbu         $t8, 0x5($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X5);
    // 0x80022874: lbu         $t9, 0x5($a0)
    ctx->r25 = MEM_BU(ctx->r4, 0X5);
    // 0x80022878: beq         $t8, $t9, L_8002288C
    if (ctx->r24 == ctx->r25) {
        // 0x8002287C: nop
    
            goto L_8002288C;
    }
    // 0x8002287C: nop

    // 0x80022880: lbu         $t1, 0x5($a0)
    ctx->r9 = MEM_BU(ctx->r4, 0X5);
    // 0x80022884: lui         $t3, 0xA460
    ctx->r11 = S32(0XA460 << 16);
    // 0x80022888: sw          $t1, 0x14($t3)
    MEM_W(0X14, ctx->r11) = ctx->r9;
L_8002288C:
    // 0x8002288C: lw          $t4, 0x4($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X4);
    // 0x80022890: lbu         $t2, 0x6($a0)
    ctx->r10 = MEM_BU(ctx->r4, 0X6);
    // 0x80022894: lbu         $t5, 0x6($t4)
    ctx->r13 = MEM_BU(ctx->r12, 0X6);
    // 0x80022898: beq         $t5, $t2, L_800228AC
    if (ctx->r13 == ctx->r10) {
        // 0x8002289C: nop
    
            goto L_800228AC;
    }
    // 0x8002289C: nop

    // 0x800228A0: lbu         $t6, 0x6($a0)
    ctx->r14 = MEM_BU(ctx->r4, 0X6);
    // 0x800228A4: lui         $t7, 0xA460
    ctx->r15 = S32(0XA460 << 16);
    // 0x800228A8: sw          $t6, 0x1C($t7)
    MEM_W(0X1C, ctx->r15) = ctx->r14;
L_800228AC:
    // 0x800228AC: lw          $t8, 0x4($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X4);
    // 0x800228B0: lbu         $t1, 0x7($a0)
    ctx->r9 = MEM_BU(ctx->r4, 0X7);
    // 0x800228B4: lbu         $t9, 0x7($t8)
    ctx->r25 = MEM_BU(ctx->r24, 0X7);
    // 0x800228B8: beq         $t9, $t1, L_800228CC
    if (ctx->r25 == ctx->r9) {
        // 0x800228BC: nop
    
            goto L_800228CC;
    }
    // 0x800228BC: nop

    // 0x800228C0: lbu         $t3, 0x7($a0)
    ctx->r11 = MEM_BU(ctx->r4, 0X7);
    // 0x800228C4: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x800228C8: sw          $t3, 0x20($t4)
    MEM_W(0X20, ctx->r12) = ctx->r11;
L_800228CC:
    // 0x800228CC: lw          $t5, 0x4($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X4);
    // 0x800228D0: lbu         $t6, 0x8($a0)
    ctx->r14 = MEM_BU(ctx->r4, 0X8);
    // 0x800228D4: lbu         $t2, 0x8($t5)
    ctx->r10 = MEM_BU(ctx->r13, 0X8);
    // 0x800228D8: beq         $t2, $t6, L_80022970
    if (ctx->r10 == ctx->r14) {
        // 0x800228DC: nop
    
            goto L_80022970;
    }
    // 0x800228DC: nop

    // 0x800228E0: lbu         $t7, 0x8($a0)
    ctx->r15 = MEM_BU(ctx->r4, 0X8);
    // 0x800228E4: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x800228E8: b           L_80022970
    // 0x800228EC: sw          $t7, 0x18($t8)
    MEM_W(0X18, ctx->r24) = ctx->r15;
        goto L_80022970;
    // 0x800228EC: sw          $t7, 0x18($t8)
    MEM_W(0X18, ctx->r24) = ctx->r15;
L_800228F0:
    // 0x800228F0: lw          $t9, 0x4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X4);
    // 0x800228F4: lbu         $t3, 0x5($a0)
    ctx->r11 = MEM_BU(ctx->r4, 0X5);
    // 0x800228F8: lbu         $t1, 0x5($t9)
    ctx->r9 = MEM_BU(ctx->r25, 0X5);
    // 0x800228FC: beq         $t1, $t3, L_80022910
    if (ctx->r9 == ctx->r11) {
        // 0x80022900: nop
    
            goto L_80022910;
    }
    // 0x80022900: nop

    // 0x80022904: lbu         $t4, 0x5($a0)
    ctx->r12 = MEM_BU(ctx->r4, 0X5);
    // 0x80022908: lui         $t5, 0xA460
    ctx->r13 = S32(0XA460 << 16);
    // 0x8002290C: sw          $t4, 0x24($t5)
    MEM_W(0X24, ctx->r13) = ctx->r12;
L_80022910:
    // 0x80022910: lw          $t2, 0x4($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X4);
    // 0x80022914: lbu         $t7, 0x6($a0)
    ctx->r15 = MEM_BU(ctx->r4, 0X6);
    // 0x80022918: lbu         $t6, 0x6($t2)
    ctx->r14 = MEM_BU(ctx->r10, 0X6);
    // 0x8002291C: beq         $t6, $t7, L_80022930
    if (ctx->r14 == ctx->r15) {
        // 0x80022920: nop
    
            goto L_80022930;
    }
    // 0x80022920: nop

    // 0x80022924: lbu         $t8, 0x6($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X6);
    // 0x80022928: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x8002292C: sw          $t8, 0x2C($t9)
    MEM_W(0X2C, ctx->r25) = ctx->r24;
L_80022930:
    // 0x80022930: lw          $t1, 0x4($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X4);
    // 0x80022934: lbu         $t4, 0x7($a0)
    ctx->r12 = MEM_BU(ctx->r4, 0X7);
    // 0x80022938: lbu         $t3, 0x7($t1)
    ctx->r11 = MEM_BU(ctx->r9, 0X7);
    // 0x8002293C: beq         $t3, $t4, L_80022950
    if (ctx->r11 == ctx->r12) {
        // 0x80022940: nop
    
            goto L_80022950;
    }
    // 0x80022940: nop

    // 0x80022944: lbu         $t5, 0x7($a0)
    ctx->r13 = MEM_BU(ctx->r4, 0X7);
    // 0x80022948: lui         $t2, 0xA460
    ctx->r10 = S32(0XA460 << 16);
    // 0x8002294C: sw          $t5, 0x30($t2)
    MEM_W(0X30, ctx->r10) = ctx->r13;
L_80022950:
    // 0x80022950: lw          $t6, 0x4($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X4);
    // 0x80022954: lbu         $t8, 0x8($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X8);
    // 0x80022958: lbu         $t7, 0x8($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X8);
    // 0x8002295C: beq         $t7, $t8, L_80022970
    if (ctx->r15 == ctx->r24) {
        // 0x80022960: nop
    
            goto L_80022970;
    }
    // 0x80022960: nop

    // 0x80022964: lbu         $t9, 0x8($a0)
    ctx->r25 = MEM_BU(ctx->r4, 0X8);
    // 0x80022968: lui         $t1, 0xA460
    ctx->r9 = S32(0XA460 << 16);
    // 0x8002296C: sw          $t9, 0x28($t1)
    MEM_W(0X28, ctx->r9) = ctx->r25;
L_80022970:
    // 0x80022970: sll         $t3, $t0, 2
    ctx->r11 = S32(ctx->r8 << 2);
    // 0x80022974: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80022978: addu        $at, $at, $t3
    ctx->r1 = ADD32(ctx->r1, ctx->r11);
    // 0x8002297C: sw          $a0, -0x1740($at)
    MEM_W(-0X1740, ctx->r1) = ctx->r4;
L_80022980:
    // 0x80022980: lw          $t4, 0xC($a0)
    ctx->r12 = MEM_W(ctx->r4, 0XC);
    // 0x80022984: lui         $at, 0xA000
    ctx->r1 = S32(0XA000 << 16);
    // 0x80022988: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8002298C: or          $t5, $t4, $a1
    ctx->r13 = ctx->r12 | ctx->r5;
    // 0x80022990: or          $t2, $t5, $at
    ctx->r10 = ctx->r13 | ctx->r1;
    // 0x80022994: lw          $t6, 0x0($t2)
    ctx->r14 = MEM_W(ctx->r10, 0X0);
    // 0x80022998: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    // 0x8002299C: jr          $ra
    // 0x800229A0: sw          $t6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r14;
    return;
    // 0x800229A0: sw          $t6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r14;
;}
