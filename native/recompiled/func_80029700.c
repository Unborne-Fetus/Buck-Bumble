#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029700(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029700: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80029704: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80029708: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x8002970C: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80029710: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80029714: jal         0x8001A580
    // 0x80029718: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x80029718: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x8002971C: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x80029720: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80029724: bne         $t6, $zero, L_80029734
    if (ctx->r14 != 0) {
        // 0x80029728: nop
    
            goto L_80029734;
    }
    // 0x80029728: nop

    // 0x8002972C: b           L_8002973C
    // 0x80029730: addiu       $s1, $zero, 0x4
    ctx->r17 = ADD32(0, 0X4);
        goto L_8002973C;
    // 0x80029730: addiu       $s1, $zero, 0x4
    ctx->r17 = ADD32(0, 0X4);
L_80029734:
    // 0x80029734: lw          $t7, 0x38($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X38);
    // 0x80029738: lhu         $s1, 0x10($t7)
    ctx->r17 = MEM_HU(ctx->r15, 0X10);
L_8002973C:
    // 0x8002973C: or          $s2, $s1, $zero
    ctx->r18 = ctx->r17 | 0;
    // 0x80029740: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80029744: beq         $s2, $at, L_80029784
    if (ctx->r18 == ctx->r1) {
        // 0x80029748: addiu       $at, $zero, 0x4
        ctx->r1 = ADD32(0, 0X4);
            goto L_80029784;
    }
    // 0x80029748: addiu       $at, $zero, 0x4
    ctx->r1 = ADD32(0, 0X4);
    // 0x8002974C: beq         $s2, $at, L_80029764
    if (ctx->r18 == ctx->r1) {
        // 0x80029750: addiu       $at, $zero, 0x8
        ctx->r1 = ADD32(0, 0X8);
            goto L_80029764;
    }
    // 0x80029750: addiu       $at, $zero, 0x8
    ctx->r1 = ADD32(0, 0X8);
    // 0x80029754: beq         $s2, $at, L_80029784
    if (ctx->r18 == ctx->r1) {
        // 0x80029758: nop
    
            goto L_80029784;
    }
    // 0x80029758: nop

    // 0x8002975C: b           L_800297A0
    // 0x80029760: nop

        goto L_800297A0;
    // 0x80029760: nop

L_80029764:
    // 0x80029764: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x80029768: lw          $t9, -0x15C0($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X15C0);
    // 0x8002976C: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x80029770: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029774: jal         0x80019A4C
    // 0x80029778: sh          $t8, 0x10($t9)
    MEM_H(0X10, ctx->r25) = ctx->r24;
    func_80019A4C(rdram, ctx);
        goto after_1;
    // 0x80029778: sh          $t8, 0x10($t9)
    MEM_H(0X10, ctx->r25) = ctx->r24;
    after_1:
    // 0x8002977C: b           L_800297A0
    // 0x80029780: nop

        goto L_800297A0;
    // 0x80029780: nop

L_80029784:
    // 0x80029784: lw          $t1, 0x38($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X38);
    // 0x80029788: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8002978C: sh          $t0, 0x10($t1)
    MEM_H(0X10, ctx->r9) = ctx->r8;
    // 0x80029790: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80029794: lw          $a0, 0x8($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X8);
    // 0x80029798: jal         0x80029FF0
    // 0x8002979C: or          $a1, $t2, $zero
    ctx->r5 = ctx->r10 | 0;
    func_80029FF0(rdram, ctx);
        goto after_2;
    // 0x8002979C: or          $a1, $t2, $zero
    ctx->r5 = ctx->r10 | 0;
    after_2:
L_800297A0:
    // 0x800297A0: jal         0x8001A5A0
    // 0x800297A4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_3;
    // 0x800297A4: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_3:
    // 0x800297A8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800297AC: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800297B0: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800297B4: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800297B8: jr          $ra
    // 0x800297BC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800297BC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
