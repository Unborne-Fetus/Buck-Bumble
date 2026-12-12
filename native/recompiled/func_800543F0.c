#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800543F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800543F0: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800543F4: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x800543F8: addu        $s7, $a0, $zero
    ctx->r23 = ADD32(ctx->r4, 0);
    // 0x800543FC: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80054400: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80054404: addu        $s6, $s7, $v0
    ctx->r22 = ADD32(ctx->r23, ctx->r2);
    // 0x80054408: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005440C: sw          $zero, 0x5228($v0)
    MEM_W(0X5228, ctx->r2) = 0;
    // 0x80054410: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80054414: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80054418: sw          $zero, -0x373C($v0)
    MEM_W(-0X373C, ctx->r2) = 0;
    // 0x8005441C: addiu       $v0, $s7, 0x68
    ctx->r2 = ADD32(ctx->r23, 0X68);
    // 0x80054420: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80054424: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80054428: sw          $v0, 0x5224($v1)
    MEM_W(0X5224, ctx->r3) = ctx->r2;
    // 0x8005442C: ori         $v0, $zero, 0xB068
    ctx->r2 = 0 | 0XB068;
    // 0x80054430: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x80054434: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80054438: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8005443C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80054440: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80054444: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80054448: lw          $a0, 0x4CC8($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X4CC8);
    // 0x8005444C: addu        $v0, $s7, $v0
    ctx->r2 = ADD32(ctx->r23, ctx->r2);
    // 0x80054450: jal         0x8002AAB0
    // 0x80054454: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_0;
    // 0x80054454: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    after_0:
    // 0x80054458: lui         $a1, 0xDB06
    ctx->r5 = S32(0XDB06 << 16);
    // 0x8005445C: ori         $a1, $a1, 0x4
    ctx->r5 = ctx->r5 | 0X4;
    // 0x80054460: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80054464: lw          $s0, 0x5F30($s3)
    ctx->r16 = MEM_W(ctx->r19, 0X5F30);
    // 0x80054468: lw          $a0, -0x3740($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X3740);
    // 0x8005446C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80054470: sw          $v0, 0x522C($v1)
    MEM_W(0X522C, ctx->r3) = ctx->r2;
    // 0x80054474: lui         $v0, 0xDB06
    ctx->r2 = S32(0XDB06 << 16);
    // 0x80054478: addu        $v1, $s0, $zero
    ctx->r3 = ADD32(ctx->r16, 0);
    // 0x8005447C: addiu       $s0, $s0, 0x8
    ctx->r16 = ADD32(ctx->r16, 0X8);
    // 0x80054480: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80054484: addiu       $v0, $s0, 0x8
    ctx->r2 = ADD32(ctx->r16, 0X8);
    // 0x80054488: sw          $s0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r16;
    // 0x8005448C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80054490: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054494: jal         0x8002AAB0
    // 0x80054498: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_1;
    // 0x80054498: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    after_1:
    // 0x8005449C: lui         $a1, 0xDB06
    ctx->r5 = S32(0XDB06 << 16);
    // 0x800544A0: ori         $a1, $a1, 0xC
    ctx->r5 = ctx->r5 | 0XC;
    // 0x800544A4: lui         $a0, 0x801E
    ctx->r4 = S32(0X801E << 16);
    // 0x800544A8: lw          $v1, 0x5F30($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5F30);
    // 0x800544AC: addiu       $a0, $a0, -0x3530
    ctx->r4 = ADD32(ctx->r4, -0X3530);
    // 0x800544B0: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800544B4: addu        $s0, $v1, $zero
    ctx->r16 = ADD32(ctx->r3, 0);
    // 0x800544B8: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800544BC: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x800544C0: jal         0x8002AAB0
    // 0x800544C4: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_2;
    // 0x800544C4: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    after_2:
    // 0x800544C8: lui         $a1, 0xDB06
    ctx->r5 = S32(0XDB06 << 16);
    // 0x800544CC: ori         $a1, $a1, 0x10
    ctx->r5 = ctx->r5 | 0X10;
    // 0x800544D0: lui         $a0, 0x8016
    ctx->r4 = S32(0X8016 << 16);
    // 0x800544D4: lw          $v1, 0x5F30($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5F30);
    // 0x800544D8: addiu       $a0, $a0, 0x4DB0
    ctx->r4 = ADD32(ctx->r4, 0X4DB0);
    // 0x800544DC: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800544E0: addu        $s0, $v1, $zero
    ctx->r16 = ADD32(ctx->r3, 0);
    // 0x800544E4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800544E8: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x800544EC: jal         0x8002AAB0
    // 0x800544F0: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_3;
    // 0x800544F0: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    after_3:
    // 0x800544F4: lui         $s5, 0xDE00
    ctx->r21 = S32(0XDE00 << 16);
    // 0x800544F8: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800544FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80054500: lui         $s2, 0x800D
    ctx->r18 = S32(0X800D << 16);
    // 0x80054504: addiu       $v0, $v0, -0x3608
    ctx->r2 = ADD32(ctx->r2, -0X3608);
    // 0x80054508: lw          $a3, 0x5F30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X5F30);
    // 0x8005450C: lw          $v1, -0x3708($s2)
    ctx->r3 = MEM_W(ctx->r18, -0X3708);
    // 0x80054510: addu        $a0, $a3, $zero
    ctx->r4 = ADD32(ctx->r7, 0);
    // 0x80054514: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x80054518: sw          $a3, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r7;
    // 0x8005451C: sw          $s5, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r21;
    // 0x80054520: beq         $v1, $zero, L_80054668
    if (ctx->r3 == 0) {
        // 0x80054524: sw          $v0, 0x4($a0)
        MEM_W(0X4, ctx->r4) = ctx->r2;
            goto L_80054668;
    }
    // 0x80054524: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80054528: lui         $s0, 0x801B
    ctx->r16 = S32(0X801B << 16);
    // 0x8005452C: addiu       $s0, $s0, 0x3070
    ctx->r16 = ADD32(ctx->r16, 0X3070);
    // 0x80054530: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80054534: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
    // 0x80054538: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x8005453C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80054540: lui         $a1, 0xBF80
    ctx->r5 = S32(0XBF80 << 16);
    // 0x80054544: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x80054548: addiu       $v0, $v0, -0x3700
    ctx->r2 = ADD32(ctx->r2, -0X3700);
    // 0x8005454C: sw          $s5, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r21;
    // 0x80054550: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x80054554: jal         0x80027864
    // 0x80054558: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    func_80027864(rdram, ctx);
        goto after_4;
    // 0x80054558: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    after_4:
    // 0x8005455C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x80054560: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80054564: lui         $a2, 0xBF80
    ctx->r6 = S32(0XBF80 << 16);
    // 0x80054568: jal         0x80027864
    // 0x8005456C: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    func_80027864(rdram, ctx);
        goto after_5;
    // 0x8005456C: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    after_5:
    // 0x80054570: addiu       $a0, $s0, 0x80
    ctx->r4 = ADD32(ctx->r16, 0X80);
    // 0x80054574: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80054578: lui         $a3, 0xBF80
    ctx->r7 = S32(0XBF80 << 16);
    // 0x8005457C: jal         0x80027864
    // 0x80054580: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_80027864(rdram, ctx);
        goto after_6;
    // 0x80054580: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_6:
    // 0x80054584: lui         $s1, 0x802E
    ctx->r17 = S32(0X802E << 16);
    // 0x80054588: addiu       $s1, $s1, -0x5800
    ctx->r17 = ADD32(ctx->r17, -0X5800);
    // 0x8005458C: lw          $s0, 0x5F30($s3)
    ctx->r16 = MEM_W(ctx->r19, 0X5F30);
    // 0x80054590: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80054594: sw          $zero, -0x3708($s2)
    MEM_W(-0X3708, ctx->r18) = 0;
    // 0x80054598: lui         $s2, 0xE700
    ctx->r18 = S32(0XE700 << 16);
    // 0x8005459C: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x800545A0: addiu       $s0, $s0, 0x8
    ctx->r16 = ADD32(ctx->r16, 0X8);
    // 0x800545A4: sw          $s2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r18;
    // 0x800545A8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800545AC: addiu       $v0, $s0, 0x8
    ctx->r2 = ADD32(ctx->r16, 0X8);
    // 0x800545B0: sw          $s0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r16;
    // 0x800545B4: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x800545B8: lui         $v0, 0xFE00
    ctx->r2 = S32(0XFE00 << 16);
    // 0x800545BC: jal         0x8002AAB0
    // 0x800545C0: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_7;
    // 0x800545C0: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    after_7:
    // 0x800545C4: lui         $a1, 0xE300
    ctx->r5 = S32(0XE300 << 16);
    // 0x800545C8: ori         $a1, $a1, 0xA01
    ctx->r5 = ctx->r5 | 0XA01;
    // 0x800545CC: lui         $a2, 0xFF10
    ctx->r6 = S32(0XFF10 << 16);
    // 0x800545D0: ori         $a2, $a2, 0x13F
    ctx->r6 = ctx->r6 | 0X13F;
    // 0x800545D4: lw          $v1, 0x5F30($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5F30);
    // 0x800545D8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800545DC: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800545E0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800545E4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800545E8: addiu       $s0, $v1, 0x8
    ctx->r16 = ADD32(ctx->r3, 0X8);
    // 0x800545EC: sw          $s2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r18;
    // 0x800545F0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800545F4: lui         $v0, 0x30
    ctx->r2 = S32(0X30 << 16);
    // 0x800545F8: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800545FC: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80054600: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x80054604: sw          $s0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r16;
    // 0x80054608: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x8005460C: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054610: jal         0x8002AAB0
    // 0x80054614: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_8;
    // 0x80054614: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    after_8:
    // 0x80054618: lui         $a1, 0xFFFC
    ctx->r5 = S32(0XFFFC << 16);
    // 0x8005461C: ori         $a1, $a1, 0xFFFC
    ctx->r5 = ctx->r5 | 0XFFFC;
    // 0x80054620: lui         $a2, 0xF64F
    ctx->r6 = S32(0XF64F << 16);
    // 0x80054624: lw          $v1, 0x5F30($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5F30);
    // 0x80054628: ori         $a2, $a2, 0xC3C0
    ctx->r6 = ctx->r6 | 0XC3C0;
    // 0x8005462C: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80054630: lui         $v0, 0xF700
    ctx->r2 = S32(0XF700 << 16);
    // 0x80054634: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80054638: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8005463C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80054640: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
    // 0x80054644: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80054648: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x8005464C: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x80054650: sw          $a0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r4;
    // 0x80054654: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80054658: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8005465C: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054660: sw          $s2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r18;
    // 0x80054664: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
L_80054668:
    // 0x80054668: lui         $s2, 0xED02
    ctx->r18 = S32(0XED02 << 16);
    // 0x8005466C: ori         $s2, $s2, 0x8040
    ctx->r18 = ctx->r18 | 0X8040;
    // 0x80054670: lui         $s4, 0x4D
    ctx->r20 = S32(0X4D << 16);
    // 0x80054674: ori         $s4, $s4, 0x8380
    ctx->r20 = ctx->r20 | 0X8380;
    // 0x80054678: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8005467C: lw          $a3, 0x5F30($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X5F30);
    // 0x80054680: addiu       $v1, $v1, -0x3620
    ctx->r3 = ADD32(ctx->r3, -0X3620);
    // 0x80054684: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x80054688: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x8005468C: sw          $s5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r21;
    // 0x80054690: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80054694: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80054698: addiu       $a1, $v0, -0x80
    ctx->r5 = ADD32(ctx->r2, -0X80);
    // 0x8005469C: sw          $s2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r18;
    // 0x800546A0: sw          $s4, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r20;
    // 0x800546A4: lw          $v0, 0x20($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X20);
    // 0x800546A8: addiu       $t0, $a3, 0x8
    ctx->r8 = ADD32(ctx->r7, 0X8);
    // 0x800546AC: sw          $a3, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r7;
    // 0x800546B0: beq         $v0, $zero, L_80054798
    if (ctx->r2 == 0) {
        // 0x800546B4: sw          $t0, 0x5F30($s3)
        MEM_W(0X5F30, ctx->r19) = ctx->r8;
            goto L_80054798;
    }
    // 0x800546B4: sw          $t0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r8;
    // 0x800546B8: lui         $v1, 0xE300
    ctx->r3 = S32(0XE300 << 16);
    // 0x800546BC: ori         $v1, $v1, 0xA01
    ctx->r3 = ctx->r3 | 0XA01;
    // 0x800546C0: lui         $a0, 0x50
    ctx->r4 = S32(0X50 << 16);
    // 0x800546C4: ori         $a0, $a0, 0x3C0
    ctx->r4 = ctx->r4 | 0X3C0;
    // 0x800546C8: lui         $a2, 0xFF10
    ctx->r6 = S32(0XFF10 << 16);
    // 0x800546CC: ori         $a2, $a2, 0x13F
    ctx->r6 = ctx->r6 | 0X13F;
    // 0x800546D0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800546D4: lui         $s1, 0xE700
    ctx->r17 = S32(0XE700 << 16);
    // 0x800546D8: sw          $v0, 0x20($a1)
    MEM_W(0X20, ctx->r5) = ctx->r2;
    // 0x800546DC: addiu       $a1, $a3, 0x10
    ctx->r5 = ADD32(ctx->r7, 0X10);
    // 0x800546E0: lui         $v0, 0x30
    ctx->r2 = S32(0X30 << 16);
    // 0x800546E4: sw          $s1, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r17;
    // 0x800546E8: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800546EC: sw          $v1, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r3;
    // 0x800546F0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800546F4: lui         $v0, 0xED00
    ctx->r2 = S32(0XED00 << 16);
    // 0x800546F8: addiu       $v1, $a3, 0x18
    ctx->r3 = ADD32(ctx->r7, 0X18);
    // 0x800546FC: sw          $v0, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r2;
    // 0x80054700: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x80054704: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x80054708: sw          $s1, 0x20($a3)
    MEM_W(0X20, ctx->r7) = ctx->r17;
    // 0x8005470C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054710: sw          $a2, 0x28($a3)
    MEM_W(0X28, ctx->r7) = ctx->r6;
    // 0x80054714: lw          $a0, 0x4CC8($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X4CC8);
    // 0x80054718: addiu       $s0, $a3, 0x28
    ctx->r16 = ADD32(ctx->r7, 0X28);
    // 0x8005471C: sw          $a1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r5;
    // 0x80054720: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x80054724: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054728: addiu       $v0, $a3, 0x30
    ctx->r2 = ADD32(ctx->r7, 0X30);
    // 0x8005472C: sw          $s0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r16;
    // 0x80054730: jal         0x8002AAB0
    // 0x80054734: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_9;
    // 0x80054734: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    after_9:
    // 0x80054738: lui         $a1, 0x1
    ctx->r5 = S32(0X1 << 16);
    // 0x8005473C: ori         $a1, $a1, 0x1
    ctx->r5 = ctx->r5 | 0X1;
    // 0x80054740: lui         $a2, 0xF64F
    ctx->r6 = S32(0XF64F << 16);
    // 0x80054744: lw          $v1, 0x5F30($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5F30);
    // 0x80054748: ori         $a2, $a2, 0xC3C0
    ctx->r6 = ctx->r6 | 0XC3C0;
    // 0x8005474C: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80054750: lui         $v0, 0xF700
    ctx->r2 = S32(0XF700 << 16);
    // 0x80054754: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80054758: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8005475C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80054760: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80054764: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
    // 0x80054768: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x8005476C: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x80054770: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054774: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80054778: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8005477C: sw          $s1, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r17;
    // 0x80054780: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054784: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x80054788: sw          $a0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r4;
    // 0x8005478C: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054790: j           L_80054888
    // 0x80054794: sw          $s2, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r18;
        goto L_80054888;
    // 0x80054794: sw          $s2, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r18;
L_80054798:
    // 0x80054798: lw          $v1, 0xC($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XC);
    // 0x8005479C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800547A0: bne         $v1, $v0, L_80054890
    if (ctx->r3 != ctx->r2) {
        // 0x800547A4: lui         $s0, 0x802E
        ctx->r16 = S32(0X802E << 16);
            goto L_80054890;
    }
    // 0x800547A4: lui         $s0, 0x802E
    ctx->r16 = S32(0X802E << 16);
    // 0x800547A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800547AC: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800547B0: beq         $v0, $zero, L_80054890
    if (ctx->r2 == 0) {
        // 0x800547B4: lui         $v1, 0x50
        ctx->r3 = S32(0X50 << 16);
            goto L_80054890;
    }
    // 0x800547B4: lui         $v1, 0x50
    ctx->r3 = S32(0X50 << 16);
    // 0x800547B8: ori         $v1, $v1, 0x3C0
    ctx->r3 = ctx->r3 | 0X3C0;
    // 0x800547BC: lui         $a0, 0xE300
    ctx->r4 = S32(0XE300 << 16);
    // 0x800547C0: ori         $a0, $a0, 0xA01
    ctx->r4 = ctx->r4 | 0XA01;
    // 0x800547C4: lui         $a2, 0xFF10
    ctx->r6 = S32(0XFF10 << 16);
    // 0x800547C8: ori         $a2, $a2, 0x13F
    ctx->r6 = ctx->r6 | 0X13F;
    // 0x800547CC: lui         $v0, 0xED00
    ctx->r2 = S32(0XED00 << 16);
    // 0x800547D0: lui         $s1, 0xE700
    ctx->r17 = S32(0XE700 << 16);
    // 0x800547D4: addiu       $a1, $a3, 0x10
    ctx->r5 = ADD32(ctx->r7, 0X10);
    // 0x800547D8: sw          $v0, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r2;
    // 0x800547DC: sw          $v1, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r3;
    // 0x800547E0: addiu       $v1, $a3, 0x18
    ctx->r3 = ADD32(ctx->r7, 0X18);
    // 0x800547E4: lui         $v0, 0x30
    ctx->r2 = S32(0X30 << 16);
    // 0x800547E8: addiu       $s0, $a3, 0x20
    ctx->r16 = ADD32(ctx->r7, 0X20);
    // 0x800547EC: sw          $s1, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r17;
    // 0x800547F0: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800547F4: sw          $a0, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r4;
    // 0x800547F8: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800547FC: sw          $a2, 0x20($a3)
    MEM_W(0X20, ctx->r7) = ctx->r6;
    // 0x80054800: lw          $a0, 0x4CC8($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X4CC8);
    // 0x80054804: addiu       $v0, $a3, 0x28
    ctx->r2 = ADD32(ctx->r7, 0X28);
    // 0x80054808: sw          $a1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r5;
    // 0x8005480C: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x80054810: sw          $s0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r16;
    // 0x80054814: jal         0x8002AAB0
    // 0x80054818: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_10;
    // 0x80054818: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    after_10:
    // 0x8005481C: lui         $a1, 0x1
    ctx->r5 = S32(0X1 << 16);
    // 0x80054820: ori         $a1, $a1, 0x1
    ctx->r5 = ctx->r5 | 0X1;
    // 0x80054824: lui         $a2, 0xF64F
    ctx->r6 = S32(0XF64F << 16);
    // 0x80054828: lw          $v1, 0x5F30($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5F30);
    // 0x8005482C: ori         $a2, $a2, 0xC3C0
    ctx->r6 = ctx->r6 | 0XC3C0;
    // 0x80054830: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80054834: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80054838: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8005483C: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80054840: sw          $s1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r17;
    // 0x80054844: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054848: lui         $v0, 0xF700
    ctx->r2 = S32(0XF700 << 16);
    // 0x8005484C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80054850: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80054854: sw          $v1, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r3;
    // 0x80054858: sw          $a0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r4;
    // 0x8005485C: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x80054860: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x80054864: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80054868: addiu       $a0, $v1, 0x18
    ctx->r4 = ADD32(ctx->r3, 0X18);
    // 0x8005486C: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054870: sw          $s1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r17;
    // 0x80054874: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054878: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x8005487C: sw          $a0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r4;
    // 0x80054880: sw          $v0, 0x5F30($s3)
    MEM_W(0X5F30, ctx->r19) = ctx->r2;
    // 0x80054884: sw          $s2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r18;
L_80054888:
    // 0x80054888: sw          $s4, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r20;
    // 0x8005488C: lui         $s0, 0x802E
    ctx->r16 = S32(0X802E << 16);
L_80054890:
    // 0x80054890: addiu       $s0, $s0, -0x5800
    ctx->r16 = ADD32(ctx->r16, -0X5800);
    // 0x80054894: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80054898: lui         $s4, 0xE300
    ctx->r20 = S32(0XE300 << 16);
    // 0x8005489C: ori         $s4, $s4, 0xA01
    ctx->r20 = ctx->r20 | 0XA01;
    // 0x800548A0: lui         $s3, 0xFF10
    ctx->r19 = S32(0XFF10 << 16);
    // 0x800548A4: lui         $s5, 0x8003
    ctx->r21 = S32(0X8003 << 16);
    // 0x800548A8: lw          $v0, 0x5F30($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X5F30);
    // 0x800548AC: ori         $s3, $s3, 0x13F
    ctx->r19 = ctx->r19 | 0X13F;
    // 0x800548B0: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800548B4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800548B8: sw          $v0, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r2;
    // 0x800548BC: lui         $v0, 0xFE00
    ctx->r2 = S32(0XFE00 << 16);
    // 0x800548C0: jal         0x8002AAB0
    // 0x800548C4: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_11;
    // 0x800548C4: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    after_11:
    // 0x800548C8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800548CC: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x800548D0: lui         $s1, 0xE700
    ctx->r17 = S32(0XE700 << 16);
    // 0x800548D4: lw          $v1, 0x5F30($s5)
    ctx->r3 = MEM_W(ctx->r21, 0X5F30);
    // 0x800548D8: lui         $s2, 0x30
    ctx->r18 = S32(0X30 << 16);
    // 0x800548DC: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800548E0: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800548E4: addiu       $s0, $v1, 0x8
    ctx->r16 = ADD32(ctx->r3, 0X8);
    // 0x800548E8: sw          $s1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r17;
    // 0x800548EC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800548F0: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800548F4: sw          $v1, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r3;
    // 0x800548F8: sw          $s0, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r16;
    // 0x800548FC: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x80054900: sw          $s2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r18;
    // 0x80054904: sw          $v0, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r2;
    // 0x80054908: jal         0x8002AAB0
    // 0x8005490C: sw          $s3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r19;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_12;
    // 0x8005490C: sw          $s3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r19;
    after_12:
    // 0x80054910: lui         $a2, 0xFFFC
    ctx->r6 = S32(0XFFFC << 16);
    // 0x80054914: ori         $a2, $a2, 0xFFFC
    ctx->r6 = ctx->r6 | 0XFFFC;
    // 0x80054918: lui         $a1, 0xF64D
    ctx->r5 = S32(0XF64D << 16);
    // 0x8005491C: ori         $a1, $a1, 0x8384
    ctx->r5 = ctx->r5 | 0X8384;
    // 0x80054920: lui         $a0, 0x2
    ctx->r4 = S32(0X2 << 16);
    // 0x80054924: ori         $a0, $a0, 0x8040
    ctx->r4 = ctx->r4 | 0X8040;
    // 0x80054928: lw          $v1, 0x5F30($s5)
    ctx->r3 = MEM_W(ctx->r21, 0X5F30);
    // 0x8005492C: lui         $s6, 0xF700
    ctx->r22 = S32(0XF700 << 16);
    // 0x80054930: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80054934: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80054938: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8005493C: sw          $s6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r22;
    // 0x80054940: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80054944: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x80054948: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x8005494C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80054950: addu        $v0, $s7, $v0
    ctx->r2 = ADD32(ctx->r23, ctx->r2);
    // 0x80054954: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x80054958: sw          $s1, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r17;
    // 0x8005495C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80054960: sw          $s3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r19;
    // 0x80054964: lw          $a0, 0x4CC8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4CC8);
    // 0x80054968: addiu       $s0, $v1, 0x10
    ctx->r16 = ADD32(ctx->r3, 0X10);
    // 0x8005496C: sw          $v1, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r3;
    // 0x80054970: addiu       $v1, $v1, 0x18
    ctx->r3 = ADD32(ctx->r3, 0X18);
    // 0x80054974: sw          $a1, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r5;
    // 0x80054978: sw          $s0, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r16;
    // 0x8005497C: jal         0x8002AAB0
    // 0x80054980: sw          $v1, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r3;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_13;
    // 0x80054980: sw          $v1, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r3;
    after_13:
    // 0x80054984: lw          $a1, 0x5F30($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X5F30);
    // 0x80054988: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x8005498C: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x80054990: sw          $s4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r20;
    // 0x80054994: sw          $s2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r18;
    // 0x80054998: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005499C: lw          $v0, -0x5C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X5C);
    // 0x800549A0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800549A4: beq         $v0, $zero, L_80054A04
    if (ctx->r2 == 0) {
        // 0x800549A8: sw          $a1, 0x5F30($s5)
        MEM_W(0X5F30, ctx->r21) = ctx->r5;
            goto L_80054A04;
    }
    // 0x800549A8: sw          $a1, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r5;
    // 0x800549AC: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x800549B0: sw          $v0, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r2;
    // 0x800549B4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800549B8: sw          $s6, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r22;
    // 0x800549BC: lbu         $a0, -0x6AD4($v0)
    ctx->r4 = MEM_BU(ctx->r2, -0X6AD4);
    // 0x800549C0: addiu       $v0, $v0, -0x6AD4
    ctx->r2 = ADD32(ctx->r2, -0X6AD4);
    // 0x800549C4: lbu         $v1, 0x1($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X1);
    // 0x800549C8: lbu         $v0, 0x2($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2);
    // 0x800549CC: sll         $a0, $a0, 8
    ctx->r4 = S32(ctx->r4 << 8);
    // 0x800549D0: andi        $a0, $a0, 0xF800
    ctx->r4 = ctx->r4 & 0XF800;
    // 0x800549D4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800549D8: andi        $v1, $v1, 0x7C0
    ctx->r3 = ctx->r3 & 0X7C0;
    // 0x800549DC: or          $a0, $a0, $v1
    ctx->r4 = ctx->r4 | ctx->r3;
    // 0x800549E0: srl         $v0, $v0, 2
    ctx->r2 = S32(U32(ctx->r2) >> 2);
    // 0x800549E4: andi        $v0, $v0, 0x3E
    ctx->r2 = ctx->r2 & 0X3E;
    // 0x800549E8: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800549EC: ori         $v0, $a0, 0x1
    ctx->r2 = ctx->r4 | 0X1;
    // 0x800549F0: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800549F4: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800549F8: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x800549FC: j           L_80054A1C
    // 0x80054A00: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
        goto L_80054A1C;
    // 0x80054A00: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_80054A04:
    // 0x80054A04: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x80054A08: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80054A0C: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x80054A10: sw          $v0, 0x5F30($s5)
    MEM_W(0X5F30, ctx->r21) = ctx->r2;
    // 0x80054A14: sw          $s6, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r22;
    // 0x80054A18: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
L_80054A1C:
    // 0x80054A1C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80054A20: lw          $v1, -0x74($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X74);
    // 0x80054A24: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80054A28: bne         $v1, $v0, L_80054A60
    if (ctx->r3 != ctx->r2) {
        // 0x80054A2C: lui         $a3, 0xF636
        ctx->r7 = S32(0XF636 << 16);
            goto L_80054A60;
    }
    // 0x80054A2C: lui         $a3, 0xF636
    ctx->r7 = S32(0XF636 << 16);
    // 0x80054A30: lui         $a2, 0xF64D
    ctx->r6 = S32(0XF64D << 16);
    // 0x80054A34: ori         $a2, $a2, 0x4384
    ctx->r6 = ctx->r6 | 0X4384;
    // 0x80054A38: lui         $a1, 0x2
    ctx->r5 = S32(0X2 << 16);
    // 0x80054A3C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80054A40: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x80054A44: ori         $a1, $a1, 0x8040
    ctx->r5 = ctx->r5 | 0X8040;
    // 0x80054A48: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80054A4C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80054A50: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80054A54: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80054A58: j           L_80054AA8
    // 0x80054A5C: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
        goto L_80054AA8;
    // 0x80054A5C: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
L_80054A60:
    // 0x80054A60: ori         $a3, $a3, 0xC1D8
    ctx->r7 = ctx->r7 | 0XC1D8;
    // 0x80054A64: lui         $a1, 0x5
    ctx->r5 = S32(0X5 << 16);
    // 0x80054A68: ori         $a1, $a1, 0x44
    ctx->r5 = ctx->r5 | 0X44;
    // 0x80054A6C: lui         $t0, 0xF64A
    ctx->r8 = S32(0XF64A << 16);
    // 0x80054A70: ori         $t0, $t0, 0xC378
    ctx->r8 = ctx->r8 | 0XC378;
    // 0x80054A74: lui         $a2, 0x19
    ctx->r6 = S32(0X19 << 16);
    // 0x80054A78: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80054A7C: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x80054A80: ori         $a2, $a2, 0x1E4
    ctx->r6 = ctx->r6 | 0X1E4;
    // 0x80054A84: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80054A88: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80054A8C: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x80054A90: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x80054A94: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80054A98: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80054A9C: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80054AA0: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80054AA4: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
L_80054AA8:
    // 0x80054AA8: lui         $a2, 0xDC08
    ctx->r6 = S32(0XDC08 << 16);
    // 0x80054AAC: ori         $a2, $a2, 0x8
    ctx->r6 = ctx->r6 | 0X8;
    // 0x80054AB0: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x80054AB4: ori         $t1, $t1, 0xA01
    ctx->r9 = ctx->r9 | 0XA01;
    // 0x80054AB8: lui         $t4, 0xDC08
    ctx->r12 = S32(0XDC08 << 16);
    // 0x80054ABC: ori         $t4, $t4, 0x60A
    ctx->r12 = ctx->r12 | 0X60A;
    // 0x80054AC0: lui         $t5, 0xDC08
    ctx->r13 = S32(0XDC08 << 16);
    // 0x80054AC4: ori         $t5, $t5, 0x90A
    ctx->r13 = ctx->r13 | 0X90A;
    // 0x80054AC8: lui         $t6, 0xDC08
    ctx->r14 = S32(0XDC08 << 16);
    // 0x80054ACC: ori         $t6, $t6, 0xC0A
    ctx->r14 = ctx->r14 | 0XC0A;
    // 0x80054AD0: lui         $s0, 0xE200
    ctx->r16 = S32(0XE200 << 16);
    // 0x80054AD4: ori         $s0, $s0, 0x1C
    ctx->r16 = ctx->r16 | 0X1C;
    // 0x80054AD8: lui         $t7, 0xC811
    ctx->r15 = S32(0XC811 << 16);
    // 0x80054ADC: ori         $t7, $t7, 0x2048
    ctx->r15 = ctx->r15 | 0X2048;
    // 0x80054AE0: lui         $t0, 0x1
    ctx->r8 = S32(0X1 << 16);
    // 0x80054AE4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80054AE8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80054AEC: lhu         $a0, -0x6AD8($v0)
    ctx->r4 = MEM_HU(ctx->r2, -0X6AD8);
    // 0x80054AF0: lhu         $t3, -0x6AD6($v1)
    ctx->r11 = MEM_HU(ctx->r3, -0X6AD6);
    // 0x80054AF4: ori         $t0, $t0, 0xF400
    ctx->r8 = ctx->r8 | 0XF400;
    // 0x80054AF8: subu        $a0, $a0, $t3
    ctx->r4 = SUB32(ctx->r4, ctx->r11);
    // 0x80054AFC: div         $zero, $t0, $a0
    lo = S32(S64(S32(ctx->r8)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r8)) % S64(S32(ctx->r4)));
    // 0x80054B00: bne         $a0, $zero, L_80054B0C
    if (ctx->r4 != 0) {
        // 0x80054B04: nop
    
            goto L_80054B0C;
    }
    // 0x80054B04: nop

    // 0x80054B08: break       7
    do_break(2147830536);
L_80054B0C:
    // 0x80054B0C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80054B10: bne         $a0, $at, L_80054B24
    if (ctx->r4 != ctx->r1) {
        // 0x80054B14: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80054B24;
    }
    // 0x80054B14: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80054B18: bne         $t0, $at, L_80054B24
    if (ctx->r8 != ctx->r1) {
        // 0x80054B1C: nop
    
            goto L_80054B24;
    }
    // 0x80054B1C: nop

    // 0x80054B20: break       6
    do_break(2147830560);
L_80054B24:
    // 0x80054B24: mflo        $t0
    ctx->r8 = lo;
    // 0x80054B28: lui         $s3, 0xD9FF
    ctx->r19 = S32(0XD9FF << 16);
    // 0x80054B2C: ori         $s3, $s3, 0xFFFF
    ctx->r19 = ctx->r19 | 0XFFFF;
    // 0x80054B30: lui         $s2, 0x21
    ctx->r18 = S32(0X21 << 16);
    // 0x80054B34: ori         $s2, $s2, 0x4
    ctx->r18 = ctx->r18 | 0X4;
    // 0x80054B38: lui         $s1, 0xE300
    ctx->r17 = S32(0XE300 << 16);
    // 0x80054B3C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x80054B40: lw          $a1, 0x5F30($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X5F30);
    // 0x80054B44: ori         $s1, $s1, 0x1201
    ctx->r17 = ctx->r17 | 0X1201;
    // 0x80054B48: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x80054B4C: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x80054B50: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80054B54: addiu       $v0, $v0, -0x3738
    ctx->r2 = ADD32(ctx->r2, -0X3738);
    // 0x80054B58: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80054B5C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80054B60: addiu       $v1, $a1, 0x8
    ctx->r3 = ADD32(ctx->r5, 0X8);
    // 0x80054B64: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x80054B68: addiu       $a2, $a1, 0x10
    ctx->r6 = ADD32(ctx->r5, 0X10);
    // 0x80054B6C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80054B70: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x80054B74: addiu       $t2, $a1, 0x18
    ctx->r10 = ADD32(ctx->r5, 0X18);
    // 0x80054B78: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80054B7C: sw          $t1, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r9;
    // 0x80054B80: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80054B84: lui         $v0, 0xDB02
    ctx->r2 = S32(0XDB02 << 16);
    // 0x80054B88: sw          $v0, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r2;
    // 0x80054B8C: addiu       $v0, $zero, 0x30
    ctx->r2 = ADD32(0, 0X30);
    // 0x80054B90: addiu       $t1, $a1, 0x20
    ctx->r9 = ADD32(ctx->r5, 0X20);
    // 0x80054B94: sw          $a1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r5;
    // 0x80054B98: sw          $v1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r3;
    // 0x80054B9C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80054BA0: addiu       $v1, $v1, -0x69E8
    ctx->r3 = ADD32(ctx->r3, -0X69E8);
    // 0x80054BA4: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x80054BA8: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80054BAC: addiu       $a2, $zero, 0x1F4
    ctx->r6 = ADD32(0, 0X1F4);
    // 0x80054BB0: subu        $a2, $a2, $t3
    ctx->r6 = SUB32(ctx->r6, ctx->r11);
    // 0x80054BB4: sll         $a2, $a2, 8
    ctx->r6 = S32(ctx->r6 << 8);
    // 0x80054BB8: div         $zero, $a2, $a0
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r4)));
    // 0x80054BBC: bne         $a0, $zero, L_80054BC8
    if (ctx->r4 != 0) {
        // 0x80054BC0: nop
    
            goto L_80054BC8;
    }
    // 0x80054BC0: nop

    // 0x80054BC4: break       7
    do_break(2147830724);
L_80054BC8:
    // 0x80054BC8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80054BCC: bne         $a0, $at, L_80054BE0
    if (ctx->r4 != ctx->r1) {
        // 0x80054BD0: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80054BE0;
    }
    // 0x80054BD0: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80054BD4: bne         $a2, $at, L_80054BE0
    if (ctx->r6 != ctx->r1) {
        // 0x80054BD8: nop
    
            goto L_80054BE0;
    }
    // 0x80054BD8: nop

    // 0x80054BDC: break       6
    do_break(2147830748);
L_80054BE0:
    // 0x80054BE0: mflo        $a2
    ctx->r6 = lo;
    // 0x80054BE4: addiu       $a0, $a1, 0x28
    ctx->r4 = ADD32(ctx->r5, 0X28);
    // 0x80054BE8: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80054BEC: sw          $t4, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r12;
    // 0x80054BF0: sw          $v1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r3;
    // 0x80054BF4: sw          $t5, 0x20($a1)
    MEM_W(0X20, ctx->r5) = ctx->r13;
    // 0x80054BF8: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x80054BFC: addiu       $v0, $a1, 0x30
    ctx->r2 = ADD32(ctx->r5, 0X30);
    // 0x80054C00: addiu       $v1, $v1, -0x8
    ctx->r3 = ADD32(ctx->r3, -0X8);
    // 0x80054C04: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x80054C08: sw          $t1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r9;
    // 0x80054C0C: addiu       $t1, $a1, 0x38
    ctx->r9 = ADD32(ctx->r5, 0X38);
    // 0x80054C10: addiu       $t2, $a1, 0x40
    ctx->r10 = ADD32(ctx->r5, 0X40);
    // 0x80054C14: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x80054C18: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x80054C1C: sw          $t6, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r14;
    // 0x80054C20: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x80054C24: sw          $s0, 0x30($a1)
    MEM_W(0X30, ctx->r5) = ctx->r16;
    // 0x80054C28: sw          $t7, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r15;
    // 0x80054C2C: lui         $v0, 0xF800
    ctx->r2 = S32(0XF800 << 16);
    // 0x80054C30: sw          $v0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r2;
    // 0x80054C34: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80054C38: addiu       $v1, $v0, -0x6AD4
    ctx->r3 = ADD32(ctx->r2, -0X6AD4);
    // 0x80054C3C: lbu         $v0, -0x6AD4($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6AD4);
    // 0x80054C40: addiu       $t3, $a1, 0x48
    ctx->r11 = ADD32(ctx->r5, 0X48);
    // 0x80054C44: sw          $t1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r9;
    // 0x80054C48: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x80054C4C: sw          $t3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r11;
    // 0x80054C50: lbu         $a0, 0x1($v1)
    ctx->r4 = MEM_BU(ctx->r3, 0X1);
    // 0x80054C54: lbu         $v1, 0x2($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X2);
    // 0x80054C58: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80054C5C: sll         $a0, $a0, 16
    ctx->r4 = S32(ctx->r4 << 16);
    // 0x80054C60: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x80054C64: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x80054C68: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80054C6C: ori         $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 | 0XFF;
    // 0x80054C70: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x80054C74: lui         $v0, 0xDB08
    ctx->r2 = S32(0XDB08 << 16);
    // 0x80054C78: addiu       $a0, $a1, 0x50
    ctx->r4 = ADD32(ctx->r5, 0X50);
    // 0x80054C7C: sw          $v0, 0x40($a1)
    MEM_W(0X40, ctx->r5) = ctx->r2;
    // 0x80054C80: addiu       $v0, $a1, 0x58
    ctx->r2 = ADD32(ctx->r5, 0X58);
    // 0x80054C84: sll         $t0, $t0, 16
    ctx->r8 = S32(ctx->r8 << 16);
    // 0x80054C88: andi        $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 & 0XFFFF;
    // 0x80054C8C: or          $t0, $t0, $a2
    ctx->r8 = ctx->r8 | ctx->r6;
    // 0x80054C90: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x80054C94: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x80054C98: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x80054C9C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80054CA0: lw          $v1, -0x69C8($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X69C8);
    // 0x80054CA4: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x80054CA8: sw          $s3, 0x48($a1)
    MEM_W(0X48, ctx->r5) = ctx->r19;
    // 0x80054CAC: sw          $s2, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r18;
    // 0x80054CB0: sw          $s1, 0x50($a1)
    MEM_W(0X50, ctx->r5) = ctx->r17;
    // 0x80054CB4: bne         $v1, $zero, L_80054D1C
    if (ctx->r3 != 0) {
        // 0x80054CB8: sw          $v0, 0x4($a0)
        MEM_W(0X4, ctx->r4) = ctx->r2;
            goto L_80054D1C;
    }
    // 0x80054CB8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80054CBC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80054CC0: lw          $a0, 0x7320($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X7320);
    // 0x80054CC4: jal         0x800969C4
    // 0x80054CC8: nop

    func_800969C4(rdram, ctx);
        goto after_14;
    // 0x80054CC8: nop

    after_14:
    // 0x80054CCC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80054CD0: addiu       $v1, $v0, -0x80
    ctx->r3 = ADD32(ctx->r2, -0X80);
    // 0x80054CD4: lw          $v0, 0x24($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X24);
    // 0x80054CD8: beq         $v0, $zero, L_80054D0C
    if (ctx->r2 == 0) {
        // 0x80054CDC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80054D0C;
    }
    // 0x80054CDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80054CE0: lw          $v1, 0xC($v1)
    ctx->r3 = MEM_W(ctx->r3, 0XC);
    // 0x80054CE4: bne         $v1, $v0, L_80054D00
    if (ctx->r3 != ctx->r2) {
        // 0x80054CE8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80054D00;
    }
    // 0x80054CE8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80054CEC: lw          $a0, 0x5224($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5224);
    // 0x80054CF0: jal         0x80054EC8
    // 0x80054CF4: nop

    func_80054EC8(rdram, ctx);
        goto after_15;
    // 0x80054CF4: nop

    after_15:
    // 0x80054CF8: j           L_80054D10
    // 0x80054CFC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_80054D10;
    // 0x80054CFC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80054D00:
    // 0x80054D00: lw          $a0, 0x5224($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5224);
    // 0x80054D04: jal         0x80055204
    // 0x80054D08: nop

    func_80055204(rdram, ctx);
        goto after_16;
    // 0x80054D08: nop

    after_16:
L_80054D0C:
    // 0x80054D0C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80054D10:
    // 0x80054D10: lw          $a0, 0x7324($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X7324);
    // 0x80054D14: jal         0x800969C4
    // 0x80054D18: nop

    func_800969C4(rdram, ctx);
        goto after_17;
    // 0x80054D18: nop

    after_17:
L_80054D1C:
    // 0x80054D1C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80054D20: jal         0x800B9A3C
    // 0x80054D24: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    func_800B9A3C(rdram, ctx);
        goto after_18;
    // 0x80054D24: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    after_18:
    // 0x80054D28: lui         $a1, 0x1
    ctx->r5 = S32(0X1 << 16);
    // 0x80054D2C: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80054D30: ori         $a1, $a1, 0x4CA8
    ctx->r5 = ctx->r5 | 0X4CA8;
    // 0x80054D34: lui         $v1, 0xE900
    ctx->r3 = S32(0XE900 << 16);
    // 0x80054D38: lw          $v0, 0x5F30($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5F30);
    // 0x80054D3C: addu        $s1, $s7, $a1
    ctx->r17 = ADD32(ctx->r23, ctx->r5);
    // 0x80054D40: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80054D44: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80054D48: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    // 0x80054D4C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80054D50: addiu       $a0, $v0, 0x8
    ctx->r4 = ADD32(ctx->r2, 0X8);
    // 0x80054D54: lui         $v1, 0xDF00
    ctx->r3 = S32(0XDF00 << 16);
    // 0x80054D58: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80054D5C: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x80054D60: sltu        $a0, $a0, $s1
    ctx->r4 = ctx->r4 < ctx->r17 ? 1 : 0;
    // 0x80054D64: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80054D68: bne         $a0, $zero, L_80054D88
    if (ctx->r4 != 0) {
        // 0x80054D6C: sw          $zero, 0x4($v0)
        MEM_W(0X4, ctx->r2) = 0;
            goto L_80054D88;
    }
    // 0x80054D6C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80054D70: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80054D74: addiu       $a0, $a0, 0x3C90
    ctx->r4 = ADD32(ctx->r4, 0X3C90);
    // 0x80054D78: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80054D7C: addiu       $a1, $a1, 0x3C94
    ctx->r5 = ADD32(ctx->r5, 0X3C94);
    // 0x80054D80: jal         0x800A0BB0
    // 0x80054D84: addiu       $a2, $zero, 0x1AF
    ctx->r6 = ADD32(0, 0X1AF);
    func_800A0BB0(rdram, ctx);
        goto after_19;
    // 0x80054D84: addiu       $a2, $zero, 0x1AF
    ctx->r6 = ADD32(0, 0X1AF);
    after_19:
L_80054D88:
    // 0x80054D88: lw          $a1, 0x5F30($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5F30);
    // 0x80054D8C: addiu       $a0, $s7, 0x68
    ctx->r4 = ADD32(ctx->r23, 0X68);
    // 0x80054D90: addiu       $a1, $a1, -0x68
    ctx->r5 = ADD32(ctx->r5, -0X68);
    // 0x80054D94: jal         0x8002B240
    // 0x80054D98: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    osWritebackDCache_recomp(rdram, ctx);
        goto after_20;
    // 0x80054D98: subu        $a1, $a1, $s7
    ctx->r5 = SUB32(ctx->r5, ctx->r23);
    after_20:
    // 0x80054D9C: addu        $a1, $s7, $zero
    ctx->r5 = ADD32(ctx->r23, 0);
    // 0x80054DA0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80054DA4: lw          $a0, -0x5C78($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X5C78);
    // 0x80054DA8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80054DAC: lui         $v1, 0x8001
    ctx->r3 = S32(0X8001 << 16);
    // 0x80054DB0: addiu       $v1, $v1, 0x18C0
    ctx->r3 = ADD32(ctx->r3, 0X18C0);
    // 0x80054DB4: sw          $v0, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r2;
    // 0x80054DB8: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x80054DBC: addiu       $v0, $v0, 0x1990
    ctx->r2 = ADD32(ctx->r2, 0X1990);
    // 0x80054DC0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80054DC4: sw          $v0, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r2;
    // 0x80054DC8: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x80054DCC: addiu       $v0, $v0, 0x1990
    ctx->r2 = ADD32(ctx->r2, 0X1990);
    // 0x80054DD0: sw          $v0, 0x20($a1)
    MEM_W(0X20, ctx->r5) = ctx->r2;
    // 0x80054DD4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80054DD8: addiu       $v0, $v0, -0x2450
    ctx->r2 = ADD32(ctx->r2, -0X2450);
    // 0x80054DDC: sw          $v0, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r2;
    // 0x80054DE0: lui         $v0, 0x8011
    ctx->r2 = S32(0X8011 << 16);
    // 0x80054DE4: addiu       $v0, $v0, -0x70D0
    ctx->r2 = ADD32(ctx->r2, -0X70D0);
    // 0x80054DE8: sw          $v0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r2;
    // 0x80054DEC: addiu       $v0, $v0, 0x3E80
    ctx->r2 = ADD32(ctx->r2, 0X3E80);
    // 0x80054DF0: sw          $v0, 0x3C($a1)
    MEM_W(0X3C, ctx->r5) = ctx->r2;
    // 0x80054DF4: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x80054DF8: sw          $v0, 0x2C($a1)
    MEM_W(0X2C, ctx->r5) = ctx->r2;
    // 0x80054DFC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80054E00: addiu       $v0, $v0, 0x7F30
    ctx->r2 = ADD32(ctx->r2, 0X7F30);
    // 0x80054E04: sw          $v0, 0x30($a1)
    MEM_W(0X30, ctx->r5) = ctx->r2;
    // 0x80054E08: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x80054E0C: sw          $v0, 0x34($a1)
    MEM_W(0X34, ctx->r5) = ctx->r2;
    // 0x80054E10: lui         $v0, 0x8011
    ctx->r2 = S32(0X8011 << 16);
    // 0x80054E14: addiu       $v0, $v0, -0x7CD0
    ctx->r2 = ADD32(ctx->r2, -0X7CD0);
    // 0x80054E18: sw          $v0, 0x48($a1)
    MEM_W(0X48, ctx->r5) = ctx->r2;
    // 0x80054E1C: addiu       $v0, $zero, 0xC00
    ctx->r2 = ADD32(0, 0XC00);
    // 0x80054E20: sw          $v0, 0x4C($a1)
    MEM_W(0X4C, ctx->r5) = ctx->r2;
    // 0x80054E24: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
    // 0x80054E28: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x80054E2C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80054E30: addiu       $v0, $v0, 0x5F68
    ctx->r2 = ADD32(ctx->r2, 0X5F68);
    // 0x80054E34: sw          $v0, 0x50($a1)
    MEM_W(0X50, ctx->r5) = ctx->r2;
    // 0x80054E38: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80054E3C: lw          $a3, 0x5224($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X5224);
    // 0x80054E40: lw          $v0, 0x5F30($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5F30);
    // 0x80054E44: ori         $a2, $zero, 0xB000
    ctx->r6 = 0 | 0XB000;
    // 0x80054E48: sw          $zero, 0x14($a1)
    MEM_W(0X14, ctx->r5) = 0;
    // 0x80054E4C: sw          $v1, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r3;
    // 0x80054E50: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
    // 0x80054E54: sw          $s1, 0x54($a1)
    MEM_W(0X54, ctx->r5) = ctx->r17;
    // 0x80054E58: addu        $v1, $a3, $a2
    ctx->r3 = ADD32(ctx->r7, ctx->r6);
    // 0x80054E5C: subu        $v0, $v0, $a2
    ctx->r2 = SUB32(ctx->r2, ctx->r6);
    // 0x80054E60: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x80054E64: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x80054E68: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80054E6C: sw          $v0, 0x44($a1)
    MEM_W(0X44, ctx->r5) = ctx->r2;
    // 0x80054E70: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80054E74: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80054E78: sw          $v1, 0x40($a1)
    MEM_W(0X40, ctx->r5) = ctx->r3;
    // 0x80054E7C: lw          $v0, 0x4CC8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4CC8);
    // 0x80054E80: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80054E84: jal         0x80028370
    // 0x80054E88: sw          $v0, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r2;
    osSendMesg_recomp(rdram, ctx);
        goto after_21;
    // 0x80054E88: sw          $v0, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r2;
    after_21:
    // 0x80054E8C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80054E90: lw          $v0, 0x5220($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5220);
    // 0x80054E94: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x80054E98: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x80054E9C: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x80054EA0: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80054EA4: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80054EA8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80054EAC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80054EB0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80054EB4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80054EB8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80054EBC: sw          $v0, 0x5220($v1)
    MEM_W(0X5220, ctx->r3) = ctx->r2;
    // 0x80054EC0: jr          $ra
    // 0x80054EC4: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80054EC4: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
