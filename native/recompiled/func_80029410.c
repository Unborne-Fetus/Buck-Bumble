#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029410(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029410: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80029414: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80029418: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x8002941C: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x80029420: sw          $a2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r6;
    // 0x80029424: jal         0x80028D10
    // 0x80029428: sw          $a3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r7;
    func_80028D10(rdram, ctx);
        goto after_0;
    // 0x80029428: sw          $a3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r7;
    after_0:
    // 0x8002942C: beq         $v0, $zero, L_8002943C
    if (ctx->r2 == 0) {
        // 0x80029430: nop
    
            goto L_8002943C;
    }
    // 0x80029430: nop

    // 0x80029434: b           L_8002948C
    // 0x80029438: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_8002948C;
    // 0x80029438: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_8002943C:
    // 0x8002943C: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80029440: lui         $t7, 0xA404
    ctx->r15 = S32(0XA404 << 16);
    // 0x80029444: sw          $t6, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r14;
    // 0x80029448: jal         0x8002AAB0
    // 0x8002944C: lw          $a0, 0x20($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X20);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_1;
    // 0x8002944C: lw          $a0, 0x20($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X20);
    after_1:
    // 0x80029450: lui         $t8, 0xA404
    ctx->r24 = S32(0XA404 << 16);
    // 0x80029454: sw          $v0, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r2;
    // 0x80029458: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x8002945C: bne         $t9, $zero, L_80029478
    if (ctx->r25 != 0) {
        // 0x80029460: nop
    
            goto L_80029478;
    }
    // 0x80029460: nop

    // 0x80029464: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x80029468: lui         $t2, 0xA404
    ctx->r10 = S32(0XA404 << 16);
    // 0x8002946C: addiu       $t1, $t0, -0x1
    ctx->r9 = ADD32(ctx->r8, -0X1);
    // 0x80029470: b           L_80029488
    // 0x80029474: sw          $t1, 0xC($t2)
    MEM_W(0XC, ctx->r10) = ctx->r9;
        goto L_80029488;
    // 0x80029474: sw          $t1, 0xC($t2)
    MEM_W(0XC, ctx->r10) = ctx->r9;
L_80029478:
    // 0x80029478: lw          $t3, 0x24($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X24);
    // 0x8002947C: lui         $t5, 0xA404
    ctx->r13 = S32(0XA404 << 16);
    // 0x80029480: addiu       $t4, $t3, -0x1
    ctx->r12 = ADD32(ctx->r11, -0X1);
    // 0x80029484: sw          $t4, 0x8($t5)
    MEM_W(0X8, ctx->r13) = ctx->r12;
L_80029488:
    // 0x80029488: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8002948C:
    // 0x8002948C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80029490: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80029494: jr          $ra
    // 0x80029498: nop

    return;
    // 0x80029498: nop

;}
