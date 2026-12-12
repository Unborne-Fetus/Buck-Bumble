#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B08E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B08E4: addiu       $sp, $sp, -0xB8
    ctx->r29 = ADD32(ctx->r29, -0XB8);
    // 0x800B08E8: sw          $s4, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r20;
    // 0x800B08EC: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800B08F0: sw          $ra, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r31;
    // 0x800B08F4: sw          $s3, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r19;
    // 0x800B08F8: sw          $s2, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r18;
    // 0x800B08FC: sw          $s1, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r17;
    // 0x800B0900: sw          $s0, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r16;
    // 0x800B0904: lw          $v0, 0x28($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X28);
    // 0x800B0908: beq         $v0, $zero, L_800B0EF4
    if (ctx->r2 == 0) {
        // 0x800B090C: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_800B0EF4;
    }
    // 0x800B090C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800B0910: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0914: lw          $a0, -0x3438($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X3438);
    // 0x800B0918: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B091C: addiu       $v1, $v0, -0x3658
    ctx->r3 = ADD32(ctx->r2, -0X3658);
L_800B0920:
    // 0x800B0920: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B0924: beq         $a0, $v0, L_800B0940
    if (ctx->r4 == ctx->r2) {
        // 0x800B0928: sltiu       $v0, $s2, 0x8
        ctx->r2 = ctx->r18 < 0X8 ? 1 : 0;
            goto L_800B0940;
    }
    // 0x800B0928: sltiu       $v0, $s2, 0x8
    ctx->r2 = ctx->r18 < 0X8 ? 1 : 0;
    // 0x800B092C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x800B0930: sltiu       $v0, $s2, 0x8
    ctx->r2 = ctx->r18 < 0X8 ? 1 : 0;
    // 0x800B0934: bne         $v0, $zero, L_800B0920
    if (ctx->r2 != 0) {
        // 0x800B0938: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800B0920;
    }
    // 0x800B0938: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800B093C: sltiu       $v0, $s2, 0x8
    ctx->r2 = ctx->r18 < 0X8 ? 1 : 0;
L_800B0940:
    // 0x800B0940: beq         $v0, $zero, L_800B0EF4
    if (ctx->r2 == 0) {
        // 0x800B0944: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800B0EF4;
    }
    // 0x800B0944: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800B0948: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800B094C: addiu       $v0, $zero, 0x11
    ctx->r2 = ADD32(0, 0X11);
    // 0x800B0950: addiu       $s0, $sp, 0x50
    ctx->r16 = ADD32(ctx->r29, 0X50);
    // 0x800B0954: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
    // 0x800B0958: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800B095C: sb          $v0, 0x4A($sp)
    MEM_B(0X4A, ctx->r29) = ctx->r2;
    // 0x800B0960: sb          $v0, 0x49($sp)
    MEM_B(0X49, ctx->r29) = ctx->r2;
    // 0x800B0964: sb          $v0, 0x48($sp)
    MEM_B(0X48, ctx->r29) = ctx->r2;
    // 0x800B0968: addiu       $v0, $zero, 0x6666
    ctx->r2 = ADD32(0, 0X6666);
    // 0x800B096C: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x800B0970: addiu       $v0, $zero, 0x4444
    ctx->r2 = ADD32(0, 0X4444);
    // 0x800B0974: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    // 0x800B0978: ori         $v0, $zero, 0x8CCC
    ctx->r2 = 0 | 0X8CCC;
    // 0x800B097C: sh          $v0, 0x18($sp)
    MEM_H(0X18, ctx->r29) = ctx->r2;
    // 0x800B0980: addiu       $v0, $zero, 0x6221
    ctx->r2 = ADD32(0, 0X6221);
    // 0x800B0984: sh          $v0, 0x1A($sp)
    MEM_H(0X1A, ctx->r29) = ctx->r2;
    // 0x800B0988: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B098C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800B0990: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B0994: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x800B0998: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B099C: addiu       $v0, $v0, -0x7060
    ctx->r2 = ADD32(ctx->r2, -0X7060);
    // 0x800B09A0: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x800B09A4: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800B09A8: sw          $s0, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r16;
    // 0x800B09AC: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
    // 0x800B09B0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800B09B4: jal         0x800AC6B8
    // 0x800B09B8: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    func_800AC6B8(rdram, ctx);
        goto after_0;
    // 0x800B09B8: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    after_0:
    // 0x800B09BC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B09C0: jal         0x800B6D74
    // 0x800B09C4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_1;
    // 0x800B09C4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_1:
    // 0x800B09C8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B09CC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B09D0: addiu       $a1, $a1, -0x5918
    ctx->r5 = ADD32(ctx->r5, -0X5918);
    // 0x800B09D4: addiu       $v0, $zero, 0x6E14
    ctx->r2 = ADD32(0, 0X6E14);
    // 0x800B09D8: sh          $v0, 0x34($sp)
    MEM_H(0X34, ctx->r29) = ctx->r2;
    // 0x800B09DC: addiu       $v0, $zero, 0x5999
    ctx->r2 = ADD32(0, 0X5999);
    // 0x800B09E0: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800B09E4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B09E8: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B09EC: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B09F0: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800B09F4: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800B09F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B09FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0A00: addiu       $a2, $a2, -0x6020
    ctx->r6 = ADD32(ctx->r6, -0X6020);
    // 0x800B0A04: lbu         $v0, 0x8($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X8);
    // 0x800B0A08: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B0A0C: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x800B0A10: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B0A14: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B0A18: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x800B0A1C: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B0A20: lw          $a2, 0x13C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X13C);
    // 0x800B0A24: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B0A28: sll         $a3, $v0, 2
    ctx->r7 = S32(ctx->r2 << 2);
    // 0x800B0A2C: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    // 0x800B0A30: sll         $a3, $a3, 1
    ctx->r7 = S32(ctx->r7 << 1);
    // 0x800B0A34: addiu       $a3, $a3, -0x30
    ctx->r7 = ADD32(ctx->r7, -0X30);
    // 0x800B0A38: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B0A3C: lw          $a2, 0x140($a2)
    ctx->r6 = MEM_W(ctx->r6, 0X140);
    // 0x800B0A40: jal         0x80028DB4
    // 0x800B0A44: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B0A44: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    after_2:
    // 0x800B0A48: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B0A4C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B0A50: beq         $v0, $zero, L_800B0A74
    if (ctx->r2 == 0) {
        // 0x800B0A54: nop
    
            goto L_800B0A74;
    }
    // 0x800B0A54: nop

    // 0x800B0A58: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x800B0A5C: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B0A60: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B0A64: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0A68: lw          $s3, 0x0($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X0);
    // 0x800B0A6C: j           L_800B0A78
    // 0x800B0A70: nop

        goto L_800B0A78;
    // 0x800B0A70: nop

L_800B0A74:
    // 0x800B0A74: lw          $s3, 0x44($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X44);
L_800B0A78:
    // 0x800B0A78: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B0A7C: jal         0x800B81E4
    // 0x800B0A80: nop

    func_800B81E4(rdram, ctx);
        goto after_3;
    // 0x800B0A80: nop

    after_3:
    // 0x800B0A84: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B0A88: jal         0x800B6E64
    // 0x800B0A8C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B6E64(rdram, ctx);
        goto after_4;
    // 0x800B0A8C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_4:
    // 0x800B0A90: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800B0A94: jal         0x800B80F0
    // 0x800B0A98: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_5;
    // 0x800B0A98: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_5:
    // 0x800B0A9C: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B0AA0: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B0AA4: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B0AA8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B0AAC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B0AB0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B0AB4: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B0AB8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B0ABC: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B0AC0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B0AC4: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B0AC8: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B0ACC: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B0AD0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B0AD4: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B0AD8: beq         $v0, $zero, L_800B0AF0
    if (ctx->r2 == 0) {
        // 0x800B0ADC: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B0AF0;
    }
    // 0x800B0ADC: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B0AE0: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B0AE4: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B0AE8: j           L_800B0AFC
    // 0x800B0AEC: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B0AFC;
    // 0x800B0AEC: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B0AF0:
    // 0x800B0AF0: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B0AF4: bnel        $v0, $zero, L_800B0AFC
    if (ctx->r2 != 0) {
        // 0x800B0AF8: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B0AFC;
    }
    goto skip_0;
    // 0x800B0AF8: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_0:
L_800B0AFC:
    // 0x800B0AFC: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B0B00: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B0B04: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B0B08: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B0B0C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B0B10: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B0B14: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B0B18: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B0B1C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B0B20: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B0B24: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B0B28: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B0B2C: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B0B30: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B0B34: beq         $v0, $zero, L_800B0B4C
    if (ctx->r2 == 0) {
        // 0x800B0B38: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B0B4C;
    }
    // 0x800B0B38: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B0B3C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B0B40: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B0B44: j           L_800B0B58
    // 0x800B0B48: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B0B58;
    // 0x800B0B48: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B0B4C:
    // 0x800B0B4C: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B0B50: bnel        $v0, $zero, L_800B0B58
    if (ctx->r2 != 0) {
        // 0x800B0B54: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B0B58;
    }
    goto skip_1;
    // 0x800B0B54: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_1:
L_800B0B58:
    // 0x800B0B58: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B0B5C: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B0B60: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B0B64: jal         0x800B81FC
    // 0x800B0B68: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_6;
    // 0x800B0B68: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_6:
    // 0x800B0B6C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B0B70: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B0B74: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B0B78: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B0B7C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B0B80: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B0B84: jal         0x800B8180
    // 0x800B0B88: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B8180(rdram, ctx);
        goto after_7;
    // 0x800B0B88: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_7:
    // 0x800B0B8C: addiu       $a0, $sp, 0x50
    ctx->r4 = ADD32(ctx->r29, 0X50);
    // 0x800B0B90: addiu       $v0, $zero, 0x7332
    ctx->r2 = ADD32(0, 0X7332);
    // 0x800B0B94: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B0B98: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B0B9C: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B0BA0: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B0BA4: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800B0BA8: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800B0BAC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B0BB0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0BB4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B0BB8: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B0BBC: lw          $a3, 0x4($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X4);
    // 0x800B0BC0: lw          $a2, 0x144($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X144);
    // 0x800B0BC4: jal         0x80028DB4
    // 0x800B0BC8: addiu       $a1, $a1, -0x5910
    ctx->r5 = ADD32(ctx->r5, -0X5910);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800B0BC8: addiu       $a1, $a1, -0x5910
    ctx->r5 = ADD32(ctx->r5, -0X5910);
    after_8:
    // 0x800B0BCC: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B0BD0: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B0BD4: beq         $v0, $zero, L_800B0BF8
    if (ctx->r2 == 0) {
        // 0x800B0BD8: nop
    
            goto L_800B0BF8;
    }
    // 0x800B0BD8: nop

    // 0x800B0BDC: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x800B0BE0: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B0BE4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B0BE8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0BEC: lw          $s3, 0x0($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X0);
    // 0x800B0BF0: j           L_800B0BFC
    // 0x800B0BF4: nop

        goto L_800B0BFC;
    // 0x800B0BF4: nop

L_800B0BF8:
    // 0x800B0BF8: lw          $s3, 0x44($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X44);
L_800B0BFC:
    // 0x800B0BFC: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B0C00: jal         0x800B81E4
    // 0x800B0C04: nop

    func_800B81E4(rdram, ctx);
        goto after_9;
    // 0x800B0C04: nop

    after_9:
    // 0x800B0C08: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B0C0C: jal         0x800B6E64
    // 0x800B0C10: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B6E64(rdram, ctx);
        goto after_10;
    // 0x800B0C10: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_10:
    // 0x800B0C14: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800B0C18: jal         0x800B80F0
    // 0x800B0C1C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_11;
    // 0x800B0C1C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_11:
    // 0x800B0C20: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B0C24: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B0C28: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B0C2C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B0C30: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B0C34: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B0C38: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B0C3C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B0C40: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B0C44: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B0C48: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B0C4C: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B0C50: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B0C54: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B0C58: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B0C5C: beq         $v0, $zero, L_800B0C74
    if (ctx->r2 == 0) {
        // 0x800B0C60: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B0C74;
    }
    // 0x800B0C60: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B0C64: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B0C68: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B0C6C: j           L_800B0C80
    // 0x800B0C70: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B0C80;
    // 0x800B0C70: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B0C74:
    // 0x800B0C74: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B0C78: bnel        $v0, $zero, L_800B0C80
    if (ctx->r2 != 0) {
        // 0x800B0C7C: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B0C80;
    }
    goto skip_2;
    // 0x800B0C7C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_2:
L_800B0C80:
    // 0x800B0C80: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B0C84: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B0C88: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B0C8C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B0C90: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B0C94: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B0C98: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B0C9C: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B0CA0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B0CA4: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B0CA8: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B0CAC: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B0CB0: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B0CB4: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B0CB8: beq         $v0, $zero, L_800B0CD0
    if (ctx->r2 == 0) {
        // 0x800B0CBC: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B0CD0;
    }
    // 0x800B0CBC: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B0CC0: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B0CC4: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B0CC8: j           L_800B0CDC
    // 0x800B0CCC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B0CDC;
    // 0x800B0CCC: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B0CD0:
    // 0x800B0CD0: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B0CD4: bnel        $v0, $zero, L_800B0CDC
    if (ctx->r2 != 0) {
        // 0x800B0CD8: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B0CDC;
    }
    goto skip_3;
    // 0x800B0CD8: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_3:
L_800B0CDC:
    // 0x800B0CDC: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B0CE0: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B0CE4: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B0CE8: jal         0x800B81FC
    // 0x800B0CEC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_12;
    // 0x800B0CEC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_12:
    // 0x800B0CF0: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B0CF4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B0CF8: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B0CFC: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B0D00: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B0D04: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B0D08: jal         0x800B8180
    // 0x800B0D0C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_800B8180(rdram, ctx);
        goto after_13;
    // 0x800B0D0C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_13:
    // 0x800B0D10: addiu       $a0, $sp, 0x50
    ctx->r4 = ADD32(ctx->r29, 0X50);
    // 0x800B0D14: ori         $v0, $zero, 0x851E
    ctx->r2 = 0 | 0X851E;
    // 0x800B0D18: sh          $v0, 0x34($sp)
    MEM_H(0X34, ctx->r29) = ctx->r2;
    // 0x800B0D1C: ori         $v0, $zero, 0x8CCC
    ctx->r2 = 0 | 0X8CCC;
    // 0x800B0D20: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B0D24: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B0D28: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B0D2C: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B0D30: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800B0D34: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800B0D38: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B0D3C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B0D40: lbu         $a2, 0x9($v0)
    ctx->r6 = MEM_BU(ctx->r2, 0X9);
    // 0x800B0D44: addiu       $a1, $a1, -0x5908
    ctx->r5 = ADD32(ctx->r5, -0X5908);
    // 0x800B0D48: jal         0x80028DB4
    // 0x800B0D4C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    func_80028DB4(rdram, ctx);
        goto after_14;
    // 0x800B0D4C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    after_14:
    // 0x800B0D50: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B0D54: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B0D58: beq         $v0, $zero, L_800B0D7C
    if (ctx->r2 == 0) {
        // 0x800B0D5C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B0D7C;
    }
    // 0x800B0D5C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0D60: lw          $v1, 0x44($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X44);
    // 0x800B0D64: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B0D68: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B0D6C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B0D70: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800B0D74: j           L_800B0D80
    // 0x800B0D78: nop

        goto L_800B0D80;
    // 0x800B0D78: nop

L_800B0D7C:
    // 0x800B0D7C: lw          $s2, 0x44($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X44);
L_800B0D80:
    // 0x800B0D80: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B0D84: jal         0x800B81E4
    // 0x800B0D88: nop

    func_800B81E4(rdram, ctx);
        goto after_15;
    // 0x800B0D88: nop

    after_15:
    // 0x800B0D8C: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B0D90: jal         0x800B6E64
    // 0x800B0D94: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_16;
    // 0x800B0D94: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_16:
    // 0x800B0D98: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B0D9C: jal         0x800B80F0
    // 0x800B0DA0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_17;
    // 0x800B0DA0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_17:
    // 0x800B0DA4: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B0DA8: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B0DAC: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B0DB0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B0DB4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B0DB8: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B0DBC: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B0DC0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B0DC4: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B0DC8: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B0DCC: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B0DD0: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B0DD4: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B0DD8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B0DDC: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B0DE0: beq         $v0, $zero, L_800B0DF8
    if (ctx->r2 == 0) {
        // 0x800B0DE4: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B0DF8;
    }
    // 0x800B0DE4: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B0DE8: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B0DEC: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B0DF0: j           L_800B0E04
    // 0x800B0DF4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B0E04;
    // 0x800B0DF4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B0DF8:
    // 0x800B0DF8: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B0DFC: bnel        $v0, $zero, L_800B0E04
    if (ctx->r2 != 0) {
        // 0x800B0E00: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B0E04;
    }
    goto skip_4;
    // 0x800B0E00: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_4:
L_800B0E04:
    // 0x800B0E04: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B0E08: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B0E0C: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B0E10: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B0E14: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B0E18: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B0E1C: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B0E20: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B0E24: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B0E28: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B0E2C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B0E30: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B0E34: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B0E38: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B0E3C: beq         $v0, $zero, L_800B0E54
    if (ctx->r2 == 0) {
        // 0x800B0E40: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B0E54;
    }
    // 0x800B0E40: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B0E44: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B0E48: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B0E4C: j           L_800B0E60
    // 0x800B0E50: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B0E60;
    // 0x800B0E50: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B0E54:
    // 0x800B0E54: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B0E58: bnel        $v0, $zero, L_800B0E60
    if (ctx->r2 != 0) {
        // 0x800B0E5C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B0E60;
    }
    goto skip_5;
    // 0x800B0E5C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_5:
L_800B0E60:
    // 0x800B0E60: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B0E64: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B0E68: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B0E6C: jal         0x800B81FC
    // 0x800B0E70: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_18;
    // 0x800B0E70: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_18:
    // 0x800B0E74: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B0E78: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B0E7C: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B0E80: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B0E84: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B0E88: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B0E8C: jal         0x800B8180
    // 0x800B0E90: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_19;
    // 0x800B0E90: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_19:
    // 0x800B0E94: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800B0E98: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800B0E9C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0EA0: addiu       $t3, $v0, -0x2B20
    ctx->r11 = ADD32(ctx->r2, -0X2B20);
    // 0x800B0EA4: lw          $t0, 0x0($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X0);
    // 0x800B0EA8: lw          $t1, 0x4($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X4);
    // 0x800B0EAC: lw          $t2, 0x8($t3)
    ctx->r10 = MEM_W(ctx->r11, 0X8);
    // 0x800B0EB0: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x800B0EB4: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x800B0EB8: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x800B0EBC: lw          $t0, 0xC($t3)
    ctx->r8 = MEM_W(ctx->r11, 0XC);
    // 0x800B0EC0: lw          $t1, 0x10($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X10);
    // 0x800B0EC4: lw          $t2, 0x14($t3)
    ctx->r10 = MEM_W(ctx->r11, 0X14);
    // 0x800B0EC8: sw          $t0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r8;
    // 0x800B0ECC: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x800B0ED0: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x800B0ED4: lw          $t0, 0x18($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X18);
    // 0x800B0ED8: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    // 0x800B0EDC: addiu       $v0, $zero, 0x6E14
    ctx->r2 = ADD32(0, 0X6E14);
    // 0x800B0EE0: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x800B0EE4: ori         $v0, $zero, 0x8CCC
    ctx->r2 = 0 | 0X8CCC;
    // 0x800B0EE8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800B0EEC: jal         0x800AC6B8
    // 0x800B0EF0: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    func_800AC6B8(rdram, ctx);
        goto after_20;
    // 0x800B0EF0: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    after_20:
L_800B0EF4:
    // 0x800B0EF4: lw          $ra, 0xB4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XB4);
    // 0x800B0EF8: lw          $s4, 0xB0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XB0);
    // 0x800B0EFC: lw          $s3, 0xAC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XAC);
    // 0x800B0F00: lw          $s2, 0xA8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA8);
    // 0x800B0F04: lw          $s1, 0xA4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XA4);
    // 0x800B0F08: lw          $s0, 0xA0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XA0);
    // 0x800B0F0C: jr          $ra
    // 0x800B0F10: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
    return;
    // 0x800B0F10: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
;}
