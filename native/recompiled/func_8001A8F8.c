#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001A8F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001A8F8: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8001A8FC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001A900: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8001A904: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
L_8001A908:
    // 0x8001A908: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x8001A90C: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8001A910: lw          $t8, -0x1780($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X1780);
    // 0x8001A914: addu        $t7, $sp, $t6
    ctx->r15 = ADD32(ctx->r29, ctx->r14);
    // 0x8001A918: lbu         $t7, 0x29($t7)
    ctx->r15 = MEM_BU(ctx->r15, 0X29);
    // 0x8001A91C: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x8001A920: lw          $t9, -0x1780($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X1780);
    // 0x8001A924: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001A928: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x8001A92C: addu        $at, $at, $t8
    ctx->r1 = ADD32(ctx->r1, ctx->r24);
    // 0x8001A930: sb          $t7, -0x56D0($at)
    MEM_B(-0X56D0, ctx->r1) = ctx->r15;
    // 0x8001A934: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8001A938: addiu       $t0, $t9, 0x1
    ctx->r8 = ADD32(ctx->r25, 0X1);
    // 0x8001A93C: sw          $t0, -0x1780($at)
    MEM_W(-0X1780, ctx->r1) = ctx->r8;
    // 0x8001A940: addiu       $t2, $t1, 0x1
    ctx->r10 = ADD32(ctx->r9, 0X1);
    // 0x8001A944: sltiu       $at, $t2, 0x3
    ctx->r1 = ctx->r10 < 0X3 ? 1 : 0;
    // 0x8001A948: bne         $at, $zero, L_8001A908
    if (ctx->r1 != 0) {
        // 0x8001A94C: sw          $t2, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r10;
            goto L_8001A908;
    }
    // 0x8001A94C: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x8001A950: lui         $t3, 0x8004
    ctx->r11 = S32(0X8004 << 16);
    // 0x8001A954: addiu       $t3, $t3, -0x56D0
    ctx->r11 = ADD32(ctx->r11, -0X56D0);
    // 0x8001A958: lbu         $t4, 0x0($t3)
    ctx->r12 = MEM_BU(ctx->r11, 0X0);
    // 0x8001A95C: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001A960: bne         $t4, $at, L_8001A988
    if (ctx->r12 != ctx->r1) {
        // 0x8001A964: nop
    
            goto L_8001A988;
    }
    // 0x8001A964: nop

    // 0x8001A968: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8001A96C: lw          $a0, -0x15C0($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X15C0);
    // 0x8001A970: addiu       $a1, $zero, 0x190
    ctx->r5 = ADD32(0, 0X190);
    // 0x8001A974: jal         0x8001A828
    // 0x8001A978: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    func_8001A828(rdram, ctx);
        goto after_0;
    // 0x8001A978: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    after_0:
    // 0x8001A97C: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8001A980: b           L_8001A9E8
    // 0x8001A984: sw          $zero, -0x1780($at)
    MEM_W(-0X1780, ctx->r1) = 0;
        goto L_8001A9E8;
    // 0x8001A984: sw          $zero, -0x1780($at)
    MEM_W(-0X1780, ctx->r1) = 0;
L_8001A988:
    // 0x8001A988: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x8001A98C: lw          $t5, -0x1780($t5)
    ctx->r13 = MEM_W(ctx->r13, -0X1780);
    // 0x8001A990: sltiu       $at, $t5, 0x9
    ctx->r1 = ctx->r13 < 0X9 ? 1 : 0;
    // 0x8001A994: bne         $at, $zero, L_8001A9E8
    if (ctx->r1 != 0) {
        // 0x8001A998: nop
    
            goto L_8001A9E8;
    }
    // 0x8001A998: nop

    // 0x8001A99C: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001A9A0: addiu       $t6, $t6, -0x56D0
    ctx->r14 = ADD32(ctx->r14, -0X56D0);
    // 0x8001A9A4: lbu         $t7, 0x0($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X0);
    // 0x8001A9A8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001A9AC: bne         $t7, $at, L_8001A9E8
    if (ctx->r15 != ctx->r1) {
        // 0x8001A9B0: nop
    
            goto L_8001A9E8;
    }
    // 0x8001A9B0: nop

    // 0x8001A9B4: jal         0x8001A6F0
    // 0x8001A9B8: addiu       $a0, $t6, 0x1
    ctx->r4 = ADD32(ctx->r14, 0X1);
    func_8001A6F0(rdram, ctx);
        goto after_1;
    // 0x8001A9B8: addiu       $a0, $t6, 0x1
    ctx->r4 = ADD32(ctx->r14, 0X1);
    after_1:
    // 0x8001A9BC: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8001A9C0: addiu       $a0, $a0, -0x56D0
    ctx->r4 = ADD32(ctx->r4, -0X56D0);
    // 0x8001A9C4: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8001A9C8: jal         0x8001A6F0
    // 0x8001A9CC: addiu       $a0, $a0, 0x5
    ctx->r4 = ADD32(ctx->r4, 0X5);
    func_8001A6F0(rdram, ctx);
        goto after_2;
    // 0x8001A9CC: addiu       $a0, $a0, 0x5
    ctx->r4 = ADD32(ctx->r4, 0X5);
    after_2:
    // 0x8001A9D0: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x8001A9D4: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x8001A9D8: jal         0x8001A828
    // 0x8001A9DC: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    func_8001A828(rdram, ctx);
        goto after_3;
    // 0x8001A9DC: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    after_3:
    // 0x8001A9E0: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8001A9E4: sw          $zero, -0x1780($at)
    MEM_W(-0X1780, ctx->r1) = 0;
L_8001A9E8:
    // 0x8001A9E8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001A9EC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8001A9F0: jr          $ra
    // 0x8001A9F4: nop

    return;
    // 0x8001A9F4: nop

;}
