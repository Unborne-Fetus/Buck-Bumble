#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80088454(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80088454: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80088458: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x8008845C: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80088460: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80088464: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x80088468: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x8008846C: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x80088470: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x80088474: lw          $v0, 0x90($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X90);
    // 0x80088478: bne         $v0, $zero, L_80088B68
    if (ctx->r2 != 0) {
        // 0x8008847C: nop
    
            goto L_80088B68;
    }
    // 0x8008847C: nop

    // 0x80088480: lw          $v0, 0x8C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8C);
    // 0x80088484: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x80088488: slti        $v0, $v0, 0xA
    ctx->r2 = SIGNED(ctx->r2) < 0XA ? 1 : 0;
    // 0x8008848C: beq         $v0, $zero, L_80088B68
    if (ctx->r2 == 0) {
        // 0x80088490: lui         $v1, 0xD9DC
        ctx->r3 = S32(0XD9DC << 16);
            goto L_80088B68;
    }
    // 0x80088490: lui         $v1, 0xD9DC
    ctx->r3 = S32(0XD9DC << 16);
    // 0x80088494: ori         $v1, $v1, 0xFFFB
    ctx->r3 = ctx->r3 | 0XFFFB;
    // 0x80088498: lui         $t0, 0xFC30
    ctx->r8 = S32(0XFC30 << 16);
    // 0x8008849C: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x800884A0: lui         $a2, 0x5FFE
    ctx->r6 = S32(0X5FFE << 16);
    // 0x800884A4: ori         $a2, $a2, 0xF238
    ctx->r6 = ctx->r6 | 0XF238;
    // 0x800884A8: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x800884AC: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x800884B0: lui         $a3, 0x50
    ctx->r7 = S32(0X50 << 16);
    // 0x800884B4: ori         $a3, $a3, 0x49D0
    ctx->r7 = ctx->r7 | 0X49D0;
    // 0x800884B8: lui         $a1, 0xD700
    ctx->r5 = S32(0XD700 << 16);
    // 0x800884BC: ori         $a1, $a1, 0x2
    ctx->r5 = ctx->r5 | 0X2;
    // 0x800884C0: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800884C4: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x800884C8: ori         $a0, $a0, 0x8000
    ctx->r4 = ctx->r4 | 0X8000;
    // 0x800884CC: lw          $t8, 0x5F30($t9)
    ctx->r24 = MEM_W(ctx->r25, 0X5F30);
    // 0x800884D0: lui         $s3, 0xE700
    ctx->r19 = S32(0XE700 << 16);
    // 0x800884D4: addu        $v0, $t8, $zero
    ctx->r2 = ADD32(ctx->r24, 0);
    // 0x800884D8: addiu       $t8, $t8, 0x8
    ctx->r24 = ADD32(ctx->r24, 0X8);
    // 0x800884DC: sw          $s3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r19;
    // 0x800884E0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800884E4: addiu       $v0, $t8, 0x8
    ctx->r2 = ADD32(ctx->r24, 0X8);
    // 0x800884E8: sw          $v1, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r3;
    // 0x800884EC: addiu       $v1, $t8, 0x10
    ctx->r3 = ADD32(ctx->r24, 0X10);
    // 0x800884F0: sw          $t8, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r24;
    // 0x800884F4: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x800884F8: sw          $zero, 0x4($t8)
    MEM_W(0X4, ctx->r24) = 0;
    // 0x800884FC: sw          $t0, 0x8($t8)
    MEM_W(0X8, ctx->r24) = ctx->r8;
    // 0x80088500: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80088504: addiu       $v0, $t8, 0x18
    ctx->r2 = ADD32(ctx->r24, 0X18);
    // 0x80088508: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x8008850C: sw          $t1, 0x10($t8)
    MEM_W(0X10, ctx->r24) = ctx->r9;
    // 0x80088510: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x80088514: sw          $a1, 0x18($t8)
    MEM_W(0X18, ctx->r24) = ctx->r5;
    // 0x80088518: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x8008851C: lw          $v1, 0x98($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X98);
    // 0x80088520: addiu       $s2, $t8, 0x20
    ctx->r18 = ADD32(ctx->r24, 0X20);
    // 0x80088524: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x80088528: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x8008852C: beq         $v0, $zero, L_800885F4
    if (ctx->r2 == 0) {
        // 0x80088530: sw          $s2, 0x5F30($t9)
        MEM_W(0X5F30, ctx->r25) = ctx->r18;
            goto L_800885F4;
    }
    // 0x80088530: sw          $s2, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r18;
    // 0x80088534: lui         $a1, 0xF500
    ctx->r5 = S32(0XF500 << 16);
    // 0x80088538: ori         $a1, $a1, 0x100
    ctx->r5 = ctx->r5 | 0X100;
    // 0x8008853C: lui         $a2, 0x703
    ctx->r6 = S32(0X703 << 16);
    // 0x80088540: ori         $a2, $a2, 0xC000
    ctx->r6 = ctx->r6 | 0XC000;
    // 0x80088544: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x80088548: ori         $t4, $t4, 0xF200
    ctx->r12 = ctx->r12 | 0XF200;
    // 0x8008854C: lui         $t5, 0xF580
    ctx->r13 = S32(0XF580 << 16);
    // 0x80088550: ori         $t5, $t5, 0x800
    ctx->r13 = ctx->r13 | 0X800;
    // 0x80088554: lui         $t6, 0xF
    ctx->r14 = S32(0XF << 16);
    // 0x80088558: ori         $t6, $t6, 0xC0FC
    ctx->r14 = ctx->r14 | 0XC0FC;
    // 0x8008855C: addiu       $a0, $t8, 0x28
    ctx->r4 = ADD32(ctx->r24, 0X28);
    // 0x80088560: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80088564: sw          $v0, 0x20($t8)
    MEM_W(0X20, ctx->r24) = ctx->r2;
    // 0x80088568: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008856C: addiu       $v0, $v0, 0x6BD0
    ctx->r2 = ADD32(ctx->r2, 0X6BD0);
    // 0x80088570: addiu       $v1, $t8, 0x30
    ctx->r3 = ADD32(ctx->r24, 0X30);
    // 0x80088574: sw          $v0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r2;
    // 0x80088578: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x8008857C: sw          $v0, 0x28($t8)
    MEM_W(0X28, ctx->r24) = ctx->r2;
    // 0x80088580: addiu       $v0, $t8, 0x38
    ctx->r2 = ADD32(ctx->r24, 0X38);
    // 0x80088584: lui         $t3, 0x700
    ctx->r11 = S32(0X700 << 16);
    // 0x80088588: sw          $a0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r4;
    // 0x8008858C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80088590: addiu       $a0, $t8, 0x40
    ctx->r4 = ADD32(ctx->r24, 0X40);
    // 0x80088594: lui         $t2, 0xE600
    ctx->r10 = S32(0XE600 << 16);
    // 0x80088598: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x8008859C: sw          $a1, 0x30($t8)
    MEM_W(0X30, ctx->r24) = ctx->r5;
    // 0x800885A0: sw          $t3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r11;
    // 0x800885A4: addiu       $v1, $t8, 0x48
    ctx->r3 = ADD32(ctx->r24, 0X48);
    // 0x800885A8: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x800885AC: sw          $t2, 0x38($t8)
    MEM_W(0X38, ctx->r24) = ctx->r10;
    // 0x800885B0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800885B4: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x800885B8: addiu       $t1, $t8, 0x50
    ctx->r9 = ADD32(ctx->r24, 0X50);
    // 0x800885BC: addiu       $t0, $t8, 0x58
    ctx->r8 = ADD32(ctx->r24, 0X58);
    // 0x800885C0: sw          $v0, 0x40($t8)
    MEM_W(0X40, ctx->r24) = ctx->r2;
    // 0x800885C4: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800885C8: addiu       $a1, $t8, 0x60
    ctx->r5 = ADD32(ctx->r24, 0X60);
    // 0x800885CC: sw          $a2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r6;
    // 0x800885D0: addiu       $a2, $t8, 0x68
    ctx->r6 = ADD32(ctx->r24, 0X68);
    // 0x800885D4: addiu       $a3, $t8, 0x70
    ctx->r7 = ADD32(ctx->r24, 0X70);
    // 0x800885D8: sw          $a0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r4;
    // 0x800885DC: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x800885E0: sw          $s3, 0x48($t8)
    MEM_W(0X48, ctx->r24) = ctx->r19;
    // 0x800885E4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800885E8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800885EC: j           L_80088824
    // 0x800885F0: addiu       $v1, $v1, 0x6C78
    ctx->r3 = ADD32(ctx->r3, 0X6C78);
        goto L_80088824;
    // 0x800885F0: addiu       $v1, $v1, 0x6C78
    ctx->r3 = ADD32(ctx->r3, 0X6C78);
L_800885F4:
    // 0x800885F4: andi        $v0, $v1, 0x40
    ctx->r2 = ctx->r3 & 0X40;
    // 0x800885F8: beq         $v0, $zero, L_80088768
    if (ctx->r2 == 0) {
        // 0x800885FC: lui         $v1, 0x6666
        ctx->r3 = S32(0X6666 << 16);
            goto L_80088768;
    }
    // 0x800885FC: lui         $v1, 0x6666
    ctx->r3 = S32(0X6666 << 16);
    // 0x80088600: ori         $v1, $v1, 0x6667
    ctx->r3 = ctx->r3 | 0X6667;
    // 0x80088604: lui         $t5, 0xF500
    ctx->r13 = S32(0XF500 << 16);
    // 0x80088608: ori         $t5, $t5, 0x100
    ctx->r13 = ctx->r13 | 0X100;
    // 0x8008860C: lui         $t6, 0x703
    ctx->r14 = S32(0X703 << 16);
    // 0x80088610: ori         $t6, $t6, 0xC000
    ctx->r14 = ctx->r14 | 0XC000;
    // 0x80088614: lui         $t7, 0x73F
    ctx->r15 = S32(0X73F << 16);
    // 0x80088618: ori         $t7, $t7, 0xF200
    ctx->r15 = ctx->r15 | 0XF200;
    // 0x8008861C: lui         $s0, 0xF580
    ctx->r16 = S32(0XF580 << 16);
    // 0x80088620: ori         $s0, $s0, 0x800
    ctx->r16 = ctx->r16 | 0X800;
    // 0x80088624: lui         $s1, 0xF
    ctx->r17 = S32(0XF << 16);
    // 0x80088628: ori         $s1, $s1, 0xC0FC
    ctx->r17 = ctx->r17 | 0XC0FC;
    // 0x8008862C: addiu       $a1, $t8, 0x28
    ctx->r5 = ADD32(ctx->r24, 0X28);
    // 0x80088630: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80088634: addiu       $a0, $t8, 0x30
    ctx->r4 = ADD32(ctx->r24, 0X30);
    // 0x80088638: addiu       $a2, $t8, 0x38
    ctx->r6 = ADD32(ctx->r24, 0X38);
    // 0x8008863C: addiu       $a3, $t8, 0x40
    ctx->r7 = ADD32(ctx->r24, 0X40);
    // 0x80088640: addiu       $t0, $t8, 0x48
    ctx->r8 = ADD32(ctx->r24, 0X48);
    // 0x80088644: addiu       $t2, $t8, 0x50
    ctx->r10 = ADD32(ctx->r24, 0X50);
    // 0x80088648: addiu       $t3, $t8, 0x58
    ctx->r11 = ADD32(ctx->r24, 0X58);
    // 0x8008864C: addiu       $t1, $t8, 0x60
    ctx->r9 = ADD32(ctx->r24, 0X60);
    // 0x80088650: sw          $v0, 0x20($t8)
    MEM_W(0X20, ctx->r24) = ctx->r2;
    // 0x80088654: lw          $v0, 0x8C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8C);
    // 0x80088658: addiu       $t4, $t8, 0x68
    ctx->r12 = ADD32(ctx->r24, 0X68);
    // 0x8008865C: sw          $a1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r5;
    // 0x80088660: sw          $a0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r4;
    // 0x80088664: sw          $a2, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r6;
    // 0x80088668: sw          $a3, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r7;
    // 0x8008866C: sw          $t0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r8;
    // 0x80088670: sw          $t2, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r10;
    // 0x80088674: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80088678: sw          $t3, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r11;
    // 0x8008867C: sw          $t1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r9;
    // 0x80088680: sw          $t4, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r12;
    // 0x80088684: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80088688: mfhi        $s5
    ctx->r21 = hi;
    // 0x8008868C: sra         $v1, $s5, 2
    ctx->r3 = S32(SIGNED(ctx->r21) >> 2);
    // 0x80088690: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80088694: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x80088698: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008869C: addiu       $v0, $v0, 0x6BD0
    ctx->r2 = ADD32(ctx->r2, 0X6BD0);
    // 0x800886A0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800886A4: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x800886A8: sw          $v1, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r3;
    // 0x800886AC: sw          $v0, 0x28($t8)
    MEM_W(0X28, ctx->r24) = ctx->r2;
    // 0x800886B0: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800886B4: lui         $a1, 0x700
    ctx->r5 = S32(0X700 << 16);
    // 0x800886B8: sw          $t5, 0x30($t8)
    MEM_W(0X30, ctx->r24) = ctx->r13;
    // 0x800886BC: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
    // 0x800886C0: lui         $a0, 0xE600
    ctx->r4 = S32(0XE600 << 16);
    // 0x800886C4: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x800886C8: sw          $a0, 0x38($t8)
    MEM_W(0X38, ctx->r24) = ctx->r4;
    // 0x800886CC: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800886D0: sw          $v0, 0x40($t8)
    MEM_W(0X40, ctx->r24) = ctx->r2;
    // 0x800886D4: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800886D8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800886DC: sw          $t6, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r14;
    // 0x800886E0: sw          $s3, 0x48($t8)
    MEM_W(0X48, ctx->r24) = ctx->r19;
    // 0x800886E4: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800886E8: sw          $v0, 0x50($t8)
    MEM_W(0X50, ctx->r24) = ctx->r2;
    // 0x800886EC: lw          $v0, 0x8C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8C);
    // 0x800886F0: addiu       $v1, $v1, 0x6CA0
    ctx->r3 = ADD32(ctx->r3, 0X6CA0);
    // 0x800886F4: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x800886F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800886FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80088700: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80088704: addiu       $v1, $t8, 0x70
    ctx->r3 = ADD32(ctx->r24, 0X70);
    // 0x80088708: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x8008870C: sw          $v0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r2;
    // 0x80088710: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80088714: sw          $v0, 0x58($t8)
    MEM_W(0X58, ctx->r24) = ctx->r2;
    // 0x80088718: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x8008871C: sw          $a1, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r5;
    // 0x80088720: sw          $a0, 0x60($t8)
    MEM_W(0X60, ctx->r24) = ctx->r4;
    // 0x80088724: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80088728: sw          $v0, 0x68($t8)
    MEM_W(0X68, ctx->r24) = ctx->r2;
    // 0x8008872C: addiu       $v0, $t8, 0x78
    ctx->r2 = ADD32(ctx->r24, 0X78);
    // 0x80088730: sw          $t7, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r15;
    // 0x80088734: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x80088738: sw          $s3, 0x70($t8)
    MEM_W(0X70, ctx->r24) = ctx->r19;
    // 0x8008873C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80088740: addiu       $v1, $t8, 0x80
    ctx->r3 = ADD32(ctx->r24, 0X80);
    // 0x80088744: sw          $s0, 0x78($t8)
    MEM_W(0X78, ctx->r24) = ctx->r16;
    // 0x80088748: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008874C: addiu       $v0, $t8, 0x88
    ctx->r2 = ADD32(ctx->r24, 0X88);
    // 0x80088750: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x80088754: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x80088758: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x8008875C: sw          $v0, 0x80($t8)
    MEM_W(0X80, ctx->r24) = ctx->r2;
    // 0x80088760: j           L_800888A8
    // 0x80088764: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
        goto L_800888A8;
    // 0x80088764: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
L_80088768:
    // 0x80088768: lui         $a1, 0xF500
    ctx->r5 = S32(0XF500 << 16);
    // 0x8008876C: ori         $a1, $a1, 0x100
    ctx->r5 = ctx->r5 | 0X100;
    // 0x80088770: lui         $a2, 0x703
    ctx->r6 = S32(0X703 << 16);
    // 0x80088774: ori         $a2, $a2, 0xC000
    ctx->r6 = ctx->r6 | 0XC000;
    // 0x80088778: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x8008877C: ori         $t4, $t4, 0xF200
    ctx->r12 = ctx->r12 | 0XF200;
    // 0x80088780: lui         $t5, 0xF580
    ctx->r13 = S32(0XF580 << 16);
    // 0x80088784: ori         $t5, $t5, 0x800
    ctx->r13 = ctx->r13 | 0X800;
    // 0x80088788: lui         $t6, 0xF
    ctx->r14 = S32(0XF << 16);
    // 0x8008878C: ori         $t6, $t6, 0xC0FC
    ctx->r14 = ctx->r14 | 0XC0FC;
    // 0x80088790: addiu       $a0, $t8, 0x28
    ctx->r4 = ADD32(ctx->r24, 0X28);
    // 0x80088794: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80088798: sw          $v0, 0x20($t8)
    MEM_W(0X20, ctx->r24) = ctx->r2;
    // 0x8008879C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800887A0: addiu       $v0, $v0, 0x6BD0
    ctx->r2 = ADD32(ctx->r2, 0X6BD0);
    // 0x800887A4: addiu       $v1, $t8, 0x30
    ctx->r3 = ADD32(ctx->r24, 0X30);
    // 0x800887A8: sw          $v0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r2;
    // 0x800887AC: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x800887B0: sw          $v0, 0x28($t8)
    MEM_W(0X28, ctx->r24) = ctx->r2;
    // 0x800887B4: addiu       $v0, $t8, 0x38
    ctx->r2 = ADD32(ctx->r24, 0X38);
    // 0x800887B8: lui         $t3, 0x700
    ctx->r11 = S32(0X700 << 16);
    // 0x800887BC: sw          $a0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r4;
    // 0x800887C0: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800887C4: addiu       $a0, $t8, 0x40
    ctx->r4 = ADD32(ctx->r24, 0X40);
    // 0x800887C8: lui         $t2, 0xE600
    ctx->r10 = S32(0XE600 << 16);
    // 0x800887CC: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x800887D0: sw          $a1, 0x30($t8)
    MEM_W(0X30, ctx->r24) = ctx->r5;
    // 0x800887D4: sw          $t3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r11;
    // 0x800887D8: addiu       $v1, $t8, 0x48
    ctx->r3 = ADD32(ctx->r24, 0X48);
    // 0x800887DC: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x800887E0: sw          $t2, 0x38($t8)
    MEM_W(0X38, ctx->r24) = ctx->r10;
    // 0x800887E4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800887E8: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x800887EC: addiu       $t1, $t8, 0x50
    ctx->r9 = ADD32(ctx->r24, 0X50);
    // 0x800887F0: addiu       $t0, $t8, 0x58
    ctx->r8 = ADD32(ctx->r24, 0X58);
    // 0x800887F4: sw          $v0, 0x40($t8)
    MEM_W(0X40, ctx->r24) = ctx->r2;
    // 0x800887F8: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800887FC: addiu       $a1, $t8, 0x60
    ctx->r5 = ADD32(ctx->r24, 0X60);
    // 0x80088800: sw          $a2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r6;
    // 0x80088804: addiu       $a2, $t8, 0x68
    ctx->r6 = ADD32(ctx->r24, 0X68);
    // 0x80088808: addiu       $a3, $t8, 0x70
    ctx->r7 = ADD32(ctx->r24, 0X70);
    // 0x8008880C: sw          $a0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r4;
    // 0x80088810: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x80088814: sw          $s3, 0x48($t8)
    MEM_W(0X48, ctx->r24) = ctx->r19;
    // 0x80088818: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8008881C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80088820: addiu       $v1, $v1, 0x6C50
    ctx->r3 = ADD32(ctx->r3, 0X6C50);
L_80088824:
    // 0x80088824: sw          $v0, 0x50($t8)
    MEM_W(0X50, ctx->r24) = ctx->r2;
    // 0x80088828: lw          $v0, 0x8C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X8C);
    // 0x8008882C: addiu       $a0, $t8, 0x78
    ctx->r4 = ADD32(ctx->r24, 0X78);
    // 0x80088830: sw          $t1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r9;
    // 0x80088834: sw          $t0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r8;
    // 0x80088838: sw          $a1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r5;
    // 0x8008883C: sw          $a2, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r6;
    // 0x80088840: sw          $a3, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r7;
    // 0x80088844: sw          $a0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r4;
    // 0x80088848: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x8008884C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80088850: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80088854: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80088858: addiu       $v1, $t8, 0x80
    ctx->r3 = ADD32(ctx->r24, 0X80);
    // 0x8008885C: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x80088860: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80088864: sw          $v0, 0x58($t8)
    MEM_W(0X58, ctx->r24) = ctx->r2;
    // 0x80088868: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x8008886C: sw          $t3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r11;
    // 0x80088870: sw          $t2, 0x60($t8)
    MEM_W(0X60, ctx->r24) = ctx->r10;
    // 0x80088874: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80088878: sw          $v0, 0x68($t8)
    MEM_W(0X68, ctx->r24) = ctx->r2;
    // 0x8008887C: addiu       $v0, $t8, 0x88
    ctx->r2 = ADD32(ctx->r24, 0X88);
    // 0x80088880: sw          $t4, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r12;
    // 0x80088884: sw          $s3, 0x70($t8)
    MEM_W(0X70, ctx->r24) = ctx->r19;
    // 0x80088888: sw          $v1, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r3;
    // 0x8008888C: sw          $v0, 0x5F30($t9)
    MEM_W(0X5F30, ctx->r25) = ctx->r2;
    // 0x80088890: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x80088894: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80088898: sw          $t5, 0x78($t8)
    MEM_W(0X78, ctx->r24) = ctx->r13;
    // 0x8008889C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800888A0: sw          $v0, 0x80($t8)
    MEM_W(0X80, ctx->r24) = ctx->r2;
    // 0x800888A4: sw          $t6, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r14;
L_800888A8:
    // 0x800888A8: lui         $v0, 0xE300
    ctx->r2 = S32(0XE300 << 16);
    // 0x800888AC: ori         $v0, $v0, 0x1001
    ctx->r2 = ctx->r2 | 0X1001;
    // 0x800888B0: lui         $a3, 0xD700
    ctx->r7 = S32(0XD700 << 16);
    // 0x800888B4: ori         $a3, $a3, 0x2
    ctx->r7 = ctx->r7 | 0X2;
    // 0x800888B8: lui         $a2, 0x8000
    ctx->r6 = S32(0X8000 << 16);
    // 0x800888BC: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800888C0: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x800888C4: ori         $a2, $a2, 0x8000
    ctx->r6 = ctx->r6 | 0X8000;
    // 0x800888C8: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800888CC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800888D0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800888D4: ori         $v0, $zero, 0xC000
    ctx->r2 = 0 | 0XC000;
    // 0x800888D8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800888DC: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x800888E0: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x800888E4: lw          $a0, 0x8C($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X8C);
    // 0x800888E8: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x800888EC: subu        $a2, $v0, $a0
    ctx->r6 = SUB32(ctx->r2, ctx->r4);
    // 0x800888F0: mult        $a2, $a2
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800888F4: mflo        $s5
    ctx->r21 = lo;
    // 0x800888F8: nop

    // 0x800888FC: nop

    // 0x80088900: mult        $s5, $a2
    result = S64(S32(ctx->r21)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80088904: mflo        $s5
    ctx->r21 = lo;
    // 0x80088908: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x8008890C: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x80088910: mult        $s5, $a2
    result = S64(S32(ctx->r21)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80088914: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80088918: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x8008891C: andi        $v1, $v0, 0xF
    ctx->r3 = ctx->r2 & 0XF;
    // 0x80088920: sltiu       $v0, $v1, 0x8
    ctx->r2 = ctx->r3 < 0X8 ? 1 : 0;
    // 0x80088924: mflo        $s5
    ctx->r21 = lo;
    // 0x80088928: beq         $v0, $zero, L_80088AF4
    if (ctx->r2 == 0) {
        // 0x8008892C: sra         $a2, $s5, 14
        ctx->r6 = S32(SIGNED(ctx->r21) >> 14);
            goto L_80088AF4;
    }
    // 0x8008892C: sra         $a2, $s5, 14
    ctx->r6 = S32(SIGNED(ctx->r21) >> 14);
    // 0x80088930: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80088934: addiu       $v0, $v0, -0x79F8
    ctx->r2 = ADD32(ctx->r2, -0X79F8);
    // 0x80088938: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008893C: addu        $v1, $v1, $v0
    gpr jr_addend_80088944 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80088940: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80088944: jr          $v0
    // 0x80088948: nop

    switch (jr_addend_80088944 >> 2) {
        case 0: goto L_8008894C; break;
        case 1: goto L_80088964; break;
        case 2: goto L_8008899C; break;
        case 3: goto L_800889B4; break;
        case 4: goto L_800889F4; break;
        case 5: goto L_80088A38; break;
        case 6: goto L_80088A98; break;
        case 7: goto L_80088AB0; break;
        default: switch_error(__func__, 0x80088944, 0x80048608);
    }
    // 0x80088948: nop

L_8008894C:
    // 0x8008894C: lui         $a2, 0xFF32
    ctx->r6 = S32(0XFF32 << 16);
    // 0x80088950: ori         $a2, $a2, 0x5FF
    ctx->r6 = ctx->r6 | 0X5FF;
    // 0x80088954: lui         $a3, 0xFFF5
    ctx->r7 = S32(0XFFF5 << 16);
    // 0x80088958: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008895C: j           L_80088AC4
    // 0x80088960: ori         $a3, $a3, 0x8CFF
    ctx->r7 = ctx->r7 | 0X8CFF;
        goto L_80088AC4;
    // 0x80088960: ori         $a3, $a3, 0x8CFF
    ctx->r7 = ctx->r7 | 0X8CFF;
L_80088964:
    // 0x80088964: lui         $a2, 0x5A5A
    ctx->r6 = S32(0X5A5A << 16);
    // 0x80088968: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008896C: ori         $a2, $a2, 0x5AFF
    ctx->r6 = ctx->r6 | 0X5AFF;
    // 0x80088970: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x80088974: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x80088978: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8008897C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80088980: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80088984: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80088988: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008898C: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80088990: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80088994: j           L_800889E4
    // 0x80088998: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
        goto L_800889E4;
    // 0x80088998: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
L_8008899C:
    // 0x8008899C: lui         $a2, 0x28
    ctx->r6 = S32(0X28 << 16);
    // 0x800889A0: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x800889A4: lui         $a3, 0x64FF
    ctx->r7 = S32(0X64FF << 16);
    // 0x800889A8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800889AC: j           L_80088AC4
    // 0x800889B0: ori         $a3, $a3, 0x64FF
    ctx->r7 = ctx->r7 | 0X64FF;
        goto L_80088AC4;
    // 0x800889B0: ori         $a3, $a3, 0x64FF
    ctx->r7 = ctx->r7 | 0X64FF;
L_800889B4:
    // 0x800889B4: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800889B8: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800889BC: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x800889C0: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800889C4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800889C8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800889CC: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x800889D0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800889D4: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800889D8: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800889DC: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800889E0: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
L_800889E4:
    // 0x800889E4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800889E8: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800889EC: j           L_80088AF4
    // 0x800889F0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_80088AF4;
    // 0x800889F0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_800889F4:
    // 0x800889F4: lui         $a2, 0xFF00
    ctx->r6 = S32(0XFF00 << 16);
    // 0x800889F8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800889FC: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x80088A00: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x80088A04: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x80088A08: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80088A0C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80088A10: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80088A14: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80088A18: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80088A1C: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80088A20: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80088A24: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80088A28: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80088A2C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80088A30: j           L_80088AF4
    // 0x80088A34: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
        goto L_80088AF4;
    // 0x80088A34: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
L_80088A38:
    // 0x80088A38: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80088A3C: lw          $a0, 0x5F30($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X5F30);
    // 0x80088A40: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x80088A44: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80088A48: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x80088A4C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80088A50: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80088A54: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80088A58: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x80088A5C: sw          $a0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r4;
    // 0x80088A60: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80088A64: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80088A68: sll         $v1, $a2, 24
    ctx->r3 = S32(ctx->r6 << 24);
    // 0x80088A6C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80088A70: sra         $v0, $a2, 1
    ctx->r2 = S32(SIGNED(ctx->r6) >> 1);
    // 0x80088A74: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80088A78: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80088A7C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80088A80: sll         $v0, $a2, 6
    ctx->r2 = S32(ctx->r6 << 6);
    // 0x80088A84: andi        $v0, $v0, 0xFF00
    ctx->r2 = ctx->r2 & 0XFF00;
    // 0x80088A88: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80088A8C: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x80088A90: j           L_80088AF4
    // 0x80088A94: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
        goto L_80088AF4;
    // 0x80088A94: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
L_80088A98:
    // 0x80088A98: lui         $a2, 0x6432
    ctx->r6 = S32(0X6432 << 16);
    // 0x80088A9C: ori         $a2, $a2, 0x32FF
    ctx->r6 = ctx->r6 | 0X32FF;
    // 0x80088AA0: lui         $a3, 0xC850
    ctx->r7 = S32(0XC850 << 16);
    // 0x80088AA4: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80088AA8: j           L_80088AC4
    // 0x80088AAC: ori         $a3, $a3, 0x5AFF
    ctx->r7 = ctx->r7 | 0X5AFF;
        goto L_80088AC4;
    // 0x80088AAC: ori         $a3, $a3, 0x5AFF
    ctx->r7 = ctx->r7 | 0X5AFF;
L_80088AB0:
    // 0x80088AB0: lui         $a2, 0xFF00
    ctx->r6 = S32(0XFF00 << 16);
    // 0x80088AB4: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x80088AB8: lui         $a3, 0xF0F0
    ctx->r7 = S32(0XF0F0 << 16);
    // 0x80088ABC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80088AC0: ori         $a3, $a3, 0xFF
    ctx->r7 = ctx->r7 | 0XFF;
L_80088AC4:
    // 0x80088AC4: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x80088AC8: lui         $v1, 0xFB00
    ctx->r3 = S32(0XFB00 << 16);
    // 0x80088ACC: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x80088AD0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80088AD4: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x80088AD8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80088ADC: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80088AE0: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80088AE4: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x80088AE8: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x80088AEC: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80088AF0: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
L_80088AF4:
    // 0x80088AF4: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x80088AF8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80088AFC: ori         $a3, $a3, 0x1001
    ctx->r7 = ctx->r7 | 0X1001;
    // 0x80088B00: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x80088B04: lui         $a2, 0xE700
    ctx->r6 = S32(0XE700 << 16);
    // 0x80088B08: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80088B0C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80088B10: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80088B14: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x80088B18: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80088B1C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80088B20: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80088B24: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80088B28: addiu       $v0, $v0, -0x58B0
    ctx->r2 = ADD32(ctx->r2, -0X58B0);
    // 0x80088B2C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80088B30: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80088B34: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80088B38: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x80088B3C: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x80088B40: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80088B44: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x80088B48: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80088B4C: sw          $a3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r7;
    // 0x80088B50: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80088B54: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80088B58: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x80088B5C: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80088B60: sw          $a2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r6;
    // 0x80088B64: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
L_80088B68:
    // 0x80088B68: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x80088B6C: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x80088B70: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x80088B74: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x80088B78: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x80088B7C: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x80088B80: jr          $ra
    // 0x80088B84: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80088B84: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
