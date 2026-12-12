#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80055FC8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80055FC8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80055FCC: lw          $v0, -0x2E58($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X2E58);
    // 0x80055FD0: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80055FD4: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80055FD8: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x80055FDC: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80055FE0: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x80055FE4: bne         $v0, $zero, L_80056018
    if (ctx->r2 != 0) {
        // 0x80055FE8: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_80056018;
    }
    // 0x80055FE8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80055FEC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80055FF0: lwc1        $f0, 0x3CD0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3CD0);
    // 0x80055FF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80055FF8: lwc1        $f2, 0x3CD4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3CD4);
    // 0x80055FFC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80056000: sw          $v0, -0x2E58($v1)
    MEM_W(-0X2E58, ctx->r3) = ctx->r2;
    // 0x80056004: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80056008: sw          $zero, 0x3A40($v0)
    MEM_W(0X3A40, ctx->r2) = 0;
    // 0x8005600C: addiu       $v0, $v0, 0x3A40
    ctx->r2 = ADD32(ctx->r2, 0X3A40);
    // 0x80056010: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80056014: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_80056018:
    // 0x80056018: lwc1        $f2, 0xA4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XA4);
    // 0x8005601C: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056020: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x80056024: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x80056028: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005602C: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80056030: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80056034: sltiu       $v0, $v1, 0xE
    ctx->r2 = ctx->r3 < 0XE ? 1 : 0;
    // 0x80056038: beq         $v0, $zero, L_80056AF4
    if (ctx->r2 == 0) {
        // 0x8005603C: swc1        $f2, 0xA4($s1)
        MEM_W(0XA4, ctx->r17) = ctx->f2.u32l;
            goto L_80056AF4;
    }
    // 0x8005603C: swc1        $f2, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f2.u32l;
    // 0x80056040: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80056044: addiu       $v0, $v0, 0x3CD8
    ctx->r2 = ADD32(ctx->r2, 0X3CD8);
    // 0x80056048: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005604C: addu        $v1, $v1, $v0
    gpr jr_addend_80056054 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80056050: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80056054: jr          $v0
    // 0x80056058: nop

    switch (jr_addend_80056054 >> 2) {
        case 0: goto L_8005605C; break;
        case 1: goto L_80056088; break;
        case 2: goto L_800560F4; break;
        case 3: goto L_80056118; break;
        case 4: goto L_8005617C; break;
        case 5: goto L_80056194; break;
        case 6: goto L_80056218; break;
        case 7: goto L_80056660; break;
        case 8: goto L_800563E0; break;
        case 9: goto L_80056964; break;
        case 10: goto L_80056800; break;
        case 11: goto L_80056A44; break;
        case 12: goto L_80056A98; break;
        case 13: goto L_80056AE0; break;
        default: switch_error(__func__, 0x80056054, 0x80043CD8);
    }
    // 0x80056058: nop

L_8005605C:
    // 0x8005605C: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x80056060: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x80056064: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x80056068: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8005606C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80056070: sw          $v1, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r3;
    // 0x80056074: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80056078: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x8005607C: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x80056080: j           L_80056AF4
    // 0x80056084: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x80056084: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056088:
    // 0x80056088: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8005608C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80056090: bgtz        $v0, L_80056AF4
    if (SIGNED(ctx->r2) > 0) {
        // 0x80056094: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_80056AF4;
    }
    // 0x80056094: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80056098: jal         0x80013C20
    // 0x8005609C: nop

    func_80013C20(rdram, ctx);
        goto after_0;
    // 0x8005609C: nop

    after_0:
    // 0x800560A0: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800560A4: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800560A8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800560AC: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800560B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800560B4: lwc1        $f0, 0x3D10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3D10);
    // 0x800560B8: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800560BC: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x800560C0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x800560C4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800560C8: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800560CC: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800560D0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800560D4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800560D8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800560DC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800560E0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800560E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800560E8: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x800560EC: j           L_80056AF4
    // 0x800560F0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x800560F0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
L_800560F4:
    // 0x800560F4: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800560F8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800560FC: bgtz        $v0, L_80056AF4
    if (SIGNED(ctx->r2) > 0) {
        // 0x80056100: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_80056AF4;
    }
    // 0x80056100: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80056104: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x80056108: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8005610C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80056110: j           L_80056AF4
    // 0x80056114: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x80056114: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056118:
    // 0x80056118: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005611C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056120: lwc1        $f0, 0x3D14($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3D14);
    // 0x80056124: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80056128: jal         0x80053D74
    // 0x8005612C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80053D74(rdram, ctx);
        goto after_1;
    // 0x8005612C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x80056130: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056134: lwc1        $f2, 0x3D18($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3D18);
    // 0x80056138: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005613C: nop

    // 0x80056140: bc1f        L_80056164
    if (!c1cs) {
        // 0x80056144: addiu       $v0, $zero, 0x104
        ctx->r2 = ADD32(0, 0X104);
            goto L_80056164;
    }
    // 0x80056144: addiu       $v0, $zero, 0x104
    ctx->r2 = ADD32(0, 0X104);
    // 0x80056148: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8005614C: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x80056150: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x80056154: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80056158: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x8005615C: j           L_80056AF4
    // 0x80056160: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x80056160: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_80056164:
    // 0x80056164: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056168: lwc1        $f0, 0x3D1C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3D1C);
    // 0x8005616C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80056170: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80056174: j           L_80056AF4
    // 0x80056178: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_80056AF4;
    // 0x80056178: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005617C:
    // 0x8005617C: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80056180: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80056184: bgtz        $v0, L_80056AF4
    if (SIGNED(ctx->r2) > 0) {
        // 0x80056188: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_80056AF4;
    }
    // 0x80056188: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8005618C: j           L_8005695C
    // 0x80056190: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8005695C;
    // 0x80056190: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_80056194:
    // 0x80056194: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x80056198: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005619C: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800561A0: addiu       $a1, $s1, 0x30
    ctx->r5 = ADD32(ctx->r17, 0X30);
    // 0x800561A4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800561A8: lw          $a2, 0x90($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X90);
    // 0x800561AC: jal         0x80053F50
    // 0x800561B0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80053F50(rdram, ctx);
        goto after_2;
    // 0x800561B0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_2:
    // 0x800561B4: beq         $v0, $zero, L_80056ABC
    if (ctx->r2 == 0) {
        // 0x800561B8: sw          $v0, 0x90($s1)
        MEM_W(0X90, ctx->r17) = ctx->r2;
            goto L_80056ABC;
    }
    // 0x800561B8: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x800561BC: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x800561C0: bgtz        $v0, L_80056204
    if (SIGNED(ctx->r2) > 0) {
        // 0x800561C4: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_80056204;
    }
    // 0x800561C4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800561C8: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x800561CC: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800561D0: jal         0x8009F9EC
    // 0x800561D4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_3;
    // 0x800561D4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_3:
    // 0x800561D8: beq         $v0, $zero, L_800561EC
    if (ctx->r2 == 0) {
        // 0x800561DC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800561EC;
    }
    // 0x800561DC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800561E0: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x800561E4: j           L_80056AB4
    // 0x800561E8: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
        goto L_80056AB4;
    // 0x800561E8: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
L_800561EC:
    // 0x800561EC: jal         0x80085DD0
    // 0x800561F0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_4;
    // 0x800561F0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_4:
    // 0x800561F4: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x800561F8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800561FC: j           L_80056B0C
    // 0x80056200: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056B0C;
    // 0x80056200: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056204:
    // 0x80056204: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056208: lwc1        $f0, 0x3D20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3D20);
    // 0x8005620C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80056210: j           L_80056AF4
    // 0x80056214: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
        goto L_80056AF4;
    // 0x80056214: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
L_80056218:
    // 0x80056218: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005621C: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x80056220: lui         $a2, 0x4060
    ctx->r6 = S32(0X4060 << 16);
    // 0x80056224: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x80056228: addiu       $v0, $sp, 0x24
    ctx->r2 = ADD32(ctx->r29, 0X24);
    // 0x8005622C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80056230: jal         0x80053CA4
    // 0x80056234: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_5;
    // 0x80056234: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_5:
    // 0x80056238: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005623C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056240: ldc1        $f0, 0x3D28($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3D28);
    // 0x80056244: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80056248: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8005624C: nop

    // 0x80056250: bc1f        L_8005626C
    if (!c1cs) {
        // 0x80056254: nop
    
            goto L_8005626C;
    }
    // 0x80056254: nop

    // 0x80056258: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005625C: ldc1        $f0, 0x3D30($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3D30);
    // 0x80056260: mul.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80056264: j           L_80056274
    // 0x80056268: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80056274;
    // 0x80056268: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_8005626C:
    // 0x8005626C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056270: lwc1        $f0, 0x3D38($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3D38);
L_80056274:
    // 0x80056274: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x80056278: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005627C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x80056280: jal         0x800863F4
    // 0x80056284: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    func_800863F4(rdram, ctx);
        goto after_6;
    // 0x80056284: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    after_6:
    // 0x80056288: beq         $v0, $zero, L_800562D0
    if (ctx->r2 == 0) {
        // 0x8005628C: nop
    
            goto L_800562D0;
    }
    // 0x8005628C: nop

    // 0x80056290: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056294: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056298: ldc1        $f0, 0x3D40($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3D40);
    // 0x8005629C: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800562A0: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800562A4: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800562A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800562AC: ldc1        $f0, 0x3D48($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3D48);
    // 0x800562B0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800562B4: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800562B8: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800562BC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800562C0: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800562C4: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800562C8: j           L_8005631C
    // 0x800562CC: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
        goto L_8005631C;
    // 0x800562CC: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
L_800562D0:
    // 0x800562D0: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800562D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800562D8: ldc1        $f2, 0x3D50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D50);
    // 0x800562DC: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800562E0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800562E4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800562E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800562EC: ldc1        $f2, 0x3D58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D58);
    // 0x800562F0: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800562F4: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800562F8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800562FC: bc1f        L_80056324
    if (!c1cs) {
        // 0x80056300: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_80056324;
    }
    // 0x80056300: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x80056304: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056308: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005630C: ldc1        $f2, 0x3D60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D60);
    // 0x80056310: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056314: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80056318: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
L_8005631C:
    // 0x8005631C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80056320: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_80056324:
    // 0x80056324: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056328: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005632C: ldc1        $f2, 0x3D68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D68);
    // 0x80056330: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056334: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80056338: lwc1        $f4, 0x24($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X24);
    // 0x8005633C: neg.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = -ctx->f4.fl;
    // 0x80056340: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80056344: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80056348: bc1t        L_80056354
    if (c1cs) {
        // 0x8005634C: swc1        $f0, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
            goto L_80056354;
    }
    // 0x8005634C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x80056350: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
L_80056354:
    // 0x80056354: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056358: ldc1        $f2, 0x3D70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D70);
    // 0x8005635C: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x80056360: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80056364: nop

    // 0x80056368: bc1f        L_800563B4
    if (!c1cs) {
        // 0x8005636C: nop
    
            goto L_800563B4;
    }
    // 0x8005636C: nop

    // 0x80056370: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x80056374: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x80056378: jal         0x80013C20
    // 0x8005637C: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    func_80013C20(rdram, ctx);
        goto after_7;
    // 0x8005637C: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    after_7:
    // 0x80056380: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x80056384: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056388: ldc1        $f2, 0x3D78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D78);
    // 0x8005638C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80056390: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80056394: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80056398: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005639C: ldc1        $f2, 0x3D80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D80);
    // 0x800563A0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800563A4: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800563A8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x800563AC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800563B0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800563B4:
    // 0x800563B4: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800563B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800563BC: ldc1        $f2, 0x3D88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3D88);
    // 0x800563C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800563C4: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800563C8: nop

    // 0x800563CC: bc1f        L_80056AF4
    if (!c1cs) {
        // 0x800563D0: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80056AF4;
    }
    // 0x800563D0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800563D4: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x800563D8: j           L_80056AB4
    // 0x800563DC: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
        goto L_80056AB4;
    // 0x800563DC: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
L_800563E0:
    // 0x800563E0: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800563E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800563E8: ldc1        $f20, 0x3D90($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X3D90);
    // 0x800563EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800563F0: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x800563F4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800563F8: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800563FC: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x80056400: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x80056404: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80056408: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x8005640C: addiu       $v0, $sp, 0x24
    ctx->r2 = ADD32(ctx->r29, 0X24);
    // 0x80056410: jal         0x80053CA4
    // 0x80056414: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_8;
    // 0x80056414: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_8:
    // 0x80056418: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005641C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x80056420: jal         0x800863F4
    // 0x80056424: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    func_800863F4(rdram, ctx);
        goto after_9;
    // 0x80056424: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    after_9:
    // 0x80056428: beq         $v0, $zero, L_80056470
    if (ctx->r2 == 0) {
        // 0x8005642C: nop
    
            goto L_80056470;
    }
    // 0x8005642C: nop

    // 0x80056430: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056434: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056438: ldc1        $f0, 0x3D98($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3D98);
    // 0x8005643C: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80056440: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x80056444: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80056448: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005644C: ldc1        $f0, 0x3DA0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3DA0);
    // 0x80056450: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80056454: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x80056458: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005645C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056460: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x80056464: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80056468: j           L_800564B4
    // 0x8005646C: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
        goto L_800564B4;
    // 0x8005646C: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
L_80056470:
    // 0x80056470: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80056474: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056478: ldc1        $f2, 0x3DA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3DA8);
    // 0x8005647C: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056480: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056484: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80056488: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005648C: ldc1        $f2, 0x3DB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3DB0);
    // 0x80056490: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80056494: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x80056498: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005649C: bc1f        L_800564BC
    if (!c1cs) {
        // 0x800564A0: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_800564BC;
    }
    // 0x800564A0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800564A4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800564A8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800564AC: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x800564B0: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
L_800564B4:
    // 0x800564B4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800564B8: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_800564BC:
    // 0x800564BC: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x800564C0: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x800564C4: bne         $v0, $zero, L_80056560
    if (ctx->r2 != 0) {
        // 0x800564C8: nop
    
            goto L_80056560;
    }
    // 0x800564C8: nop

    // 0x800564CC: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x800564D0: slti        $v0, $v1, 0xC8
    ctx->r2 = SIGNED(ctx->r3) < 0XC8 ? 1 : 0;
    // 0x800564D4: beq         $v0, $zero, L_80056560
    if (ctx->r2 == 0) {
        // 0x800564D8: andi        $v0, $v1, 0x1F
        ctx->r2 = ctx->r3 & 0X1F;
            goto L_80056560;
    }
    // 0x800564D8: andi        $v0, $v1, 0x1F
    ctx->r2 = ctx->r3 & 0X1F;
    // 0x800564DC: bne         $v0, $zero, L_80056560
    if (ctx->r2 != 0) {
        // 0x800564E0: nop
    
            goto L_80056560;
    }
    // 0x800564E0: nop

    // 0x800564E4: jal         0x80013C20
    // 0x800564E8: nop

    func_80013C20(rdram, ctx);
        goto after_10;
    // 0x800564E8: nop

    after_10:
    // 0x800564EC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800564F0: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x800564F4: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x800564F8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800564FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056500: ldc1        $f0, 0x3DB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3DB8);
    // 0x80056504: mfhi        $t0
    ctx->r8 = hi;
    // 0x80056508: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8005650C: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80056510: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80056514: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80056518: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005651C: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80056520: cvt.d.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.d = CVT_D_W(ctx->f20.u32l);
    // 0x80056524: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x80056528: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005652C: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    // 0x80056530: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x80056534: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x80056538: jal         0x800A1014
    // 0x8005653C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x8005653C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    after_11:
    // 0x80056540: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80056544: addiu       $a1, $s1, 0x40
    ctx->r5 = ADD32(ctx->r17, 0X40);
    // 0x80056548: addiu       $a2, $s1, 0x50
    ctx->r6 = ADD32(ctx->r17, 0X50);
    // 0x8005654C: jal         0x80056F10
    // 0x80056550: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    func_80056F10(rdram, ctx);
        goto after_12;
    // 0x80056550: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    after_12:
    // 0x80056554: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056558: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x8005655C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_80056560:
    // 0x80056560: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056564: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056568: lwc1        $f0, 0x3DC0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3DC0);
    // 0x8005656C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80056570: nop

    // 0x80056574: bc1f        L_8005658C
    if (!c1cs) {
        // 0x80056578: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_8005658C;
    }
    // 0x80056578: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x8005657C: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x80056580: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80056584: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80056588: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_8005658C:
    // 0x8005658C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056590: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056594: ldc1        $f8, 0x3DC8($at)
    CHECK_FR(ctx, 8);
    ctx->f8.u64 = LD(ctx->r1, 0X3DC8);
    // 0x80056598: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8005659C: sub.d       $f4, $f8, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = ctx->f8.d - ctx->f2.d;
    // 0x800565A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800565A4: ldc1        $f0, 0x3DD0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3DD0);
    // 0x800565A8: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800565AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800565B0: lwc1        $f6, 0x3DD8($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3DD8);
    // 0x800565B4: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800565B8: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800565BC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800565C0: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800565C4: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800565C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800565CC: ldc1        $f4, 0x3DE0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X3DE0);
    // 0x800565D0: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800565D4: cvt.d.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.d = CVT_D_S(ctx->f2.fl);
    // 0x800565D8: c.lt.d      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.d < ctx->f4.d;
    // 0x800565DC: nop

    // 0x800565E0: bc1f        L_800565F4
    if (!c1cs) {
        // 0x800565E4: swc1        $f2, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
            goto L_800565F4;
    }
    // 0x800565E4: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x800565E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800565EC: lwc1        $f0, 0x3DE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3DE8);
    // 0x800565F0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800565F4:
    // 0x800565F4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800565F8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800565FC: c.le.d      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.d <= ctx->f0.d;
    // 0x80056600: nop

    // 0x80056604: bc1f        L_80056618
    if (!c1cs) {
        // 0x80056608: nop
    
            goto L_80056618;
    }
    // 0x80056608: nop

    // 0x8005660C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056610: lwc1        $f0, 0x3DEC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3DEC);
    // 0x80056614: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_80056618:
    // 0x80056618: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8005661C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80056620: bgtz        $v0, L_80056AF4
    if (SIGNED(ctx->r2) > 0) {
        // 0x80056624: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_80056AF4;
    }
    // 0x80056624: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80056628: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005662C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056630: ldc1        $f2, 0x3DF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3DF0);
    // 0x80056634: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056638: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8005663C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80056640: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80056644: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x80056648: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005664C: lwc1        $f2, 0x3DF8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3DF8);
    // 0x80056650: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80056654: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x80056658: j           L_80056A38
    // 0x8005665C: swc1        $f2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f2.u32l;
        goto L_80056A38;
    // 0x8005665C: swc1        $f2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f2.u32l;
L_80056660:
    // 0x80056660: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80056664: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x80056668: lui         $a2, 0x3FE6
    ctx->r6 = S32(0X3FE6 << 16);
    // 0x8005666C: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80056670: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x80056674: addiu       $v0, $sp, 0x24
    ctx->r2 = ADD32(ctx->r29, 0X24);
    // 0x80056678: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8005667C: jal         0x80053CA4
    // 0x80056680: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_13;
    // 0x80056680: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_13:
    // 0x80056684: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056688: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005668C: lwc1        $f0, 0x3DFC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3DFC);
    // 0x80056690: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80056694: nop

    // 0x80056698: bc1f        L_800566B0
    if (!c1cs) {
        // 0x8005669C: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_800566B0;
    }
    // 0x8005669C: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800566A0: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800566A4: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x800566A8: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x800566AC: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_800566B0:
    // 0x800566B0: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800566B4: lwc1        $f0, 0x98($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X98);
    // 0x800566B8: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800566BC: nop

    // 0x800566C0: bc1f        L_800566D8
    if (!c1cs) {
        // 0x800566C4: addiu       $v1, $zero, 0x3
        ctx->r3 = ADD32(0, 0X3);
            goto L_800566D8;
    }
    // 0x800566C4: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x800566C8: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x800566CC: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x800566D0: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x800566D4: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_800566D8:
    // 0x800566D8: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x800566DC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800566E0: jal         0x800863F4
    // 0x800566E4: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    func_800863F4(rdram, ctx);
        goto after_14;
    // 0x800566E4: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    after_14:
    // 0x800566E8: beq         $v0, $zero, L_80056730
    if (ctx->r2 == 0) {
        // 0x800566EC: nop
    
            goto L_80056730;
    }
    // 0x800566EC: nop

    // 0x800566F0: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800566F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800566F8: ldc1        $f0, 0x3E00($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3E00);
    // 0x800566FC: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80056700: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x80056704: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80056708: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005670C: ldc1        $f0, 0x3E08($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3E08);
    // 0x80056710: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80056714: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x80056718: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005671C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056720: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x80056724: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80056728: j           L_8005677C
    // 0x8005672C: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
        goto L_8005677C;
    // 0x8005672C: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
L_80056730:
    // 0x80056730: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80056734: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056738: ldc1        $f2, 0x3E10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E10);
    // 0x8005673C: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056740: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056744: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80056748: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005674C: ldc1        $f2, 0x3E18($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E18);
    // 0x80056750: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80056754: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x80056758: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005675C: bc1f        L_80056784
    if (!c1cs) {
        // 0x80056760: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_80056784;
    }
    // 0x80056760: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x80056764: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056768: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005676C: ldc1        $f2, 0x3E20($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E20);
    // 0x80056770: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056774: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80056778: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
L_8005677C:
    // 0x8005677C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80056780: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_80056784:
    // 0x80056784: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056788: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005678C: ldc1        $f4, 0x3E28($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X3E28);
    // 0x80056790: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80056794: sub.d       $f4, $f2, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f4.d = ctx->f2.d - ctx->f4.d;
    // 0x80056798: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005679C: ldc1        $f0, 0x3E30($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3E30);
    // 0x800567A0: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800567A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800567A8: lwc1        $f6, 0x3E38($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3E38);
    // 0x800567AC: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800567B0: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800567B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800567B8: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800567BC: lwc1        $f4, 0x20($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800567C0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800567C4: swc1        $f4, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f4.u32l;
    // 0x800567C8: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800567CC: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x800567D0: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    // 0x800567D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800567D8: ldc1        $f2, 0x3E40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E40);
    // 0x800567DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800567E0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800567E4: nop

    // 0x800567E8: bc1f        L_80056AF4
    if (!c1cs) {
        // 0x800567EC: nop
    
            goto L_80056AF4;
    }
    // 0x800567EC: nop

    // 0x800567F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800567F4: lwc1        $f0, 0x3E48($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3E48);
    // 0x800567F8: j           L_80056AF4
    // 0x800567FC: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_80056AF4;
    // 0x800567FC: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_80056800:
    // 0x80056800: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x80056804: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x80056808: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8005680C: addiu       $a1, $a1, 0x3A40
    ctx->r5 = ADD32(ctx->r5, 0X3A40);
    // 0x80056810: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80056814: jal         0x800863F4
    // 0x80056818: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    func_800863F4(rdram, ctx);
        goto after_15;
    // 0x80056818: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    after_15:
    // 0x8005681C: beq         $v0, $zero, L_80056864
    if (ctx->r2 == 0) {
        // 0x80056820: nop
    
            goto L_80056864;
    }
    // 0x80056820: nop

    // 0x80056824: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056828: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005682C: ldc1        $f0, 0x3E50($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3E50);
    // 0x80056830: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80056834: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x80056838: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005683C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056840: ldc1        $f0, 0x3E58($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3E58);
    // 0x80056844: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80056848: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x8005684C: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056850: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056854: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x80056858: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8005685C: j           L_800568B0
    // 0x80056860: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
        goto L_800568B0;
    // 0x80056860: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
L_80056864:
    // 0x80056864: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80056868: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005686C: ldc1        $f2, 0x3E60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E60);
    // 0x80056870: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x80056874: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056878: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8005687C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056880: ldc1        $f2, 0x3E68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E68);
    // 0x80056884: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x80056888: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x8005688C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80056890: bc1f        L_800568B8
    if (!c1cs) {
        // 0x80056894: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_800568B8;
    }
    // 0x80056894: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x80056898: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005689C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800568A0: ldc1        $f2, 0x3E70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E70);
    // 0x800568A4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800568A8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800568AC: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
L_800568B0:
    // 0x800568B0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800568B4: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_800568B8:
    // 0x800568B8: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800568BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800568C0: ldc1        $f2, 0x3E78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E78);
    // 0x800568C4: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800568C8: sub.d       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f4.d - ctx->f2.d;
    // 0x800568CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800568D0: ldc1        $f0, 0x3E80($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3E80);
    // 0x800568D4: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800568D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800568DC: lwc1        $f6, 0x3E88($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3E88);
    // 0x800568E0: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800568E4: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800568E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800568EC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800568F0: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800568F4: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
    // 0x800568F8: slti        $v0, $v0, 0x3D
    ctx->r2 = SIGNED(ctx->r2) < 0X3D ? 1 : 0;
    // 0x800568FC: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x80056900: bne         $v0, $zero, L_80056AF4
    if (ctx->r2 != 0) {
        // 0x80056904: swc1        $f4, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
            goto L_80056AF4;
    }
    // 0x80056904: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    // 0x80056908: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8005690C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056910: lwc1        $f0, 0x3E8C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3E8C);
    // 0x80056914: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056918: lwc1        $f2, 0x3E90($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3E90);
    // 0x8005691C: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x80056920: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80056924: ori         $v0, $v0, 0x4001
    ctx->r2 = ctx->r2 | 0X4001;
    // 0x80056928: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8005692C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80056930: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056934: lwc1        $f2, 0x3E94($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3E94);
    // 0x80056938: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x8005693C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80056940: swc1        $f2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f2.u32l;
    // 0x80056944: beq         $v1, $zero, L_80056958
    if (ctx->r3 == 0) {
        // 0x80056948: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_80056958;
    }
    // 0x80056948: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8005694C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80056950: j           L_80056AF4
    // 0x80056954: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x80056954: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056958:
    // 0x80056958: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8005695C:
    // 0x8005695C: j           L_80056AF4
    // 0x80056960: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x80056960: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056964:
    // 0x80056964: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80056968: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x8005696C: slti        $v0, $v1, 0x3D
    ctx->r2 = SIGNED(ctx->r3) < 0X3D ? 1 : 0;
    // 0x80056970: bne         $v0, $zero, L_80056984
    if (ctx->r2 != 0) {
        // 0x80056974: sw          $v1, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r3;
            goto L_80056984;
    }
    // 0x80056974: sw          $v1, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r3;
    // 0x80056978: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x8005697C: j           L_80056A24
    // 0x80056980: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056A24;
    // 0x80056980: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056984:
    // 0x80056984: andi        $v0, $v1, 0x3
    ctx->r2 = ctx->r3 & 0X3;
    // 0x80056988: bne         $v0, $zero, L_80056A24
    if (ctx->r2 != 0) {
        // 0x8005698C: nop
    
            goto L_80056A24;
    }
    // 0x8005698C: nop

    // 0x80056990: jal         0x80013C20
    // 0x80056994: nop

    func_80013C20(rdram, ctx);
        goto after_16;
    // 0x80056994: nop

    after_16:
    // 0x80056998: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x8005699C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800569A0: addiu       $v1, $v1, 0xA
    ctx->r3 = ADD32(ctx->r3, 0XA);
    // 0x800569A4: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x800569A8: bne         $v1, $zero, L_800569B4
    if (ctx->r3 != 0) {
        // 0x800569AC: nop
    
            goto L_800569B4;
    }
    // 0x800569AC: nop

    // 0x800569B0: break       7
    do_break(2147838384);
L_800569B4:
    // 0x800569B4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800569B8: bne         $v1, $at, L_800569CC
    if (ctx->r3 != ctx->r1) {
        // 0x800569BC: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800569CC;
    }
    // 0x800569BC: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800569C0: bne         $v0, $at, L_800569CC
    if (ctx->r2 != ctx->r1) {
        // 0x800569C4: nop
    
            goto L_800569CC;
    }
    // 0x800569C4: nop

    // 0x800569C8: break       6
    do_break(2147838408);
L_800569CC:
    // 0x800569CC: mfhi        $v1
    ctx->r3 = hi;
    // 0x800569D0: slti        $v1, $v1, 0x1C
    ctx->r3 = SIGNED(ctx->r3) < 0X1C ? 1 : 0;
    // 0x800569D4: beq         $v1, $zero, L_80056A24
    if (ctx->r3 == 0) {
        // 0x800569D8: nop
    
            goto L_80056A24;
    }
    // 0x800569D8: nop

    // 0x800569DC: jal         0x800A1014
    // 0x800569E0: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_17;
    // 0x800569E0: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_17:
    // 0x800569E4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800569E8: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800569EC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800569F0: lui         $a1, 0x3E61
    ctx->r5 = S32(0X3E61 << 16);
    // 0x800569F4: ori         $a1, $a1, 0x47AE
    ctx->r5 = ctx->r5 | 0X47AE;
    // 0x800569F8: jal         0x80089408
    // 0x800569FC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_18;
    // 0x800569FC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_18:
    // 0x80056A00: jal         0x800A1014
    // 0x80056A04: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_19;
    // 0x80056A04: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_19:
    // 0x80056A08: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80056A0C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x80056A10: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80056A14: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80056A18: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80056A1C: jal         0x8008810C
    // 0x80056A20: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_20;
    // 0x80056A20: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_20:
L_80056A24:
    // 0x80056A24: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x80056A28: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056A2C: ldc1        $f2, 0x3E98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3E98);
    // 0x80056A30: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80056A34: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
L_80056A38:
    // 0x80056A38: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80056A3C: j           L_80056AF4
    // 0x80056A40: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_80056AF4;
    // 0x80056A40: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_80056A44:
    // 0x80056A44: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80056A48: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80056A4C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80056A50: jal         0x80050420
    // 0x80056A54: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80050420(rdram, ctx);
        goto after_21;
    // 0x80056A54: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_21:
    // 0x80056A58: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80056A5C: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x80056A60: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80056A64: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x80056A68: addiu       $a3, $a3, -0x2E70
    ctx->r7 = ADD32(ctx->r7, -0X2E70);
    // 0x80056A6C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056A70: lwc1        $f0, 0x3EA0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3EA0);
    // 0x80056A74: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80056A78: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80056A7C: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80056A80: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80056A84: jal         0x8008C480
    // 0x80056A88: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_22;
    // 0x80056A88: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_22:
    // 0x80056A8C: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x80056A90: j           L_80056AF4
    // 0x80056A94: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056AF4;
    // 0x80056A94: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056A98:
    // 0x80056A98: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80056A9C: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x80056AA0: jal         0x80053B6C
    // 0x80056AA4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_23;
    // 0x80056AA4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_23:
    // 0x80056AA8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80056AAC: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x80056AB0: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
L_80056AB4:
    // 0x80056AB4: jal         0x80053AEC
    // 0x80056AB8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_24;
    // 0x80056AB8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_24:
L_80056ABC:
    // 0x80056ABC: beq         $s1, $zero, L_80056B0C
    if (ctx->r17 == 0) {
        // 0x80056AC0: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80056B0C;
    }
    // 0x80056AC0: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80056AC4: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80056AC8: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80056ACC: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80056AD0: jalr        $v0
    // 0x80056AD4: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_25;
    // 0x80056AD4: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_25:
    // 0x80056AD8: j           L_80056B0C
    // 0x80056ADC: nop

        goto L_80056B0C;
    // 0x80056ADC: nop

L_80056AE0:
    // 0x80056AE0: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x80056AE4: bltz        $v0, L_80056B0C
    if (SIGNED(ctx->r2) < 0) {
        // 0x80056AE8: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_80056B0C;
    }
    // 0x80056AE8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80056AEC: j           L_80056B0C
    // 0x80056AF0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80056B0C;
    // 0x80056AF0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80056AF4:
    // 0x80056AF4: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x80056AF8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80056AFC: jal         0x80052C28
    // 0x80056B00: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_26;
    // 0x80056B00: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_26:
    // 0x80056B04: jal         0x800540F8
    // 0x80056B08: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_27;
    // 0x80056B08: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_27:
L_80056B0C:
    // 0x80056B0C: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x80056B10: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80056B14: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x80056B18: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80056B1C: jr          $ra
    // 0x80056B20: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x80056B20: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
