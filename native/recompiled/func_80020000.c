#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80020000(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80020000: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80020004: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80020008: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8002000C: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x80020010: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x80020014: jal         0x800200E4
    // 0x80020018: lw          $a0, 0x2C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X2C);
    func_800200E4(rdram, ctx);
        goto after_0;
    // 0x80020018: lw          $a0, 0x2C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X2C);
    after_0:
    // 0x8002001C: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80020020: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x80020024: jal         0x80028A80
    // 0x80020028: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_80028A80(rdram, ctx);
        goto after_1;
    // 0x80020028: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_1:
    // 0x8002002C: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    // 0x80020030: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x80020034: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x80020038: jal         0x80023320
    // 0x8002003C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x8002003C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_2:
    // 0x80020040: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80020044: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x80020048: jal         0x80028A80
    // 0x8002004C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80028A80(rdram, ctx);
        goto after_3;
    // 0x8002004C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_3:
    // 0x80020050: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    // 0x80020054: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x80020058: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8002005C: jal         0x80023320
    // 0x80020060: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x80020060: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_4:
    // 0x80020064: lw          $a0, 0x2C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X2C);
    // 0x80020068: jal         0x800201A4
    // 0x8002006C: addiu       $a1, $sp, 0x1C
    ctx->r5 = ADD32(ctx->r29, 0X1C);
    func_800201A4(rdram, ctx);
        goto after_5;
    // 0x8002006C: addiu       $a1, $sp, 0x1C
    ctx->r5 = ADD32(ctx->r29, 0X1C);
    after_5:
    // 0x80020070: lbu         $t6, 0x1E($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X1E);
    // 0x80020074: andi        $t7, $t6, 0x1
    ctx->r15 = ctx->r14 & 0X1;
    // 0x80020078: beq         $t7, $zero, L_80020094
    if (ctx->r15 == 0) {
        // 0x8002007C: nop
    
            goto L_80020094;
    }
    // 0x8002007C: nop

    // 0x80020080: andi        $t8, $t6, 0x2
    ctx->r24 = ctx->r14 & 0X2;
    // 0x80020084: beq         $t8, $zero, L_80020094
    if (ctx->r24 == 0) {
        // 0x80020088: nop
    
            goto L_80020094;
    }
    // 0x80020088: nop

    // 0x8002008C: b           L_800200D4
    // 0x80020090: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_800200D4;
    // 0x80020090: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_80020094:
    // 0x80020094: lbu         $t9, 0x1F($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X1F);
    // 0x80020098: bne         $t9, $zero, L_800200B0
    if (ctx->r25 != 0) {
        // 0x8002009C: nop
    
            goto L_800200B0;
    }
    // 0x8002009C: nop

    // 0x800200A0: lbu         $t0, 0x1E($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X1E);
    // 0x800200A4: andi        $t1, $t0, 0x1
    ctx->r9 = ctx->r8 & 0X1;
    // 0x800200A8: bne         $t1, $zero, L_800200B8
    if (ctx->r9 != 0) {
        // 0x800200AC: nop
    
            goto L_800200B8;
    }
    // 0x800200AC: nop

L_800200B0:
    // 0x800200B0: b           L_800200D4
    // 0x800200B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_800200D4;
    // 0x800200B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800200B8:
    // 0x800200B8: lbu         $t2, 0x1E($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X1E);
    // 0x800200BC: andi        $t3, $t2, 0x4
    ctx->r11 = ctx->r10 & 0X4;
    // 0x800200C0: beq         $t3, $zero, L_800200D0
    if (ctx->r11 == 0) {
        // 0x800200C4: nop
    
            goto L_800200D0;
    }
    // 0x800200C4: nop

    // 0x800200C8: b           L_800200D4
    // 0x800200CC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
        goto L_800200D4;
    // 0x800200CC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_800200D0:
    // 0x800200D0: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
L_800200D4:
    // 0x800200D4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800200D8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x800200DC: jr          $ra
    // 0x800200E0: nop

    return;
    // 0x800200E0: nop

;}
