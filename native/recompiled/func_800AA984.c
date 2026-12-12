#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA984(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA984: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800AA988: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800AA98C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800AA990: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800AA994: lbu         $v1, -0x37C8($v0)
    ctx->r3 = MEM_BU(ctx->r2, -0X37C8);
    // 0x800AA998: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA99C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800AA9A0: sw          $zero, 0x114($s0)
    MEM_W(0X114, ctx->r16) = 0;
    // 0x800AA9A4: sw          $v0, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r2;
    // 0x800AA9A8: sw          $zero, 0x11C($s0)
    MEM_W(0X11C, ctx->r16) = 0;
    // 0x800AA9AC: sw          $zero, 0x160($s0)
    MEM_W(0X160, ctx->r16) = 0;
    // 0x800AA9B0: and         $v1, $v1, $v0
    ctx->r3 = ctx->r3 & ctx->r2;
    // 0x800AA9B4: bne         $v1, $zero, L_800AA9C0
    if (ctx->r3 != 0) {
        // 0x800AA9B8: sw          $zero, 0x164($s0)
        MEM_W(0X164, ctx->r16) = 0;
            goto L_800AA9C0;
    }
    // 0x800AA9B8: sw          $zero, 0x164($s0)
    MEM_W(0X164, ctx->r16) = 0;
    // 0x800AA9BC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_800AA9C0:
    // 0x800AA9C0: sltiu       $v0, $a1, 0x6
    ctx->r2 = ctx->r5 < 0X6 ? 1 : 0;
    // 0x800AA9C4: beq         $v0, $zero, L_800AAACC
    if (ctx->r2 == 0) {
        // 0x800AA9C8: sw          $zero, 0x80($s0)
        MEM_W(0X80, ctx->r16) = 0;
            goto L_800AAACC;
    }
    // 0x800AA9C8: sw          $zero, 0x80($s0)
    MEM_W(0X80, ctx->r16) = 0;
    // 0x800AA9CC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800AA9D0: addiu       $v0, $v0, -0x5A20
    ctx->r2 = ADD32(ctx->r2, -0X5A20);
    // 0x800AA9D4: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x800AA9D8: addu        $v1, $v1, $v0
    gpr jr_addend_800AA9E0 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AA9DC: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800AA9E0: jr          $v0
    // 0x800AA9E4: nop

    switch (jr_addend_800AA9E0 >> 2) {
        case 0: goto L_800AA9E8; break;
        case 1: goto L_800AAA04; break;
        case 2: goto L_800AAA2C; break;
        case 3: goto L_800AAA2C; break;
        case 4: goto L_800AAA58; break;
        case 5: goto L_800AAAA4; break;
        default: switch_error(__func__, 0x800AA9E0, 0x8004A5E0);
    }
    // 0x800AA9E4: nop

L_800AA9E8:
    // 0x800AA9E8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA9EC: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800AA9F0: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x800AA9F4: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    // 0x800AA9F8: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    // 0x800AA9FC: j           L_800AAACC
    // 0x800AAA00: sw          $zero, 0x30($s0)
    MEM_W(0X30, ctx->r16) = 0;
        goto L_800AAACC;
    // 0x800AAA00: sw          $zero, 0x30($s0)
    MEM_W(0X30, ctx->r16) = 0;
L_800AAA04:
    // 0x800AAA04: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800AAA08: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800AAA0C: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800AAA10: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x800AAA14: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    // 0x800AAA18: jal         0x800BADEC
    // 0x800AAA1C: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    func_800BADEC(rdram, ctx);
        goto after_0;
    // 0x800AAA1C: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    after_0:
    // 0x800AAA20: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AAA24: j           L_800AAA3C
    // 0x800AAA28: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
        goto L_800AAA3C;
    // 0x800AAA28: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
L_800AAA2C:
    // 0x800AAA2C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AAA30: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800AAA34: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800AAA38: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_800AAA3C:
    // 0x800AAA3C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AAA40: jal         0x800AA710
    // 0x800AAA44: sw          $v0, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r2;
    func_800AA710(rdram, ctx);
        goto after_1;
    // 0x800AAA44: sw          $v0, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r2;
    after_1:
    // 0x800AAA48: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
    // 0x800AAA4C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800AAA50: j           L_800AAACC
    // 0x800AAA54: sw          $zero, -0x2458($v0)
    MEM_W(-0X2458, ctx->r2) = 0;
        goto L_800AAACC;
    // 0x800AAA54: sw          $zero, -0x2458($v0)
    MEM_W(-0X2458, ctx->r2) = 0;
L_800AAA58:
    // 0x800AAA58: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800AAA5C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800AAA60: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800AAA64: addiu       $a1, $a2, -0x3E20
    ctx->r5 = ADD32(ctx->r6, -0X3E20);
    // 0x800AAA68: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800AAA6C: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x800AAA70: lw          $v0, 0x1C($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X1C);
    // 0x800AAA74: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x800AAA78: sw          $v1, -0x3E20($a2)
    MEM_W(-0X3E20, ctx->r6) = ctx->r3;
    // 0x800AAA7C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800AAA80: ori         $v0, $v0, 0x800
    ctx->r2 = ctx->r2 | 0X800;
    // 0x800AAA84: sw          $v0, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r2;
    // 0x800AAA88: jal         0x800BADEC
    // 0x800AAA8C: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    func_800BADEC(rdram, ctx);
        goto after_2;
    // 0x800AAA8C: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    after_2:
    // 0x800AAA90: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800AAA94: jal         0x800BADEC
    // 0x800AAA98: sw          $v0, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = ctx->r2;
    func_800BADEC(rdram, ctx);
        goto after_3;
    // 0x800AAA98: sw          $v0, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = ctx->r2;
    after_3:
    // 0x800AAA9C: j           L_800AAACC
    // 0x800AAAA0: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
        goto L_800AAACC;
    // 0x800AAAA0: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
L_800AAAA4:
    // 0x800AAAA4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800AAAA8: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800AAAAC: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800AAAB0: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    // 0x800AAAB4: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    // 0x800AAAB8: jal         0x800BADEC
    // 0x800AAABC: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    func_800BADEC(rdram, ctx);
        goto after_4;
    // 0x800AAABC: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    after_4:
    // 0x800AAAC0: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
    // 0x800AAAC4: addiu       $v0, $zero, 0x11
    ctx->r2 = ADD32(0, 0X11);
    // 0x800AAAC8: sw          $v0, 0x164($s0)
    MEM_W(0X164, ctx->r16) = ctx->r2;
L_800AAACC:
    // 0x800AAACC: lw          $v0, 0x2C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X2C);
    // 0x800AAAD0: beq         $v0, $zero, L_800AAAE0
    if (ctx->r2 == 0) {
        // 0x800AAAD4: nop
    
            goto L_800AAAE0;
    }
    // 0x800AAAD4: nop

    // 0x800AAAD8: jal         0x800BAD7C
    // 0x800AAADC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD7C(rdram, ctx);
        goto after_5;
    // 0x800AAADC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_5:
L_800AAAE0:
    // 0x800AAAE0: lw          $v0, 0x30($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X30);
    // 0x800AAAE4: beq         $v0, $zero, L_800AAAF4
    if (ctx->r2 == 0) {
        // 0x800AAAE8: nop
    
            goto L_800AAAF4;
    }
    // 0x800AAAE8: nop

    // 0x800AAAEC: jal         0x800BAD7C
    // 0x800AAAF0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD7C(rdram, ctx);
        goto after_6;
    // 0x800AAAF0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_6:
L_800AAAF4:
    // 0x800AAAF4: jal         0x80019E80
    // 0x800AAAF8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_7;
    // 0x800AAAF8: nop

    after_7:
    // 0x800AAAFC: addiu       $a0, $s0, 0x10
    ctx->r4 = ADD32(ctx->r16, 0X10);
    // 0x800AAB00: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800AAB04: sw          $v0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r2;
    // 0x800AAB08: sw          $v1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r3;
    // 0x800AAB0C: sw          $v0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r2;
    // 0x800AAB10: sw          $v1, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->r3;
    // 0x800AAB14: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB18: addiu       $v1, $zero, 0x7FFF
    ctx->r3 = ADD32(0, 0X7FFF);
    // 0x800AAB1C: sw          $v1, 0x11C($v0)
    MEM_W(0X11C, ctx->r2) = ctx->r3;
    // 0x800AAB20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB24: sw          $v1, 0x120($v0)
    MEM_W(0X120, ctx->r2) = ctx->r3;
    // 0x800AAB28: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AAB2C: lw          $a2, 0x50($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X50);
    // 0x800AAB30: lw          $a3, 0x54($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X54);
    // 0x800AAB34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AAB38: lwc1        $f0, -0x5A08($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5A08);
    // 0x800AAB3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB40: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800AAB44: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800AAB48: sw          $v0, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r2;
    // 0x800AAB4C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB50: sw          $zero, 0x118($v0)
    MEM_W(0X118, ctx->r2) = 0;
    // 0x800AAB54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB58: sw          $zero, 0x138($v0)
    MEM_W(0X138, ctx->r2) = 0;
    // 0x800AAB5C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB60: sw          $zero, 0x40($s0)
    MEM_W(0X40, ctx->r16) = 0;
    // 0x800AAB64: sw          $zero, 0x70($s0)
    MEM_W(0X70, ctx->r16) = 0;
    // 0x800AAB68: sw          $zero, 0x14($s0)
    MEM_W(0X14, ctx->r16) = 0;
    // 0x800AAB6C: sw          $zero, 0x88($s0)
    MEM_W(0X88, ctx->r16) = 0;
    // 0x800AAB70: sw          $v1, 0x7C($s0)
    MEM_W(0X7C, ctx->r16) = ctx->r3;
    // 0x800AAB74: sw          $zero, 0x74($s0)
    MEM_W(0X74, ctx->r16) = 0;
    // 0x800AAB78: sw          $a2, 0x60($s0)
    MEM_W(0X60, ctx->r16) = ctx->r6;
    // 0x800AAB7C: sw          $a3, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r7;
    // 0x800AAB80: sw          $zero, 0x128($v0)
    MEM_W(0X128, ctx->r2) = 0;
    // 0x800AAB84: addiu       $v0, $v0, 0x128
    ctx->r2 = ADD32(ctx->r2, 0X128);
    // 0x800AAB88: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AAB8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAB90: sw          $v1, 0x130($v0)
    MEM_W(0X130, ctx->r2) = ctx->r3;
    // 0x800AAB94: addiu       $v0, $v0, 0x130
    ctx->r2 = ADD32(ctx->r2, 0X130);
    // 0x800AAB98: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800AAB9C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800AABA0: sw          $v0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r2;
    // 0x800AABA4: sw          $zero, 0x24($s0)
    MEM_W(0X24, ctx->r16) = 0;
    // 0x800AABA8: sw          $zero, 0x8($s0)
    MEM_W(0X8, ctx->r16) = 0;
    // 0x800AABAC: sw          $zero, 0x4($s0)
    MEM_W(0X4, ctx->r16) = 0;
    // 0x800AABB0: sw          $v1, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r3;
    // 0x800AABB4: sw          $zero, 0x34($s0)
    MEM_W(0X34, ctx->r16) = 0;
    // 0x800AABB8: sw          $zero, 0x38($s0)
    MEM_W(0X38, ctx->r16) = 0;
    // 0x800AABBC: sw          $zero, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = 0;
    // 0x800AABC0: sw          $zero, 0x184($s0)
    MEM_W(0X184, ctx->r16) = 0;
    // 0x800AABC4: jal         0x800B9010
    // 0x800AABC8: swc1        $f0, 0x110($s0)
    MEM_W(0X110, ctx->r16) = ctx->f0.u32l;
    func_800B9010(rdram, ctx);
        goto after_8;
    // 0x800AABC8: swc1        $f0, 0x110($s0)
    MEM_W(0X110, ctx->r16) = ctx->f0.u32l;
    after_8:
    // 0x800AABCC: lw          $a1, 0x0($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X0);
    // 0x800AABD0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AABD4: sw          $zero, 0x168($s0)
    MEM_W(0X168, ctx->r16) = 0;
    // 0x800AABD8: jal         0x800B99F4
    // 0x800AABDC: sw          $zero, 0x44($s0)
    MEM_W(0X44, ctx->r16) = 0;
    func_800B99F4(rdram, ctx);
        goto after_9;
    // 0x800AABDC: sw          $zero, 0x44($s0)
    MEM_W(0X44, ctx->r16) = 0;
    after_9:
    // 0x800AABE0: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800AABE4: beq         $v0, $v1, L_800AABFC
    if (ctx->r2 == ctx->r3) {
        // 0x800AABE8: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800AABFC;
    }
    // 0x800AABE8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800AABEC: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AABF0: sw          $v1, 0x80($a0)
    MEM_W(0X80, ctx->r4) = ctx->r3;
    // 0x800AABF4: jal         0x800B99F4
    // 0x800AABF8: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
    func_800B99F4(rdram, ctx);
        goto after_10;
    // 0x800AABF8: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
    after_10:
L_800AABFC:
    // 0x800AABFC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800AAC00: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800AAC04: jr          $ra
    // 0x800AAC08: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800AAC08: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
