#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80083580(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80083580: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80083584: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x80083588: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x8008358C: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80083590: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80083594: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80083598: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8008359C: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800835A0: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800835A4: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x800835A8: addu        $s5, $a3, $zero
    ctx->r21 = ADD32(ctx->r7, 0);
    // 0x800835AC: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800835B0: lw          $s2, 0x5C($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X5C);
    // 0x800835B4: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800835B8: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x800835BC: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x800835C0: sdc1        $f20, 0x40($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X40, ctx->r29);
    // 0x800835C4: jal         0x800527C8
    // 0x800835C8: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800835C8: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    after_0:
    // 0x800835CC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800835D0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800835D4: addiu       $v0, $v0, -0x7F58
    ctx->r2 = ADD32(ctx->r2, -0X7F58);
    // 0x800835D8: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800835DC: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x800835E0: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x800835E4: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x800835E8: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x800835EC: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x800835F0: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x800835F4: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x800835F8: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800835FC: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x80083600: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x80083604: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x80083608: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x8008360C: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x80083610: jal         0x80052C28
    // 0x80083614: addiu       $s4, $s3, 0x40
    ctx->r20 = ADD32(ctx->r19, 0X40);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80083614: addiu       $s4, $s3, 0x40
    ctx->r20 = ADD32(ctx->r19, 0X40);
    after_1:
    // 0x80083618: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x8008361C: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80083620: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80083624: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80083628: lwc1        $f0, -0x7EC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7EC8);
    // 0x8008362C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80083630: sw          $v0, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r2;
    // 0x80083634: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80083638: sw          $s2, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r18;
    // 0x8008363C: sw          $v1, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r3;
    // 0x80083640: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
    // 0x80083644: sw          $zero, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = 0;
    // 0x80083648: sw          $zero, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = 0;
    // 0x8008364C: jal         0x80085DD0
    // 0x80083650: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_2;
    // 0x80083650: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    after_2:
    // 0x80083654: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80083658: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    // 0x8008365C: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x80083660: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x80083664: beq         $s5, $zero, L_80083738
    if (ctx->r21 == 0) {
        // 0x80083668: sw          $zero, 0x9C($s3)
        MEM_W(0X9C, ctx->r19) = 0;
            goto L_80083738;
    }
    // 0x80083668: sw          $zero, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = 0;
    // 0x8008366C: lw          $v1, 0x98($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X98);
    // 0x80083670: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80083674: bne         $v1, $v0, L_80083680
    if (ctx->r3 != ctx->r2) {
        // 0x80083678: addiu       $a0, $zero, 0x19
        ctx->r4 = ADD32(0, 0X19);
            goto L_80083680;
    }
    // 0x80083678: addiu       $a0, $zero, 0x19
    ctx->r4 = ADD32(0, 0X19);
    // 0x8008367C: addiu       $a0, $zero, 0xF
    ctx->r4 = ADD32(0, 0XF);
L_80083680:
    // 0x80083680: addu        $s0, $s3, $zero
    ctx->r16 = ADD32(ctx->r19, 0);
    // 0x80083684: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x80083688: addiu       $s2, $s3, 0x50
    ctx->r18 = ADD32(ctx->r19, 0X50);
    // 0x8008368C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80083690: ldc1        $f20, -0x7EC0($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X7EC0);
    // 0x80083694: addiu       $s7, $zero, 0x2
    ctx->r23 = ADD32(0, 0X2);
    // 0x80083698: sh          $a0, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = ctx->r4;
L_8008369C:
    // 0x8008369C: slt         $v0, $s1, $s5
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r21) ? 1 : 0;
    // 0x800836A0: beq         $v0, $zero, L_80083708
    if (ctx->r2 == 0) {
        // 0x800836A4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80083708;
    }
    // 0x800836A4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800836A8: jal         0x800A1014
    // 0x800836AC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x800836AC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_3:
    // 0x800836B0: sw          $s6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r22;
    // 0x800836B4: lw          $v1, 0x98($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X98);
    // 0x800836B8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800836BC: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800836C0: beql        $v0, $zero, L_800836CC
    if (ctx->r2 == 0) {
        // 0x800836C4: sw          $s7, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r23;
            goto L_800836CC;
    }
    goto skip_0;
    // 0x800836C4: sw          $s7, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r23;
    skip_0:
    // 0x800836C8: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
L_800836CC:
    // 0x800836CC: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800836D0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x800836D4: jal         0x80083580
    // 0x800836D8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80083580(rdram, ctx);
        goto after_4;
    // 0x800836D8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_4:
    // 0x800836DC: sw          $zero, 0x68($v0)
    MEM_W(0X68, ctx->r2) = 0;
    // 0x800836E0: sw          $s0, 0xA4($v0)
    MEM_W(0XA4, ctx->r2) = ctx->r16;
    // 0x800836E4: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x800836E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800836EC: sub.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d - ctx->f20.d;
    // 0x800836F0: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800836F4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800836F8: swc1        $f0, 0x44($v0)
    MEM_W(0X44, ctx->r2) = ctx->f0.u32l;
    // 0x800836FC: sw          $v0, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r2;
    // 0x80083700: j           L_8008369C
    // 0x80083704: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
        goto L_8008369C;
    // 0x80083704: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
L_80083708:
    // 0x80083708: lw          $v1, 0x98($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X98);
    // 0x8008370C: bne         $v1, $v0, L_80083718
    if (ctx->r3 != ctx->r2) {
        // 0x80083710: addiu       $v0, $zero, 0x202
        ctx->r2 = ADD32(0, 0X202);
            goto L_80083718;
    }
    // 0x80083710: addiu       $v0, $zero, 0x202
    ctx->r2 = ADD32(0, 0X202);
    // 0x80083714: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
L_80083718:
    // 0x80083718: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    // 0x8008371C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80083720: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80083724: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80083728: jal         0x8004F7FC
    // 0x8008372C: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    func_8004F7FC(rdram, ctx);
        goto after_5;
    // 0x8008372C: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    after_5:
    // 0x80083730: j           L_80083740
    // 0x80083734: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80083740;
    // 0x80083734: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80083738:
    // 0x80083738: sh          $zero, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = 0;
    // 0x8008373C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80083740:
    // 0x80083740: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    // 0x80083744: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x80083748: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8008374C: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x80083750: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x80083754: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x80083758: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x8008375C: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80083760: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80083764: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80083768: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8008376C: ldc1        $f20, 0x40($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X40);
    // 0x80083770: jr          $ra
    // 0x80083774: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80083774: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x80083778: nop

    // 0x8008377C: nop

;}
