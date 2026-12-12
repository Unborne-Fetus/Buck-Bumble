#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009A410(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009A410: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x8009A414: sw          $s0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r16;
    // 0x8009A418: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009A41C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A420: lwc1        $f0, -0x6680($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6680);
    // 0x8009A424: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A428: lwc1        $f2, -0x667C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X667C);
    // 0x8009A42C: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8009A430: sw          $ra, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r31;
    // 0x8009A434: sw          $s1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r17;
    // 0x8009A438: sh          $v0, 0xA0($s0)
    MEM_H(0XA0, ctx->r16) = ctx->r2;
    // 0x8009A43C: addiu       $v0, $sp, 0x60
    ctx->r2 = ADD32(ctx->r29, 0X60);
    // 0x8009A440: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    // 0x8009A444: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8009A448: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x8009A44C: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8009A450: addiu       $v1, $v0, -0x5
    ctx->r3 = ADD32(ctx->r2, -0X5);
    // 0x8009A454: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x8009A458: beq         $v0, $zero, L_8009A5CC
    if (ctx->r2 == 0) {
        // 0x8009A45C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8009A5CC;
    }
    // 0x8009A45C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009A460: addiu       $v0, $v0, -0x6678
    ctx->r2 = ADD32(ctx->r2, -0X6678);
    // 0x8009A464: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009A468: addu        $v1, $v1, $v0
    gpr jr_addend_8009A470 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009A46C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8009A470: jr          $v0
    // 0x8009A474: nop

    switch (jr_addend_8009A470 >> 2) {
        case 0: goto L_8009A478; break;
        case 1: goto L_8009A48C; break;
        case 2: goto L_8009A4A4; break;
        case 3: goto L_8009A59C; break;
        case 4: goto L_8009A5B4; break;
        case 5: goto L_8009A5EC; break;
        default: switch_error(__func__, 0x8009A470, 0x80049988);
    }
    // 0x8009A474: nop

L_8009A478:
    // 0x8009A478: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009A47C: addiu       $a0, $a0, 0x5190
    ctx->r4 = ADD32(ctx->r4, 0X5190);
    // 0x8009A480: lw          $a1, 0x98($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X98);
    // 0x8009A484: j           L_8009A5E4
    // 0x8009A488: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
        goto L_8009A5E4;
    // 0x8009A488: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_8009A48C:
    // 0x8009A48C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009A490: addiu       $a0, $a0, 0x51B0
    ctx->r4 = ADD32(ctx->r4, 0X51B0);
    // 0x8009A494: lw          $a1, 0x98($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X98);
    // 0x8009A498: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009A49C: j           L_8009A5E4
    // 0x8009A4A0: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
        goto L_8009A5E4;
    // 0x8009A4A0: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
L_8009A4A4:
    // 0x8009A4A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009A4A8: addiu       $s1, $v0, 0x51D0
    ctx->r17 = ADD32(ctx->r2, 0X51D0);
    // 0x8009A4AC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8009A4B0: lw          $a1, 0x98($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X98);
    // 0x8009A4B4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009A4B8: jal         0x80052560
    // 0x8009A4BC: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
    func_80052560(rdram, ctx);
        goto after_0;
    // 0x8009A4BC: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
    after_0:
    // 0x8009A4C0: lw          $a3, 0x98($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X98);
    // 0x8009A4C4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009A4C8: sra         $v1, $a3, 3
    ctx->r3 = S32(SIGNED(ctx->r7) >> 3);
    // 0x8009A4CC: bne         $v1, $v0, L_8009A5EC
    if (ctx->r3 != ctx->r2) {
        // 0x8009A4D0: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8009A5EC;
    }
    // 0x8009A4D0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009A4D4: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8009A4D8: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    // 0x8009A4DC: sra         $v0, $a3, 1
    ctx->r2 = S32(SIGNED(ctx->r7) >> 1);
    // 0x8009A4E0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009A4E4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8009A4E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A4EC: lwc1        $f0, -0x6660($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6660);
    // 0x8009A4F0: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x8009A4F4: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x8009A4F8: jal         0x80053800
    // 0x8009A4FC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80053800(rdram, ctx);
        goto after_1;
    // 0x8009A4FC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x8009A500: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x8009A504: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x8009A508: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x8009A50C: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x8009A510: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x8009A514: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x8009A518: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x8009A51C: jal         0x8002CEF0
    // 0x8009A520: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_2;
    // 0x8009A520: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_2:
    // 0x8009A524: lui         $t0, 0xD838
    ctx->r8 = S32(0XD838 << 16);
    // 0x8009A528: ori         $t0, $t0, 0x2
    ctx->r8 = ctx->r8 | 0X2;
    // 0x8009A52C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8009A530: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x8009A534: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x8009A538: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x8009A53C: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x8009A540: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8009A544: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x8009A548: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8009A54C: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x8009A550: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x8009A554: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x8009A558: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x8009A55C: sw          $a1, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r5;
    // 0x8009A560: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009A564: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x8009A568: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x8009A56C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8009A570: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8009A574: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8009A578: addiu       $v0, $v0, 0x2298
    ctx->r2 = ADD32(ctx->r2, 0X2298);
    // 0x8009A57C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x8009A580: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x8009A584: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x8009A588: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x8009A58C: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x8009A590: sw          $t0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r8;
    // 0x8009A594: j           L_8009A5EC
    // 0x8009A598: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
        goto L_8009A5EC;
    // 0x8009A598: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_8009A59C:
    // 0x8009A59C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009A5A0: addiu       $a0, $a0, 0x51B0
    ctx->r4 = ADD32(ctx->r4, 0X51B0);
    // 0x8009A5A4: lw          $a1, 0x98($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X98);
    // 0x8009A5A8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009A5AC: j           L_8009A5E4
    // 0x8009A5B0: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
        goto L_8009A5E4;
    // 0x8009A5B0: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
L_8009A5B4:
    // 0x8009A5B4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009A5B8: addiu       $a0, $a0, 0x5170
    ctx->r4 = ADD32(ctx->r4, 0X5170);
    // 0x8009A5BC: lw          $a1, 0x98($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X98);
    // 0x8009A5C0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009A5C4: j           L_8009A5E4
    // 0x8009A5C8: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
        goto L_8009A5E4;
    // 0x8009A5C8: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
L_8009A5CC:
    // 0x8009A5CC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009A5D0: addiu       $a0, $a0, 0x5190
    ctx->r4 = ADD32(ctx->r4, 0X5190);
    // 0x8009A5D4: lwc1        $f0, 0x9C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X9C);
    // 0x8009A5D8: lw          $a2, 0x60($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X60);
    // 0x8009A5DC: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8009A5E0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
L_8009A5E4:
    // 0x8009A5E4: jal         0x80052560
    // 0x8009A5E8: nop

    func_80052560(rdram, ctx);
        goto after_3;
    // 0x8009A5E8: nop

    after_3:
L_8009A5EC:
    // 0x8009A5EC: lw          $ra, 0x78($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X78);
    // 0x8009A5F0: lw          $s1, 0x74($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X74);
    // 0x8009A5F4: lw          $s0, 0x70($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X70);
    // 0x8009A5F8: jr          $ra
    // 0x8009A5FC: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x8009A5FC: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
