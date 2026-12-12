#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005F894(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005F894: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8005F898: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8005F89C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8005F8A0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005F8A4: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8005F8A8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8005F8AC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8005F8B0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8005F8B4: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005F8B8: addiu       $s2, $v1, -0x6D40
    ctx->r18 = ADD32(ctx->r3, -0X6D40);
    // 0x8005F8BC: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8005F8C0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F8C4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F8C8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F8CC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F8D0: addu        $a0, $v1, $s2
    ctx->r4 = ADD32(ctx->r3, ctx->r18);
    // 0x8005F8D4: lw          $v0, 0x58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X58);
    // 0x8005F8D8: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x8005F8DC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F8E0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F8E4: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8005F8E8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8005F8EC: bne         $v0, $zero, L_8005F904
    if (ctx->r2 != 0) {
        // 0x8005F8F0: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_8005F904;
    }
    // 0x8005F8F0: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8005F8F4: sw          $zero, 0x58($a0)
    MEM_W(0X58, ctx->r4) = 0;
    // 0x8005F8F8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005F8FC: jal         0x8005DA58
    // 0x8005F900: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    func_8005DA58(rdram, ctx);
        goto after_0;
    // 0x8005F900: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    after_0:
L_8005F904:
    // 0x8005F904: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005F908: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8005F90C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F910: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F914: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F918: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F91C: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x8005F920: lw          $v1, 0x58($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X58);
    // 0x8005F924: sltiu       $v0, $v1, 0xB
    ctx->r2 = ctx->r3 < 0XB ? 1 : 0;
    // 0x8005F928: beq         $v0, $zero, L_8005FAD8
    if (ctx->r2 == 0) {
        // 0x8005F92C: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005FAD8;
    }
    // 0x8005F92C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005F930: addiu       $v0, $v0, 0x4778
    ctx->r2 = ADD32(ctx->r2, 0X4778);
    // 0x8005F934: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005F938: addu        $v1, $v1, $v0
    gpr jr_addend_8005F940 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005F93C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8005F940: jr          $v0
    // 0x8005F944: nop

    switch (jr_addend_8005F940 >> 2) {
        case 0: goto L_8005F948; break;
        case 1: goto L_8005F9DC; break;
        case 2: goto L_8005F9EC; break;
        case 3: goto L_8005FA2C; break;
        case 4: goto L_8005FA3C; break;
        case 5: goto L_8005FA4C; break;
        case 6: goto L_8005FA6C; break;
        case 7: goto L_8005FA84; break;
        case 8: goto L_8005FA94; break;
        case 9: goto L_8005FACC; break;
        case 10: goto L_8005FA5C; break;
        default: switch_error(__func__, 0x8005F940, 0x80044778);
    }
    // 0x8005F944: nop

L_8005F948:
    // 0x8005F948: beq         $s3, $zero, L_8005FAD8
    if (ctx->r19 == 0) {
        // 0x8005F94C: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005FAD8;
    }
    // 0x8005F94C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005F950: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005F954: addiu       $s2, $v0, -0x6D40
    ctx->r18 = ADD32(ctx->r2, -0X6D40);
    // 0x8005F958: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005F95C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F960: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F964: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F968: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F96C: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8005F970: lw          $v0, 0x50($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X50);
    // 0x8005F974: bne         $v0, $zero, L_8005FAD8
    if (ctx->r2 != 0) {
        // 0x8005F978: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_8005FAD8;
    }
    // 0x8005F978: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8005F97C: jal         0x800A1014
    // 0x8005F980: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8005F980: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_1:
    // 0x8005F984: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005F988: jal         0x8005E590
    // 0x8005F98C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8005E590(rdram, ctx);
        goto after_2;
    // 0x8005F98C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x8005F990: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005F994: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005F998: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F99C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F9A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F9A4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F9A8: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8005F9AC: addiu       $v1, $zero, 0x14
    ctx->r3 = ADD32(0, 0X14);
    // 0x8005F9B0: sw          $v1, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->r3;
    // 0x8005F9B4: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005F9B8: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x8005F9BC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005F9C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F9C4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F9C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005F9CC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005F9D0: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8005F9D4: j           L_8005FAD8
    // 0x8005F9D8: sw          $zero, 0x54($v0)
    MEM_W(0X54, ctx->r2) = 0;
        goto L_8005FAD8;
    // 0x8005F9D8: sw          $zero, 0x54($v0)
    MEM_W(0X54, ctx->r2) = 0;
L_8005F9DC:
    // 0x8005F9DC: jal         0x8005EDD8
    // 0x8005F9E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005EDD8(rdram, ctx);
        goto after_3;
    // 0x8005F9E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_3:
    // 0x8005F9E4: j           L_8005FAD8
    // 0x8005F9E8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAD8;
    // 0x8005F9E8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005F9EC:
    // 0x8005F9EC: jal         0x8005E06C
    // 0x8005F9F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005E06C(rdram, ctx);
        goto after_4;
    // 0x8005F9F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_4:
    // 0x8005F9F4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8005F9F8: beq         $s0, $zero, L_8005FADC
    if (ctx->r16 == 0) {
        // 0x8005F9FC: addu        $v0, $s0, $zero
        ctx->r2 = ADD32(ctx->r16, 0);
            goto L_8005FADC;
    }
    // 0x8005F9FC: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8005FA00: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005FA04: lui         $a1, 0x477F
    ctx->r5 = S32(0X477F << 16);
    // 0x8005FA08: ori         $a1, $a1, 0xFF00
    ctx->r5 = ctx->r5 | 0XFF00;
    // 0x8005FA0C: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005FA10: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8005FA14: jal         0x800BA808
    // 0x8005FA18: nop

    func_800BA808(rdram, ctx);
        goto after_5;
    // 0x8005FA18: nop

    after_5:
    // 0x8005FA1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005FA20: lwc1        $f0, 0x47A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X47A4);
    // 0x8005FA24: j           L_8005FAD8
    // 0x8005FA28: swc1        $f0, 0xC0($s1)
    MEM_W(0XC0, ctx->r17) = ctx->f0.u32l;
        goto L_8005FAD8;
    // 0x8005FA28: swc1        $f0, 0xC0($s1)
    MEM_W(0XC0, ctx->r17) = ctx->f0.u32l;
L_8005FA2C:
    // 0x8005FA2C: jal         0x8005F7BC
    // 0x8005FA30: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005F7BC(rdram, ctx);
        goto after_6;
    // 0x8005FA30: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_6:
    // 0x8005FA34: j           L_8005FAD8
    // 0x8005FA38: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAD8;
    // 0x8005FA38: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FA3C:
    // 0x8005FA3C: jal         0x8005F498
    // 0x8005FA40: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005F498(rdram, ctx);
        goto after_7;
    // 0x8005FA40: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_7:
    // 0x8005FA44: j           L_8005FAD8
    // 0x8005FA48: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAD8;
    // 0x8005FA48: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FA4C:
    // 0x8005FA4C: jal         0x80062028
    // 0x8005FA50: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80062028(rdram, ctx);
        goto after_8;
    // 0x8005FA50: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_8:
    // 0x8005FA54: j           L_8005FAA0
    // 0x8005FA58: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAA0;
    // 0x8005FA58: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FA5C:
    // 0x8005FA5C: jal         0x800609C0
    // 0x8005FA60: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800609C0(rdram, ctx);
        goto after_9;
    // 0x8005FA60: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_9:
    // 0x8005FA64: j           L_8005FAD8
    // 0x8005FA68: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAD8;
    // 0x8005FA68: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FA6C:
    // 0x8005FA6C: beq         $s3, $zero, L_8005FADC
    if (ctx->r19 == 0) {
        // 0x8005FA70: addu        $v0, $s0, $zero
        ctx->r2 = ADD32(ctx->r16, 0);
            goto L_8005FADC;
    }
    // 0x8005FA70: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8005FA74: jal         0x8005E480
    // 0x8005FA78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005E480(rdram, ctx);
        goto after_10;
    // 0x8005FA78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_10:
    // 0x8005FA7C: j           L_8005FAD8
    // 0x8005FA80: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAD8;
    // 0x8005FA80: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FA84:
    // 0x8005FA84: jal         0x8006213C
    // 0x8005FA88: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8006213C(rdram, ctx);
        goto after_11;
    // 0x8005FA88: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_11:
    // 0x8005FA8C: j           L_8005FAA0
    // 0x8005FA90: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8005FAA0;
    // 0x8005FA90: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FA94:
    // 0x8005FA94: jal         0x80062AE4
    // 0x8005FA98: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80062AE4(rdram, ctx);
        goto after_12;
    // 0x8005FA98: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_12:
    // 0x8005FA9C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FAA0:
    // 0x8005FAA0: beq         $s0, $zero, L_8005FADC
    if (ctx->r16 == 0) {
        // 0x8005FAA4: addu        $v0, $s0, $zero
        ctx->r2 = ADD32(ctx->r16, 0);
            goto L_8005FADC;
    }
    // 0x8005FAA4: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8005FAA8: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005FAAC: lui         $a1, 0x477F
    ctx->r5 = S32(0X477F << 16);
    // 0x8005FAB0: ori         $a1, $a1, 0xFF00
    ctx->r5 = ctx->r5 | 0XFF00;
    // 0x8005FAB4: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005FAB8: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8005FABC: jal         0x800BA808
    // 0x8005FAC0: nop

    func_800BA808(rdram, ctx);
        goto after_13;
    // 0x8005FAC0: nop

    after_13:
    // 0x8005FAC4: j           L_8005FADC
    // 0x8005FAC8: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
        goto L_8005FADC;
    // 0x8005FAC8: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_8005FACC:
    // 0x8005FACC: jal         0x800639B8
    // 0x8005FAD0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800639B8(rdram, ctx);
        goto after_14;
    // 0x8005FAD0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_14:
    // 0x8005FAD4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_8005FAD8:
    // 0x8005FAD8: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
L_8005FADC:
    // 0x8005FADC: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8005FAE0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8005FAE4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8005FAE8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8005FAEC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8005FAF0: jr          $ra
    // 0x8005FAF4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8005FAF4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
