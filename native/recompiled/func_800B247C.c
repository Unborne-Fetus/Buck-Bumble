#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B247C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B247C: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800B2480: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800B2484: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800B2488: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800B248C: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800B2490: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800B2494: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800B2498: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800B249C: lw          $v1, 0xC($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XC);
    // 0x800B24A0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B24A4: bne         $v1, $v0, L_800B2698
    if (ctx->r3 != ctx->r2) {
        // 0x800B24A8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B2698;
    }
    // 0x800B24A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B24AC: lw          $t8, -0x69A0($v0)
    ctx->r24 = MEM_W(ctx->r2, -0X69A0);
    // 0x800B24B0: beq         $t8, $zero, L_800B2698
    if (ctx->r24 == 0) {
        // 0x800B24B4: nop
    
            goto L_800B2698;
    }
    // 0x800B24B4: nop

    // 0x800B24B8: lw          $v0, 0x24($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X24);
    // 0x800B24BC: beq         $v0, $zero, L_800B2698
    if (ctx->r2 == 0) {
        // 0x800B24C0: lui         $t5, 0xE300
        ctx->r13 = S32(0XE300 << 16);
            goto L_800B2698;
    }
    // 0x800B24C0: lui         $t5, 0xE300
    ctx->r13 = S32(0XE300 << 16);
    // 0x800B24C4: ori         $t5, $t5, 0xA01
    ctx->r13 = ctx->r13 | 0XA01;
    // 0x800B24C8: lui         $t7, 0xE200
    ctx->r15 = S32(0XE200 << 16);
    // 0x800B24CC: ori         $t7, $t7, 0x1C
    ctx->r15 = ctx->r15 | 0X1C;
    // 0x800B24D0: lui         $t2, 0xC08
    ctx->r10 = S32(0XC08 << 16);
    // 0x800B24D4: ori         $t2, $t2, 0x4000
    ctx->r10 = ctx->r10 | 0X4000;
    // 0x800B24D8: lui         $s0, 0xE300
    ctx->r16 = S32(0XE300 << 16);
    // 0x800B24DC: ori         $s0, $s0, 0xC00
    ctx->r16 = ctx->r16 | 0XC00;
    // 0x800B24E0: lui         $s2, 0xFCFF
    ctx->r18 = S32(0XFCFF << 16);
    // 0x800B24E4: ori         $s2, $s2, 0xFFFF
    ctx->r18 = ctx->r18 | 0XFFFF;
    // 0x800B24E8: lui         $s1, 0xFFFD
    ctx->r17 = S32(0XFFFD << 16);
    // 0x800B24EC: ori         $s1, $s1, 0xF6FB
    ctx->r17 = ctx->r17 | 0XF6FB;
    // 0x800B24F0: lui         $t4, 0xF62D
    ctx->r12 = S32(0XF62D << 16);
    // 0x800B24F4: ori         $t4, $t4, 0x1E4
    ctx->r12 = ctx->r12 | 0X1E4;
    // 0x800B24F8: lui         $t3, 0x23
    ctx->r11 = S32(0X23 << 16);
    // 0x800B24FC: ori         $t3, $t3, 0x1DC
    ctx->r11 = ctx->r11 | 0X1DC;
    // 0x800B2500: lui         $t6, 0xA0A
    ctx->r14 = S32(0XA0A << 16);
    // 0x800B2504: ori         $t6, $t6, 0xA8C
    ctx->r14 = ctx->r14 | 0XA8C;
    // 0x800B2508: lui         $s3, 0x40
    ctx->r19 = S32(0X40 << 16);
    // 0x800B250C: ori         $s3, $s3, 0x4240
    ctx->r19 = ctx->r19 | 0X4240;
    // 0x800B2510: lui         $s5, 0xF62D
    ctx->r21 = S32(0XF62D << 16);
    // 0x800B2514: ori         $s5, $s5, 0x208
    ctx->r21 = ctx->r21 | 0X208;
    // 0x800B2518: lui         $s4, 0x23
    ctx->r20 = S32(0X23 << 16);
    // 0x800B251C: ori         $s4, $s4, 0x1B8
    ctx->r20 = ctx->r20 | 0X1B8;
    // 0x800B2520: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B2524: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B2528: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B252C: addiu       $a1, $a1, -0x58E0
    ctx->r5 = ADD32(ctx->r5, -0X58E0);
    // 0x800B2530: lui         $t1, 0xFA00
    ctx->r9 = S32(0XFA00 << 16);
    // 0x800B2534: addiu       $v1, $zero, 0xFF
    ctx->r3 = ADD32(0, 0XFF);
    // 0x800B2538: lw          $v0, 0x5F30($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5F30);
    // 0x800B253C: lui         $t0, 0xE700
    ctx->r8 = S32(0XE700 << 16);
    // 0x800B2540: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
    // 0x800B2544: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800B2548: sw          $t1, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r9;
    // 0x800B254C: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800B2550: addiu       $a3, $v0, 0x8
    ctx->r7 = ADD32(ctx->r2, 0X8);
    // 0x800B2554: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x800B2558: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800B255C: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800B2560: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x800B2564: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800B2568: sw          $t5, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r13;
    // 0x800B256C: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800B2570: addiu       $a3, $v0, 0x18
    ctx->r7 = ADD32(ctx->r2, 0X18);
    // 0x800B2574: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800B2578: sw          $t7, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r15;
    // 0x800B257C: sw          $t2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r10;
    // 0x800B2580: addiu       $v1, $v0, 0x20
    ctx->r3 = ADD32(ctx->r2, 0X20);
    // 0x800B2584: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800B2588: sw          $s0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r16;
    // 0x800B258C: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800B2590: addiu       $a3, $v0, 0x28
    ctx->r7 = ADD32(ctx->r2, 0X28);
    // 0x800B2594: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800B2598: sw          $s2, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r18;
    // 0x800B259C: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
    // 0x800B25A0: addiu       $v1, $v0, 0x30
    ctx->r3 = ADD32(ctx->r2, 0X30);
    // 0x800B25A4: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800B25A8: sw          $t4, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r12;
    // 0x800B25AC: sw          $t3, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r11;
    // 0x800B25B0: addiu       $a3, $v0, 0x38
    ctx->r7 = ADD32(ctx->r2, 0X38);
    // 0x800B25B4: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800B25B8: sw          $t1, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r9;
    // 0x800B25BC: sw          $t6, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r14;
    // 0x800B25C0: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x800B25C4: sw          $t0, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r8;
    // 0x800B25C8: addiu       $t0, $v0, 0x48
    ctx->r8 = ADD32(ctx->r2, 0X48);
    // 0x800B25CC: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800B25D0: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800B25D4: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800B25D8: sw          $t5, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->r13;
    // 0x800B25DC: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800B25E0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B25E4: addiu       $a3, $v0, 0x50
    ctx->r7 = ADD32(ctx->r2, 0X50);
    // 0x800B25E8: lw          $v1, 0x7B24($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7B24);
    // 0x800B25EC: addiu       $t2, $v0, 0x58
    ctx->r10 = ADD32(ctx->r2, 0X58);
    // 0x800B25F0: sw          $t0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r8;
    // 0x800B25F4: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800B25F8: sw          $t7, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->r15;
    // 0x800B25FC: sw          $s3, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r19;
    // 0x800B2600: lui         $t0, 0x8888
    ctx->r8 = S32(0X8888 << 16);
    // 0x800B2604: ori         $t0, $t0, 0x8889
    ctx->r8 = ctx->r8 | 0X8889;
    // 0x800B2608: addiu       $t1, $v0, 0x60
    ctx->r9 = ADD32(ctx->r2, 0X60);
    // 0x800B260C: sw          $t2, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r10;
    // 0x800B2610: subu        $v1, $t8, $v1
    ctx->r3 = SUB32(ctx->r24, ctx->r3);
    // 0x800B2614: multu       $v1, $t0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B2618: sw          $s0, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->r16;
    // 0x800B261C: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800B2620: sw          $t1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r9;
    // 0x800B2624: sw          $s2, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->r18;
    // 0x800B2628: mfhi        $t9
    ctx->r25 = hi;
    // 0x800B262C: sw          $s1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r17;
    // 0x800B2630: srl         $a3, $t9, 5
    ctx->r7 = S32(U32(ctx->r25) >> 5);
    // 0x800B2634: multu       $a3, $t0
    result = U64(U32(ctx->r7)) * U64(U32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B2638: sw          $s5, 0x60($v0)
    MEM_W(0X60, ctx->r2) = ctx->r21;
    // 0x800B263C: sw          $s4, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r20;
    // 0x800B2640: addiu       $v1, $v0, 0x68
    ctx->r3 = ADD32(ctx->r2, 0X68);
    // 0x800B2644: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800B2648: mfhi        $t9
    ctx->r25 = hi;
    // 0x800B264C: srl         $a2, $t9, 5
    ctx->r6 = S32(U32(ctx->r25) >> 5);
    // 0x800B2650: sll         $v0, $a2, 4
    ctx->r2 = S32(ctx->r6 << 4);
    // 0x800B2654: subu        $v0, $v0, $a2
    ctx->r2 = SUB32(ctx->r2, ctx->r6);
    // 0x800B2658: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B265C: jal         0x80028DB4
    // 0x800B2660: subu        $a3, $a3, $v0
    ctx->r7 = SUB32(ctx->r7, ctx->r2);
    func_80028DB4(rdram, ctx);
        goto after_0;
    // 0x800B2660: subu        $a3, $a3, $v0
    ctx->r7 = SUB32(ctx->r7, ctx->r2);
    after_0:
    // 0x800B2664: jal         0x800AA1EC
    // 0x800B2668: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800AA1EC(rdram, ctx);
        goto after_1;
    // 0x800B2668: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_1:
    // 0x800B266C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B2670: jal         0x800AA248
    // 0x800B2674: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800AA248(rdram, ctx);
        goto after_2;
    // 0x800B2674: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_2:
    // 0x800B2678: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B267C: srl         $s0, $s0, 1
    ctx->r16 = S32(U32(ctx->r16) >> 1);
    // 0x800B2680: addiu       $a1, $zero, 0xA0
    ctx->r5 = ADD32(0, 0XA0);
    // 0x800B2684: subu        $a1, $a1, $s0
    ctx->r5 = SUB32(ctx->r5, ctx->r16);
    // 0x800B2688: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800B268C: addiu       $a2, $zero, 0x78
    ctx->r6 = ADD32(0, 0X78);
    // 0x800B2690: jal         0x800AA680
    // 0x800B2694: subu        $a2, $a2, $v0
    ctx->r6 = SUB32(ctx->r6, ctx->r2);
    func_800AA680(rdram, ctx);
        goto after_3;
    // 0x800B2694: subu        $a2, $a2, $v0
    ctx->r6 = SUB32(ctx->r6, ctx->r2);
    after_3:
L_800B2698:
    // 0x800B2698: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x800B269C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800B26A0: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800B26A4: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800B26A8: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800B26AC: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800B26B0: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800B26B4: jr          $ra
    // 0x800B26B8: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800B26B8: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
