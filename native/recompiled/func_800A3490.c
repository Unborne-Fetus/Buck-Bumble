#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A3490(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A3490: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x800A3494: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800A3498: addu        $s7, $a0, $zero
    ctx->r23 = ADD32(ctx->r4, 0);
    // 0x800A349C: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x800A34A0: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800A34A4: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800A34A8: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800A34AC: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800A34B0: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800A34B4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800A34B8: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800A34BC: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x800A34C0: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800A34C4: lw          $v0, 0x8C($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X8C);
    // 0x800A34C8: addiu       $v0, $v0, -0x3
    ctx->r2 = ADD32(ctx->r2, -0X3);
    // 0x800A34CC: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800A34D0: bne         $v0, $zero, L_800A3500
    if (ctx->r2 != 0) {
        // 0x800A34D4: lui         $s6, 0xD838
        ctx->r22 = S32(0XD838 << 16);
            goto L_800A3500;
    }
    // 0x800A34D4: lui         $s6, 0xD838
    ctx->r22 = S32(0XD838 << 16);
    // 0x800A34D8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800A34DC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A34E0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A34E4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A34E8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A34EC: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A34F0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A34F4: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A34F8: addiu       $v0, $v0, -0x260
    ctx->r2 = ADD32(ctx->r2, -0X260);
    // 0x800A34FC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800A3500:
    // 0x800A3500: ori         $s6, $s6, 0x2
    ctx->r22 = ctx->r22 | 0X2;
    // 0x800A3504: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A3508: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800A350C: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800A3510: lwc1        $f2, 0xB4($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0XB4);
    // 0x800A3514: lwc1        $f4, 0xB8($s7)
    ctx->f4.u32l = MEM_W(ctx->r23, 0XB8);
    // 0x800A3518: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A351C: lwc1        $f22, -0x5DA0($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5DA0);
    // 0x800A3520: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800A3524: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A3528: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    // 0x800A352C: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800A3530: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    // 0x800A3534: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x800A3538: lwc1        $f0, 0x140($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X140);
    // 0x800A353C: mfc1        $a1, $f2
    ctx->r5 = (int32_t)ctx->f2.u32l;
    // 0x800A3540: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800A3544: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800A3548: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A354C: lwc1        $f0, 0x144($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X144);
    // 0x800A3550: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A3554: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A3558: lwc1        $f0, 0x148($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X148);
    // 0x800A355C: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A3560: jal         0x80022EF0
    // 0x800A3564: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x800A3564: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x800A3568: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800A356C: lui         $s3, 0xDA38
    ctx->r19 = S32(0XDA38 << 16);
    // 0x800A3570: lui         $s4, 0xDE00
    ctx->r20 = S32(0XDE00 << 16);
    // 0x800A3574: addiu       $s5, $zero, 0x40
    ctx->r21 = ADD32(0, 0X40);
    // 0x800A3578: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A357C: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800A3580: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800A3584: lw          $a2, 0x5224($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X5224);
    // 0x800A3588: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800A358C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A3590: sll         $v0, $a1, 6
    ctx->r2 = S32(ctx->r5 << 6);
    // 0x800A3594: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A3598: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x800A359C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A35A0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A35A4: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A35A8: addiu       $v0, $v0, -0x500
    ctx->r2 = ADD32(ctx->r2, -0X500);
    // 0x800A35AC: sw          $s3, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r19;
    // 0x800A35B0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A35B4: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A35B8: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800A35BC: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800A35C0: sw          $s6, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r22;
    // 0x800A35C4: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x800A35C8: lwc1        $f2, 0xB4($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0XB4);
    // 0x800A35CC: lwc1        $f4, 0xB8($s7)
    ctx->f4.u32l = MEM_W(ctx->r23, 0XB8);
    // 0x800A35D0: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A35D4: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x800A35D8: lwc1        $f0, 0x14C($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X14C);
    // 0x800A35DC: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    // 0x800A35E0: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800A35E4: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    // 0x800A35E8: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    // 0x800A35EC: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A35F0: lwc1        $f0, 0x150($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X150);
    // 0x800A35F4: mfc1        $a1, $f2
    ctx->r5 = (int32_t)ctx->f2.u32l;
    // 0x800A35F8: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800A35FC: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A3600: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A3604: lwc1        $f0, 0x154($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X154);
    // 0x800A3608: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x800A360C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A3610: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A3614: jal         0x80022EF0
    // 0x800A3618: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80022EF0(rdram, ctx);
        goto after_1;
    // 0x800A3618: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x800A361C: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A3620: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800A3624: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A3628: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800A362C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A3630: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800A3634: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A3638: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A363C: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x800A3640: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A3644: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800A3648: addiu       $v0, $v0, -0x3B0
    ctx->r2 = ADD32(ctx->r2, -0X3B0);
    // 0x800A364C: sw          $s3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r19;
    // 0x800A3650: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800A3654: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A3658: sw          $s6, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r22;
    // 0x800A365C: sw          $s5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r21;
    // 0x800A3660: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x800A3664: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800A3668: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800A366C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800A3670: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800A3674: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800A3678: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800A367C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A3680: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800A3684: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800A3688: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800A368C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A3690: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A3694: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A3698: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A369C: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x800A36A0: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800A36A4: jr          $ra
    // 0x800A36A8: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x800A36A8: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
