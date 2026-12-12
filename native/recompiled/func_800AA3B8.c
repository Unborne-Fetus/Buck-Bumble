#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA3B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA3B8: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800AA3BC: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800AA3C0: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800AA3C4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AA3C8: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800AA3CC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AA3D0: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800AA3D4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800AA3D8: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x800AA3DC: lbu         $s7, 0x4B($sp)
    ctx->r23 = MEM_BU(ctx->r29, 0X4B);
    // 0x800AA3E0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800AA3E4: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x800AA3E8: lbu         $fp, 0x4F($sp)
    ctx->r30 = MEM_BU(ctx->r29, 0X4F);
    // 0x800AA3EC: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800AA3F0: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x800AA3F4: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
    // 0x800AA3F8: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x800AA3FC: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800AA400: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800AA404: jal         0x800A88B4
    // 0x800AA408: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    func_800A88B4(rdram, ctx);
        goto after_0;
    // 0x800AA408: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    after_0:
    // 0x800AA40C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800AA410: addu        $s5, $s1, $zero
    ctx->r21 = ADD32(ctx->r17, 0);
    // 0x800AA414: addu        $s4, $s0, $zero
    ctx->r20 = ADD32(ctx->r16, 0);
    // 0x800AA418: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800AA41C: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_800AA420:
    // 0x800AA420: addu        $v0, $s3, $s2
    ctx->r2 = ADD32(ctx->r19, ctx->r18);
    // 0x800AA424: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x800AA428: beq         $a0, $zero, L_800AA460
    if (ctx->r4 == 0) {
        // 0x800AA42C: sltiu       $v0, $a0, 0x21
        ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
            goto L_800AA460;
    }
    // 0x800AA42C: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800AA430: bne         $v0, $zero, L_800AA454
    if (ctx->r2 != 0) {
        // 0x800AA434: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800AA454;
    }
    // 0x800AA434: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800AA438: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    // 0x800AA43C: andi        $a1, $s0, 0xFFFF
    ctx->r5 = ctx->r16 & 0XFFFF;
    // 0x800AA440: andi        $a2, $s1, 0xFFFF
    ctx->r6 = ctx->r17 & 0XFFFF;
    // 0x800AA444: jal         0x800A8AA4
    // 0x800AA448: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_800A8AA4(rdram, ctx);
        goto after_1;
    // 0x800AA448: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_1:
    // 0x800AA44C: j           L_800AA458
    // 0x800AA450: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
        goto L_800AA458;
    // 0x800AA450: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_800AA454:
    // 0x800AA454: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_800AA458:
    // 0x800AA458: j           L_800AA420
    // 0x800AA45C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_800AA420;
    // 0x800AA45C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_800AA460:
    // 0x800AA460: andi        $a0, $s6, 0xFF
    ctx->r4 = ctx->r22 & 0XFF;
    // 0x800AA464: andi        $a1, $s7, 0xFF
    ctx->r5 = ctx->r23 & 0XFF;
    // 0x800AA468: jal         0x800A88B4
    // 0x800AA46C: andi        $a2, $fp, 0xFF
    ctx->r6 = ctx->r30 & 0XFF;
    func_800A88B4(rdram, ctx);
        goto after_2;
    // 0x800AA46C: andi        $a2, $fp, 0xFF
    ctx->r6 = ctx->r30 & 0XFF;
    after_2:
    // 0x800AA470: addu        $s1, $s5, $zero
    ctx->r17 = ADD32(ctx->r21, 0);
    // 0x800AA474: addu        $s0, $s4, $zero
    ctx->r16 = ADD32(ctx->r20, 0);
    // 0x800AA478: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_800AA47C:
    // 0x800AA47C: addu        $v0, $s3, $s2
    ctx->r2 = ADD32(ctx->r19, ctx->r18);
    // 0x800AA480: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x800AA484: beq         $a0, $zero, L_800AA4BC
    if (ctx->r4 == 0) {
        // 0x800AA488: sltiu       $v0, $a0, 0x21
        ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
            goto L_800AA4BC;
    }
    // 0x800AA488: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800AA48C: bne         $v0, $zero, L_800AA4B0
    if (ctx->r2 != 0) {
        // 0x800AA490: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800AA4B0;
    }
    // 0x800AA490: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800AA494: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    // 0x800AA498: andi        $a1, $s0, 0xFFFF
    ctx->r5 = ctx->r16 & 0XFFFF;
    // 0x800AA49C: andi        $a2, $s1, 0xFFFF
    ctx->r6 = ctx->r17 & 0XFFFF;
    // 0x800AA4A0: jal         0x800A8AA4
    // 0x800AA4A4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_800A8AA4(rdram, ctx);
        goto after_3;
    // 0x800AA4A4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_3:
    // 0x800AA4A8: j           L_800AA4B4
    // 0x800AA4AC: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
        goto L_800AA4B4;
    // 0x800AA4AC: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_800AA4B0:
    // 0x800AA4B0: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
L_800AA4B4:
    // 0x800AA4B4: j           L_800AA47C
    // 0x800AA4B8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_800AA47C;
    // 0x800AA4B8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_800AA4BC:
    // 0x800AA4BC: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x800AA4C0: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x800AA4C4: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x800AA4C8: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x800AA4CC: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800AA4D0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800AA4D4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800AA4D8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800AA4DC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AA4E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AA4E4: jr          $ra
    // 0x800AA4E8: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800AA4E8: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
