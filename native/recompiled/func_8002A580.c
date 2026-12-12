#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002A580(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002A580: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8002A584: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002A588: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8002A58C: addiu       $a0, $a0, -0x15A0
    ctx->r4 = ADD32(ctx->r4, -0X15A0);
    // 0x8002A590: jal         0x8001A440
    // 0x8002A594: addiu       $a1, $zero, 0x60
    ctx->r5 = ADD32(0, 0X60);
    func_8001A440(rdram, ctx);
        goto after_0;
    // 0x8002A594: addiu       $a1, $zero, 0x60
    ctx->r5 = ADD32(0, 0X60);
    after_0:
    // 0x8002A598: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8002A59C: addiu       $t6, $t6, -0x15A0
    ctx->r14 = ADD32(ctx->r14, -0X15A0);
    // 0x8002A5A0: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8002A5A4: sw          $t6, -0x1540($at)
    MEM_W(-0X1540, ctx->r1) = ctx->r14;
    // 0x8002A5A8: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8002A5AC: addiu       $t7, $t6, 0x30
    ctx->r15 = ADD32(ctx->r14, 0X30);
    // 0x8002A5B0: sw          $t7, -0x153C($at)
    MEM_W(-0X153C, ctx->r1) = ctx->r15;
    // 0x8002A5B4: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x8002A5B8: sh          $t8, 0x32($t6)
    MEM_H(0X32, ctx->r14) = ctx->r24;
    // 0x8002A5BC: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8002A5C0: lw          $t0, -0x1540($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X1540);
    // 0x8002A5C4: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x8002A5C8: lui         $t2, 0x8003
    ctx->r10 = S32(0X8003 << 16);
    // 0x8002A5CC: sh          $t9, 0x2($t0)
    MEM_H(0X2, ctx->r8) = ctx->r25;
    // 0x8002A5D0: lw          $t2, -0x153C($t2)
    ctx->r10 = MEM_W(ctx->r10, -0X153C);
    // 0x8002A5D4: lui         $t1, 0x8000
    ctx->r9 = S32(0X8000 << 16);
    // 0x8002A5D8: lui         $t4, 0x8003
    ctx->r12 = S32(0X8003 << 16);
    // 0x8002A5DC: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x8002A5E0: lw          $t4, -0x1540($t4)
    ctx->r12 = MEM_W(ctx->r12, -0X1540);
    // 0x8002A5E4: lui         $t3, 0x8000
    ctx->r11 = S32(0X8000 << 16);
    // 0x8002A5E8: lui         $t5, 0x8000
    ctx->r13 = S32(0X8000 << 16);
    // 0x8002A5EC: sw          $t3, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r11;
    // 0x8002A5F0: lw          $t5, 0x300($t5)
    ctx->r13 = MEM_W(ctx->r13, 0X300);
    // 0x8002A5F4: bne         $t5, $zero, L_8002A614
    if (ctx->r13 != 0) {
        // 0x8002A5F8: nop
    
            goto L_8002A614;
    }
    // 0x8002A5F8: nop

    // 0x8002A5FC: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002A600: lw          $t8, -0x153C($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X153C);
    // 0x8002A604: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x8002A608: addiu       $t7, $t7, -0x1470
    ctx->r15 = ADD32(ctx->r15, -0X1470);
    // 0x8002A60C: b           L_8002A654
    // 0x8002A610: sw          $t7, 0x8($t8)
    MEM_W(0X8, ctx->r24) = ctx->r15;
        goto L_8002A654;
    // 0x8002A610: sw          $t7, 0x8($t8)
    MEM_W(0X8, ctx->r24) = ctx->r15;
L_8002A614:
    // 0x8002A614: lui         $t6, 0x8000
    ctx->r14 = S32(0X8000 << 16);
    // 0x8002A618: lw          $t6, 0x300($t6)
    ctx->r14 = MEM_W(ctx->r14, 0X300);
    // 0x8002A61C: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8002A620: bne         $t6, $at, L_8002A640
    if (ctx->r14 != ctx->r1) {
        // 0x8002A624: nop
    
            goto L_8002A640;
    }
    // 0x8002A624: nop

    // 0x8002A628: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8002A62C: lw          $t0, -0x153C($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X153C);
    // 0x8002A630: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x8002A634: addiu       $t9, $t9, -0x1510
    ctx->r25 = ADD32(ctx->r25, -0X1510);
    // 0x8002A638: b           L_8002A654
    // 0x8002A63C: sw          $t9, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r25;
        goto L_8002A654;
    // 0x8002A63C: sw          $t9, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r25;
L_8002A640:
    // 0x8002A640: lui         $t2, 0x8003
    ctx->r10 = S32(0X8003 << 16);
    // 0x8002A644: lw          $t2, -0x153C($t2)
    ctx->r10 = MEM_W(ctx->r10, -0X153C);
    // 0x8002A648: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x8002A64C: addiu       $t1, $t1, -0x14C0
    ctx->r9 = ADD32(ctx->r9, -0X14C0);
    // 0x8002A650: sw          $t1, 0x8($t2)
    MEM_W(0X8, ctx->r10) = ctx->r9;
L_8002A654:
    // 0x8002A654: lui         $t4, 0x8003
    ctx->r12 = S32(0X8003 << 16);
    // 0x8002A658: lw          $t4, -0x153C($t4)
    ctx->r12 = MEM_W(ctx->r12, -0X153C);
    // 0x8002A65C: addiu       $t3, $zero, 0x20
    ctx->r11 = ADD32(0, 0X20);
    // 0x8002A660: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x8002A664: sh          $t3, 0x0($t4)
    MEM_H(0X0, ctx->r12) = ctx->r11;
    // 0x8002A668: lw          $t5, -0x153C($t5)
    ctx->r13 = MEM_W(ctx->r13, -0X153C);
    // 0x8002A66C: lui         $t6, 0xA440
    ctx->r14 = S32(0XA440 << 16);
    // 0x8002A670: lw          $t7, 0x8($t5)
    ctx->r15 = MEM_W(ctx->r13, 0X8);
    // 0x8002A674: lw          $t8, 0x4($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X4);
    // 0x8002A678: sw          $t8, 0xC($t5)
    MEM_W(0XC, ctx->r13) = ctx->r24;
    // 0x8002A67C: lw          $t9, 0x10($t6)
    ctx->r25 = MEM_W(ctx->r14, 0X10);
    // 0x8002A680: sltiu       $at, $t9, 0xB
    ctx->r1 = ctx->r25 < 0XB ? 1 : 0;
    // 0x8002A684: bne         $at, $zero, L_8002A6A0
    if (ctx->r1 != 0) {
        // 0x8002A688: nop
    
            goto L_8002A6A0;
    }
    // 0x8002A688: nop

L_8002A68C:
    // 0x8002A68C: lui         $t0, 0xA440
    ctx->r8 = S32(0XA440 << 16);
    // 0x8002A690: lw          $t1, 0x10($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X10);
    // 0x8002A694: sltiu       $at, $t1, 0xB
    ctx->r1 = ctx->r9 < 0XB ? 1 : 0;
    // 0x8002A698: beq         $at, $zero, L_8002A68C
    if (ctx->r1 == 0) {
        // 0x8002A69C: nop
    
            goto L_8002A68C;
    }
    // 0x8002A69C: nop

L_8002A6A0:
    // 0x8002A6A0: lui         $t2, 0xA440
    ctx->r10 = S32(0XA440 << 16);
    // 0x8002A6A4: jal         0x8002AEE0
    // 0x8002A6A8: sw          $zero, 0x0($t2)
    MEM_W(0X0, ctx->r10) = 0;
    func_8002AEE0(rdram, ctx);
        goto after_1;
    // 0x8002A6A8: sw          $zero, 0x0($t2)
    MEM_W(0X0, ctx->r10) = 0;
    after_1:
    // 0x8002A6AC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002A6B0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x8002A6B4: jr          $ra
    // 0x8002A6B8: nop

    return;
    // 0x8002A6B8: nop

;}
