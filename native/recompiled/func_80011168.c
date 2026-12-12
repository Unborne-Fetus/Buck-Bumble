#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80011168(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80011168: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8001116C: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80011170: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x80011174: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x80011178: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x8001117C: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80011180: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80011184: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80011188: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8001118C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80011190: lui         $s6, 0x8004
    ctx->r22 = S32(0X8004 << 16);
    // 0x80011194: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x80011198: addiu       $s5, $zero, 0x5
    ctx->r21 = ADD32(0, 0X5);
    // 0x8001119C: lui         $s4, 0x8003
    ctx->r20 = S32(0X8003 << 16);
    // 0x800111A0: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x800111A4: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800111A8: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
L_800111AC:
    // 0x800111AC: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
L_800111B0:
    // 0x800111B0: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
L_800111B4:
    // 0x800111B4: jal         0x80023320
    // 0x800111B8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800111B8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x800111BC: lw          $v0, 0x10($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X10);
    // 0x800111C0: beq         $v0, $zero, L_800111B0
    if (ctx->r2 == 0) {
        // 0x800111C4: addiu       $a0, $s6, -0x5C90
        ctx->r4 = ADD32(ctx->r22, -0X5C90);
            goto L_800111B0;
    }
    // 0x800111C4: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
    // 0x800111C8: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x800111CC: beq         $v0, $s1, L_800111B4
    if (ctx->r2 == ctx->r17) {
        // 0x800111D0: addiu       $a1, $sp, 0x10
        ctx->r5 = ADD32(ctx->r29, 0X10);
            goto L_800111B4;
    }
    // 0x800111D0: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800111D4: bne         $v0, $s5, L_800111AC
    if (ctx->r2 != ctx->r21) {
        // 0x800111D8: nop
    
            goto L_800111AC;
    }
    // 0x800111D8: nop

    // 0x800111DC: lw          $v0, -0x2460($s4)
    ctx->r2 = MEM_W(ctx->r20, -0X2460);
    // 0x800111E0: bne         $v0, $zero, L_800111AC
    if (ctx->r2 != 0) {
        // 0x800111E4: nop
    
            goto L_800111AC;
    }
    // 0x800111E4: nop

    // 0x800111E8: jal         0x80051E94
    // 0x800111EC: nop

    func_80051E94(rdram, ctx);
        goto after_1;
    // 0x800111EC: nop

    after_1:
    // 0x800111F0: jal         0x800B9B64
    // 0x800111F4: nop

    func_800B9B64(rdram, ctx);
        goto after_2;
    // 0x800111F4: nop

    after_2:
    // 0x800111F8: jal         0x80090E64
    // 0x800111FC: sw          $zero, -0x618($s3)
    MEM_W(-0X618, ctx->r19) = 0;
    func_80090E64(rdram, ctx);
        goto after_3;
    // 0x800111FC: sw          $zero, -0x618($s3)
    MEM_W(-0X618, ctx->r19) = 0;
    after_3:
    // 0x80011200: lw          $v0, -0x69C8($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X69C8);
    // 0x80011204: bne         $v0, $zero, L_80011240
    if (ctx->r2 != 0) {
        // 0x80011208: nop
    
            goto L_80011240;
    }
    // 0x80011208: nop

    // 0x8001120C: jal         0x800AA0F4
    // 0x80011210: nop

    func_800AA0F4(rdram, ctx);
        goto after_4;
    // 0x80011210: nop

    after_4:
    // 0x80011214: jal         0x8009DE78
    // 0x80011218: nop

    func_8009DE78(rdram, ctx);
        goto after_5;
    // 0x80011218: nop

    after_5:
    // 0x8001121C: lw          $v0, 0x124($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X124);
    // 0x80011220: bne         $v0, $zero, L_800111B0
    if (ctx->r2 != 0) {
        // 0x80011224: addiu       $a0, $s6, -0x5C90
        ctx->r4 = ADD32(ctx->r22, -0X5C90);
            goto L_800111B0;
    }
    // 0x80011224: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
    // 0x80011228: jal         0x8009D038
    // 0x8001122C: nop

    func_8009D038(rdram, ctx);
        goto after_6;
    // 0x8001122C: nop

    after_6:
    // 0x80011230: jal         0x8009E63C
    // 0x80011234: nop

    func_8009E63C(rdram, ctx);
        goto after_7;
    // 0x80011234: nop

    after_7:
    // 0x80011238: j           L_800111B0
    // 0x8001123C: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
        goto L_800111B0;
    // 0x8001123C: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
L_80011240:
    // 0x80011240: bne         $v0, $s1, L_800111B0
    if (ctx->r2 != ctx->r17) {
        // 0x80011244: addiu       $a0, $s6, -0x5C90
        ctx->r4 = ADD32(ctx->r22, -0X5C90);
            goto L_800111B0;
    }
    // 0x80011244: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
    // 0x80011248: jal         0x800A0488
    // 0x8001124C: nop

    func_800A0488(rdram, ctx);
        goto after_8;
    // 0x8001124C: nop

    after_8:
    // 0x80011250: j           L_800111B0
    // 0x80011254: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
        goto L_800111B0;
    // 0x80011254: addiu       $a0, $s6, -0x5C90
    ctx->r4 = ADD32(ctx->r22, -0X5C90);
;}
