#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007CA80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007CA80: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8007CA84: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8007CA88: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007CA8C: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8007CA90: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8007CA94: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x8007CA98: bltz        $v0, L_8007CBD8
    if (SIGNED(ctx->r2) < 0) {
        // 0x8007CA9C: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_8007CBD8;
    }
    // 0x8007CA9C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8007CAA0: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8007CAA4: bne         $v1, $v0, L_8007CBA0
    if (ctx->r3 != ctx->r2) {
        // 0x8007CAA8: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_8007CBA0;
    }
    // 0x8007CAA8: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8007CAAC: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x8007CAB0: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8007CAB4: bne         $v1, $v0, L_8007CACC
    if (ctx->r3 != ctx->r2) {
        // 0x8007CAB8: nop
    
            goto L_8007CACC;
    }
    // 0x8007CAB8: nop

    // 0x8007CABC: jal         0x8006A72C
    // 0x8007CAC0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x8007CAC0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_0:
    // 0x8007CAC4: j           L_8007CBD8
    // 0x8007CAC8: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
        goto L_8007CBD8;
    // 0x8007CAC8: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
L_8007CACC:
    // 0x8007CACC: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x8007CAD0: bne         $v0, $zero, L_8007CBD8
    if (ctx->r2 != 0) {
        // 0x8007CAD4: nop
    
            goto L_8007CBD8;
    }
    // 0x8007CAD4: nop

    // 0x8007CAD8: jal         0x80053404
    // 0x8007CADC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80053404(rdram, ctx);
        goto after_1;
    // 0x8007CADC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x8007CAE0: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x8007CAE4: bltz        $v0, L_8007CB24
    if (SIGNED(ctx->r2) < 0) {
        // 0x8007CAE8: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_8007CB24;
    }
    // 0x8007CAE8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8007CAEC: lbu         $v0, 0x91($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X91);
    // 0x8007CAF0: beq         $v0, $zero, L_8007CB0C
    if (ctx->r2 == 0) {
        // 0x8007CAF4: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8007CB0C;
    }
    // 0x8007CAF4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CAF8: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x8007CAFC: sb          $v0, 0x91($s1)
    MEM_B(0X91, ctx->r17) = ctx->r2;
    // 0x8007CB00: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x8007CB04: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CB08: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_8007CB0C:
    // 0x8007CB0C: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8007CB10: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
    // 0x8007CB14: jal         0x800A0160
    // 0x8007CB18: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    func_800A0160(rdram, ctx);
        goto after_2;
    // 0x8007CB18: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    after_2:
    // 0x8007CB1C: j           L_8007CBD8
    // 0x8007CB20: nop

        goto L_8007CBD8;
    // 0x8007CB20: nop

L_8007CB24:
    // 0x8007CB24: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x8007CB28: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8007CB2C: jal         0x800A1014
    // 0x8007CB30: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x8007CB30: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    after_3:
    // 0x8007CB34: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007CB38: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8007CB3C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007CB40: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8007CB44: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007CB48: jal         0x8008810C
    // 0x8007CB4C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_4;
    // 0x8007CB4C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x8007CB50: jal         0x800A1014
    // 0x8007CB54: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8007CB54: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x8007CB58: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007CB5C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007CB60: lui         $a1, 0x4040
    ctx->r5 = S32(0X4040 << 16);
    // 0x8007CB64: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    // 0x8007CB68: jal         0x8008810C
    // 0x8007CB6C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_6;
    // 0x8007CB6C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_6:
    // 0x8007CB70: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007CB74: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8007CB78: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8007CB7C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8007CB80: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x8007CB84: jal         0x8005326C
    // 0x8007CB88: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    func_8005326C(rdram, ctx);
        goto after_7;
    // 0x8007CB88: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    after_7:
    // 0x8007CB8C: jal         0x800A0160
    // 0x8007CB90: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_8;
    // 0x8007CB90: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_8:
    // 0x8007CB94: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007CB98: j           L_8007CBD8
    // 0x8007CB9C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8007CBD8;
    // 0x8007CB9C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007CBA0:
    // 0x8007CBA0: bne         $v1, $v0, L_8007CBD8
    if (ctx->r3 != ctx->r2) {
        // 0x8007CBA4: nop
    
            goto L_8007CBD8;
    }
    // 0x8007CBA4: nop

    // 0x8007CBA8: lbu         $v0, 0x91($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X91);
    // 0x8007CBAC: beq         $v0, $zero, L_8007CBC8
    if (ctx->r2 == 0) {
        // 0x8007CBB0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8007CBC8;
    }
    // 0x8007CBB0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CBB4: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x8007CBB8: sb          $v0, 0x91($s1)
    MEM_B(0X91, ctx->r17) = ctx->r2;
    // 0x8007CBBC: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x8007CBC0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007CBC4: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_8007CBC8:
    // 0x8007CBC8: lbu         $v0, 0x90($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X90);
    // 0x8007CBCC: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8007CBD0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007CBD4: sb          $v0, 0x90($s1)
    MEM_B(0X90, ctx->r17) = ctx->r2;
L_8007CBD8:
    // 0x8007CBD8: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8007CBDC: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8007CBE0: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8007CBE4: jr          $ra
    // 0x8007CBE8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8007CBE8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
