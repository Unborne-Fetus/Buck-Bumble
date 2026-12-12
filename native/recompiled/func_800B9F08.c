#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9F08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9F08: addiu       $sp, $sp, -0x3D8
    ctx->r29 = ADD32(ctx->r29, -0X3D8);
    // 0x800B9F0C: sw          $s0, 0x3C0($sp)
    MEM_W(0X3C0, ctx->r29) = ctx->r16;
    // 0x800B9F10: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B9F14: sw          $s3, 0x3CC($sp)
    MEM_W(0X3CC, ctx->r29) = ctx->r19;
    // 0x800B9F18: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800B9F1C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800B9F20: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B9F24: addiu       $a1, $a1, 0x240
    ctx->r5 = ADD32(ctx->r5, 0X240);
    // 0x800B9F28: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800B9F2C: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    // 0x800B9F30: sw          $ra, 0x3D0($sp)
    MEM_W(0X3D0, ctx->r29) = ctx->r31;
    // 0x800B9F34: sw          $s2, 0x3C8($sp)
    MEM_W(0X3C8, ctx->r29) = ctx->r18;
    // 0x800B9F38: jal         0x800284C0
    // 0x800B9F3C: sw          $s1, 0x3C4($sp)
    MEM_W(0X3C4, ctx->r29) = ctx->r17;
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800B9F3C: sw          $s1, 0x3C4($sp)
    MEM_W(0X3C4, ctx->r29) = ctx->r17;
    after_0:
    // 0x800B9F40: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B9F44: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800B9F48: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x800B9F4C: addiu       $a3, $a3, 0x148
    ctx->r7 = ADD32(ctx->r7, 0X148);
    // 0x800B9F50: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9F54: lw          $a2, 0x144($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X144);
    // 0x800B9F58: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9F5C: addiu       $v0, $v0, 0x158
    ctx->r2 = ADD32(ctx->r2, 0X158);
    // 0x800B9F60: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9F64: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800B9F68: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9F6C: lhu         $a1, 0x140($v1)
    ctx->r5 = MEM_HU(ctx->r3, 0X140);
    // 0x800B9F70: addiu       $v0, $v0, 0x7C10
    ctx->r2 = ADD32(ctx->r2, 0X7C10);
    // 0x800B9F74: jal         0x80021B50
    // 0x800B9F78: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_80021B50(rdram, ctx);
        goto after_1;
    // 0x800B9F78: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_1:
    // 0x800B9F7C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B9F80: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x800B9F84: beq         $v0, $zero, L_800BA0A4
    if (ctx->r2 == 0) {
        // 0x800B9F88: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800BA0A4;
    }
    // 0x800B9F88: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800B9F8C: addiu       $v0, $v0, -0x5180
    ctx->r2 = ADD32(ctx->r2, -0X5180);
    // 0x800B9F90: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B9F94: addu        $v1, $v1, $v0
    gpr jr_addend_800B9F9C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B9F98: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800B9F9C: jr          $v0
    // 0x800B9FA0: nop

    switch (jr_addend_800B9F9C >> 2) {
        case 0: goto L_800B9FA4; break;
        case 1: goto L_800BA080; break;
        case 2: goto L_800BA0A0; break;
        case 3: goto L_800BA088; break;
        case 4: goto L_800BA088; break;
        case 5: goto L_800B9FAC; break;
        default: switch_error(__func__, 0x800B9F9C, 0x8004AE80);
    }
    // 0x800B9FA0: nop

L_800B9FA4:
    // 0x800B9FA4: j           L_800BA0A4
    // 0x800B9FA8: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
        goto L_800BA0A4;
    // 0x800B9FA8: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
L_800B9FAC:
    // 0x800B9FAC: beql        $s0, $zero, L_800B9FCC
    if (ctx->r16 == 0) {
        // 0x800B9FB0: addiu       $a0, $sp, 0x20
        ctx->r4 = ADD32(ctx->r29, 0X20);
            goto L_800B9FCC;
    }
    goto skip_0;
    // 0x800B9FB0: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    skip_0:
    // 0x800B9FB4: addiu       $s0, $sp, 0x320
    ctx->r16 = ADD32(ctx->r29, 0X320);
    // 0x800B9FB8: jal         0x800A0380
    // 0x800B9FBC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800A0380(rdram, ctx);
        goto after_2;
    // 0x800B9FBC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x800B9FC0: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800B9FC4: j           L_800B9FD4
    // 0x800B9FC8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
        goto L_800B9FD4;
    // 0x800B9FC8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
L_800B9FCC:
    // 0x800B9FCC: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800B9FD0: addiu       $a1, $a1, -0x6934
    ctx->r5 = ADD32(ctx->r5, -0X6934);
L_800B9FD4:
    // 0x800B9FD4: jal         0x800BA640
    // 0x800B9FD8: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    func_800BA640(rdram, ctx);
        goto after_3;
    // 0x800B9FD8: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    after_3:
    // 0x800B9FDC: addiu       $s2, $sp, 0x20
    ctx->r18 = ADD32(ctx->r29, 0X20);
    // 0x800B9FE0: addiu       $s0, $zero, 0xC0
    ctx->r16 = ADD32(0, 0XC0);
L_800B9FE4:
    // 0x800B9FE4: jal         0x800BAEB8
    // 0x800B9FE8: addu        $a0, $s2, $s0
    ctx->r4 = ADD32(ctx->r18, ctx->r16);
    func_800BAEB8(rdram, ctx);
        goto after_4;
    // 0x800B9FE8: addu        $a0, $s2, $s0
    ctx->r4 = ADD32(ctx->r18, ctx->r16);
    after_4:
    // 0x800B9FEC: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800B9FF0: sltiu       $v0, $s1, 0x8
    ctx->r2 = ctx->r17 < 0X8 ? 1 : 0;
    // 0x800B9FF4: bne         $v0, $zero, L_800B9FE4
    if (ctx->r2 != 0) {
        // 0x800B9FF8: addiu       $s0, $s0, 0x40
        ctx->r16 = ADD32(ctx->r16, 0X40);
            goto L_800B9FE4;
    }
    // 0x800B9FF8: addiu       $s0, $s0, 0x40
    ctx->r16 = ADD32(ctx->r16, 0X40);
    // 0x800B9FFC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BA000: addiu       $a0, $a0, 0x170
    ctx->r4 = ADD32(ctx->r4, 0X170);
    // 0x800BA004: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x800BA008: addiu       $a3, $a3, 0x148
    ctx->r7 = ADD32(ctx->r7, 0X148);
    // 0x800BA00C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA010: lw          $a2, 0x144($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X144);
    // 0x800BA014: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA018: addiu       $v0, $v0, 0x158
    ctx->r2 = ADD32(ctx->r2, 0X158);
    // 0x800BA01C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800BA020: addiu       $v0, $zero, 0x300
    ctx->r2 = ADD32(0, 0X300);
    // 0x800BA024: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BA028: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800BA02C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA030: lhu         $a1, 0x140($v1)
    ctx->r5 = MEM_HU(ctx->r3, 0X140);
    // 0x800BA034: addiu       $v0, $v0, 0x7C10
    ctx->r2 = ADD32(ctx->r2, 0X7C10);
    // 0x800BA038: jal         0x8001E090
    // 0x800BA03C: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    func_8001E090(rdram, ctx);
        goto after_5;
    // 0x800BA03C: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    after_5:
    // 0x800BA040: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BA044: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x800BA048: beq         $v0, $zero, L_800BA0A4
    if (ctx->r2 == 0) {
        // 0x800BA04C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800BA0A4;
    }
    // 0x800BA04C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BA050: addiu       $v0, $v0, -0x5168
    ctx->r2 = ADD32(ctx->r2, -0X5168);
    // 0x800BA054: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BA058: addu        $v1, $v1, $v0
    gpr jr_addend_800BA060 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA05C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800BA060: jr          $v0
    // 0x800BA064: nop

    switch (jr_addend_800BA060 >> 2) {
        case 0: goto L_800BA068; break;
        case 1: goto L_800BA080; break;
        case 2: goto L_800BA0A0; break;
        case 3: goto L_800BA088; break;
        case 4: goto L_800BA088; break;
        case 5: goto L_800BA088; break;
        case 6: goto L_800BA0A4; break;
        case 7: goto L_800BA090; break;
        case 8: goto L_800BA098; break;
        case 9: goto L_800BA0A0; break;
        default: switch_error(__func__, 0x800BA060, 0x8004AE98);
    }
    // 0x800BA064: nop

L_800BA068:
    // 0x800BA068: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BA06C: addiu       $a1, $zero, 0x300
    ctx->r5 = ADD32(0, 0X300);
    // 0x800BA070: jal         0x800BAF94
    // 0x800BA074: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    func_800BAF94(rdram, ctx);
        goto after_6;
    // 0x800BA074: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    after_6:
    // 0x800BA078: j           L_800BA0A4
    // 0x800BA07C: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
        goto L_800BA0A4;
    // 0x800BA07C: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
L_800BA080:
    // 0x800BA080: j           L_800BA0A4
    // 0x800BA084: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
        goto L_800BA0A4;
    // 0x800BA084: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
L_800BA088:
    // 0x800BA088: j           L_800BA0A4
    // 0x800BA08C: addiu       $s3, $zero, 0x5
    ctx->r19 = ADD32(0, 0X5);
        goto L_800BA0A4;
    // 0x800BA08C: addiu       $s3, $zero, 0x5
    ctx->r19 = ADD32(0, 0X5);
L_800BA090:
    // 0x800BA090: j           L_800BA0A4
    // 0x800BA094: addiu       $s3, $zero, 0x3
    ctx->r19 = ADD32(0, 0X3);
        goto L_800BA0A4;
    // 0x800BA094: addiu       $s3, $zero, 0x3
    ctx->r19 = ADD32(0, 0X3);
L_800BA098:
    // 0x800BA098: j           L_800BA0A4
    // 0x800BA09C: addiu       $s3, $zero, 0x4
    ctx->r19 = ADD32(0, 0X4);
        goto L_800BA0A4;
    // 0x800BA09C: addiu       $s3, $zero, 0x4
    ctx->r19 = ADD32(0, 0X4);
L_800BA0A0:
    // 0x800BA0A0: addiu       $s3, $zero, 0x2
    ctx->r19 = ADD32(0, 0X2);
L_800BA0A4:
    // 0x800BA0A4: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BA0A8: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800BA0AC: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BA0B0: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BA0B4: jal         0x800284C0
    // 0x800BA0B8: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_7;
    // 0x800BA0B8: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_7:
    // 0x800BA0BC: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800BA0C0: lw          $ra, 0x3D0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3D0);
    // 0x800BA0C4: lw          $s3, 0x3CC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3CC);
    // 0x800BA0C8: lw          $s2, 0x3C8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X3C8);
    // 0x800BA0CC: lw          $s1, 0x3C4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X3C4);
    // 0x800BA0D0: lw          $s0, 0x3C0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X3C0);
    // 0x800BA0D4: jr          $ra
    // 0x800BA0D8: addiu       $sp, $sp, 0x3D8
    ctx->r29 = ADD32(ctx->r29, 0X3D8);
    return;
    // 0x800BA0D8: addiu       $sp, $sp, 0x3D8
    ctx->r29 = ADD32(ctx->r29, 0X3D8);
;}
