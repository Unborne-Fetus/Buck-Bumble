#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009BC60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009BC60: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8009BC64: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x8009BC68: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009BC6C: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x8009BC70: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x8009BC74: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x8009BC78: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009BC7C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009BC80: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009BC84: lw          $v1, 0x14($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X14);
    // 0x8009BC88: slti        $v0, $v1, 0x6
    ctx->r2 = SIGNED(ctx->r3) < 0X6 ? 1 : 0;
    // 0x8009BC8C: beq         $v0, $zero, L_8009BF60
    if (ctx->r2 == 0) {
        // 0x8009BC90: slti        $v0, $v1, 0x4
        ctx->r2 = SIGNED(ctx->r3) < 0X4 ? 1 : 0;
            goto L_8009BF60;
    }
    // 0x8009BC90: slti        $v0, $v1, 0x4
    ctx->r2 = SIGNED(ctx->r3) < 0X4 ? 1 : 0;
    // 0x8009BC94: bne         $v0, $zero, L_8009BCB0
    if (ctx->r2 != 0) {
        // 0x8009BC98: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_8009BCB0;
    }
    // 0x8009BC98: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8009BC9C: beq         $v1, $v0, L_8009BCB0
    if (ctx->r3 == ctx->r2) {
        // 0x8009BCA0: nop
    
            goto L_8009BCB0;
    }
    // 0x8009BCA0: nop

    // 0x8009BCA4: lw          $v0, 0x10($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X10);
    // 0x8009BCA8: beq         $v0, $zero, L_8009BF64
    if (ctx->r2 == 0) {
        // 0x8009BCAC: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8009BF64;
    }
    // 0x8009BCAC: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8009BCB0:
    // 0x8009BCB0: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x8009BCB4: beq         $v0, $zero, L_8009BF64
    if (ctx->r2 == 0) {
        // 0x8009BCB8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8009BF64;
    }
    // 0x8009BCB8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8009BCBC: lw          $v0, 0xC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XC);
    // 0x8009BCC0: beq         $v0, $zero, L_8009BF64
    if (ctx->r2 == 0) {
        // 0x8009BCC4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8009BF64;
    }
    // 0x8009BCC4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8009BCC8: lw          $v1, 0x14($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X14);
    // 0x8009BCCC: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x8009BCD0: beq         $v0, $zero, L_8009BEC4
    if (ctx->r2 == 0) {
        // 0x8009BCD4: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8009BEC4;
    }
    // 0x8009BCD4: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009BCD8: addiu       $v0, $v0, -0x6410
    ctx->r2 = ADD32(ctx->r2, -0X6410);
    // 0x8009BCDC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009BCE0: addu        $v1, $v1, $v0
    gpr jr_addend_8009BCE8 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009BCE4: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8009BCE8: jr          $v0
    // 0x8009BCEC: nop

    switch (jr_addend_8009BCE8 >> 2) {
        case 0: goto L_8009BCF0; break;
        case 1: goto L_8009BD08; break;
        case 2: goto L_8009BD20; break;
        case 3: goto L_8009BD34; break;
        case 4: goto L_8009BD50; break;
        case 5: goto L_8009BD88; break;
        default: switch_error(__func__, 0x8009BCE8, 0x80049BF0);
    }
    // 0x8009BCEC: nop

L_8009BCF0:
    // 0x8009BCF0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009BCF4: lw          $a1, 0x74($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X74);
    // 0x8009BCF8: jal         0x8009C7F8
    // 0x8009BCFC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_8009C7F8(rdram, ctx);
        goto after_0;
    // 0x8009BCFC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x8009BD00: j           L_8009BD40
    // 0x8009BD04: nop

        goto L_8009BD40;
    // 0x8009BD04: nop

L_8009BD08:
    // 0x8009BD08: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009BD0C: lw          $a1, 0x74($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X74);
    // 0x8009BD10: jal         0x8009C7F8
    // 0x8009BD14: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_8009C7F8(rdram, ctx);
        goto after_1;
    // 0x8009BD14: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
    // 0x8009BD18: j           L_8009BD40
    // 0x8009BD1C: nop

        goto L_8009BD40;
    // 0x8009BD1C: nop

L_8009BD20:
    // 0x8009BD20: lw          $a1, 0x74($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X74);
    // 0x8009BD24: jal         0x8009C0BC
    // 0x8009BD28: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009C0BC(rdram, ctx);
        goto after_2;
    // 0x8009BD28: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x8009BD2C: j           L_8009BD40
    // 0x8009BD30: nop

        goto L_8009BD40;
    // 0x8009BD30: nop

L_8009BD34:
    // 0x8009BD34: lw          $a1, 0x74($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X74);
    // 0x8009BD38: jal         0x8009C584
    // 0x8009BD3C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009C584(rdram, ctx);
        goto after_3;
    // 0x8009BD3C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
L_8009BD40:
    // 0x8009BD40: beq         $v0, $zero, L_8009BEC4
    if (ctx->r2 == 0) {
        // 0x8009BD44: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009BEC4;
    }
    // 0x8009BD44: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BD48: j           L_8009BEC4
    // 0x8009BD4C: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
        goto L_8009BEC4;
    // 0x8009BD4C: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
L_8009BD50:
    // 0x8009BD50: lw          $a1, 0x74($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X74);
    // 0x8009BD54: jal         0x8009C328
    // 0x8009BD58: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009C328(rdram, ctx);
        goto after_4;
    // 0x8009BD58: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_4:
    // 0x8009BD5C: beq         $v0, $zero, L_8009BD68
    if (ctx->r2 == 0) {
        // 0x8009BD60: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009BD68;
    }
    // 0x8009BD60: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BD64: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
L_8009BD68:
    // 0x8009BD68: lw          $t0, 0x50($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X50);
    // 0x8009BD6C: lw          $t1, 0x54($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X54);
    // 0x8009BD70: lw          $t2, 0x58($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X58);
    // 0x8009BD74: sw          $t0, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r8;
    // 0x8009BD78: sw          $t1, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r9;
    // 0x8009BD7C: sw          $t2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r10;
    // 0x8009BD80: j           L_8009BEC8
    // 0x8009BD84: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_8009BEC8;
    // 0x8009BD84: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009BD88:
    // 0x8009BD88: lw          $v0, 0x80($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X80);
    // 0x8009BD8C: beq         $v0, $zero, L_8009BDF8
    if (ctx->r2 == 0) {
        // 0x8009BD90: nop
    
            goto L_8009BDF8;
    }
    // 0x8009BD90: nop

    // 0x8009BD94: jal         0x80019E80
    // 0x8009BD98: nop

    osGetTime_recomp(rdram, ctx);
        goto after_5;
    // 0x8009BD98: nop

    after_5:
    // 0x8009BD9C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8009BDA0: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x8009BDA4: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x8009BDA8: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x8009BDAC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009BDB0: jal         0x8002D010
    // 0x8009BDB4: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D010(rdram, ctx);
        goto after_6;
    // 0x8009BDB4: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_6:
    // 0x8009BDB8: lw          $a0, 0x78($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X78);
    // 0x8009BDBC: lw          $a1, 0x7C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X7C);
    // 0x8009BDC0: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x8009BDC4: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x8009BDC8: addiu       $a1, $a1, 0x3
    ctx->r5 = ADD32(ctx->r5, 0X3);
    // 0x8009BDCC: sltiu       $v0, $a1, 0x3
    ctx->r2 = ctx->r5 < 0X3 ? 1 : 0;
    // 0x8009BDD0: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8009BDD4: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x8009BDD8: bne         $v0, $zero, L_8009BDF0
    if (ctx->r2 != 0) {
        // 0x8009BDDC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009BDF0;
    }
    // 0x8009BDDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BDE0: bne         $a2, $a0, L_8009BDF8
    if (ctx->r6 != ctx->r4) {
        // 0x8009BDE4: sltu        $v0, $a1, $a3
        ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
            goto L_8009BDF8;
    }
    // 0x8009BDE4: sltu        $v0, $a1, $a3
    ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
    // 0x8009BDE8: beq         $v0, $zero, L_8009BDF8
    if (ctx->r2 == 0) {
        // 0x8009BDEC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009BDF8;
    }
    // 0x8009BDEC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8009BDF0:
    // 0x8009BDF0: sw          $zero, 0x80($s0)
    MEM_W(0X80, ctx->r16) = 0;
    // 0x8009BDF4: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
L_8009BDF8:
    // 0x8009BDF8: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x8009BDFC: beq         $v0, $zero, L_8009BE90
    if (ctx->r2 == 0) {
        // 0x8009BE00: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_8009BE90;
    }
    // 0x8009BE00: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8009BE04: lhu         $a1, 0x5C($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X5C);
    // 0x8009BE08: jal         0x8009F9EC
    // 0x8009BE0C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_7;
    // 0x8009BE0C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_7:
    // 0x8009BE10: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x8009BE14: beq         $s1, $zero, L_8009BEC8
    if (ctx->r17 == 0) {
        // 0x8009BE18: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009BEC8;
    }
    // 0x8009BE18: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009BE1C: lw          $v0, 0x80($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X80);
    // 0x8009BE20: bne         $v0, $zero, L_8009BE5C
    if (ctx->r2 != 0) {
        // 0x8009BE24: nop
    
            goto L_8009BE5C;
    }
    // 0x8009BE24: nop

    // 0x8009BE28: jal         0x80019E80
    // 0x8009BE2C: nop

    osGetTime_recomp(rdram, ctx);
        goto after_8;
    // 0x8009BE2C: nop

    after_8:
    // 0x8009BE30: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8009BE34: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x8009BE38: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x8009BE3C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x8009BE40: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009BE44: jal         0x8002D010
    // 0x8009BE48: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D010(rdram, ctx);
        goto after_9;
    // 0x8009BE48: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_9:
    // 0x8009BE4C: sw          $v0, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r2;
    // 0x8009BE50: sw          $v1, 0x7C($s0)
    MEM_W(0X7C, ctx->r16) = ctx->r3;
    // 0x8009BE54: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BE58: sw          $v0, 0x80($s0)
    MEM_W(0X80, ctx->r16) = ctx->r2;
L_8009BE5C:
    // 0x8009BE5C: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x8009BE60: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x8009BE64: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x8009BE68: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x8009BE6C: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x8009BE70: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x8009BE74: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x8009BE78: lw          $a2, 0x24($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X24);
    // 0x8009BE7C: lw          $a3, 0x28($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X28);
    // 0x8009BE80: jal         0x8009FDB8
    // 0x8009BE84: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009FDB8(rdram, ctx);
        goto after_10;
    // 0x8009BE84: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_10:
    // 0x8009BE88: j           L_8009BEC8
    // 0x8009BE8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_8009BEC8;
    // 0x8009BE8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009BE90:
    // 0x8009BE90: lw          $t0, 0x38($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X38);
    // 0x8009BE94: lw          $t1, 0x3C($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X3C);
    // 0x8009BE98: lw          $t2, 0x40($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X40);
    // 0x8009BE9C: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x8009BEA0: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x8009BEA4: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x8009BEA8: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x8009BEAC: lw          $a2, 0x24($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X24);
    // 0x8009BEB0: lw          $a3, 0x28($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X28);
    // 0x8009BEB4: jal         0x8009BF78
    // 0x8009BEB8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009BF78(rdram, ctx);
        goto after_11;
    // 0x8009BEB8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_11:
    // 0x8009BEBC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BEC0: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
L_8009BEC4:
    // 0x8009BEC4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009BEC8:
    // 0x8009BEC8: addiu       $v1, $v0, -0x6DAC
    ctx->r3 = ADD32(ctx->r2, -0X6DAC);
    // 0x8009BECC: addiu       $t3, $v0, -0x6DAC
    ctx->r11 = ADD32(ctx->r2, -0X6DAC);
    // 0x8009BED0: lw          $t0, 0x20($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X20);
    // 0x8009BED4: lw          $t1, 0x24($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X24);
    // 0x8009BED8: lw          $t2, 0x28($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X28);
    // 0x8009BEDC: sw          $t0, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r8;
    // 0x8009BEE0: sw          $t1, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r9;
    // 0x8009BEE4: sw          $t2, 0x8($t3)
    MEM_W(0X8, ctx->r11) = ctx->r10;
    // 0x8009BEE8: lw          $t0, 0x38($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X38);
    // 0x8009BEEC: lw          $t1, 0x3C($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X3C);
    // 0x8009BEF0: lw          $t2, 0x40($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X40);
    // 0x8009BEF4: sw          $t0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r8;
    // 0x8009BEF8: sw          $t1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r9;
    // 0x8009BEFC: sw          $t2, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r10;
    // 0x8009BF00: lwc1        $f0, -0x6DAC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6DAC);
    // 0x8009BF04: addiu       $v0, $v1, 0xC
    ctx->r2 = ADD32(ctx->r3, 0XC);
    // 0x8009BF08: lwc1        $f12, 0xC($v1)
    ctx->f12.u32l = MEM_W(ctx->r3, 0XC);
    // 0x8009BF0C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8009BF10: sub.s       $f12, $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f12.fl - ctx->f0.fl;
    // 0x8009BF14: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8009BF18: lwc1        $f14, 0x8($v0)
    ctx->f14.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8009BF1C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009BF20: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8009BF24: sub.s       $f14, $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f14.fl - ctx->f0.fl;
    // 0x8009BF28: swc1        $f12, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f12.u32l;
    // 0x8009BF2C: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    // 0x8009BF30: jal         0x80013AA4
    // 0x8009BF34: swc1        $f14, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f14.u32l;
    func_80013AA4(rdram, ctx);
        goto after_12;
    // 0x8009BF34: swc1        $f14, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f14.u32l;
    after_12:
    // 0x8009BF38: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8009BF3C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8009BF40: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009BF44: lwc1        $f2, -0x63F8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X63F8);
    // 0x8009BF48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BF4C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8009BF50: lw          $a0, 0x0($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X0);
    // 0x8009BF54: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009BF58: bne         $a0, $zero, L_8009BF64
    if (ctx->r4 != 0) {
        // 0x8009BF5C: swc1        $f0, -0x6DF4($v1)
        MEM_W(-0X6DF4, ctx->r3) = ctx->f0.u32l;
            goto L_8009BF64;
    }
    // 0x8009BF5C: swc1        $f0, -0x6DF4($v1)
    MEM_W(-0X6DF4, ctx->r3) = ctx->f0.u32l;
L_8009BF60:
    // 0x8009BF60: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8009BF64:
    // 0x8009BF64: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8009BF68: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x8009BF6C: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8009BF70: jr          $ra
    // 0x8009BF74: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8009BF74: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
