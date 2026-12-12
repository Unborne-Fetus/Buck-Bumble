#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B477C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B477C: addiu       $sp, $sp, -0xB8
    ctx->r29 = ADD32(ctx->r29, -0XB8);
    // 0x800B4780: sw          $s4, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r20;
    // 0x800B4784: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800B4788: sw          $ra, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r31;
    // 0x800B478C: sw          $s3, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r19;
    // 0x800B4790: sw          $s2, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r18;
    // 0x800B4794: sw          $s1, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r17;
    // 0x800B4798: sw          $s0, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r16;
    // 0x800B479C: lw          $v0, 0x28($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X28);
    // 0x800B47A0: beq         $v0, $zero, L_800B4F2C
    if (ctx->r2 == 0) {
        // 0x800B47A4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B4F2C;
    }
    // 0x800B47A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B47A8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B47AC: lw          $a1, -0x25B8($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X25B8);
    // 0x800B47B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B47B4: addiu       $v1, $v0, -0x3658
    ctx->r3 = ADD32(ctx->r2, -0X3658);
L_800B47B8:
    // 0x800B47B8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B47BC: beq         $a1, $v0, L_800B47D8
    if (ctx->r5 == ctx->r2) {
        // 0x800B47C0: sltiu       $v0, $a0, 0x8
        ctx->r2 = ctx->r4 < 0X8 ? 1 : 0;
            goto L_800B47D8;
    }
    // 0x800B47C0: sltiu       $v0, $a0, 0x8
    ctx->r2 = ctx->r4 < 0X8 ? 1 : 0;
    // 0x800B47C4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B47C8: sltiu       $v0, $a0, 0x8
    ctx->r2 = ctx->r4 < 0X8 ? 1 : 0;
    // 0x800B47CC: bne         $v0, $zero, L_800B47B8
    if (ctx->r2 != 0) {
        // 0x800B47D0: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800B47B8;
    }
    // 0x800B47D0: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800B47D4: sltiu       $v0, $a0, 0x8
    ctx->r2 = ctx->r4 < 0X8 ? 1 : 0;
L_800B47D8:
    // 0x800B47D8: bne         $v0, $zero, L_800B47F4
    if (ctx->r2 != 0) {
        // 0x800B47DC: addu        $s3, $a0, $zero
        ctx->r19 = ADD32(ctx->r4, 0);
            goto L_800B47F4;
    }
    // 0x800B47DC: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800B47E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B47E4: lw          $v0, 0x7BF0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7BF0);
    // 0x800B47E8: bltz        $v0, L_800B47F4
    if (SIGNED(ctx->r2) < 0) {
        // 0x800B47EC: addiu       $s3, $zero, -0x1
        ctx->r19 = ADD32(0, -0X1);
            goto L_800B47F4;
    }
    // 0x800B47EC: addiu       $s3, $zero, -0x1
    ctx->r19 = ADD32(0, -0X1);
    // 0x800B47F0: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
L_800B47F4:
    // 0x800B47F4: bltz        $s3, L_800B4F2C
    if (SIGNED(ctx->r19) < 0) {
        // 0x800B47F8: addiu       $a1, $sp, 0x10
        ctx->r5 = ADD32(ctx->r29, 0X10);
            goto L_800B4F2C;
    }
    // 0x800B47F8: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800B47FC: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800B4800: addiu       $v0, $zero, 0x11
    ctx->r2 = ADD32(0, 0X11);
    // 0x800B4804: addiu       $s0, $sp, 0x50
    ctx->r16 = ADD32(ctx->r29, 0X50);
    // 0x800B4808: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
    // 0x800B480C: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800B4810: sb          $v0, 0x4A($sp)
    MEM_B(0X4A, ctx->r29) = ctx->r2;
    // 0x800B4814: sb          $v0, 0x49($sp)
    MEM_B(0X49, ctx->r29) = ctx->r2;
    // 0x800B4818: sb          $v0, 0x48($sp)
    MEM_B(0X48, ctx->r29) = ctx->r2;
    // 0x800B481C: addiu       $v0, $zero, 0x6666
    ctx->r2 = ADD32(0, 0X6666);
    // 0x800B4820: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x800B4824: addiu       $v0, $zero, 0x4444
    ctx->r2 = ADD32(0, 0X4444);
    // 0x800B4828: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    // 0x800B482C: ori         $v0, $zero, 0x8CCC
    ctx->r2 = 0 | 0X8CCC;
    // 0x800B4830: sh          $v0, 0x18($sp)
    MEM_H(0X18, ctx->r29) = ctx->r2;
    // 0x800B4834: addiu       $v0, $zero, 0x6221
    ctx->r2 = ADD32(0, 0X6221);
    // 0x800B4838: sh          $v0, 0x1A($sp)
    MEM_H(0X1A, ctx->r29) = ctx->r2;
    // 0x800B483C: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B4840: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800B4844: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B4848: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x800B484C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B4850: addiu       $v0, $v0, -0x7060
    ctx->r2 = ADD32(ctx->r2, -0X7060);
    // 0x800B4854: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x800B4858: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800B485C: sw          $s0, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r16;
    // 0x800B4860: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
    // 0x800B4864: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800B4868: jal         0x800AC6B8
    // 0x800B486C: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    func_800AC6B8(rdram, ctx);
        goto after_0;
    // 0x800B486C: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    after_0:
    // 0x800B4870: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B4874: jal         0x800B6D74
    // 0x800B4878: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_1;
    // 0x800B4878: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_1:
    // 0x800B487C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B4880: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B4884: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800B4888: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800B488C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4890: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4894: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B4898: beq         $v0, $zero, L_800B4DB8
    if (ctx->r2 == 0) {
        // 0x800B489C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B4DB8;
    }
    // 0x800B489C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B48A0: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B48A4: addiu       $a1, $a1, -0x5918
    ctx->r5 = ADD32(ctx->r5, -0X5918);
    // 0x800B48A8: addiu       $v0, $zero, 0x6E14
    ctx->r2 = ADD32(0, 0X6E14);
    // 0x800B48AC: sh          $v0, 0x34($sp)
    MEM_H(0X34, ctx->r29) = ctx->r2;
    // 0x800B48B0: addiu       $v0, $zero, 0x5999
    ctx->r2 = ADD32(0, 0X5999);
    // 0x800B48B4: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B48B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B48BC: addiu       $v0, $v0, -0x6020
    ctx->r2 = ADD32(ctx->r2, -0X6020);
    // 0x800B48C0: lbu         $a2, 0x8($v1)
    ctx->r6 = MEM_BU(ctx->r3, 0X8);
    // 0x800B48C4: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B48C8: sll         $v1, $a2, 3
    ctx->r3 = S32(ctx->r6 << 3);
    // 0x800B48CC: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x800B48D0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B48D4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B48D8: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B48DC: lw          $a2, 0x13C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X13C);
    // 0x800B48E0: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B48E4: sll         $a3, $v0, 2
    ctx->r7 = S32(ctx->r2 << 2);
    // 0x800B48E8: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    // 0x800B48EC: sll         $a3, $a3, 1
    ctx->r7 = S32(ctx->r7 << 1);
    // 0x800B48F0: addiu       $a3, $a3, -0x30
    ctx->r7 = ADD32(ctx->r7, -0X30);
    // 0x800B48F4: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B48F8: lw          $a2, 0x140($a2)
    ctx->r6 = MEM_W(ctx->r6, 0X140);
    // 0x800B48FC: jal         0x80028DB4
    // 0x800B4900: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B4900: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    after_2:
    // 0x800B4904: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B4908: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B490C: beq         $v0, $zero, L_800B4930
    if (ctx->r2 == 0) {
        // 0x800B4910: nop
    
            goto L_800B4930;
    }
    // 0x800B4910: nop

    // 0x800B4914: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x800B4918: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B491C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4920: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4924: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800B4928: j           L_800B4934
    // 0x800B492C: nop

        goto L_800B4934;
    // 0x800B492C: nop

L_800B4930:
    // 0x800B4930: lw          $s2, 0x44($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X44);
L_800B4934:
    // 0x800B4934: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B4938: jal         0x800B81E4
    // 0x800B493C: nop

    func_800B81E4(rdram, ctx);
        goto after_3;
    // 0x800B493C: nop

    after_3:
    // 0x800B4940: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B4944: jal         0x800B6E64
    // 0x800B4948: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_4;
    // 0x800B4948: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_4:
    // 0x800B494C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B4950: jal         0x800B80F0
    // 0x800B4954: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_5;
    // 0x800B4954: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_5:
    // 0x800B4958: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B495C: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B4960: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B4964: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B4968: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B496C: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4970: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4974: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4978: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B497C: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4980: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B4984: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4988: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B498C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4990: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B4994: beq         $v0, $zero, L_800B49AC
    if (ctx->r2 == 0) {
        // 0x800B4998: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B49AC;
    }
    // 0x800B4998: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B499C: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B49A0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B49A4: j           L_800B49B8
    // 0x800B49A8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B49B8;
    // 0x800B49A8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B49AC:
    // 0x800B49AC: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B49B0: bnel        $v0, $zero, L_800B49B8
    if (ctx->r2 != 0) {
        // 0x800B49B4: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B49B8;
    }
    goto skip_0;
    // 0x800B49B4: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_0:
L_800B49B8:
    // 0x800B49B8: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B49BC: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B49C0: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B49C4: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B49C8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B49CC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B49D0: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B49D4: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B49D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B49DC: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B49E0: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B49E4: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B49E8: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B49EC: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B49F0: beq         $v0, $zero, L_800B4A08
    if (ctx->r2 == 0) {
        // 0x800B49F4: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B4A08;
    }
    // 0x800B49F4: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B49F8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B49FC: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4A00: j           L_800B4A14
    // 0x800B4A04: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B4A14;
    // 0x800B4A04: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B4A08:
    // 0x800B4A08: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B4A0C: bnel        $v0, $zero, L_800B4A14
    if (ctx->r2 != 0) {
        // 0x800B4A10: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B4A14;
    }
    goto skip_1;
    // 0x800B4A10: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_1:
L_800B4A14:
    // 0x800B4A14: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B4A18: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B4A1C: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B4A20: jal         0x800B81FC
    // 0x800B4A24: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_6;
    // 0x800B4A24: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_6:
    // 0x800B4A28: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B4A2C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4A30: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B4A34: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B4A38: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4A3C: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B4A40: jal         0x800B8180
    // 0x800B4A44: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_7;
    // 0x800B4A44: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_7:
    // 0x800B4A48: addiu       $a0, $sp, 0x50
    ctx->r4 = ADD32(ctx->r29, 0X50);
    // 0x800B4A4C: addiu       $v0, $zero, 0x7332
    ctx->r2 = ADD32(0, 0X7332);
    // 0x800B4A50: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B4A54: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B4A58: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B4A5C: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B4A60: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800B4A64: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800B4A68: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4A6C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4A70: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B4A74: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B4A78: lw          $a3, 0x4($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X4);
    // 0x800B4A7C: lw          $a2, 0x144($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X144);
    // 0x800B4A80: jal         0x80028DB4
    // 0x800B4A84: addiu       $a1, $a1, -0x5910
    ctx->r5 = ADD32(ctx->r5, -0X5910);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800B4A84: addiu       $a1, $a1, -0x5910
    ctx->r5 = ADD32(ctx->r5, -0X5910);
    after_8:
    // 0x800B4A88: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B4A8C: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B4A90: beq         $v0, $zero, L_800B4AB4
    if (ctx->r2 == 0) {
        // 0x800B4A94: nop
    
            goto L_800B4AB4;
    }
    // 0x800B4A94: nop

    // 0x800B4A98: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x800B4A9C: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B4AA0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4AA4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4AA8: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800B4AAC: j           L_800B4AB8
    // 0x800B4AB0: nop

        goto L_800B4AB8;
    // 0x800B4AB0: nop

L_800B4AB4:
    // 0x800B4AB4: lw          $s2, 0x44($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X44);
L_800B4AB8:
    // 0x800B4AB8: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B4ABC: jal         0x800B81E4
    // 0x800B4AC0: nop

    func_800B81E4(rdram, ctx);
        goto after_9;
    // 0x800B4AC0: nop

    after_9:
    // 0x800B4AC4: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B4AC8: jal         0x800B6E64
    // 0x800B4ACC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_10;
    // 0x800B4ACC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_10:
    // 0x800B4AD0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B4AD4: jal         0x800B80F0
    // 0x800B4AD8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_11;
    // 0x800B4AD8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_11:
    // 0x800B4ADC: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B4AE0: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B4AE4: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B4AE8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B4AEC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B4AF0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4AF4: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4AF8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4AFC: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B4B00: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4B04: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B4B08: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4B0C: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B4B10: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4B14: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B4B18: beq         $v0, $zero, L_800B4B30
    if (ctx->r2 == 0) {
        // 0x800B4B1C: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B4B30;
    }
    // 0x800B4B1C: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B4B20: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B4B24: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4B28: j           L_800B4B3C
    // 0x800B4B2C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B4B3C;
    // 0x800B4B2C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B4B30:
    // 0x800B4B30: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B4B34: bnel        $v0, $zero, L_800B4B3C
    if (ctx->r2 != 0) {
        // 0x800B4B38: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B4B3C;
    }
    goto skip_2;
    // 0x800B4B38: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_2:
L_800B4B3C:
    // 0x800B4B3C: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B4B40: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B4B44: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B4B48: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B4B4C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B4B50: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B4B54: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4B58: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B4B5C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4B60: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B4B64: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B4B68: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B4B6C: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B4B70: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B4B74: beq         $v0, $zero, L_800B4B8C
    if (ctx->r2 == 0) {
        // 0x800B4B78: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B4B8C;
    }
    // 0x800B4B78: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B4B7C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B4B80: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4B84: j           L_800B4B98
    // 0x800B4B88: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B4B98;
    // 0x800B4B88: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B4B8C:
    // 0x800B4B8C: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B4B90: bnel        $v0, $zero, L_800B4B98
    if (ctx->r2 != 0) {
        // 0x800B4B94: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B4B98;
    }
    goto skip_3;
    // 0x800B4B94: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_3:
L_800B4B98:
    // 0x800B4B98: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B4B9C: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B4BA0: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B4BA4: jal         0x800B81FC
    // 0x800B4BA8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_12;
    // 0x800B4BA8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_12:
    // 0x800B4BAC: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B4BB0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4BB4: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B4BB8: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B4BBC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4BC0: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B4BC4: jal         0x800B8180
    // 0x800B4BC8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_13;
    // 0x800B4BC8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_13:
    // 0x800B4BCC: addiu       $a0, $sp, 0x50
    ctx->r4 = ADD32(ctx->r29, 0X50);
    // 0x800B4BD0: ori         $v0, $zero, 0x851E
    ctx->r2 = 0 | 0X851E;
    // 0x800B4BD4: sh          $v0, 0x34($sp)
    MEM_H(0X34, ctx->r29) = ctx->r2;
    // 0x800B4BD8: ori         $v0, $zero, 0x8CCC
    ctx->r2 = 0 | 0X8CCC;
    // 0x800B4BDC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B4BE0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B4BE4: addiu       $v1, $v1, 0x7A80
    ctx->r3 = ADD32(ctx->r3, 0X7A80);
    // 0x800B4BE8: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B4BEC: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800B4BF0: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800B4BF4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4BF8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4BFC: lbu         $a2, 0x9($v0)
    ctx->r6 = MEM_BU(ctx->r2, 0X9);
    // 0x800B4C00: addiu       $a1, $a1, -0x5908
    ctx->r5 = ADD32(ctx->r5, -0X5908);
    // 0x800B4C04: jal         0x80028DB4
    // 0x800B4C08: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    func_80028DB4(rdram, ctx);
        goto after_14;
    // 0x800B4C08: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    after_14:
    // 0x800B4C0C: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B4C10: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B4C14: beq         $v0, $zero, L_800B4C38
    if (ctx->r2 == 0) {
        // 0x800B4C18: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B4C38;
    }
    // 0x800B4C18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B4C1C: lw          $v1, 0x44($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X44);
    // 0x800B4C20: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B4C24: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B4C28: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B4C2C: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800B4C30: j           L_800B4C3C
    // 0x800B4C34: nop

        goto L_800B4C3C;
    // 0x800B4C34: nop

L_800B4C38:
    // 0x800B4C38: lw          $s2, 0x44($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X44);
L_800B4C3C:
    // 0x800B4C3C: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B4C40: jal         0x800B81E4
    // 0x800B4C44: nop

    func_800B81E4(rdram, ctx);
        goto after_15;
    // 0x800B4C44: nop

    after_15:
    // 0x800B4C48: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B4C4C: jal         0x800B6E64
    // 0x800B4C50: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_16;
    // 0x800B4C50: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_16:
    // 0x800B4C54: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B4C58: jal         0x800B80F0
    // 0x800B4C5C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_17;
    // 0x800B4C5C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_17:
    // 0x800B4C60: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B4C64: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B4C68: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B4C6C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B4C70: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B4C74: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4C78: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4C7C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4C80: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B4C84: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4C88: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B4C8C: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4C90: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B4C94: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4C98: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B4C9C: beq         $v0, $zero, L_800B4CB4
    if (ctx->r2 == 0) {
        // 0x800B4CA0: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B4CB4;
    }
    // 0x800B4CA0: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B4CA4: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B4CA8: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4CAC: j           L_800B4CC0
    // 0x800B4CB0: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B4CC0;
    // 0x800B4CB0: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B4CB4:
    // 0x800B4CB4: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B4CB8: bnel        $v0, $zero, L_800B4CC0
    if (ctx->r2 != 0) {
        // 0x800B4CBC: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B4CC0;
    }
    goto skip_4;
    // 0x800B4CBC: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_4:
L_800B4CC0:
    // 0x800B4CC0: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B4CC4: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B4CC8: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B4CCC: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B4CD0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B4CD4: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B4CD8: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4CDC: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B4CE0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4CE4: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B4CE8: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B4CEC: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B4CF0: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B4CF4: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B4CF8: beq         $v0, $zero, L_800B4D10
    if (ctx->r2 == 0) {
        // 0x800B4CFC: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B4D10;
    }
    // 0x800B4CFC: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B4D00: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B4D04: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4D08: j           L_800B4D1C
    // 0x800B4D0C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B4D1C;
    // 0x800B4D0C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B4D10:
    // 0x800B4D10: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B4D14: bnel        $v0, $zero, L_800B4D1C
    if (ctx->r2 != 0) {
        // 0x800B4D18: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B4D1C;
    }
    goto skip_5;
    // 0x800B4D18: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_5:
L_800B4D1C:
    // 0x800B4D1C: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B4D20: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B4D24: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B4D28: jal         0x800B81FC
    // 0x800B4D2C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_18;
    // 0x800B4D2C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_18:
    // 0x800B4D30: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B4D34: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4D38: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B4D3C: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B4D40: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4D44: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B4D48: jal         0x800B8180
    // 0x800B4D4C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_19;
    // 0x800B4D4C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_19:
    // 0x800B4D50: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800B4D54: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800B4D58: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B4D5C: addiu       $t3, $v0, -0x2B20
    ctx->r11 = ADD32(ctx->r2, -0X2B20);
    // 0x800B4D60: lw          $t0, 0x0($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X0);
    // 0x800B4D64: lw          $t1, 0x4($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X4);
    // 0x800B4D68: lw          $t2, 0x8($t3)
    ctx->r10 = MEM_W(ctx->r11, 0X8);
    // 0x800B4D6C: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x800B4D70: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x800B4D74: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x800B4D78: lw          $t0, 0xC($t3)
    ctx->r8 = MEM_W(ctx->r11, 0XC);
    // 0x800B4D7C: lw          $t1, 0x10($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X10);
    // 0x800B4D80: lw          $t2, 0x14($t3)
    ctx->r10 = MEM_W(ctx->r11, 0X14);
    // 0x800B4D84: sw          $t0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r8;
    // 0x800B4D88: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x800B4D8C: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x800B4D90: lw          $t0, 0x18($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X18);
    // 0x800B4D94: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    // 0x800B4D98: addiu       $v0, $zero, 0x6E14
    ctx->r2 = ADD32(0, 0X6E14);
    // 0x800B4D9C: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x800B4DA0: ori         $v0, $zero, 0x8CCC
    ctx->r2 = 0 | 0X8CCC;
    // 0x800B4DA4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800B4DA8: jal         0x800AC6B8
    // 0x800B4DAC: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    func_800AC6B8(rdram, ctx);
        goto after_20;
    // 0x800B4DAC: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    after_20:
    // 0x800B4DB0: j           L_800B4F2C
    // 0x800B4DB4: nop

        goto L_800B4F2C;
    // 0x800B4DB4: nop

L_800B4DB8:
    // 0x800B4DB8: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
    // 0x800B4DBC: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
    // 0x800B4DC0: ori         $v0, $zero, 0xACCC
    ctx->r2 = 0 | 0XACCC;
    // 0x800B4DC4: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B4DC8: sh          $v0, 0x34($sp)
    MEM_H(0X34, ctx->r29) = ctx->r2;
    // 0x800B4DCC: addiu       $v0, $zero, 0x7555
    ctx->r2 = ADD32(0, 0X7555);
    // 0x800B4DD0: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B4DD4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B4DD8: sh          $v0, 0x36($sp)
    MEM_H(0X36, ctx->r29) = ctx->r2;
    // 0x800B4DDC: lw          $a2, 0x118($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X118);
    // 0x800B4DE0: jal         0x80028DB4
    // 0x800B4DE4: addiu       $a1, $a1, -0x585C
    ctx->r5 = ADD32(ctx->r5, -0X585C);
    func_80028DB4(rdram, ctx);
        goto after_21;
    // 0x800B4DE4: addiu       $a1, $a1, -0x585C
    ctx->r5 = ADD32(ctx->r5, -0X585C);
    after_21:
    // 0x800B4DE8: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800B4DEC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B4DF0: beq         $v0, $zero, L_800B4E14
    if (ctx->r2 == 0) {
        // 0x800B4DF4: nop
    
            goto L_800B4E14;
    }
    // 0x800B4DF4: nop

    // 0x800B4DF8: lw          $v0, 0x44($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X44);
    // 0x800B4DFC: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B4E00: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4E04: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B4E08: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800B4E0C: j           L_800B4E18
    // 0x800B4E10: nop

        goto L_800B4E18;
    // 0x800B4E10: nop

L_800B4E14:
    // 0x800B4E14: lw          $s2, 0x44($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X44);
L_800B4E18:
    // 0x800B4E18: lw          $a0, 0x40($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X40);
    // 0x800B4E1C: jal         0x800B81E4
    // 0x800B4E20: nop

    func_800B81E4(rdram, ctx);
        goto after_22;
    // 0x800B4E20: nop

    after_22:
    // 0x800B4E24: lw          $a1, 0x40($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X40);
    // 0x800B4E28: jal         0x800B6E64
    // 0x800B4E2C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_23;
    // 0x800B4E2C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_23:
    // 0x800B4E30: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800B4E34: jal         0x800B80F0
    // 0x800B4E38: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_24;
    // 0x800B4E38: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_24:
    // 0x800B4E3C: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800B4E40: lhu         $a0, 0x34($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X34);
    // 0x800B4E44: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800B4E48: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800B4E4C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B4E50: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800B4E54: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4E58: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4E5C: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800B4E60: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800B4E64: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800B4E68: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800B4E6C: lw          $v1, 0x38($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X38);
    // 0x800B4E70: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B4E74: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800B4E78: beq         $v0, $zero, L_800B4E90
    if (ctx->r2 == 0) {
        // 0x800B4E7C: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800B4E90;
    }
    // 0x800B4E7C: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800B4E80: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B4E84: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4E88: j           L_800B4E9C
    // 0x800B4E8C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800B4E9C;
    // 0x800B4E8C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800B4E90:
    // 0x800B4E90: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800B4E94: bnel        $v0, $zero, L_800B4E9C
    if (ctx->r2 != 0) {
        // 0x800B4E98: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800B4E9C;
    }
    goto skip_6;
    // 0x800B4E98: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_6:
L_800B4E9C:
    // 0x800B4E9C: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800B4EA0: lhu         $v1, 0x36($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X36);
    // 0x800B4EA4: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800B4EA8: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B4EAC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B4EB0: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800B4EB4: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B4EB8: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x800B4EBC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B4EC0: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800B4EC4: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800B4EC8: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800B4ECC: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800B4ED0: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800B4ED4: beq         $v0, $zero, L_800B4EEC
    if (ctx->r2 == 0) {
        // 0x800B4ED8: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800B4EEC;
    }
    // 0x800B4ED8: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800B4EDC: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800B4EE0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800B4EE4: j           L_800B4EF8
    // 0x800B4EE8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800B4EF8;
    // 0x800B4EE8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800B4EEC:
    // 0x800B4EEC: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800B4EF0: bnel        $v0, $zero, L_800B4EF8
    if (ctx->r2 != 0) {
        // 0x800B4EF4: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800B4EF8;
    }
    goto skip_7;
    // 0x800B4EF4: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_7:
L_800B4EF8:
    // 0x800B4EF8: lbu         $a0, 0x48($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X48);
    // 0x800B4EFC: lbu         $a1, 0x49($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X49);
    // 0x800B4F00: lbu         $a2, 0x4A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X4A);
    // 0x800B4F04: jal         0x800B81FC
    // 0x800B4F08: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_25;
    // 0x800B4F08: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_25:
    // 0x800B4F0C: mtc1        $s1, $f0
    ctx->f0.u32l = ctx->r17;
    // 0x800B4F10: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4F14: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800B4F18: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x800B4F1C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800B4F20: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800B4F24: jal         0x800B8180
    // 0x800B4F28: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_26;
    // 0x800B4F28: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_26:
L_800B4F2C:
    // 0x800B4F2C: lw          $ra, 0xB4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XB4);
    // 0x800B4F30: lw          $s4, 0xB0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XB0);
    // 0x800B4F34: lw          $s3, 0xAC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XAC);
    // 0x800B4F38: lw          $s2, 0xA8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA8);
    // 0x800B4F3C: lw          $s1, 0xA4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XA4);
    // 0x800B4F40: lw          $s0, 0xA0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XA0);
    // 0x800B4F44: jr          $ra
    // 0x800B4F48: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
    return;
    // 0x800B4F48: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
;}
