#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80066FD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80066FD0: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80066FD4: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80066FD8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80066FDC: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x80066FE0: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80066FE4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x80066FE8: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x80066FEC: beq         $v0, $zero, L_80067398
    if (ctx->r2 == 0) {
        // 0x80066FF0: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_80067398;
    }
    // 0x80066FF0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80066FF4: addiu       $v0, $v0, 0x51D8
    ctx->r2 = ADD32(ctx->r2, 0X51D8);
    // 0x80066FF8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80066FFC: addu        $v1, $v1, $v0
    gpr jr_addend_80067004 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80067000: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80067004: jr          $v0
    // 0x80067008: nop

    switch (jr_addend_80067004 >> 2) {
        case 0: goto L_8006700C; break;
        case 1: goto L_80067398; break;
        case 2: goto L_8006702C; break;
        case 3: goto L_80067064; break;
        case 4: goto L_800671D4; break;
        case 5: goto L_80067230; break;
        default: switch_error(__func__, 0x80067004, 0x800451D8);
    }
    // 0x80067008: nop

L_8006700C:
    // 0x8006700C: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x80067010: blez        $v0, L_80067398
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80067014: addiu       $v1, $zero, 0x2
        ctx->r3 = ADD32(0, 0X2);
            goto L_80067398;
    }
    // 0x80067014: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80067018: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8006701C: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80067020: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x80067024: j           L_80067398
    // 0x80067028: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
        goto L_80067398;
    // 0x80067028: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_8006702C:
    // 0x8006702C: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x80067030: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80067034: ldc1        $f0, 0x51F0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X51F0);
    // 0x80067038: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8006703C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80067040: nop

    // 0x80067044: bc1f        L_8006705C
    if (!c1cs) {
        // 0x80067048: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8006705C;
    }
    // 0x80067048: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8006704C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80067050: ldc1        $f0, 0x51F8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X51F8);
    // 0x80067054: j           L_80067200
    // 0x80067058: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
        goto L_80067200;
    // 0x80067058: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
L_8006705C:
    // 0x8006705C: j           L_80067398
    // 0x80067060: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80067398;
    // 0x80067060: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_80067064:
    // 0x80067064: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x80067068: blez        $v0, L_800671CC
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8006706C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800671CC;
    }
    // 0x8006706C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80067070: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80067074: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80067078: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006707C: slti        $v1, $v1, 0xB5
    ctx->r3 = SIGNED(ctx->r3) < 0XB5 ? 1 : 0;
    // 0x80067080: bne         $v1, $zero, L_80067398
    if (ctx->r3 != 0) {
        // 0x80067084: sw          $v0, 0x94($s1)
        MEM_W(0X94, ctx->r17) = ctx->r2;
            goto L_80067398;
    }
    // 0x80067084: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x80067088: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006708C: ldc1        $f0, 0x5200($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5200);
    // 0x80067090: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80067094: lw          $t0, 0x50($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X50);
    // 0x80067098: lw          $t1, 0x54($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X54);
    // 0x8006709C: lw          $t2, 0x58($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X58);
    // 0x800670A0: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x800670A4: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x800670A8: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800670AC: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x800670B0: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x800670B4: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800670B8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800670BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800670C0: ldc1        $f0, 0x5208($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5208);
    // 0x800670C4: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800670C8: lwc1        $f0, 0x1C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X1C);
    // 0x800670CC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800670D0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800670D4: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800670D8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800670DC: jal         0x800A1014
    // 0x800670E0: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800670E0: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x800670E4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800670E8: lw          $a1, 0x98($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X98);
    // 0x800670EC: jal         0x800527C8
    // 0x800670F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x800670F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800670F4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800670F8: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800670FC: addiu       $v0, $v0, 0x52D0
    ctx->r2 = ADD32(ctx->r2, 0X52D0);
    // 0x80067100: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80067104: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x80067108: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x8006710C: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x80067110: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x80067114: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x80067118: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x8006711C: lw          $t0, 0x18($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X18);
    // 0x80067120: lw          $t1, 0x1C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X1C);
    // 0x80067124: lw          $t2, 0x20($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X20);
    // 0x80067128: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x8006712C: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x80067130: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x80067134: jal         0x80052C28
    // 0x80067138: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80067138: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x8006713C: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80067140: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80067144: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80067148: addiu       $a0, $a0, 0x4330
    ctx->r4 = ADD32(ctx->r4, 0X4330);
    // 0x8006714C: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80067150: addiu       $a1, $a1, -0x1DE0
    ctx->r5 = ADD32(ctx->r5, -0X1DE0);
    // 0x80067154: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x80067158: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006715C: lwc1        $f0, 0x5210($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5210);
    // 0x80067160: addiu       $v0, $zero, 0x200
    ctx->r2 = ADD32(0, 0X200);
    // 0x80067164: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80067168: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x8006716C: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80067170: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80067174: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x80067178: jal         0x80054364
    // 0x8006717C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x8006717C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x80067180: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80067184: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80067188: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006718C: addiu       $a2, $zero, 0x200
    ctx->r6 = ADD32(0, 0X200);
    // 0x80067190: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80067194: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x80067198: addiu       $v0, $zero, 0x320
    ctx->r2 = ADD32(0, 0X320);
    // 0x8006719C: sw          $v0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r2;
    // 0x800671A0: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x800671A4: jal         0x8004F7FC
    // 0x800671A8: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x800671A8: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    after_4:
    // 0x800671AC: beq         $s0, $zero, L_80067398
    if (ctx->r16 == 0) {
        // 0x800671B0: nop
    
            goto L_80067398;
    }
    // 0x800671B0: nop

    // 0x800671B4: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x800671B8: lhu         $v1, 0x7E($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X7E);
    // 0x800671BC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800671C0: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x800671C4: j           L_80067398
    // 0x800671C8: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
        goto L_80067398;
    // 0x800671C8: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
L_800671CC:
    // 0x800671CC: j           L_80067398
    // 0x800671D0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_80067398;
    // 0x800671D0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800671D4:
    // 0x800671D4: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x800671D8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800671DC: mtc1        $zero, $f1
    ctx->f_odd[(1 - 1) * 2] = 0;
    // 0x800671E0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800671E4: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800671E8: nop

    // 0x800671EC: bc1f        L_8006721C
    if (!c1cs) {
        // 0x800671F0: nop
    
            goto L_8006721C;
    }
    // 0x800671F0: nop

    // 0x800671F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800671F8: ldc1        $f0, 0x5218($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5218);
    // 0x800671FC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
L_80067200:
    // 0x80067200: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80067204: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80067208: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006720C: jal         0x80052C28
    // 0x80067210: swc1        $f0, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_5;
    // 0x80067210: swc1        $f0, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->f0.u32l;
    after_5:
    // 0x80067214: j           L_80067398
    // 0x80067218: nop

        goto L_80067398;
    // 0x80067218: nop

L_8006721C:
    // 0x8006721C: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x80067220: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80067224: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80067228: j           L_80067398
    // 0x8006722C: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
        goto L_80067398;
    // 0x8006722C: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_80067230:
    // 0x80067230: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x80067234: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80067238: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006723C: slti        $v1, $v1, 0x1E
    ctx->r3 = SIGNED(ctx->r3) < 0X1E ? 1 : 0;
    // 0x80067240: bne         $v1, $zero, L_80067398
    if (ctx->r3 != 0) {
        // 0x80067244: sw          $v0, 0x94($s1)
        MEM_W(0X94, ctx->r17) = ctx->r2;
            goto L_80067398;
    }
    // 0x80067244: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x80067248: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006724C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80067250: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80067254: nop

    // 0x80067258: bc1f        L_80067280
    if (!c1cs) {
        // 0x8006725C: nop
    
            goto L_80067280;
    }
    // 0x8006725C: nop

    // 0x80067260: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80067264: lwc1        $f0, 0x5220($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5220);
    // 0x80067268: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006726C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80067270: ldc1        $f2, 0x5228($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5228);
    // 0x80067274: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80067278: j           L_8006729C
    // 0x8006727C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006729C;
    // 0x8006727C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80067280:
    // 0x80067280: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80067284: lwc1        $f0, 0x5230($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5230);
    // 0x80067288: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006728C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80067290: ldc1        $f2, 0x5238($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5238);
    // 0x80067294: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80067298: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006729C:
    // 0x8006729C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800672A0: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800672A4: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x800672A8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800672AC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800672B0: nop

    // 0x800672B4: bc1f        L_800672DC
    if (!c1cs) {
        // 0x800672B8: nop
    
            goto L_800672DC;
    }
    // 0x800672B8: nop

    // 0x800672BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800672C0: lwc1        $f0, 0x5240($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5240);
    // 0x800672C4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800672C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800672CC: ldc1        $f2, 0x5248($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5248);
    // 0x800672D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800672D4: j           L_800672F8
    // 0x800672D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800672F8;
    // 0x800672D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800672DC:
    // 0x800672DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800672E0: lwc1        $f0, 0x5250($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5250);
    // 0x800672E4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800672E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800672EC: ldc1        $f2, 0x5258($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5258);
    // 0x800672F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800672F4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800672F8:
    // 0x800672F8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800672FC: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80067300: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x80067304: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80067308: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006730C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x80067310: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80067314: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x80067318: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8006731C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80067320: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80067324: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80067328: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8006732C: addiu       $v1, $zero, 0x16
    ctx->r3 = ADD32(0, 0X16);
    // 0x80067330: jal         0x800A1014
    // 0x80067334: sh          $v1, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r3;
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x80067334: sh          $v1, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r3;
    after_6:
    // 0x80067338: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006733C: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x80067340: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x80067344: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80067348: jal         0x80088B88
    // 0x8006734C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_7;
    // 0x8006734C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_7:
    // 0x80067350: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80067354: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80067358: jal         0x8005326C
    // 0x8006735C: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_8;
    // 0x8006735C: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_8:
    // 0x80067360: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x80067364: beq         $a1, $zero, L_8006737C
    if (ctx->r5 == 0) {
        // 0x80067368: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8006737C;
    }
    // 0x80067368: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006736C: jal         0x80053B6C
    // 0x80067370: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_9;
    // 0x80067370: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_9:
    // 0x80067374: j           L_80067398
    // 0x80067378: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
        goto L_80067398;
    // 0x80067378: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
L_8006737C:
    // 0x8006737C: beq         $s1, $zero, L_80067398
    if (ctx->r17 == 0) {
        // 0x80067380: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80067398;
    }
    // 0x80067380: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80067384: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80067388: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006738C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80067390: jalr        $v0
    // 0x80067394: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_10;
    // 0x80067394: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_10:
L_80067398:
    // 0x80067398: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8006739C: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800673A0: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800673A4: jr          $ra
    // 0x800673A8: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800673A8: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
