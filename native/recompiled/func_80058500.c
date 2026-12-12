#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80058500(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80058500: addiu       $sp, $sp, -0xA0
    ctx->r29 = ADD32(ctx->r29, -0XA0);
    // 0x80058504: sw          $s2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r18;
    // 0x80058508: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8005850C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80058510: sw          $ra, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r31;
    // 0x80058514: sw          $s7, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r23;
    // 0x80058518: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
    // 0x8005851C: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x80058520: sw          $s4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r20;
    // 0x80058524: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x80058528: sw          $s1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r17;
    // 0x8005852C: sw          $s0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r16;
    // 0x80058530: sdc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X98, ctx->r29);
    // 0x80058534: sdc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X90, ctx->r29);
    // 0x80058538: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x8005853C: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80058540: addiu       $s1, $v0, -0x6D40
    ctx->r17 = ADD32(ctx->r2, -0X6D40);
    // 0x80058544: sw          $zero, 0xC8($s2)
    MEM_W(0XC8, ctx->r18) = 0;
    // 0x80058548: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005854C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058550: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058554: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058558: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005855C: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80058560: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058564: c.le.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl <= ctx->f20.fl;
    // 0x80058568: nop

    // 0x8005856C: bc1t        L_80059E64
    if (c1cs) {
        // 0x80058570: addu        $s6, $a1, $zero
        ctx->r22 = ADD32(ctx->r5, 0);
            goto L_80059E64;
    }
    // 0x80058570: addu        $s6, $a1, $zero
    ctx->r22 = ADD32(ctx->r5, 0);
    // 0x80058574: lw          $v0, 0x128($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X128);
    // 0x80058578: beq         $v0, $zero, L_80059E64
    if (ctx->r2 == 0) {
        // 0x8005857C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80059E64;
    }
    // 0x8005857C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80058580: lw          $s0, 0x118($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X118);
    // 0x80058584: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80058588: bne         $s0, $v0, L_80059E64
    if (ctx->r16 != ctx->r2) {
        // 0x8005858C: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_80059E64;
    }
    // 0x8005858C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80058590: lw          $v1, 0x4($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X4);
    // 0x80058594: bne         $v1, $v0, L_80059BB4
    if (ctx->r3 != ctx->r2) {
        // 0x80058598: addiu       $v0, $zero, 0xB
        ctx->r2 = ADD32(0, 0XB);
            goto L_80059BB4;
    }
    // 0x80058598: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x8005859C: lw          $v1, 0x8($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X8);
    // 0x800585A0: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x800585A4: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x800585A8: beq         $v0, $zero, L_800588B4
    if (ctx->r2 == 0) {
        // 0x800585AC: ori         $v0, $zero, 0x8000
        ctx->r2 = 0 | 0X8000;
            goto L_800588B4;
    }
    // 0x800585AC: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800585B0: addiu       $s1, $zero, -0x1
    ctx->r17 = ADD32(0, -0X1);
    // 0x800585B4: addu        $s3, $s1, $zero
    ctx->r19 = ADD32(ctx->r17, 0);
    // 0x800585B8: lhu         $v1, 0xE($s6)
    ctx->r3 = MEM_HU(ctx->r22, 0XE);
    // 0x800585BC: sltiu       $v0, $v1, 0x15
    ctx->r2 = ctx->r3 < 0X15 ? 1 : 0;
    // 0x800585C0: beq         $v0, $zero, L_800587DC
    if (ctx->r2 == 0) {
        // 0x800585C4: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_800587DC;
    }
    // 0x800585C4: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800585C8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800585CC: addiu       $v0, $v0, 0x4038
    ctx->r2 = ADD32(ctx->r2, 0X4038);
    // 0x800585D0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800585D4: addu        $v1, $v1, $v0
    gpr jr_addend_800585DC = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800585D8: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800585DC: jr          $v0
    // 0x800585E0: nop

    switch (jr_addend_800585DC >> 2) {
        case 0: goto L_80058738; break;
        case 1: goto L_80058748; break;
        case 2: goto L_80058758; break;
        case 3: goto L_80058768; break;
        case 4: goto L_80058778; break;
        case 5: goto L_80058788; break;
        case 6: goto L_80058790; break;
        case 7: goto L_800587A0; break;
        case 8: goto L_800587B0; break;
        case 9: goto L_800587C0; break;
        case 10: goto L_800587D0; break;
        case 11: goto L_800587DC; break;
        case 12: goto L_800585E4; break;
        case 13: goto L_800586A8; break;
        case 14: goto L_80058708; break;
        case 15: goto L_80058718; break;
        case 16: goto L_80058728; break;
        case 17: goto L_800587DC; break;
        case 18: goto L_800587DC; break;
        case 19: goto L_800587DC; break;
        case 20: goto L_800587DC; break;
        default: switch_error(__func__, 0x800585DC, 0x80044038);
    }
    // 0x800585E0: nop

L_800585E4:
    // 0x800585E4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800585E8: addiu       $s4, $v0, -0x6D40
    ctx->r20 = ADD32(ctx->r2, -0X6D40);
    // 0x800585EC: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x800585F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800585F4: lwc1        $f20, 0x408C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X408C);
    // 0x800585F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800585FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058600: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058604: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058608: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005860C: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80058610: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058614: c.eq.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl == ctx->f20.fl;
    // 0x80058618: nop

    // 0x8005861C: bc1t        L_80058644
    if (c1cs) {
        // 0x80058620: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_80058644;
    }
    // 0x80058620: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058624: jal         0x8005DA58
    // 0x80058628: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    func_8005DA58(rdram, ctx);
        goto after_0;
    // 0x80058628: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    after_0:
    // 0x8005862C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058630: lhu         $a1, 0xC($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XC);
    // 0x80058634: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x80058638: jal         0x80053AEC
    // 0x8005863C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_1;
    // 0x8005863C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_1:
    // 0x80058640: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
L_80058644:
    // 0x80058644: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058648: lwc1        $f2, 0x4090($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4090);
    // 0x8005864C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058650: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058654: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058658: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005865C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058660: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80058664: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058668: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005866C: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80058670: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058674: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058678: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005867C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058680: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058684: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058688: addu        $v0, $v0, $s4
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x8005868C: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058690: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x80058694: nop

    // 0x80058698: bc1tl       L_800587DC
    if (c1cs) {
        // 0x8005869C: swc1        $f20, 0x18($v0)
        MEM_W(0X18, ctx->r2) = ctx->f20.u32l;
            goto L_800587DC;
    }
    goto skip_0;
    // 0x8005869C: swc1        $f20, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f20.u32l;
    skip_0:
    // 0x800586A0: j           L_800587E0
    // 0x800586A4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_800587E0;
    // 0x800586A4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_800586A8:
    // 0x800586A8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800586AC: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x800586B0: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x800586B4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800586B8: lwc1        $f2, 0x4094($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4094);
    // 0x800586BC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800586C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800586C4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800586C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800586CC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800586D0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800586D4: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x800586D8: c.eq.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl == ctx->f2.fl;
    // 0x800586DC: nop

    // 0x800586E0: bc1tl       L_800587E0
    if (c1cs) {
        // 0x800586E4: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_800587E0;
    }
    goto skip_1;
    // 0x800586E4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    skip_1:
    // 0x800586E8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800586EC: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x800586F0: swc1        $f2, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f2.u32l;
    // 0x800586F4: lhu         $a1, 0xC($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XC);
    // 0x800586F8: jal         0x80053AEC
    // 0x800586FC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_2;
    // 0x800586FC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_2:
    // 0x80058700: j           L_800587E0
    // 0x80058704: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_800587E0;
    // 0x80058704: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80058708:
    // 0x80058708: jal         0x800A0160
    // 0x8005870C: addiu       $a0, $zero, 0xA
    ctx->r4 = ADD32(0, 0XA);
    func_800A0160(rdram, ctx);
        goto after_3;
    // 0x8005870C: addiu       $a0, $zero, 0xA
    ctx->r4 = ADD32(0, 0XA);
    after_3:
    // 0x80058710: j           L_800587E0
    // 0x80058714: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_800587E0;
    // 0x80058714: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80058718:
    // 0x80058718: jal         0x800A0160
    // 0x8005871C: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_4;
    // 0x8005871C: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_4:
    // 0x80058720: j           L_800587E0
    // 0x80058724: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_800587E0;
    // 0x80058724: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80058728:
    // 0x80058728: jal         0x800A0160
    // 0x8005872C: addiu       $a0, $zero, 0x1F4
    ctx->r4 = ADD32(0, 0X1F4);
    func_800A0160(rdram, ctx);
        goto after_5;
    // 0x8005872C: addiu       $a0, $zero, 0x1F4
    ctx->r4 = ADD32(0, 0X1F4);
    after_5:
    // 0x80058730: j           L_800587E0
    // 0x80058734: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_800587E0;
    // 0x80058734: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80058738:
    // 0x80058738: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8005873C: addiu       $s3, $zero, 0x63
    ctx->r19 = ADD32(0, 0X63);
    // 0x80058740: j           L_800587DC
    // 0x80058744: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
        goto L_800587DC;
    // 0x80058744: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
L_80058748:
    // 0x80058748: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x8005874C: addiu       $s3, $zero, 0x1F4
    ctx->r19 = ADD32(0, 0X1F4);
    // 0x80058750: j           L_800587DC
    // 0x80058754: addiu       $s0, $zero, 0x32
    ctx->r16 = ADD32(0, 0X32);
        goto L_800587DC;
    // 0x80058754: addiu       $s0, $zero, 0x32
    ctx->r16 = ADD32(0, 0X32);
L_80058758:
    // 0x80058758: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
    // 0x8005875C: addiu       $s3, $zero, 0x28
    ctx->r19 = ADD32(0, 0X28);
    // 0x80058760: j           L_800587DC
    // 0x80058764: addiu       $s0, $zero, 0x5
    ctx->r16 = ADD32(0, 0X5);
        goto L_800587DC;
    // 0x80058764: addiu       $s0, $zero, 0x5
    ctx->r16 = ADD32(0, 0X5);
L_80058768:
    // 0x80058768: addiu       $s1, $zero, 0x3
    ctx->r17 = ADD32(0, 0X3);
    // 0x8005876C: addiu       $s3, $zero, 0x1F4
    ctx->r19 = ADD32(0, 0X1F4);
    // 0x80058770: j           L_800587DC
    // 0x80058774: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
        goto L_800587DC;
    // 0x80058774: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
L_80058778:
    // 0x80058778: addiu       $s1, $zero, 0x4
    ctx->r17 = ADD32(0, 0X4);
    // 0x8005877C: addiu       $s3, $zero, 0xC8
    ctx->r19 = ADD32(0, 0XC8);
    // 0x80058780: j           L_800587DC
    // 0x80058784: addiu       $s0, $zero, 0x1E
    ctx->r16 = ADD32(0, 0X1E);
        goto L_800587DC;
    // 0x80058784: addiu       $s0, $zero, 0x1E
    ctx->r16 = ADD32(0, 0X1E);
L_80058788:
    // 0x80058788: j           L_800587A4
    // 0x8005878C: addiu       $s1, $zero, 0x5
    ctx->r17 = ADD32(0, 0X5);
        goto L_800587A4;
    // 0x8005878C: addiu       $s1, $zero, 0x5
    ctx->r17 = ADD32(0, 0X5);
L_80058790:
    // 0x80058790: addiu       $s1, $zero, 0x6
    ctx->r17 = ADD32(0, 0X6);
    // 0x80058794: addiu       $s3, $zero, 0x64
    ctx->r19 = ADD32(0, 0X64);
    // 0x80058798: j           L_800587DC
    // 0x8005879C: addiu       $s0, $zero, 0x1E
    ctx->r16 = ADD32(0, 0X1E);
        goto L_800587DC;
    // 0x8005879C: addiu       $s0, $zero, 0x1E
    ctx->r16 = ADD32(0, 0X1E);
L_800587A0:
    // 0x800587A0: addiu       $s1, $zero, 0x7
    ctx->r17 = ADD32(0, 0X7);
L_800587A4:
    // 0x800587A4: addiu       $s3, $zero, 0x14
    ctx->r19 = ADD32(0, 0X14);
    // 0x800587A8: j           L_800587DC
    // 0x800587AC: addiu       $s0, $zero, 0x5
    ctx->r16 = ADD32(0, 0X5);
        goto L_800587DC;
    // 0x800587AC: addiu       $s0, $zero, 0x5
    ctx->r16 = ADD32(0, 0X5);
L_800587B0:
    // 0x800587B0: addiu       $s1, $zero, 0x8
    ctx->r17 = ADD32(0, 0X8);
    // 0x800587B4: addiu       $s3, $zero, 0xA
    ctx->r19 = ADD32(0, 0XA);
    // 0x800587B8: j           L_800587DC
    // 0x800587BC: addiu       $s0, $zero, 0x3
    ctx->r16 = ADD32(0, 0X3);
        goto L_800587DC;
    // 0x800587BC: addiu       $s0, $zero, 0x3
    ctx->r16 = ADD32(0, 0X3);
L_800587C0:
    // 0x800587C0: addiu       $s1, $zero, 0x9
    ctx->r17 = ADD32(0, 0X9);
    // 0x800587C4: addiu       $s3, $zero, 0x14
    ctx->r19 = ADD32(0, 0X14);
    // 0x800587C8: j           L_800587DC
    // 0x800587CC: addiu       $s0, $zero, 0x3
    ctx->r16 = ADD32(0, 0X3);
        goto L_800587DC;
    // 0x800587CC: addiu       $s0, $zero, 0x3
    ctx->r16 = ADD32(0, 0X3);
L_800587D0:
    // 0x800587D0: addiu       $s1, $zero, 0xA
    ctx->r17 = ADD32(0, 0XA);
    // 0x800587D4: addiu       $s3, $zero, 0x64
    ctx->r19 = ADD32(0, 0X64);
    // 0x800587D8: addiu       $s0, $zero, 0x28
    ctx->r16 = ADD32(0, 0X28);
L_800587DC:
    // 0x800587DC: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_800587E0:
    // 0x800587E0: beq         $s1, $v0, L_80059A34
    if (ctx->r17 == ctx->r2) {
        // 0x800587E4: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_80059A34;
    }
    // 0x800587E4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800587E8: addiu       $v1, $v1, 0x5E40
    ctx->r3 = ADD32(ctx->r3, 0X5E40);
    // 0x800587EC: addiu       $s4, $zero, 0x1
    ctx->r20 = ADD32(0, 0X1);
    // 0x800587F0: lbu         $v0, 0xF4($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0XF4);
    // 0x800587F4: sll         $a0, $s1, 2
    ctx->r4 = S32(ctx->r17 << 2);
    // 0x800587F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800587FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058800: sw          $s4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r20;
    // 0x80058804: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80058808: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x8005880C: addiu       $a2, $v0, -0x6D40
    ctx->r6 = ADD32(ctx->r2, -0X6D40);
    // 0x80058810: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058814: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058818: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005881C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058820: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058824: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80058828: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8005882C: lw          $a1, 0x24($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X24);
    // 0x80058830: addu        $v1, $a1, $s0
    ctx->r3 = ADD32(ctx->r5, ctx->r16);
    // 0x80058834: sw          $v1, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r3;
    // 0x80058838: slt         $v1, $s3, $v1
    ctx->r3 = SIGNED(ctx->r19) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8005883C: beq         $v1, $zero, L_80058868
    if (ctx->r3 == 0) {
        // 0x80058840: nop
    
            goto L_80058868;
    }
    // 0x80058840: nop

    // 0x80058844: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058848: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005884C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058850: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058854: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058858: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005885C: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80058860: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80058864: sw          $s3, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r19;
L_80058868:
    // 0x80058868: lbu         $v0, 0xF4($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0XF4);
    // 0x8005886C: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80058870: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80058874: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058878: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005887C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058880: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x80058884: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x80058888: lw          $v0, 0x24($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X24);
    // 0x8005888C: beq         $a1, $v0, L_800588A8
    if (ctx->r5 == ctx->r2) {
        // 0x80058890: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800588A8;
    }
    // 0x80058890: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058894: jal         0x8005DA58
    // 0x80058898: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    func_8005DA58(rdram, ctx);
        goto after_6;
    // 0x80058898: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    after_6:
    // 0x8005889C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800588A0: j           L_80059A34
    // 0x800588A4: sw          $s4, -0x2DC0($v0)
    MEM_W(-0X2DC0, ctx->r2) = ctx->r20;
        goto L_80059A34;
    // 0x800588A4: sw          $s4, -0x2DC0($v0)
    MEM_W(-0X2DC0, ctx->r2) = ctx->r20;
L_800588A8:
    // 0x800588A8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800588AC: j           L_80059A34
    // 0x800588B0: sw          $zero, -0x2DC0($v0)
    MEM_W(-0X2DC0, ctx->r2) = 0;
        goto L_80059A34;
    // 0x800588B0: sw          $zero, -0x2DC0($v0)
    MEM_W(-0X2DC0, ctx->r2) = 0;
L_800588B4:
    // 0x800588B4: bne         $v1, $v0, L_8005893C
    if (ctx->r3 != ctx->r2) {
        // 0x800588B8: lui         $v0, 0x8B3C
        ctx->r2 = S32(0X8B3C << 16);
            goto L_8005893C;
    }
    // 0x800588B8: lui         $v0, 0x8B3C
    ctx->r2 = S32(0X8B3C << 16);
    // 0x800588BC: lwc1        $f2, 0x5C($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800588C0: c.lt.s      $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f20.fl < ctx->f2.fl;
    // 0x800588C4: nop

    // 0x800588C8: bc1f        L_800588E4
    if (!c1cs) {
        // 0x800588CC: nop
    
            goto L_800588E4;
    }
    // 0x800588CC: nop

    // 0x800588D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800588D4: lwc1        $f0, 0x4098($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4098);
    // 0x800588D8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800588DC: j           L_800588F0
    // 0x800588E0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
        goto L_800588F0;
    // 0x800588E0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800588E4:
    // 0x800588E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800588E8: lwc1        $f0, 0x409C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X409C);
    // 0x800588EC: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800588F0:
    // 0x800588F0: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x800588F4: lwc1        $f2, 0x90($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X90);
    // 0x800588F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800588FC: lwc1        $f0, 0x40A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40A0);
    // 0x80058900: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80058904: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80058908: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005890C: lwc1        $f4, 0x40A4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X40A4);
    // 0x80058910: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80058914: lwc1        $f0, 0x50($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X50);
    // 0x80058918: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005891C: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80058920: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x80058924: swc1        $f2, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f2.u32l;
    // 0x80058928: jal         0x800BA808
    // 0x8005892C: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_7;
    // 0x8005892C: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    after_7:
    // 0x80058930: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80058934: j           L_80059A34
    // 0x80058938: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_80059A34;
    // 0x80058938: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_8005893C:
    // 0x8005893C: ori         $v0, $v0, 0xBFFE
    ctx->r2 = ctx->r2 | 0XBFFE;
    // 0x80058940: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x80058944: beq         $v0, $zero, L_80059618
    if (ctx->r2 == 0) {
        // 0x80058948: lui         $v0, 0x100
        ctx->r2 = S32(0X100 << 16);
            goto L_80059618;
    }
    // 0x80058948: lui         $v0, 0x100
    ctx->r2 = S32(0X100 << 16);
    // 0x8005894C: beq         $v1, $v0, L_80059088
    if (ctx->r3 == ctx->r2) {
        // 0x80058950: sltu        $v0, $v0, $v1
        ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
            goto L_80059088;
    }
    // 0x80058950: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x80058954: bne         $v0, $zero, L_80058994
    if (ctx->r2 != 0) {
        // 0x80058958: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_80058994;
    }
    // 0x80058958: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x8005895C: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x80058960: beq         $v1, $v0, L_80058C68
    if (ctx->r3 == ctx->r2) {
        // 0x80058964: sltiu       $v0, $v1, 0x801
        ctx->r2 = ctx->r3 < 0X801 ? 1 : 0;
            goto L_80058C68;
    }
    // 0x80058964: sltiu       $v0, $v1, 0x801
    ctx->r2 = ctx->r3 < 0X801 ? 1 : 0;
    // 0x80058968: beq         $v0, $zero, L_80058980
    if (ctx->r2 == 0) {
        // 0x8005896C: addiu       $v0, $zero, 0x8
        ctx->r2 = ADD32(0, 0X8);
            goto L_80058980;
    }
    // 0x8005896C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x80058970: beq         $v1, $v0, L_80058DA8
    if (ctx->r3 == ctx->r2) {
        // 0x80058974: nop
    
            goto L_80058DA8;
    }
    // 0x80058974: nop

    // 0x80058978: j           L_80059420
    // 0x8005897C: nop

        goto L_80059420;
    // 0x8005897C: nop

L_80058980:
    // 0x80058980: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x80058984: beq         $v1, $v0, L_800589D8
    if (ctx->r3 == ctx->r2) {
        // 0x80058988: nop
    
            goto L_800589D8;
    }
    // 0x80058988: nop

    // 0x8005898C: j           L_80059420
    // 0x80058990: nop

        goto L_80059420;
    // 0x80058990: nop

L_80058994:
    // 0x80058994: ori         $v0, $v0, 0x80
    ctx->r2 = ctx->r2 | 0X80;
    // 0x80058998: beq         $v1, $v0, L_80058B2C
    if (ctx->r3 == ctx->r2) {
        // 0x8005899C: sltu        $v0, $v0, $v1
        ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
            goto L_80058B2C;
    }
    // 0x8005899C: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x800589A0: bne         $v0, $zero, L_800589BC
    if (ctx->r2 != 0) {
        // 0x800589A4: lui         $v0, 0x800
        ctx->r2 = S32(0X800 << 16);
            goto L_800589BC;
    }
    // 0x800589A4: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x800589A8: lui         $v0, 0x200
    ctx->r2 = S32(0X200 << 16);
    // 0x800589AC: beq         $v1, $v0, L_800591C8
    if (ctx->r3 == ctx->r2) {
        // 0x800589B0: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800591C8;
    }
    // 0x800589B0: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800589B4: j           L_80059420
    // 0x800589B8: nop

        goto L_80059420;
    // 0x800589B8: nop

L_800589BC:
    // 0x800589BC: ori         $v0, $v0, 0x1000
    ctx->r2 = ctx->r2 | 0X1000;
    // 0x800589C0: beq         $v1, $v0, L_80058A98
    if (ctx->r3 == ctx->r2) {
        // 0x800589C4: lui         $v0, 0x820
        ctx->r2 = S32(0X820 << 16);
            goto L_80058A98;
    }
    // 0x800589C4: lui         $v0, 0x820
    ctx->r2 = S32(0X820 << 16);
    // 0x800589C8: beq         $v1, $v0, L_80058F3C
    if (ctx->r3 == ctx->r2) {
        // 0x800589CC: nop
    
            goto L_80058F3C;
    }
    // 0x800589CC: nop

    // 0x800589D0: j           L_80059420
    // 0x800589D4: nop

        goto L_80059420;
    // 0x800589D4: nop

L_800589D8:
    // 0x800589D8: jal         0x80013C20
    // 0x800589DC: nop

    func_80013C20(rdram, ctx);
        goto after_8;
    // 0x800589DC: nop

    after_8:
    // 0x800589E0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800589E4: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800589E8: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800589EC: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800589F0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800589F4: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x800589F8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800589FC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80058A00: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058A04: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058A08: bne         $v0, $s0, L_80058A34
    if (ctx->r2 != ctx->r16) {
        // 0x80058A0C: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80058A34;
    }
    // 0x80058A0C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80058A10: jal         0x800A1014
    // 0x80058A14: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x80058A14: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_9:
    // 0x80058A18: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80058A1C: lui         $a1, 0x3D75
    ctx->r5 = S32(0X3D75 << 16);
    // 0x80058A20: ori         $a1, $a1, 0xC28F
    ctx->r5 = ctx->r5 | 0XC28F;
    // 0x80058A24: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80058A28: jal         0x80089408
    // 0x80058A2C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_10;
    // 0x80058A2C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_10:
    // 0x80058A30: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_80058A34:
    // 0x80058A34: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80058A38: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80058A3C: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058A40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058A44: lwc1        $f2, 0x40A8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40A8);
    // 0x80058A48: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058A4C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058A50: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058A54: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058A58: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058A5C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058A60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058A64: lwc1        $f2, 0x40AC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40AC);
    // 0x80058A68: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80058A6C: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
    // 0x80058A70: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058A74: lui         $a1, 0x4719
    ctx->r5 = S32(0X4719 << 16);
    // 0x80058A78: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80058A7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80058A80: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x80058A84: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80058A88: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80058A8C: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058A90: j           L_80059554
    // 0x80058A94: nop

        goto L_80059554;
    // 0x80058A94: nop

L_80058A98:
    // 0x80058A98: jal         0x800A1014
    // 0x80058A9C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x80058A9C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_11:
    // 0x80058AA0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80058AA4: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80058AA8: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80058AAC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80058AB0: jal         0x80089408
    // 0x80058AB4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_12;
    // 0x80058AB4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_12:
    // 0x80058AB8: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80058ABC: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058AC0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058AC4: lwc1        $f2, 0x40B0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40B0);
    // 0x80058AC8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058ACC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058AD0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058AD4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058AD8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058ADC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80058AE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058AE4: lwc1        $f2, 0x40B4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40B4);
    // 0x80058AE8: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80058AEC: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
    // 0x80058AF0: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058AF4: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80058AF8: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80058AFC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80058B00: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x80058B04: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80058B08: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80058B0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058B10: lwc1        $f0, 0x40B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40B8);
    // 0x80058B14: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058B18: jal         0x800BA808
    // 0x80058B1C: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_13;
    // 0x80058B1C: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    after_13:
    // 0x80058B20: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058B24: j           L_80059564
    // 0x80058B28: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
        goto L_80059564;
    // 0x80058B28: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_80058B2C:
    // 0x80058B2C: jal         0x800A1014
    // 0x80058B30: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x80058B30: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_14:
    // 0x80058B34: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80058B38: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80058B3C: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80058B40: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80058B44: jal         0x80089408
    // 0x80058B48: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_15;
    // 0x80058B48: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_15:
    // 0x80058B4C: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80058B50: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80058B54: jal         0x80013C20
    // 0x80058B58: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_16;
    // 0x80058B58: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_16:
    // 0x80058B5C: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x80058B60: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x80058B64: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058B68: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x80058B6C: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058B70: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x80058B74: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058B78: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80058B7C: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80058B80: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80058B84: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058B88: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058B8C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058B90: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058B94: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058B98: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80058B9C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80058BA0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80058BA4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058BA8: jal         0x80013C20
    // 0x80058BAC: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_17;
    // 0x80058BAC: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_17:
    // 0x80058BB0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058BB4: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80058BB8: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80058BBC: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058BC0: lwc1        $f4, 0x54($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X54);
    // 0x80058BC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058BC8: lwc1        $f2, 0x40BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40BC);
    // 0x80058BCC: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058BD0: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80058BD4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058BD8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058BDC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058BE0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058BE4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058BE8: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x80058BEC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80058BF0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80058BF4: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80058BF8: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058BFC: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80058C00: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058C04: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058C08: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058C0C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058C10: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058C14: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058C18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058C1C: lwc1        $f2, 0x40C0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40C0);
    // 0x80058C20: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80058C24: swc1        $f4, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f4.u32l;
    // 0x80058C28: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
    // 0x80058C2C: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058C30: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80058C34: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80058C38: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80058C3C: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x80058C40: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80058C44: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80058C48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058C4C: lwc1        $f0, 0x40C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40C4);
    // 0x80058C50: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058C54: jal         0x800BA808
    // 0x80058C58: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_18;
    // 0x80058C58: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    after_18:
    // 0x80058C5C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058C60: j           L_80059564
    // 0x80058C64: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
        goto L_80059564;
    // 0x80058C64: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_80058C68:
    // 0x80058C68: jal         0x800A1014
    // 0x80058C6C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_19;
    // 0x80058C6C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_19:
    // 0x80058C70: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80058C74: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80058C78: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80058C7C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80058C80: jal         0x80089408
    // 0x80058C84: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_20;
    // 0x80058C84: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_20:
    // 0x80058C88: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80058C8C: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80058C90: jal         0x80013C20
    // 0x80058C94: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_21;
    // 0x80058C94: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_21:
    // 0x80058C98: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x80058C9C: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x80058CA0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058CA4: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x80058CA8: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058CAC: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x80058CB0: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058CB4: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80058CB8: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80058CBC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80058CC0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058CC4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058CC8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058CCC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058CD0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058CD4: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80058CD8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80058CDC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80058CE0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058CE4: jal         0x80013C20
    // 0x80058CE8: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_22;
    // 0x80058CE8: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_22:
    // 0x80058CEC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058CF0: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80058CF4: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80058CF8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058CFC: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80058D00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058D04: ldc1        $f2, 0x40C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X40C8);
    // 0x80058D08: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80058D0C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80058D10: lwc1        $f4, 0x54($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X54);
    // 0x80058D14: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80058D18: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
    // 0x80058D1C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058D20: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80058D24: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058D28: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058D2C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058D30: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058D34: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058D38: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x80058D3C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80058D40: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80058D44: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80058D48: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058D4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058D50: lwc1        $f2, 0x40D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40D0);
    // 0x80058D54: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058D58: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058D5C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058D60: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058D64: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058D68: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80058D6C: swc1        $f4, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f4.u32l;
    // 0x80058D70: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058D74: lui         $a1, 0x4766
    ctx->r5 = S32(0X4766 << 16);
    // 0x80058D78: ori         $a1, $a1, 0x6580
    ctx->r5 = ctx->r5 | 0X6580;
    // 0x80058D7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80058D80: lui         $a2, 0x3F60
    ctx->r6 = S32(0X3F60 << 16);
    // 0x80058D84: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80058D88: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058D8C: lwc1        $f0, 0x40D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40D4);
    // 0x80058D90: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058D94: jal         0x800BA808
    // 0x80058D98: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_23;
    // 0x80058D98: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    after_23:
    // 0x80058D9C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058DA0: j           L_80059564
    // 0x80058DA4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
        goto L_80059564;
    // 0x80058DA4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
L_80058DA8:
    // 0x80058DA8: jal         0x800A1014
    // 0x80058DAC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_24;
    // 0x80058DAC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_24:
    // 0x80058DB0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80058DB4: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80058DB8: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80058DBC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80058DC0: jal         0x80089408
    // 0x80058DC4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_25;
    // 0x80058DC4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_25:
    // 0x80058DC8: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80058DCC: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80058DD0: jal         0x80013C20
    // 0x80058DD4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_26;
    // 0x80058DD4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_26:
    // 0x80058DD8: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x80058DDC: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x80058DE0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058DE4: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x80058DE8: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058DEC: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x80058DF0: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058DF4: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80058DF8: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80058DFC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80058E00: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058E04: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058E08: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058E0C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058E10: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058E14: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80058E18: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80058E1C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80058E20: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058E24: jal         0x80013C20
    // 0x80058E28: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_27;
    // 0x80058E28: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_27:
    // 0x80058E2C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058E30: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80058E34: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80058E38: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058E3C: lwc1        $f4, 0x90($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80058E40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058E44: lwc1        $f0, 0x40D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40D8);
    // 0x80058E48: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80058E4C: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x80058E50: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058E54: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80058E58: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058E5C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058E60: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058E64: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058E68: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058E6C: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x80058E70: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80058E74: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80058E78: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058E7C: swc1        $f4, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f4.u32l;
    // 0x80058E80: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80058E84: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x80058E88: lhu         $a1, 0xC($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XC);
    // 0x80058E8C: jal         0x8009F9EC
    // 0x80058E90: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_28;
    // 0x80058E90: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_28:
    // 0x80058E94: beq         $v0, $zero, L_80058ED0
    if (ctx->r2 == 0) {
        // 0x80058E98: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80058ED0;
    }
    // 0x80058E98: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80058E9C: lh          $v0, 0x7C($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X7C);
    // 0x80058EA0: blez        $v0, L_80058ED4
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80058EA4: addiu       $a0, $a0, -0x6D40
        ctx->r4 = ADD32(ctx->r4, -0X6D40);
            goto L_80058ED4;
    }
    // 0x80058EA4: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80058EA8: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058EAC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058EB0: lwc1        $f2, 0x40DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40DC);
    // 0x80058EB4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058EB8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058EBC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058EC0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058EC4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058EC8: j           L_80058EF8
    // 0x80058ECC: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
        goto L_80058EF8;
    // 0x80058ECC: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
L_80058ED0:
    // 0x80058ED0: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
L_80058ED4:
    // 0x80058ED4: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058ED8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058EDC: lwc1        $f2, 0x40E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40E0);
    // 0x80058EE0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80058EE4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058EE8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058EEC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80058EF0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80058EF4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_80058EF8:
    // 0x80058EF8: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80058EFC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80058F00: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80058F04: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80058F08: lui         $a1, 0x4719
    ctx->r5 = S32(0X4719 << 16);
    // 0x80058F0C: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80058F10: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x80058F14: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80058F18: jal         0x800BA808
    // 0x80058F1C: nop

    func_800BA808(rdram, ctx);
        goto after_29;
    // 0x80058F1C: nop

    after_29:
    // 0x80058F20: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80058F24: jal         0x8005DA58
    // 0x80058F28: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_8005DA58(rdram, ctx);
        goto after_30;
    // 0x80058F28: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_30:
    // 0x80058F2C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058F30: lwc1        $f0, 0x40E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40E4);
    // 0x80058F34: j           L_8005956C
    // 0x80058F38: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
        goto L_8005956C;
    // 0x80058F38: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
L_80058F3C:
    // 0x80058F3C: jal         0x800A1014
    // 0x80058F40: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_31;
    // 0x80058F40: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_31:
    // 0x80058F44: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80058F48: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80058F4C: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80058F50: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80058F54: jal         0x80089408
    // 0x80058F58: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_32;
    // 0x80058F58: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_32:
    // 0x80058F5C: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80058F60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058F64: lwc1        $f2, 0x40E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40E8);
    // 0x80058F68: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80058F6C: jal         0x80013C20
    // 0x80058F70: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_33;
    // 0x80058F70: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_33:
    // 0x80058F74: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x80058F78: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x80058F7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058F80: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x80058F84: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058F88: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x80058F8C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058F90: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80058F94: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80058F98: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80058F9C: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058FA0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80058FA4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80058FA8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80058FAC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058FB0: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80058FB4: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80058FB8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80058FBC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80058FC0: jal         0x80013C20
    // 0x80058FC4: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_34;
    // 0x80058FC4: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_34:
    // 0x80058FC8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80058FCC: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80058FD0: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80058FD4: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80058FD8: lwc1        $f4, 0x90($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80058FDC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80058FE0: lwc1        $f0, 0x40EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40EC);
    // 0x80058FE4: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80058FE8: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x80058FEC: swc1        $f4, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f4.u32l;
    // 0x80058FF0: mfhi        $t0
    ctx->r8 = hi;
    // 0x80058FF4: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80058FF8: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80058FFC: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80059000: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80059004: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80059008: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005900C: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x80059010: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80059014: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80059018: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005901C: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80059020: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80059024: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059028: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005902C: lwc1        $f2, 0x40F0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40F0);
    // 0x80059030: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80059034: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059038: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005903C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059040: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059044: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80059048: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x8005904C: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80059050: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80059054: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80059058: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005905C: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x80059060: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80059064: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80059068: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005906C: lwc1        $f0, 0x40F4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X40F4);
    // 0x80059070: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059074: jal         0x800BA808
    // 0x80059078: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_35;
    // 0x80059078: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    after_35:
    // 0x8005907C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059080: j           L_80059564
    // 0x80059084: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
        goto L_80059564;
    // 0x80059084: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_80059088:
    // 0x80059088: jal         0x800A1014
    // 0x8005908C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x8005908C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_36:
    // 0x80059090: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80059094: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80059098: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x8005909C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800590A0: jal         0x80089408
    // 0x800590A4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_37;
    // 0x800590A4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_37:
    // 0x800590A8: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800590AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800590B0: lwc1        $f2, 0x40F8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X40F8);
    // 0x800590B4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800590B8: jal         0x80013C20
    // 0x800590BC: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_38;
    // 0x800590BC: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_38:
    // 0x800590C0: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x800590C4: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x800590C8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800590CC: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x800590D0: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800590D4: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800590D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800590DC: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x800590E0: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x800590E4: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800590E8: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800590EC: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800590F0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800590F4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800590F8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800590FC: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80059100: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80059104: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80059108: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005910C: jal         0x80013C20
    // 0x80059110: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_39;
    // 0x80059110: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_39:
    // 0x80059114: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80059118: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x8005911C: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80059120: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80059124: lwc1        $f2, 0x54($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X54);
    // 0x80059128: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005912C: lwc1        $f4, 0x40FC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X40FC);
    // 0x80059130: mfhi        $t0
    ctx->r8 = hi;
    // 0x80059134: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x80059138: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8005913C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80059140: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80059144: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80059148: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005914C: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x80059150: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80059154: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80059158: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005915C: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059160: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x80059164: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80059168: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005916C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059170: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059174: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059178: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8005917C: swc1        $f2, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f2.u32l;
    // 0x80059180: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059184: lwc1        $f2, 0x4100($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4100);
    // 0x80059188: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8005918C: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
    // 0x80059190: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80059194: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80059198: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x8005919C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800591A0: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800591A4: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x800591A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800591AC: lwc1        $f0, 0x4104($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4104);
    // 0x800591B0: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x800591B4: jal         0x800BA808
    // 0x800591B8: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_40;
    // 0x800591B8: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
    after_40:
    // 0x800591BC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800591C0: j           L_80059564
    // 0x800591C4: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
        goto L_80059564;
    // 0x800591C4: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_800591C8:
    // 0x800591C8: lhu         $a1, 0xC($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XC);
    // 0x800591CC: jal         0x8009F9EC
    // 0x800591D0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_41;
    // 0x800591D0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_41:
    // 0x800591D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800591D8: beq         $s0, $zero, L_800592A8
    if (ctx->r16 == 0) {
        // 0x800591DC: addiu       $s1, $s0, 0x30
        ctx->r17 = ADD32(ctx->r16, 0X30);
            goto L_800592A8;
    }
    // 0x800591DC: addiu       $s1, $s0, 0x30
    ctx->r17 = ADD32(ctx->r16, 0X30);
    // 0x800591E0: lwc1        $f4, 0x30($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X30);
    // 0x800591E4: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800591E8: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800591EC: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800591F0: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800591F4: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800591F8: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800591FC: add.s       $f12, $f4, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80059200: sqrt.s      $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = sqrtf(ctx->f12.fl);
    // 0x80059204: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x80059208: nop

    // 0x8005920C: bc1t        L_80059220
    if (c1cs) {
        // 0x80059210: nop
    
            goto L_80059220;
    }
    // 0x80059210: nop

    // 0x80059214: jal         0x800295A0
    // 0x80059218: nop

    func_800295A0(rdram, ctx);
        goto after_42;
    // 0x80059218: nop

    after_42:
    // 0x8005921C: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_80059220:
    // 0x80059220: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059224: lwc1        $f0, 0x4108($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4108);
    // 0x80059228: lwc1        $f6, 0x30($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X30);
    // 0x8005922C: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80059230: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80059234: lwc1        $f4, 0x4($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80059238: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005923C: lwc1        $f2, 0x8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80059240: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80059244: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059248: lwc1        $f0, 0x410C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X410C);
    // 0x8005924C: mul.s       $f10, $f6, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80059250: nop

    // 0x80059254: mul.s       $f8, $f4, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80059258: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x8005925C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80059260: swc1        $f4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f4.u32l;
    // 0x80059264: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x80059268: swc1        $f10, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f10.u32l;
    // 0x8005926C: swc1        $f8, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f8.u32l;
    // 0x80059270: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x80059274: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x80059278: sub.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f10.fl;
    // 0x8005927C: addiu       $v0, $s2, 0x40
    ctx->r2 = ADD32(ctx->r18, 0X40);
    // 0x80059280: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x80059284: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x80059288: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005928C: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80059290: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80059294: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80059298: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005929C: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800592A0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800592A4: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_800592A8:
    // 0x800592A8: jal         0x800A1014
    // 0x800592AC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_43;
    // 0x800592AC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_43:
    // 0x800592B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800592B4: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800592B8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800592BC: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x800592C0: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800592C4: jal         0x80089408
    // 0x800592C8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_44;
    // 0x800592C8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_44:
    // 0x800592CC: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800592D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800592D4: lwc1        $f2, 0x4110($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4110);
    // 0x800592D8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800592DC: jal         0x80013C20
    // 0x800592E0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_45;
    // 0x800592E0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_45:
    // 0x800592E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800592E8: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800592EC: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800592F0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800592F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800592F8: lwc1        $f20, 0x4114($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4114);
    // 0x800592FC: mfhi        $t0
    ctx->r8 = hi;
    // 0x80059300: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x80059304: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80059308: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005930C: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80059310: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80059314: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80059318: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x8005931C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80059320: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80059324: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x80059328: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x8005932C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80059330: jal         0x80013C20
    // 0x80059334: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_46;
    // 0x80059334: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_46:
    // 0x80059338: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005933C: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x80059340: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x80059344: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80059348: lwc1        $f4, 0x90($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X90);
    // 0x8005934C: mul.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f20.fl);
    // 0x80059350: mfhi        $t0
    ctx->r8 = hi;
    // 0x80059354: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x80059358: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x8005935C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80059360: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80059364: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80059368: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005936C: addiu       $v0, $v0, -0x3
    ctx->r2 = ADD32(ctx->r2, -0X3);
    // 0x80059370: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80059374: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80059378: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x8005937C: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x80059380: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80059384: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80059388: swc1        $f4, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f4.u32l;
    // 0x8005938C: jal         0x80085DD0
    // 0x80059390: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_47;
    // 0x80059390: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    after_47:
    // 0x80059394: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x80059398: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005939C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800593A0: lwc1        $f0, 0x4118($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4118);
    // 0x800593A4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800593A8: nop

    // 0x800593AC: bc1f        L_800593C8
    if (!c1cs) {
        // 0x800593B0: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_800593C8;
    }
    // 0x800593B0: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800593B4: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x800593B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800593BC: lwc1        $f2, 0x411C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X411C);
    // 0x800593C0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800593C4: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
L_800593C8:
    // 0x800593C8: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x800593CC: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x800593D0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800593D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800593D8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800593DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800593E0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800593E4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800593E8: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x800593EC: lui         $a1, 0x4719
    ctx->r5 = S32(0X4719 << 16);
    // 0x800593F0: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x800593F4: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x800593F8: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x800593FC: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80059400: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80059404: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059408: jal         0x800BA808
    // 0x8005940C: nop

    func_800BA808(rdram, ctx);
        goto after_48;
    // 0x8005940C: nop

    after_48:
    // 0x80059410: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059414: lwc1        $f0, 0x4120($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4120);
    // 0x80059418: j           L_8005956C
    // 0x8005941C: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
        goto L_8005956C;
    // 0x8005941C: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
L_80059420:
    // 0x80059420: jal         0x800A1014
    // 0x80059424: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_49;
    // 0x80059424: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_49:
    // 0x80059428: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005942C: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x80059430: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80059434: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80059438: jal         0x80089408
    // 0x8005943C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_50;
    // 0x8005943C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_50:
    // 0x80059440: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80059444: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80059448: jal         0x80013C20
    // 0x8005944C: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_51;
    // 0x8005944C: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_51:
    // 0x80059450: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x80059454: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x80059458: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005945C: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x80059460: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80059464: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x80059468: mfhi        $t0
    ctx->r8 = hi;
    // 0x8005946C: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80059470: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80059474: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80059478: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8005947C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80059480: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80059484: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80059488: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005948C: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80059490: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80059494: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80059498: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005949C: jal         0x80013C20
    // 0x800594A0: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_52;
    // 0x800594A0: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_52:
    // 0x800594A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800594A8: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x800594AC: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x800594B0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800594B4: lwc1        $f4, 0x90($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X90);
    // 0x800594B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800594BC: lwc1        $f0, 0x4124($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4124);
    // 0x800594C0: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800594C4: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800594C8: swc1        $f4, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f4.u32l;
    // 0x800594CC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800594D0: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800594D4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800594D8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800594DC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800594E0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800594E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800594E8: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x800594EC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800594F0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800594F4: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800594F8: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x800594FC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80059500: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059504: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059508: lwc1        $f2, 0x4128($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4128);
    // 0x8005950C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80059510: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059514: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059518: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005951C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059520: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80059524: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x80059528: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005952C: lui         $a1, 0x4719
    ctx->r5 = S32(0X4719 << 16);
    // 0x80059530: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80059534: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80059538: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x8005953C: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80059540: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80059544: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059548: lwc1        $f0, 0x412C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X412C);
    // 0x8005954C: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059550: swc1        $f0, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f0.u32l;
L_80059554:
    // 0x80059554: jal         0x800BA808
    // 0x80059558: nop

    func_800BA808(rdram, ctx);
        goto after_53;
    // 0x80059558: nop

    after_53:
    // 0x8005955C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059560: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_80059564:
    // 0x80059564: jal         0x8005DA58
    // 0x80059568: nop

    func_8005DA58(rdram, ctx);
        goto after_54;
    // 0x80059568: nop

    after_54:
L_8005956C:
    // 0x8005956C: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x80059570: lw          $v0, 0x8($s6)
    ctx->r2 = MEM_W(ctx->r22, 0X8);
    // 0x80059574: ori         $v1, $v1, 0x200
    ctx->r3 = ctx->r3 | 0X200;
    // 0x80059578: bne         $v0, $v1, L_8005958C
    if (ctx->r2 != ctx->r3) {
        // 0x8005957C: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_8005958C;
    }
    // 0x8005957C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059580: addiu       $a1, $zero, 0x12
    ctx->r5 = ADD32(0, 0X12);
    // 0x80059584: j           L_800595B0
    // 0x80059588: addiu       $a2, $zero, 0xC00
    ctx->r6 = ADD32(0, 0XC00);
        goto L_800595B0;
    // 0x80059588: addiu       $a2, $zero, 0xC00
    ctx->r6 = ADD32(0, 0XC00);
L_8005958C:
    // 0x8005958C: jal         0x80013C20
    // 0x80059590: nop

    func_80013C20(rdram, ctx);
        goto after_55;
    // 0x80059590: nop

    after_55:
    // 0x80059594: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x80059598: beq         $v0, $zero, L_800595A8
    if (ctx->r2 == 0) {
        // 0x8005959C: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800595A8;
    }
    // 0x8005959C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800595A0: j           L_800595AC
    // 0x800595A4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
        goto L_800595AC;
    // 0x800595A4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
L_800595A8:
    // 0x800595A8: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
L_800595AC:
    // 0x800595AC: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
L_800595B0:
    // 0x800595B0: jal         0x8005326C
    // 0x800595B4: nop

    func_8005326C(rdram, ctx);
        goto after_56;
    // 0x800595B4: nop

    after_56:
    // 0x800595B8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800595BC: addiu       $a2, $zero, 0x5
    ctx->r6 = ADD32(0, 0X5);
    // 0x800595C0: lhu         $a1, 0xBA($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XBA);
    // 0x800595C4: jal         0x80053AEC
    // 0x800595C8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_57;
    // 0x800595C8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_57:
    // 0x800595CC: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x800595D0: lw          $v0, -0x28D0($a1)
    ctx->r2 = MEM_W(ctx->r5, -0X28D0);
    // 0x800595D4: beq         $v0, $zero, L_80059A34
    if (ctx->r2 == 0) {
        // 0x800595D8: sh          $zero, 0xBA($s2)
        MEM_H(0XBA, ctx->r18) = 0;
            goto L_80059A34;
    }
    // 0x800595D8: sh          $zero, 0xBA($s2)
    MEM_H(0XBA, ctx->r18) = 0;
    // 0x800595DC: lhu         $v1, 0x80($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X80);
    // 0x800595E0: lhu         $v0, 0x7E($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X7E);
    // 0x800595E4: bne         $v1, $v0, L_80059A38
    if (ctx->r3 != ctx->r2) {
        // 0x800595E8: lui         $v0, 0x8B3D
        ctx->r2 = S32(0X8B3D << 16);
            goto L_80059A38;
    }
    // 0x800595E8: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
    // 0x800595EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800595F0: addiu       $a0, $v0, 0x7460
    ctx->r4 = ADD32(ctx->r2, 0X7460);
    // 0x800595F4: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x800595F8: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800595FC: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x80059600: beq         $v0, $zero, L_80059A34
    if (ctx->r2 == 0) {
        // 0x80059604: sw          $zero, -0x28D0($a1)
        MEM_W(-0X28D0, ctx->r5) = 0;
            goto L_80059A34;
    }
    // 0x80059604: sw          $zero, -0x28D0($a1)
    MEM_W(-0X28D0, ctx->r5) = 0;
    // 0x80059608: jal         0x8009C9E4
    // 0x8005960C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    func_8009C9E4(rdram, ctx);
        goto after_58;
    // 0x8005960C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    after_58:
    // 0x80059610: j           L_80059A38
    // 0x80059614: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
        goto L_80059A38;
    // 0x80059614: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
L_80059618:
    // 0x80059618: lui         $v0, 0x2000
    ctx->r2 = S32(0X2000 << 16);
    // 0x8005961C: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x80059620: beq         $v0, $zero, L_80059750
    if (ctx->r2 == 0) {
        // 0x80059624: andi        $v0, $v1, 0x4000
        ctx->r2 = ctx->r3 & 0X4000;
            goto L_80059750;
    }
    // 0x80059624: andi        $v0, $v1, 0x4000
    ctx->r2 = ctx->r3 & 0X4000;
    // 0x80059628: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x8005962C: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80059630: jal         0x80013C20
    // 0x80059634: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_59;
    // 0x80059634: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_59:
    // 0x80059638: lui         $a0, 0x16C1
    ctx->r4 = S32(0X16C1 << 16);
    // 0x8005963C: ori         $a0, $a0, 0x6C17
    ctx->r4 = ctx->r4 | 0X6C17;
    // 0x80059640: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80059644: srl         $v1, $v0, 2
    ctx->r3 = S32(U32(ctx->r2) >> 2);
    // 0x80059648: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005964C: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x80059650: mfhi        $t0
    ctx->r8 = hi;
    // 0x80059654: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80059658: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8005965C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80059660: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80059664: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80059668: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005966C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80059670: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80059674: addiu       $v0, $v0, -0x5A
    ctx->r2 = ADD32(ctx->r2, -0X5A);
    // 0x80059678: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8005967C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80059680: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80059684: jal         0x80013C20
    // 0x80059688: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_60;
    // 0x80059688: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    after_60:
    // 0x8005968C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80059690: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80059694: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80059698: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005969C: lwc1        $f2, 0x90($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X90);
    // 0x800596A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800596A4: lwc1        $f0, 0x4130($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4130);
    // 0x800596A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800596AC: lwc1        $f4, 0x4134($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4134);
    // 0x800596B0: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800596B4: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800596B8: swc1        $f4, 0xC0($s2)
    MEM_W(0XC0, ctx->r18) = ctx->f4.u32l;
    // 0x800596BC: swc1        $f2, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f2.u32l;
    // 0x800596C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800596C4: lwc1        $f2, 0x4138($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4138);
    // 0x800596C8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800596CC: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800596D0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800596D4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800596D8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800596DC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800596E0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800596E4: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x800596E8: mtc1        $v0, $f6
    ctx->f6.u32l = ctx->r2;
    // 0x800596EC: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800596F0: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x800596F4: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800596F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800596FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059700: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059704: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059708: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005970C: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80059710: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x80059714: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80059718: lui         $a1, 0x4719
    ctx->r5 = S32(0X4719 << 16);
    // 0x8005971C: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80059720: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80059724: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x80059728: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x8005972C: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x80059730: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059734: jal         0x800BA808
    // 0x80059738: nop

    func_800BA808(rdram, ctx);
        goto after_61;
    // 0x80059738: nop

    after_61:
    // 0x8005973C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059740: jal         0x8005DA58
    // 0x80059744: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_8005DA58(rdram, ctx);
        goto after_62;
    // 0x80059744: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_62:
    // 0x80059748: j           L_80059A38
    // 0x8005974C: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
        goto L_80059A38;
    // 0x8005974C: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
L_80059750:
    // 0x80059750: beq         $v0, $zero, L_80059764
    if (ctx->r2 == 0) {
        // 0x80059754: lui         $v0, 0x80
        ctx->r2 = S32(0X80 << 16);
            goto L_80059764;
    }
    // 0x80059754: lui         $v0, 0x80
    ctx->r2 = S32(0X80 << 16);
    // 0x80059758: lhu         $v0, 0xC($s6)
    ctx->r2 = MEM_HU(ctx->r22, 0XC);
    // 0x8005975C: j           L_80059A34
    // 0x80059760: sh          $v0, 0xBA($s2)
    MEM_H(0XBA, ctx->r18) = ctx->r2;
        goto L_80059A34;
    // 0x80059760: sh          $v0, 0xBA($s2)
    MEM_H(0XBA, ctx->r18) = ctx->r2;
L_80059764:
    // 0x80059764: bne         $v1, $v0, L_80059954
    if (ctx->r3 != ctx->r2) {
        // 0x80059768: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_80059954;
    }
    // 0x80059768: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8005976C: lhu         $a1, 0xC($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XC);
    // 0x80059770: jal         0x8009F9EC
    // 0x80059774: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_63;
    // 0x80059774: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_63:
    // 0x80059778: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x8005977C: lw          $v0, 0x8C($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X8C);
    // 0x80059780: bne         $v0, $zero, L_80059A38
    if (ctx->r2 != 0) {
        // 0x80059784: lui         $v0, 0x8B3D
        ctx->r2 = S32(0X8B3D << 16);
            goto L_80059A38;
    }
    // 0x80059784: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
    // 0x80059788: addiu       $s4, $s2, 0x40
    ctx->r20 = ADD32(ctx->r18, 0X40);
    // 0x8005978C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80059790: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x80059794: addu        $s5, $v0, $zero
    ctx->r21 = ADD32(ctx->r2, 0);
    // 0x80059798: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x8005979C: addiu       $s7, $v0, 0x7460
    ctx->r23 = ADD32(ctx->r2, 0X7460);
    // 0x800597A0: lw          $s0, 0x7D78($s5)
    ctx->r16 = MEM_W(ctx->r21, 0X7D78);
    // 0x800597A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800597A8: lwc1        $f22, 0x413C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X413C);
    // 0x800597AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800597B0: lwc1        $f20, 0x4140($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4140);
L_800597B4:
    // 0x800597B4: beq         $s0, $zero, L_80059A34
    if (ctx->r16 == 0) {
        // 0x800597B8: lui         $v1, 0x80
        ctx->r3 = S32(0X80 << 16);
            goto L_80059A34;
    }
    // 0x800597B8: lui         $v1, 0x80
    ctx->r3 = S32(0X80 << 16);
    // 0x800597BC: lw          $v0, 0x64($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X64);
    // 0x800597C0: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x800597C4: beq         $v0, $zero, L_80059948
    if (ctx->r2 == 0) {
        // 0x800597C8: nop
    
            goto L_80059948;
    }
    // 0x800597C8: nop

    // 0x800597CC: beq         $s0, $s3, L_80059948
    if (ctx->r16 == ctx->r19) {
        // 0x800597D0: nop
    
            goto L_80059948;
    }
    // 0x800597D0: nop

    // 0x800597D4: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x800597D8: lw          $v0, 0x90($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X90);
    // 0x800597DC: bne         $v1, $v0, L_80059948
    if (ctx->r3 != ctx->r2) {
        // 0x800597E0: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80059948;
    }
    // 0x800597E0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800597E4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800597E8: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800597EC: jal         0x80050420
    // 0x800597F0: addiu       $a2, $zero, 0x1008
    ctx->r6 = ADD32(0, 0X1008);
    func_80050420(rdram, ctx);
        goto after_64;
    // 0x800597F0: addiu       $a2, $zero, 0x1008
    ctx->r6 = ADD32(0, 0X1008);
    after_64:
    // 0x800597F4: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800597F8: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x800597FC: lwc1        $f0, 0x54($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X54);
    // 0x80059800: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059804: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x80059808: jal         0x80052C28
    // 0x8005980C: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_65;
    // 0x8005980C: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    after_65:
    // 0x80059810: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80059814: jal         0x80028640
    // 0x80059818: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_66;
    // 0x80059818: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    after_66:
    // 0x8005981C: lwc1        $f2, 0x30($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X30);
    // 0x80059820: mul.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f22.fl);
    // 0x80059824: addiu       $s1, $s2, 0x30
    ctx->r17 = ADD32(ctx->r18, 0X30);
    // 0x80059828: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x8005982C: mul.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f22.fl);
    // 0x80059830: lwc1        $f6, 0x8($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80059834: mul.s       $f6, $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f22.fl);
    // 0x80059838: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x8005983C: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x80059840: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x80059844: lwc1        $f4, 0x40($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X40);
    // 0x80059848: addiu       $v0, $s0, 0x40
    ctx->r2 = ADD32(ctx->r16, 0X40);
    // 0x8005984C: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x80059850: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80059854: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80059858: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005985C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059860: lwc1        $f8, 0x4144($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X4144);
    // 0x80059864: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x80059868: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8005986C: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x80059870: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x80059874: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80059878: lw          $t2, 0x1C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X1C);
    // 0x8005987C: lw          $t3, 0x20($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X20);
    // 0x80059880: sw          $t1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r9;
    // 0x80059884: sw          $t2, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r10;
    // 0x80059888: sw          $t3, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r11;
    // 0x8005988C: swc1        $f8, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f8.u32l;
    // 0x80059890: lw          $v0, 0x1D80($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X1D80);
    // 0x80059894: beq         $v0, $zero, L_800598AC
    if (ctx->r2 == 0) {
        // 0x80059898: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800598AC;
    }
    // 0x80059898: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005989C: sw          $zero, -0x28D0($v0)
    MEM_W(-0X28D0, ctx->r2) = 0;
    // 0x800598A0: lbu         $a1, 0xF4($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0XF4);
    // 0x800598A4: jal         0x8009C9E4
    // 0x800598A8: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    func_8009C9E4(rdram, ctx);
        goto after_67;
    // 0x800598A8: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    after_67:
L_800598AC:
    // 0x800598AC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800598B0: jal         0x80028640
    // 0x800598B4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_68;
    // 0x800598B4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_68:
    // 0x800598B8: jal         0x800A1014
    // 0x800598BC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_69;
    // 0x800598BC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_69:
    // 0x800598C0: lwc1        $f0, 0x30($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X30);
    // 0x800598C4: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800598C8: lwc1        $f6, 0x4($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800598CC: mul.s       $f6, $f6, $f20
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f20.fl);
    // 0x800598D0: lwc1        $f8, 0x8($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800598D4: mul.s       $f8, $f8, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f20.fl);
    // 0x800598D8: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800598DC: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x800598E0: swc1        $f8, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f8.u32l;
    // 0x800598E4: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800598E8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800598EC: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x800598F0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800598F4: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x800598F8: lwc1        $f0, 0x8($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X8);
    // 0x800598FC: addiu       $v0, $s2, 0x50
    ctx->r2 = ADD32(ctx->r18, 0X50);
    // 0x80059900: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x80059904: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x80059908: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x8005990C: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x80059910: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80059914: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    // 0x80059918: lw          $a2, 0x1C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X1C);
    // 0x8005991C: lw          $a3, 0x20($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X20);
    // 0x80059920: jal         0x8009072C
    // 0x80059924: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    func_8009072C(rdram, ctx);
        goto after_70;
    // 0x80059924: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    after_70:
    // 0x80059928: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005992C: sw          $zero, 0x98($s2)
    MEM_W(0X98, ctx->r18) = 0;
    // 0x80059930: sw          $zero, 0x94($s2)
    MEM_W(0X94, ctx->r18) = 0;
    // 0x80059934: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x80059938: sh          $zero, 0xB8($s2)
    MEM_H(0XB8, ctx->r18) = 0;
    // 0x8005993C: sb          $zero, 0xB0($s2)
    MEM_B(0XB0, ctx->r18) = 0;
    // 0x80059940: j           L_800597B4
    // 0x80059944: sw          $zero, 0xB4($s2)
    MEM_W(0XB4, ctx->r18) = 0;
        goto L_800597B4;
    // 0x80059944: sw          $zero, 0xB4($s2)
    MEM_W(0XB4, ctx->r18) = 0;
L_80059948:
    // 0x80059948: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8005994C: j           L_800597B4
    // 0x80059950: nop

        goto L_800597B4;
    // 0x80059950: nop

L_80059954:
    // 0x80059954: lw          $v1, 0x8($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X8);
    // 0x80059958: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x8005995C: beq         $v0, $zero, L_80059994
    if (ctx->r2 == 0) {
        // 0x80059960: lui         $v0, 0x1
        ctx->r2 = S32(0X1 << 16);
            goto L_80059994;
    }
    // 0x80059960: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80059964: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80059968: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005996C: ldc1        $f2, 0x4148($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4148);
    // 0x80059970: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80059974: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80059978: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x8005997C: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80059980: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80059984: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x80059988: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8005998C: j           L_80059A2C
    // 0x80059990: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_80059A2C;
    // 0x80059990: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80059994:
    // 0x80059994: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x80059998: beq         $v0, $zero, L_80059A34
    if (ctx->r2 == 0) {
        // 0x8005999C: lui         $a3, 0x800F
        ctx->r7 = S32(0X800F << 16);
            goto L_80059A34;
    }
    // 0x8005999C: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x800599A0: addiu       $a3, $a3, -0x6D40
    ctx->r7 = ADD32(ctx->r7, -0X6D40);
    // 0x800599A4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800599A8: addiu       $a0, $a0, -0x2DBC
    ctx->r4 = ADD32(ctx->r4, -0X2DBC);
    // 0x800599AC: lbu         $a2, 0xF4($s2)
    ctx->r6 = MEM_BU(ctx->r18, 0XF4);
    // 0x800599B0: lhu         $a1, 0xE($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XE);
    // 0x800599B4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800599B8: ldc1        $f0, 0x4150($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X4150);
    // 0x800599BC: sll         $v1, $a2, 2
    ctx->r3 = S32(ctx->r6 << 2);
    // 0x800599C0: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x800599C4: sll         $v0, $a1, 1
    ctx->r2 = S32(ctx->r5 << 1);
    // 0x800599C8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800599CC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800599D0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800599D4: lwc1        $f2, 0xC($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0XC);
    // 0x800599D8: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800599DC: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800599E0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800599E4: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x800599E8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800599EC: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x800599F0: lwc1        $f0, 0x18($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X18);
    // 0x800599F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800599F8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800599FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80059A00: swc1        $f0, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->f0.u32l;
    // 0x80059A04: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80059A08: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059A0C: ldc1        $f2, 0x4158($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4158);
    // 0x80059A10: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80059A14: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80059A18: lui         $a1, 0x4766
    ctx->r5 = S32(0X4766 << 16);
    // 0x80059A1C: ori         $a1, $a1, 0x6580
    ctx->r5 = ctx->r5 | 0X6580;
    // 0x80059A20: lui         $a2, 0x3F60
    ctx->r6 = S32(0X3F60 << 16);
    // 0x80059A24: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059A28: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_80059A2C:
    // 0x80059A2C: jal         0x800BA808
    // 0x80059A30: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_71;
    // 0x80059A30: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    after_71:
L_80059A34:
    // 0x80059A34: lui         $v0, 0x8B3D
    ctx->r2 = S32(0X8B3D << 16);
L_80059A38:
    // 0x80059A38: lw          $v1, 0x8($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X8);
    // 0x80059A3C: ori         $v0, $v0, 0xBFFF
    ctx->r2 = ctx->r2 | 0XBFFF;
    // 0x80059A40: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x80059A44: beq         $v0, $zero, L_80059D94
    if (ctx->r2 == 0) {
        // 0x80059A48: andi        $v0, $v1, 0x1000
        ctx->r2 = ctx->r3 & 0X1000;
            goto L_80059D94;
    }
    // 0x80059A48: andi        $v0, $v1, 0x1000
    ctx->r2 = ctx->r3 & 0X1000;
    // 0x80059A4C: bnel        $v0, $zero, L_80059D98
    if (ctx->r2 != 0) {
        // 0x80059A50: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80059D98;
    }
    goto skip_2;
    // 0x80059A50: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    skip_2:
    // 0x80059A54: lhu         $a1, 0xC($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XC);
    // 0x80059A58: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80059A5C: jal         0x8009F9EC
    // 0x80059A60: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_72;
    // 0x80059A60: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_72:
    // 0x80059A64: beq         $v0, $zero, L_80059D94
    if (ctx->r2 == 0) {
        // 0x80059A68: addiu       $s1, $s2, 0x40
        ctx->r17 = ADD32(ctx->r18, 0X40);
            goto L_80059D94;
    }
    // 0x80059A68: addiu       $s1, $s2, 0x40
    ctx->r17 = ADD32(ctx->r18, 0X40);
    // 0x80059A6C: lw          $t1, 0x40($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X40);
    // 0x80059A70: lw          $t2, 0x44($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X44);
    // 0x80059A74: lw          $t3, 0x48($s2)
    ctx->r11 = MEM_W(ctx->r18, 0X48);
    // 0x80059A78: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x80059A7C: sw          $t2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r10;
    // 0x80059A80: sw          $t3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r11;
    // 0x80059A84: lwc1        $f6, 0x40($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X40);
    // 0x80059A88: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x80059A8C: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x80059A90: mul.s       $f8, $f6, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x80059A94: addiu       $v0, $v0, 0x40
    ctx->r2 = ADD32(ctx->r2, 0X40);
    // 0x80059A98: lwc1        $f4, 0x4($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80059A9C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80059AA0: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80059AA4: mul.s       $f10, $f4, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x80059AA8: lwc1        $f2, 0x8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80059AAC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80059AB0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80059AB4: mul.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x80059AB8: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x80059ABC: swc1        $f6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f6.u32l;
    // 0x80059AC0: add.s       $f12, $f8, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x80059AC4: swc1        $f4, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->f4.u32l;
    // 0x80059AC8: swc1        $f2, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f2.u32l;
    // 0x80059ACC: sqrt.s      $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = sqrtf(ctx->f12.fl);
    // 0x80059AD0: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x80059AD4: nop

    // 0x80059AD8: bc1t        L_80059AEC
    if (c1cs) {
        // 0x80059ADC: addiu       $s3, $sp, 0x18
        ctx->r19 = ADD32(ctx->r29, 0X18);
            goto L_80059AEC;
    }
    // 0x80059ADC: addiu       $s3, $sp, 0x18
    ctx->r19 = ADD32(ctx->r29, 0X18);
    // 0x80059AE0: jal         0x800295A0
    // 0x80059AE4: nop

    func_800295A0(rdram, ctx);
        goto after_73;
    // 0x80059AE4: nop

    after_73:
    // 0x80059AE8: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_80059AEC:
    // 0x80059AEC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059AF0: lwc1        $f0, 0x4160($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4160);
    // 0x80059AF4: lwc1        $f6, 0x58($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X58);
    // 0x80059AF8: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80059AFC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80059B00: lwc1        $f4, 0x5C($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X5C);
    // 0x80059B04: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80059B08: lwc1        $f2, 0x60($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X60);
    // 0x80059B0C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80059B10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059B14: lwc1        $f0, 0x4164($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4164);
    // 0x80059B18: mul.s       $f10, $f6, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80059B1C: nop

    // 0x80059B20: mul.s       $f8, $f4, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80059B24: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x80059B28: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80059B2C: swc1        $f4, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f4.u32l;
    // 0x80059B30: swc1        $f2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f2.u32l;
    // 0x80059B34: swc1        $f10, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f10.u32l;
    // 0x80059B38: swc1        $f8, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f8.u32l;
    // 0x80059B3C: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x80059B40: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x80059B44: add.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f10.fl;
    // 0x80059B48: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x80059B4C: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80059B50: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x80059B54: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80059B58: lwc1        $f2, 0x8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80059B5C: swc1        $f0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f0.u32l;
    // 0x80059B60: lwc1        $f0, 0x30($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X30);
    // 0x80059B64: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x80059B68: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x80059B6C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80059B70: jal         0x80086AF8
    // 0x80059B74: swc1        $f2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f2.u32l;
    func_80086AF8(rdram, ctx);
        goto after_74;
    // 0x80059B74: swc1        $f2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f2.u32l;
    after_74:
    // 0x80059B78: beq         $v0, $zero, L_80059B8C
    if (ctx->r2 == 0) {
        // 0x80059B7C: nop
    
            goto L_80059B8C;
    }
    // 0x80059B7C: nop

    // 0x80059B80: jal         0x80086AF8
    // 0x80059B84: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80086AF8(rdram, ctx);
        goto after_75;
    // 0x80059B84: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_75:
    // 0x80059B88: sltiu       $s0, $v0, 0x1
    ctx->r16 = ctx->r2 < 0X1 ? 1 : 0;
L_80059B8C:
    // 0x80059B8C: beq         $s0, $zero, L_80059D94
    if (ctx->r16 == 0) {
        // 0x80059B90: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80059D94;
    }
    // 0x80059B90: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80059B94: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80059B98: lw          $t2, 0x1C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X1C);
    // 0x80059B9C: lw          $t3, 0x20($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X20);
    // 0x80059BA0: sw          $t1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r9;
    // 0x80059BA4: sw          $t2, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r10;
    // 0x80059BA8: sw          $t3, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r11;
    // 0x80059BAC: j           L_80059D9C
    // 0x80059BB0: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
        goto L_80059D9C;
    // 0x80059BB0: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
L_80059BB4:
    // 0x80059BB4: bnel        $v1, $v0, L_80059D98
    if (ctx->r3 != ctx->r2) {
        // 0x80059BB8: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_80059D98;
    }
    goto skip_3;
    // 0x80059BB8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    skip_3:
    // 0x80059BBC: lhu         $a1, 0xA($s6)
    ctx->r5 = MEM_HU(ctx->r22, 0XA);
    // 0x80059BC0: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80059BC4: jal         0x8009F9EC
    // 0x80059BC8: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_76;
    // 0x80059BC8: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_76:
    // 0x80059BCC: beq         $v0, $zero, L_80059D70
    if (ctx->r2 == 0) {
        // 0x80059BD0: nop
    
            goto L_80059D70;
    }
    // 0x80059BD0: nop

    // 0x80059BD4: lwc1        $f2, 0x5C($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80059BD8: c.lt.s      $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f20.fl < ctx->f2.fl;
    // 0x80059BDC: nop

    // 0x80059BE0: bc1fl       L_80059C04
    if (!c1cs) {
        // 0x80059BE4: neg.s       $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
            goto L_80059C04;
    }
    goto skip_4;
    // 0x80059BE4: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    skip_4:
    // 0x80059BE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059BEC: lwc1        $f0, 0x4168($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4168);
    // 0x80059BF0: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80059BF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059BF8: lwc1        $f2, 0x416C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X416C);
    // 0x80059BFC: j           L_80059C1C
    // 0x80059C00: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80059C1C;
    // 0x80059C00: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_80059C04:
    // 0x80059C04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059C08: lwc1        $f0, 0x4170($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4170);
    // 0x80059C0C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80059C10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059C14: lwc1        $f0, 0x4174($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4174);
    // 0x80059C18: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_80059C1C:
    // 0x80059C1C: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x80059C20: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x80059C24: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x80059C28: sub.s       $f6, $f2, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80059C2C: mul.s       $f4, $f6, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x80059C30: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x80059C34: lwc1        $f0, 0x48($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X48);
    // 0x80059C38: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80059C3C: mul.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x80059C40: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x80059C44: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80059C48: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80059C4C: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x80059C50: nop

    // 0x80059C54: bc1f        L_80059C6C
    if (!c1cs) {
        // 0x80059C58: sw          $zero, 0x8($v0)
        MEM_W(0X8, ctx->r2) = 0;
            goto L_80059C6C;
    }
    // 0x80059C58: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80059C5C: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x80059C60: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x80059C64: j           L_80059C78
    // 0x80059C68: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
        goto L_80059C78;
    // 0x80059C68: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
L_80059C6C:
    // 0x80059C6C: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x80059C70: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x80059C74: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
L_80059C78:
    // 0x80059C78: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x80059C7C: lw          $t2, 0x2C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X2C);
    // 0x80059C80: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x80059C84: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x80059C88: sw          $t2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r10;
    // 0x80059C8C: sw          $t3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r11;
    // 0x80059C90: lwc1        $f4, 0x30($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X30);
    // 0x80059C94: lwc1        $f0, 0x18($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X18);
    // 0x80059C98: addiu       $v1, $s2, 0x30
    ctx->r3 = ADD32(ctx->r18, 0X30);
    // 0x80059C9C: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80059CA0: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x80059CA4: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80059CA8: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80059CAC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80059CB0: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80059CB4: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80059CB8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80059CBC: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x80059CC0: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x80059CC4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80059CC8: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x80059CCC: nop

    // 0x80059CD0: bc1f        L_80059CE4
    if (!c1cs) {
        // 0x80059CD4: nop
    
            goto L_80059CE4;
    }
    // 0x80059CD4: nop

    // 0x80059CD8: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80059CDC: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x80059CE0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_80059CE4:
    // 0x80059CE4: lwc1        $f8, 0x30($s2)
    ctx->f8.u32l = MEM_W(ctx->r18, 0X30);
    // 0x80059CE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059CEC: lwc1        $f2, 0x4178($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4178);
    // 0x80059CF0: swc1        $f8, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f8.u32l;
    // 0x80059CF4: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80059CF8: swc1        $f6, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f6.u32l;
    // 0x80059CFC: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80059D00: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x80059D04: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x80059D08: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80059D0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059D10: ldc1        $f2, 0x4180($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4180);
    // 0x80059D14: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80059D18: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80059D1C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80059D20: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x80059D24: nop

    // 0x80059D28: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80059D2C: nop

    // 0x80059D30: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80059D34: swc1        $f8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f8.u32l;
    // 0x80059D38: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x80059D3C: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x80059D40: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x80059D44: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x80059D48: addiu       $v0, $s2, 0x40
    ctx->r2 = ADD32(ctx->r18, 0X40);
    // 0x80059D4C: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x80059D50: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80059D54: lwc1        $f2, 0x2C($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X2C);
    // 0x80059D58: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80059D5C: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80059D60: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80059D64: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x80059D68: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80059D6C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_80059D70:
    // 0x80059D70: lbu         $a0, 0xF4($s2)
    ctx->r4 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059D74: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x80059D78: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x80059D7C: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x80059D80: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80059D84: jal         0x800BA808
    // 0x80059D88: nop

    func_800BA808(rdram, ctx);
        goto after_77;
    // 0x80059D88: nop

    after_77:
    // 0x80059D8C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80059D90: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_80059D94:
    // 0x80059D94: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_80059D98:
    // 0x80059D98: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
L_80059D9C:
    // 0x80059D9C: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059DA0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80059DA4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80059DA8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059DAC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059DB0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059DB4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059DB8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80059DBC: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x80059DC0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x80059DC4: nop

    // 0x80059DC8: bc1f        L_80059E64
    if (!c1cs) {
        // 0x80059DCC: addiu       $a1, $zero, 0x4
        ctx->r5 = ADD32(0, 0X4);
            goto L_80059E64;
    }
    // 0x80059DCC: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80059DD0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059DD4: jal         0x8005326C
    // 0x80059DD8: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_78;
    // 0x80059DD8: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_78:
    // 0x80059DDC: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x80059DE0: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80059DE4: bne         $v1, $v0, L_80059DF4
    if (ctx->r3 != ctx->r2) {
        // 0x80059DE8: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_80059DF4;
    }
    // 0x80059DE8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80059DEC: j           L_80059DF8
    // 0x80059DF0: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
        goto L_80059DF8;
    // 0x80059DF0: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
L_80059DF4:
    // 0x80059DF4: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
L_80059DF8:
    // 0x80059DF8: jal         0x8005DA58
    // 0x80059DFC: nop

    func_8005DA58(rdram, ctx);
        goto after_79;
    // 0x80059DFC: nop

    after_79:
    // 0x80059E00: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80059E04: lbu         $v1, 0xF4($s2)
    ctx->r3 = MEM_BU(ctx->r18, 0XF4);
    // 0x80059E08: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x80059E0C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80059E10: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059E14: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059E18: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80059E1C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80059E20: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80059E24: sw          $zero, 0x18($v0)
    MEM_W(0X18, ctx->r2) = 0;
    // 0x80059E28: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80059E2C: lw          $v1, -0x74($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X74);
    // 0x80059E30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80059E34: bne         $v1, $v0, L_80059E64
    if (ctx->r3 != ctx->r2) {
        // 0x80059E38: nop
    
            goto L_80059E64;
    }
    // 0x80059E38: nop

    // 0x80059E3C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80059E40: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x80059E44: jal         0x8009FAF4
    // 0x80059E48: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_8009FAF4(rdram, ctx);
        goto after_80;
    // 0x80059E48: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_80:
    // 0x80059E4C: jal         0x80050990
    // 0x80059E50: addiu       $a0, $zero, 0x12C
    ctx->r4 = ADD32(0, 0X12C);
    func_80050990(rdram, ctx);
        goto after_81;
    // 0x80059E50: addiu       $a0, $zero, 0x12C
    ctx->r4 = ADD32(0, 0X12C);
    after_81:
    // 0x80059E54: jal         0x80050A54
    // 0x80059E58: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80050A54(rdram, ctx);
        goto after_82;
    // 0x80059E58: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_82:
    // 0x80059E5C: jal         0x80050900
    // 0x80059E60: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    func_80050900(rdram, ctx);
        goto after_83;
    // 0x80059E60: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    after_83:
L_80059E64:
    // 0x80059E64: lw          $ra, 0x88($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X88);
    // 0x80059E68: lw          $s7, 0x84($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X84);
    // 0x80059E6C: lw          $s6, 0x80($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X80);
    // 0x80059E70: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x80059E74: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x80059E78: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x80059E7C: lw          $s2, 0x70($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X70);
    // 0x80059E80: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
    // 0x80059E84: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x80059E88: ldc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X98);
    // 0x80059E8C: ldc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X90);
    // 0x80059E90: jr          $ra
    // 0x80059E94: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
    return;
    // 0x80059E94: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
;}
