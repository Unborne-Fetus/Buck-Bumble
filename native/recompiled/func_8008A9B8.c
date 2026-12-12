#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008A9B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008A9B8: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8008A9BC: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8008A9C0: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8008A9C4: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8008A9C8: lw          $v0, 0x9C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X9C);
    // 0x8008A9CC: beq         $v0, $zero, L_8008A9D8
    if (ctx->r2 == 0) {
        // 0x8008A9D0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8008A9D8;
    }
    // 0x8008A9D0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008A9D4: sw          $v0, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r2;
L_8008A9D8:
    // 0x8008A9D8: lw          $a0, 0x8C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X8C);
    // 0x8008A9DC: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x8008A9E0: beq         $a0, $a1, L_8008AA68
    if (ctx->r4 == ctx->r5) {
        // 0x8008A9E4: slti        $v0, $a0, 0x3
        ctx->r2 = SIGNED(ctx->r4) < 0X3 ? 1 : 0;
            goto L_8008AA68;
    }
    // 0x8008A9E4: slti        $v0, $a0, 0x3
    ctx->r2 = SIGNED(ctx->r4) < 0X3 ? 1 : 0;
    // 0x8008A9E8: beq         $v0, $zero, L_8008AA00
    if (ctx->r2 == 0) {
        // 0x8008A9EC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8008AA00;
    }
    // 0x8008A9EC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008A9F0: beq         $a0, $v0, L_8008AA14
    if (ctx->r4 == ctx->r2) {
        // 0x8008A9F4: nop
    
            goto L_8008AA14;
    }
    // 0x8008A9F4: nop

    // 0x8008A9F8: j           L_8008AB68
    // 0x8008A9FC: nop

        goto L_8008AB68;
    // 0x8008A9FC: nop

L_8008AA00:
    // 0x8008AA00: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008AA04: beq         $a0, $v0, L_8008AB4C
    if (ctx->r4 == ctx->r2) {
        // 0x8008AA08: nop
    
            goto L_8008AB4C;
    }
    // 0x8008AA08: nop

    // 0x8008AA0C: j           L_8008AB68
    // 0x8008AA10: nop

        goto L_8008AB68;
    // 0x8008AA10: nop

L_8008AA14:
    // 0x8008AA14: lbu         $v1, 0xA0($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XA0);
    // 0x8008AA18: beq         $v1, $a1, L_8008AA5C
    if (ctx->r3 == ctx->r5) {
        // 0x8008AA1C: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_8008AA5C;
    }
    // 0x8008AA1C: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x8008AA20: beql        $v0, $zero, L_8008AA38
    if (ctx->r2 == 0) {
        // 0x8008AA24: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8008AA38;
    }
    goto skip_0;
    // 0x8008AA24: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    skip_0:
    // 0x8008AA28: beql        $v1, $a0, L_8008AA54
    if (ctx->r3 == ctx->r4) {
        // 0x8008AA2C: sb          $zero, 0xA1($s0)
        MEM_B(0XA1, ctx->r16) = 0;
            goto L_8008AA54;
    }
    goto skip_1;
    // 0x8008AA2C: sb          $zero, 0xA1($s0)
    MEM_B(0XA1, ctx->r16) = 0;
    skip_1:
    // 0x8008AA30: j           L_8008AB68
    // 0x8008AA34: nop

        goto L_8008AB68;
    // 0x8008AA34: nop

L_8008AA38:
    // 0x8008AA38: beq         $v1, $v0, L_8008AA50
    if (ctx->r3 == ctx->r2) {
        // 0x8008AA3C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8008AA50;
    }
    // 0x8008AA3C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8008AA40: beql        $v1, $v0, L_8008AA60
    if (ctx->r3 == ctx->r2) {
        // 0x8008AA44: sb          $a0, 0xA1($s0)
        MEM_B(0XA1, ctx->r16) = ctx->r4;
            goto L_8008AA60;
    }
    goto skip_2;
    // 0x8008AA44: sb          $a0, 0xA1($s0)
    MEM_B(0XA1, ctx->r16) = ctx->r4;
    skip_2:
    // 0x8008AA48: j           L_8008AB68
    // 0x8008AA4C: nop

        goto L_8008AB68;
    // 0x8008AA4C: nop

L_8008AA50:
    // 0x8008AA50: sb          $zero, 0xA1($s0)
    MEM_B(0XA1, ctx->r16) = 0;
L_8008AA54:
    // 0x8008AA54: j           L_8008AB68
    // 0x8008AA58: sw          $a1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r5;
        goto L_8008AB68;
    // 0x8008AA58: sw          $a1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r5;
L_8008AA5C:
    // 0x8008AA5C: sb          $a0, 0xA1($s0)
    MEM_B(0XA1, ctx->r16) = ctx->r4;
L_8008AA60:
    // 0x8008AA60: j           L_8008AB68
    // 0x8008AA64: sw          $a1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r5;
        goto L_8008AB68;
    // 0x8008AA64: sw          $a1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r5;
L_8008AA68:
    // 0x8008AA68: lw          $v0, 0x98($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X98);
    // 0x8008AA6C: beq         $v0, $zero, L_8008AA7C
    if (ctx->r2 == 0) {
        // 0x8008AA70: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8008AA7C;
    }
    // 0x8008AA70: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008AA74: j           L_8008AB68
    // 0x8008AA78: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
        goto L_8008AB68;
    // 0x8008AA78: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
L_8008AA7C:
    // 0x8008AA7C: lbu         $v1, 0xA0($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XA0);
    // 0x8008AA80: beq         $v1, $zero, L_8008AAF8
    if (ctx->r3 == 0) {
        // 0x8008AA84: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_8008AAF8;
    }
    // 0x8008AA84: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x8008AA88: beq         $v0, $zero, L_8008AAB8
    if (ctx->r2 == 0) {
        // 0x8008AA8C: slti        $v0, $v1, 0x5
        ctx->r2 = SIGNED(ctx->r3) < 0X5 ? 1 : 0;
            goto L_8008AAB8;
    }
    // 0x8008AA8C: slti        $v0, $v1, 0x5
    ctx->r2 = SIGNED(ctx->r3) < 0X5 ? 1 : 0;
    // 0x8008AA90: jal         0x800A1014
    // 0x8008AA94: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8008AA94: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_0:
    // 0x8008AA98: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008AA9C: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    // 0x8008AAA0: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8008AAA4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008AAA8: jal         0x80088B88
    // 0x8008AAAC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_1;
    // 0x8008AAAC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_1:
    // 0x8008AAB0: j           L_8008AAF8
    // 0x8008AAB4: nop

        goto L_8008AAF8;
    // 0x8008AAB4: nop

L_8008AAB8:
    // 0x8008AAB8: beq         $v0, $zero, L_8008AAF8
    if (ctx->r2 == 0) {
        // 0x8008AABC: nop
    
            goto L_8008AAF8;
    }
    // 0x8008AABC: nop

    // 0x8008AAC0: jal         0x800A1014
    // 0x8008AAC4: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8008AAC4: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_2:
    // 0x8008AAC8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008AACC: addiu       $a1, $s0, 0x40
    ctx->r5 = ADD32(ctx->r16, 0X40);
    // 0x8008AAD0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008AAD4: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x8008AAD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008AADC: lwc1        $f0, -0x78AC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X78AC);
    // 0x8008AAE0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008AAE4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8008AAE8: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8008AAEC: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8008AAF0: jal         0x8008A3B8
    // 0x8008AAF4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_3;
    // 0x8008AAF4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_3:
L_8008AAF8:
    // 0x8008AAF8: lbu         $v0, 0xA1($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XA1);
    // 0x8008AAFC: bne         $v0, $zero, L_8008AB0C
    if (ctx->r2 != 0) {
        // 0x8008AB00: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8008AB0C;
    }
    // 0x8008AB00: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008AB04: j           L_8008AB68
    // 0x8008AB08: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_8008AB68;
    // 0x8008AB08: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_8008AB0C:
    // 0x8008AB0C: jal         0x80013C20
    // 0x8008AB10: nop

    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x8008AB10: nop

    after_4:
    // 0x8008AB14: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008AB18: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x8008AB1C: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x8008AB20: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008AB24: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008AB28: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x8008AB2C: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008AB30: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008AB34: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008AB38: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008AB3C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008AB40: addiu       $v0, $v0, 0x1E
    ctx->r2 = ADD32(ctx->r2, 0X1E);
    // 0x8008AB44: j           L_8008AB68
    // 0x8008AB48: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
        goto L_8008AB68;
    // 0x8008AB48: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
L_8008AB4C:
    // 0x8008AB4C: beq         $s0, $zero, L_8008AB68
    if (ctx->r16 == 0) {
        // 0x8008AB50: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008AB68;
    }
    // 0x8008AB50: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008AB54: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8008AB58: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008AB5C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008AB60: jalr        $v0
    // 0x8008AB64: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_5;
    // 0x8008AB64: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_5:
L_8008AB68:
    // 0x8008AB68: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8008AB6C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8008AB70: jr          $ra
    // 0x8008AB74: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8008AB74: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
