#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B448C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B448C: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800B4490: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800B4494: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B4498: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B449C: addiu       $v1, $zero, 0x12
    ctx->r3 = ADD32(0, 0X12);
    // 0x800B44A0: sw          $v1, -0x3C10($v0)
    MEM_W(-0X3C10, ctx->r2) = ctx->r3;
    // 0x800B44A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B44A8: sw          $v1, -0x3B00($v0)
    MEM_W(-0X3B00, ctx->r2) = ctx->r3;
    // 0x800B44AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B44B0: sw          $v1, -0x1DAC($v0)
    MEM_W(-0X1DAC, ctx->r2) = ctx->r3;
    // 0x800B44B4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B44B8: addiu       $v1, $v1, -0x25F0
    ctx->r3 = ADD32(ctx->r3, -0X25F0);
    // 0x800B44BC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B44C0: addiu       $v0, $v0, -0x3618
    ctx->r2 = ADD32(ctx->r2, -0X3618);
    // 0x800B44C4: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800B44C8: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800B44CC: sw          $v0, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r2;
    // 0x800B44D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B44D4: sw          $zero, 0x10($v1)
    MEM_W(0X10, ctx->r3) = 0;
    // 0x800B44D8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B44DC: sw          $zero, -0x34D4($v0)
    MEM_W(-0X34D4, ctx->r2) = 0;
    // 0x800B44E0: lw          $a0, 0x28($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X28);
    // 0x800B44E4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800B44E8: beq         $a0, $zero, L_800B4554
    if (ctx->r4 == 0) {
        // 0x800B44EC: sw          $v0, 0x7BF0($v1)
        MEM_W(0X7BF0, ctx->r3) = ctx->r2;
            goto L_800B4554;
    }
    // 0x800B44EC: sw          $v0, 0x7BF0($v1)
    MEM_W(0X7BF0, ctx->r3) = ctx->r2;
    // 0x800B44F0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B44F4: jal         0x800BB15C
    // 0x800B44F8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_0;
    // 0x800B44F8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_0:
    // 0x800B44FC: lw          $v0, 0x11C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X11C);
    // 0x800B4500: beq         $v0, $zero, L_800B4554
    if (ctx->r2 == 0) {
        // 0x800B4504: addiu       $v0, $zero, 0x2A
        ctx->r2 = ADD32(0, 0X2A);
            goto L_800B4554;
    }
    // 0x800B4504: addiu       $v0, $zero, 0x2A
    ctx->r2 = ADD32(0, 0X2A);
    // 0x800B4508: lw          $v1, 0x80($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X80);
    // 0x800B450C: beq         $v1, $v0, L_800B4558
    if (ctx->r3 == ctx->r2) {
        // 0x800B4510: addiu       $s1, $s0, 0x120
        ctx->r17 = ADD32(ctx->r16, 0X120);
            goto L_800B4558;
    }
    // 0x800B4510: addiu       $s1, $s0, 0x120
    ctx->r17 = ADD32(ctx->r16, 0X120);
    // 0x800B4514: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B4518: jal         0x800BB1A4
    // 0x800B451C: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_800BB1A4(rdram, ctx);
        goto after_1;
    // 0x800B451C: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_1:
    // 0x800B4520: bne         $v0, $zero, L_800B4554
    if (ctx->r2 != 0) {
        // 0x800B4524: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800B4554;
    }
    // 0x800B4524: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800B4528: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B452C: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B4530: addiu       $v1, $a2, -0x1C28
    ctx->r3 = ADD32(ctx->r6, -0X1C28);
    // 0x800B4534: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800B4538: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800B453C: jal         0x800BB15C
    // 0x800B4540: sw          $v0, -0x1C28($a2)
    MEM_W(-0X1C28, ctx->r6) = ctx->r2;
    func_800BB15C(rdram, ctx);
        goto after_2;
    // 0x800B4540: sw          $v0, -0x1C28($a2)
    MEM_W(-0X1C28, ctx->r6) = ctx->r2;
    after_2:
    // 0x800B4544: addiu       $v0, $zero, 0x2A
    ctx->r2 = ADD32(0, 0X2A);
    // 0x800B4548: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B454C: j           L_800B4768
    // 0x800B4550: sw          $v1, 0x11C($s0)
    MEM_W(0X11C, ctx->r16) = ctx->r3;
        goto L_800B4768;
    // 0x800B4550: sw          $v1, 0x11C($s0)
    MEM_W(0X11C, ctx->r16) = ctx->r3;
L_800B4554:
    // 0x800B4554: lw          $v1, 0x80($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X80);
L_800B4558:
    // 0x800B4558: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x800B455C: bne         $v1, $v0, L_800B463C
    if (ctx->r3 != ctx->r2) {
        // 0x800B4560: nop
    
            goto L_800B463C;
    }
    // 0x800B4560: nop

    // 0x800B4564: lw          $v1, 0x164($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X164);
    // 0x800B4568: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B456C: beq         $v0, $zero, L_800B4768
    if (ctx->r2 == 0) {
        // 0x800B4570: addiu       $v0, $zero, 0x2B
        ctx->r2 = ADD32(0, 0X2B);
            goto L_800B4768;
    }
    // 0x800B4570: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
    // 0x800B4574: lw          $v0, 0x28($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X28);
    // 0x800B4578: beq         $v0, $zero, L_800B460C
    if (ctx->r2 == 0) {
        // 0x800B457C: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B460C;
    }
    // 0x800B457C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B4580: addiu       $s0, $s0, 0x7A80
    ctx->r16 = ADD32(ctx->r16, 0X7A80);
    // 0x800B4584: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B4588: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B458C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B4590: jal         0x800BA0DC
    // 0x800B4594: sw          $v0, 0x138($s1)
    MEM_W(0X138, ctx->r17) = ctx->r2;
    func_800BA0DC(rdram, ctx);
        goto after_3;
    // 0x800B4594: sw          $v0, 0x138($s1)
    MEM_W(0X138, ctx->r17) = ctx->r2;
    after_3:
    // 0x800B4598: addiu       $a3, $zero, 0x46
    ctx->r7 = ADD32(0, 0X46);
    // 0x800B459C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B45A0: addiu       $a0, $v0, -0x3658
    ctx->r4 = ADD32(ctx->r2, -0X3658);
    // 0x800B45A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B45A8: addiu       $a1, $v0, -0x3638
    ctx->r5 = ADD32(ctx->r2, -0X3638);
    // 0x800B45AC: addiu       $a2, $a0, 0x20
    ctx->r6 = ADD32(ctx->r4, 0X20);
    // 0x800B45B0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B45B4: sw          $zero, 0x138($s1)
    MEM_W(0X138, ctx->r17) = 0;
    // 0x800B45B8: sw          $zero, -0x2458($v0)
    MEM_W(-0X2458, ctx->r2) = 0;
L_800B45BC:
    // 0x800B45BC: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800B45C0: beq         $v0, $zero, L_800B45D8
    if (ctx->r2 == 0) {
        // 0x800B45C4: nop
    
            goto L_800B45D8;
    }
    // 0x800B45C4: nop

    // 0x800B45C8: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800B45CC: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800B45D0: j           L_800B45E0
    // 0x800B45D4: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
        goto L_800B45E0;
    // 0x800B45D4: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
L_800B45D8:
    // 0x800B45D8: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B45DC: sw          $a3, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r7;
L_800B45E0:
    // 0x800B45E0: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B45E4: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B45E8: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x800B45EC: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800B45F0: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800B45F4: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x800B45F8: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x800B45FC: bne         $v0, $zero, L_800B45BC
    if (ctx->r2 != 0) {
        // 0x800B4600: addiu       $s0, $s0, 0x14
        ctx->r16 = ADD32(ctx->r16, 0X14);
            goto L_800B45BC;
    }
    // 0x800B4600: addiu       $s0, $s0, 0x14
    ctx->r16 = ADD32(ctx->r16, 0X14);
    // 0x800B4604: j           L_800B4768
    // 0x800B4608: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
        goto L_800B4768;
    // 0x800B4608: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
L_800B460C:
    // 0x800B460C: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B4610: beq         $v0, $zero, L_800B4628
    if (ctx->r2 == 0) {
        // 0x800B4614: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B4628;
    }
    // 0x800B4614: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B4618: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B461C: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B4620: j           L_800B471C
    // 0x800B4624: addiu       $v1, $zero, 0x1F
    ctx->r3 = ADD32(0, 0X1F);
        goto L_800B471C;
    // 0x800B4624: addiu       $v1, $zero, 0x1F
    ctx->r3 = ADD32(0, 0X1F);
L_800B4628:
    // 0x800B4628: andi        $v0, $v1, 0x60
    ctx->r2 = ctx->r3 & 0X60;
    // 0x800B462C: bne         $v0, $zero, L_800B470C
    if (ctx->r2 != 0) {
        // 0x800B4630: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B470C;
    }
    // 0x800B4630: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B4634: j           L_800B4768
    // 0x800B4638: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
        goto L_800B4768;
    // 0x800B4638: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
L_800B463C:
    // 0x800B463C: lw          $v1, 0x164($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X164);
    // 0x800B4640: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B4644: beq         $v0, $zero, L_800B473C
    if (ctx->r2 == 0) {
        // 0x800B4648: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800B473C;
    }
    // 0x800B4648: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B464C: lw          $v0, 0x28($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X28);
    // 0x800B4650: beq         $v0, $zero, L_800B46E4
    if (ctx->r2 == 0) {
        // 0x800B4654: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B46E4;
    }
    // 0x800B4654: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B4658: addiu       $s0, $s0, 0x7A80
    ctx->r16 = ADD32(ctx->r16, 0X7A80);
    // 0x800B465C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B4660: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B4664: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B4668: jal         0x800BA0DC
    // 0x800B466C: sw          $v0, 0x138($s1)
    MEM_W(0X138, ctx->r17) = ctx->r2;
    func_800BA0DC(rdram, ctx);
        goto after_4;
    // 0x800B466C: sw          $v0, 0x138($s1)
    MEM_W(0X138, ctx->r17) = ctx->r2;
    after_4:
    // 0x800B4670: addiu       $a3, $zero, 0x46
    ctx->r7 = ADD32(0, 0X46);
    // 0x800B4674: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B4678: addiu       $a0, $v0, -0x3658
    ctx->r4 = ADD32(ctx->r2, -0X3658);
    // 0x800B467C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B4680: addiu       $a1, $v0, -0x3638
    ctx->r5 = ADD32(ctx->r2, -0X3638);
    // 0x800B4684: addiu       $a2, $a0, 0x20
    ctx->r6 = ADD32(ctx->r4, 0X20);
    // 0x800B4688: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B468C: sw          $zero, 0x138($s1)
    MEM_W(0X138, ctx->r17) = 0;
    // 0x800B4690: sw          $zero, -0x2458($v0)
    MEM_W(-0X2458, ctx->r2) = 0;
L_800B4694:
    // 0x800B4694: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800B4698: beq         $v0, $zero, L_800B46B0
    if (ctx->r2 == 0) {
        // 0x800B469C: nop
    
            goto L_800B46B0;
    }
    // 0x800B469C: nop

    // 0x800B46A0: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800B46A4: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800B46A8: j           L_800B46B8
    // 0x800B46AC: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
        goto L_800B46B8;
    // 0x800B46AC: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
L_800B46B0:
    // 0x800B46B0: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B46B4: sw          $a3, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r7;
L_800B46B8:
    // 0x800B46B8: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B46BC: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B46C0: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x800B46C4: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800B46C8: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800B46CC: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x800B46D0: sltu        $v0, $a0, $a2
    ctx->r2 = ctx->r4 < ctx->r6 ? 1 : 0;
    // 0x800B46D4: bne         $v0, $zero, L_800B4694
    if (ctx->r2 != 0) {
        // 0x800B46D8: addiu       $s0, $s0, 0x14
        ctx->r16 = ADD32(ctx->r16, 0X14);
            goto L_800B4694;
    }
    // 0x800B46D8: addiu       $s0, $s0, 0x14
    ctx->r16 = ADD32(ctx->r16, 0X14);
    // 0x800B46DC: j           L_800B4768
    // 0x800B46E0: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
        goto L_800B4768;
    // 0x800B46E0: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
L_800B46E4:
    // 0x800B46E4: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B46E8: beq         $v0, $zero, L_800B4700
    if (ctx->r2 == 0) {
        // 0x800B46EC: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B4700;
    }
    // 0x800B46EC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B46F0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B46F4: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B46F8: j           L_800B471C
    // 0x800B46FC: addiu       $v1, $zero, 0x1F
    ctx->r3 = ADD32(0, 0X1F);
        goto L_800B471C;
    // 0x800B46FC: addiu       $v1, $zero, 0x1F
    ctx->r3 = ADD32(0, 0X1F);
L_800B4700:
    // 0x800B4700: andi        $v0, $v1, 0x60
    ctx->r2 = ctx->r3 & 0X60;
    // 0x800B4704: beq         $v0, $zero, L_800B4734
    if (ctx->r2 == 0) {
        // 0x800B4708: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B4734;
    }
    // 0x800B4708: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800B470C:
    // 0x800B470C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B4710: addiu       $v1, $zero, 0x2C
    ctx->r3 = ADD32(0, 0X2C);
    // 0x800B4714: sw          $v1, -0x3D28($a1)
    MEM_W(-0X3D28, ctx->r5) = ctx->r3;
    // 0x800B4718: addiu       $a1, $a1, -0x3D28
    ctx->r5 = ADD32(ctx->r5, -0X3D28);
L_800B471C:
    // 0x800B471C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B4720: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B4724: addiu       $a0, $zero, -0x801
    ctx->r4 = ADD32(0, -0X801);
    // 0x800B4728: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B472C: j           L_800B4768
    // 0x800B4730: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
        goto L_800B4768;
    // 0x800B4730: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B4734:
    // 0x800B4734: j           L_800B4768
    // 0x800B4738: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
        goto L_800B4768;
    // 0x800B4738: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
L_800B473C:
    // 0x800B473C: lw          $v0, 0x184($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X184);
    // 0x800B4740: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800B4744: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B4748: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800B474C: sw          $v1, 0x188($v0)
    MEM_W(0X188, ctx->r2) = ctx->r3;
    // 0x800B4750: lw          $v1, 0x184($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X184);
    // 0x800B4754: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x800B4758: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800B475C: sw          $v1, 0x184($s0)
    MEM_W(0X184, ctx->r16) = ctx->r3;
    // 0x800B4760: addiu       $v1, $zero, 0x12
    ctx->r3 = ADD32(0, 0X12);
    // 0x800B4764: sw          $v1, -0x1DAC($a0)
    MEM_W(-0X1DAC, ctx->r4) = ctx->r3;
L_800B4768:
    // 0x800B4768: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x800B476C: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800B4770: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800B4774: jr          $ra
    // 0x800B4778: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800B4778: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
