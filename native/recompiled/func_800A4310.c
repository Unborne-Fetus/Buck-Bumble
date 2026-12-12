#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A4310(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A4310: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800A4314: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A4318: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800A431C: addu        $t9, $a2, $zero
    ctx->r25 = ADD32(ctx->r6, 0);
    // 0x800A4320: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4324: sll         $a3, $a3, 4
    ctx->r7 = S32(ctx->r7 << 4);
    // 0x800A4328: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A432C: addiu       $v0, $v0, 0x5A50
    ctx->r2 = ADD32(ctx->r2, 0X5A50);
    // 0x800A4330: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x800A4334: addu        $fp, $a3, $v0
    ctx->r30 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4338: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x800A433C: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x800A4340: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800A4344: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800A4348: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800A434C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A4350: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A4354: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x800A4358: bltz        $t9, L_800A4640
    if (SIGNED(ctx->r25) < 0) {
        // 0x800A435C: sw          $fp, 0x5F2C($v1)
        MEM_W(0X5F2C, ctx->r3) = ctx->r30;
            goto L_800A4640;
    }
    // 0x800A435C: sw          $fp, 0x5F2C($v1)
    MEM_W(0X5F2C, ctx->r3) = ctx->r30;
    // 0x800A4360: slti        $v0, $t9, 0x64
    ctx->r2 = SIGNED(ctx->r25) < 0X64 ? 1 : 0;
    // 0x800A4364: beql        $v0, $zero, L_800A436C
    if (ctx->r2 == 0) {
        // 0x800A4368: addiu       $t9, $zero, 0x63
        ctx->r25 = ADD32(0, 0X63);
            goto L_800A436C;
    }
    goto skip_0;
    // 0x800A4368: addiu       $t9, $zero, 0x63
    ctx->r25 = ADD32(0, 0X63);
    skip_0:
L_800A436C:
    // 0x800A436C: lui         $v0, 0x6666
    ctx->r2 = S32(0X6666 << 16);
    // 0x800A4370: ori         $v0, $v0, 0x6667
    ctx->r2 = ctx->r2 | 0X6667;
    // 0x800A4374: lui         $t8, 0x705
    ctx->r24 = S32(0X705 << 16);
    // 0x800A4378: ori         $t8, $t8, 0x4150
    ctx->r24 = ctx->r24 | 0X4150;
    // 0x800A437C: lui         $s7, 0x73F
    ctx->r23 = S32(0X73F << 16);
    // 0x800A4380: ori         $s7, $s7, 0xF100
    ctx->r23 = ctx->r23 | 0XF100;
    // 0x800A4384: lui         $s5, 0xF510
    ctx->r21 = S32(0XF510 << 16);
    // 0x800A4388: ori         $s5, $s5, 0x1000
    ctx->r21 = ctx->r21 | 0X1000;
    // 0x800A438C: lui         $s6, 0x5
    ctx->r22 = S32(0X5 << 16);
    // 0x800A4390: ori         $s6, $s6, 0x4150
    ctx->r22 = ctx->r22 | 0X4150;
    // 0x800A4394: sw          $s5, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r21;
    // 0x800A4398: lui         $s5, 0x7
    ctx->r21 = S32(0X7 << 16);
    // 0x800A439C: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A43A0: ori         $s5, $s5, 0xC07C
    ctx->r21 = ctx->r21 | 0XC07C;
    // 0x800A43A4: lui         $s3, 0xFD10
    ctx->r19 = S32(0XFD10 << 16);
    // 0x800A43A8: lui         $t3, 0x800F
    ctx->r11 = S32(0X800F << 16);
    // 0x800A43AC: addiu       $t3, $t3, 0x5A90
    ctx->r11 = ADD32(ctx->r11, 0X5A90);
    // 0x800A43B0: mult        $t9, $v0
    result = S64(S32(ctx->r25)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A43B4: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A43B8: sra         $v0, $t9, 31
    ctx->r2 = S32(SIGNED(ctx->r25) >> 31);
    // 0x800A43BC: sw          $s5, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r21;
    // 0x800A43C0: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800A43C4: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800A43C8: addiu       $a2, $a0, 0x8
    ctx->r6 = ADD32(ctx->r4, 0X8);
    // 0x800A43CC: addiu       $t0, $a0, 0x10
    ctx->r8 = ADD32(ctx->r4, 0X10);
    // 0x800A43D0: addiu       $t1, $a0, 0x18
    ctx->r9 = ADD32(ctx->r4, 0X18);
    // 0x800A43D4: addiu       $t4, $a0, 0x20
    ctx->r12 = ADD32(ctx->r4, 0X20);
    // 0x800A43D8: addiu       $t5, $a0, 0x28
    ctx->r13 = ADD32(ctx->r4, 0X28);
    // 0x800A43DC: addiu       $t6, $a0, 0x30
    ctx->r14 = ADD32(ctx->r4, 0X30);
    // 0x800A43E0: addiu       $s0, $a0, 0x38
    ctx->r16 = ADD32(ctx->r4, 0X38);
    // 0x800A43E4: addiu       $t7, $a0, 0x40
    ctx->r15 = ADD32(ctx->r4, 0X40);
    // 0x800A43E8: addiu       $s2, $a0, 0x48
    ctx->r18 = ADD32(ctx->r4, 0X48);
    // 0x800A43EC: addiu       $s4, $a0, 0x88
    ctx->r20 = ADD32(ctx->r4, 0X88);
    // 0x800A43F0: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800A43F4: sw          $s3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r19;
    // 0x800A43F8: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A43FC: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A4400: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x800A4404: sw          $t4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r12;
    // 0x800A4408: sw          $t5, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r13;
    // 0x800A440C: sw          $t6, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r14;
    // 0x800A4410: sw          $s0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r16;
    // 0x800A4414: sw          $t7, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r15;
    // 0x800A4418: mfhi        $s5
    ctx->r21 = hi;
    // 0x800A441C: sra         $t2, $s5, 2
    ctx->r10 = S32(SIGNED(ctx->r21) >> 2);
    // 0x800A4420: subu        $t2, $t2, $v0
    ctx->r10 = SUB32(ctx->r10, ctx->r2);
    // 0x800A4424: sll         $a3, $t2, 2
    ctx->r7 = S32(ctx->r10 << 2);
    // 0x800A4428: addu        $v0, $a3, $t3
    ctx->r2 = ADD32(ctx->r7, ctx->r11);
    // 0x800A442C: addu        $a3, $a3, $t2
    ctx->r7 = ADD32(ctx->r7, ctx->r10);
    // 0x800A4430: sll         $a3, $a3, 1
    ctx->r7 = S32(ctx->r7 << 1);
    // 0x800A4434: subu        $a3, $t9, $a3
    ctx->r7 = SUB32(ctx->r25, ctx->r7);
    // 0x800A4438: sll         $a3, $a3, 2
    ctx->r7 = S32(ctx->r7 << 2);
    // 0x800A443C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A4440: addu        $a3, $a3, $t3
    ctx->r7 = ADD32(ctx->r7, ctx->r11);
    // 0x800A4444: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A4448: lui         $s5, 0xF510
    ctx->r21 = S32(0XF510 << 16);
    // 0x800A444C: sw          $s5, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r21;
    // 0x800A4450: lui         $s5, 0xE600
    ctx->r21 = S32(0XE600 << 16);
    // 0x800A4454: sw          $t8, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r24;
    // 0x800A4458: sw          $s5, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r21;
    // 0x800A445C: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A4460: lui         $s5, 0xF300
    ctx->r21 = S32(0XF300 << 16);
    // 0x800A4464: sw          $s5, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r21;
    // 0x800A4468: sw          $s7, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r23;
    // 0x800A446C: lui         $s5, 0xE700
    ctx->r21 = S32(0XE700 << 16);
    // 0x800A4470: addiu       $t0, $s1, 0x10
    ctx->r8 = ADD32(ctx->r17, 0X10);
    // 0x800A4474: sll         $t0, $t0, 2
    ctx->r8 = S32(ctx->r8 << 2);
    // 0x800A4478: andi        $t0, $t0, 0xFFF
    ctx->r8 = ctx->r8 & 0XFFF;
    // 0x800A447C: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800A4480: or          $t0, $t0, $v1
    ctx->r8 = ctx->r8 | ctx->r3;
    // 0x800A4484: sw          $s5, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r21;
    // 0x800A4488: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A448C: sll         $t1, $s1, 2
    ctx->r9 = S32(ctx->r17 << 2);
    // 0x800A4490: andi        $t1, $t1, 0xFFF
    ctx->r9 = ctx->r9 & 0XFFF;
    // 0x800A4494: lw          $s5, 0x0($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X0);
    // 0x800A4498: addiu       $s1, $a0, 0x50
    ctx->r17 = ADD32(ctx->r4, 0X50);
    // 0x800A449C: sw          $s5, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r21;
    // 0x800A44A0: sw          $s6, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r22;
    // 0x800A44A4: lui         $s5, 0xF200
    ctx->r21 = S32(0XF200 << 16);
    // 0x800A44A8: sw          $s5, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r21;
    // 0x800A44AC: lw          $s5, 0x8($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X8);
    // 0x800A44B0: addiu       $t4, $a0, 0x58
    ctx->r12 = ADD32(ctx->r4, 0X58);
    // 0x800A44B4: sw          $s5, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r21;
    // 0x800A44B8: lw          $s5, 0x38($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X38);
    // 0x800A44BC: addiu       $t5, $a0, 0x60
    ctx->r13 = ADD32(ctx->r4, 0X60);
    // 0x800A44C0: addiu       $a2, $s5, 0x10
    ctx->r6 = ADD32(ctx->r21, 0X10);
    // 0x800A44C4: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x800A44C8: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A44CC: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A44D0: or          $v0, $v0, $t0
    ctx->r2 = ctx->r2 | ctx->r8;
    // 0x800A44D4: sw          $v0, 0x30($a0)
    MEM_W(0X30, ctx->r4) = ctx->r2;
    // 0x800A44D8: sll         $v0, $s5, 2
    ctx->r2 = S32(ctx->r21 << 2);
    // 0x800A44DC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A44E0: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A44E4: or          $v0, $v0, $t1
    ctx->r2 = ctx->r2 | ctx->r9;
    // 0x800A44E8: sw          $v0, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r2;
    // 0x800A44EC: lui         $s5, 0xE100
    ctx->r21 = S32(0XE100 << 16);
    // 0x800A44F0: addiu       $t6, $a0, 0x68
    ctx->r14 = ADD32(ctx->r4, 0X68);
    // 0x800A44F4: sw          $s5, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r21;
    // 0x800A44F8: lw          $v1, 0x4($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X4);
    // 0x800A44FC: lw          $v0, 0x8($fp)
    ctx->r2 = MEM_W(ctx->r30, 0X8);
    // 0x800A4500: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A4504: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A4508: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A450C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A4510: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A4514: sw          $v1, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r3;
    // 0x800A4518: lui         $s5, 0xF100
    ctx->r21 = S32(0XF100 << 16);
    // 0x800A451C: sw          $s5, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->r21;
    // 0x800A4520: lhu         $v1, 0x2($fp)
    ctx->r3 = MEM_HU(ctx->r30, 0X2);
    // 0x800A4524: addiu       $s0, $a0, 0x78
    ctx->r16 = ADD32(ctx->r4, 0X78);
    // 0x800A4528: sw          $s2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r18;
    // 0x800A452C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x800A4530: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A4534: sw          $v0, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r2;
    // 0x800A4538: lw          $v0, 0xC($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC);
    // 0x800A453C: addiu       $t7, $a0, 0x70
    ctx->r15 = ADD32(ctx->r4, 0X70);
    // 0x800A4540: sw          $s3, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->r19;
    // 0x800A4544: addiu       $s3, $a0, 0x80
    ctx->r19 = ADD32(ctx->r4, 0X80);
    // 0x800A4548: lw          $v1, 0x0($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X0);
    // 0x800A454C: addiu       $a3, $a0, 0x90
    ctx->r7 = ADD32(ctx->r4, 0X90);
    // 0x800A4550: sw          $s1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r17;
    // 0x800A4554: sw          $t4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r12;
    // 0x800A4558: sw          $t5, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r13;
    // 0x800A455C: sw          $t6, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r14;
    // 0x800A4560: sw          $t7, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r15;
    // 0x800A4564: sw          $s0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r16;
    // 0x800A4568: sw          $s3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r19;
    // 0x800A456C: sw          $s4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r20;
    // 0x800A4570: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800A4574: sw          $v1, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r3;
    // 0x800A4578: lui         $s5, 0xF510
    ctx->r21 = S32(0XF510 << 16);
    // 0x800A457C: sw          $s5, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->r21;
    // 0x800A4580: sw          $t8, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r24;
    // 0x800A4584: lui         $s5, 0xE600
    ctx->r21 = S32(0XE600 << 16);
    // 0x800A4588: sw          $s5, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->r21;
    // 0x800A458C: sw          $zero, 0x4($t4)
    MEM_W(0X4, ctx->r12) = 0;
    // 0x800A4590: lui         $s5, 0xF300
    ctx->r21 = S32(0XF300 << 16);
    // 0x800A4594: sw          $s5, 0x60($a0)
    MEM_W(0X60, ctx->r4) = ctx->r21;
    // 0x800A4598: sw          $s7, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r23;
    // 0x800A459C: lui         $s5, 0xE700
    ctx->r21 = S32(0XE700 << 16);
    // 0x800A45A0: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
    // 0x800A45A4: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x800A45A8: andi        $a2, $a2, 0xFFF
    ctx->r6 = ctx->r6 & 0XFFF;
    // 0x800A45AC: sw          $s5, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->r21;
    // 0x800A45B0: sw          $zero, 0x4($t6)
    MEM_W(0X4, ctx->r14) = 0;
    // 0x800A45B4: lw          $s5, 0x0($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X0);
    // 0x800A45B8: sll         $a2, $a2, 12
    ctx->r6 = S32(ctx->r6 << 12);
    // 0x800A45BC: sw          $s5, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->r21;
    // 0x800A45C0: sw          $s6, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r22;
    // 0x800A45C4: lui         $s5, 0xF200
    ctx->r21 = S32(0XF200 << 16);
    // 0x800A45C8: sw          $s5, 0x78($a0)
    MEM_W(0X78, ctx->r4) = ctx->r21;
    // 0x800A45CC: lw          $s5, 0x8($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X8);
    // 0x800A45D0: or          $a2, $a2, $t0
    ctx->r6 = ctx->r6 | ctx->r8;
    // 0x800A45D4: sw          $s5, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r21;
    // 0x800A45D8: sw          $a2, 0x80($a0)
    MEM_W(0X80, ctx->r4) = ctx->r6;
    // 0x800A45DC: lw          $s5, 0x38($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X38);
    // 0x800A45E0: addu        $v0, $s5, $v0
    ctx->r2 = ADD32(ctx->r21, ctx->r2);
    // 0x800A45E4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A45E8: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A45EC: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A45F0: or          $v0, $v0, $t1
    ctx->r2 = ctx->r2 | ctx->r9;
    // 0x800A45F4: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x800A45F8: lui         $s5, 0xE100
    ctx->r21 = S32(0XE100 << 16);
    // 0x800A45FC: sw          $s5, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r21;
    // 0x800A4600: lw          $v1, 0x4($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X4);
    // 0x800A4604: lw          $v0, 0x8($fp)
    ctx->r2 = MEM_W(ctx->r30, 0X8);
    // 0x800A4608: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A460C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A4610: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A4614: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A4618: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A461C: sw          $v1, 0x4($s4)
    MEM_W(0X4, ctx->r20) = ctx->r3;
    // 0x800A4620: lui         $s5, 0xF100
    ctx->r21 = S32(0XF100 << 16);
    // 0x800A4624: sw          $s5, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r21;
    // 0x800A4628: lhu         $v1, 0x2($fp)
    ctx->r3 = MEM_HU(ctx->r30, 0X2);
    // 0x800A462C: addiu       $a0, $a0, 0x98
    ctx->r4 = ADD32(ctx->r4, 0X98);
    // 0x800A4630: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800A4634: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x800A4638: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A463C: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
L_800A4640:
    // 0x800A4640: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x800A4644: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x800A4648: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x800A464C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800A4650: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800A4654: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800A4658: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A465C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A4660: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A4664: jr          $ra
    // 0x800A4668: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800A4668: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
