#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B6534(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B6534: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6538: lw          $v0, -0x69AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69AC);
    // 0x800B653C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800B6540: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800B6544: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800B6548: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800B654C: addu        $s2, $s3, $zero
    ctx->r18 = ADD32(ctx->r19, 0);
    // 0x800B6550: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800B6554: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800B6558: bne         $v0, $zero, L_800B6578
    if (ctx->r2 != 0) {
        // 0x800B655C: sw          $s0, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r16;
            goto L_800B6578;
    }
    // 0x800B655C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800B6560: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6564: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800B6568: lw          $a2, 0x64($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X64);
    // 0x800B656C: lw          $s1, 0xB8($v0)
    ctx->r17 = MEM_W(ctx->r2, 0XB8);
    // 0x800B6570: j           L_800B658C
    // 0x800B6574: sltu        $v0, $s1, $a2
    ctx->r2 = ctx->r17 < ctx->r6 ? 1 : 0;
        goto L_800B658C;
    // 0x800B6574: sltu        $v0, $s1, $a2
    ctx->r2 = ctx->r17 < ctx->r6 ? 1 : 0;
L_800B6578:
    // 0x800B6578: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B657C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800B6580: lw          $a2, 0x60($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X60);
    // 0x800B6584: lw          $s1, 0xB4($v0)
    ctx->r17 = MEM_W(ctx->r2, 0XB4);
    // 0x800B6588: sltu        $v0, $s1, $a2
    ctx->r2 = ctx->r17 < ctx->r6 ? 1 : 0;
L_800B658C:
    // 0x800B658C: beq         $v0, $zero, L_800B65AC
    if (ctx->r2 == 0) {
        // 0x800B6590: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800B65AC;
    }
    // 0x800B6590: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B6594: addiu       $v1, $v1, -0x69C0
    ctx->r3 = ADD32(ctx->r3, -0X69C0);
    // 0x800B6598: lw          $v0, 0x24($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X24);
    // 0x800B659C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800B65A0: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800B65A4: j           L_800B65C8
    // 0x800B65A8: sw          $v0, 0x24($v1)
    MEM_W(0X24, ctx->r3) = ctx->r2;
        goto L_800B65C8;
    // 0x800B65A8: sw          $v0, 0x24($v1)
    MEM_W(0X24, ctx->r3) = ctx->r2;
L_800B65AC:
    // 0x800B65AC: sltu        $v0, $a2, $s1
    ctx->r2 = ctx->r6 < ctx->r17 ? 1 : 0;
    // 0x800B65B0: beq         $v0, $zero, L_800B65C8
    if (ctx->r2 == 0) {
        // 0x800B65B4: addiu       $v1, $v1, -0x69C0
        ctx->r3 = ADD32(ctx->r3, -0X69C0);
            goto L_800B65C8;
    }
    // 0x800B65B4: addiu       $v1, $v1, -0x69C0
    ctx->r3 = ADD32(ctx->r3, -0X69C0);
    // 0x800B65B8: lw          $v0, 0x28($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X28);
    // 0x800B65BC: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x800B65C0: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800B65C4: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
L_800B65C8:
    // 0x800B65C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B65CC: lw          $v0, -0x69AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69AC);
    // 0x800B65D0: bne         $v0, $zero, L_800B65F4
    if (ctx->r2 != 0) {
        // 0x800B65D4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B65F4;
    }
    // 0x800B65D4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B65D8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B65DC: lw          $v0, -0x2140($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X2140);
    // 0x800B65E0: bne         $v0, $zero, L_800B65F8
    if (ctx->r2 != 0) {
        // 0x800B65E4: addiu       $v0, $zero, 0x39
        ctx->r2 = ADD32(0, 0X39);
            goto L_800B65F8;
    }
    // 0x800B65E4: addiu       $v0, $zero, 0x39
    ctx->r2 = ADD32(0, 0X39);
    // 0x800B65E8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B65EC: j           L_800B65F8
    // 0x800B65F0: addiu       $v0, $zero, 0x3A
    ctx->r2 = ADD32(0, 0X3A);
        goto L_800B65F8;
    // 0x800B65F0: addiu       $v0, $zero, 0x3A
    ctx->r2 = ADD32(0, 0X3A);
L_800B65F4:
    // 0x800B65F4: addiu       $v0, $zero, 0x39
    ctx->r2 = ADD32(0, 0X39);
L_800B65F8:
    // 0x800B65F8: sw          $v0, -0x1FE4($v1)
    MEM_W(-0X1FE4, ctx->r3) = ctx->r2;
    // 0x800B65FC: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800B6600: addiu       $s0, $s0, -0x5954
    ctx->r16 = ADD32(ctx->r16, -0X5954);
    // 0x800B6604: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6608: lw          $a0, -0x1F54($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1F54);
    // 0x800B660C: jal         0x80028DB4
    // 0x800B6610: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80028DB4(rdram, ctx);
        goto after_0;
    // 0x800B6610: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x800B6614: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800B6618: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B661C: lw          $a0, -0x1F1C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1F1C);
    // 0x800B6620: jal         0x80028DB4
    // 0x800B6624: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B6624: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800B6628: beq         $s3, $zero, L_800B6650
    if (ctx->r19 == 0) {
        // 0x800B662C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B6650;
    }
    // 0x800B662C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6630: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6634: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B6638: lw          $a0, -0x1F00($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1F00);
    // 0x800B663C: lw          $a1, 0xCC($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XCC);
    // 0x800B6640: jal         0x80028DB4
    // 0x800B6644: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B6644: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_2:
    // 0x800B6648: j           L_800B6690
    // 0x800B664C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_800B6690;
    // 0x800B664C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800B6650:
    // 0x800B6650: beq         $s2, $zero, L_800B6674
    if (ctx->r18 == 0) {
        // 0x800B6654: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B6674;
    }
    // 0x800B6654: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6658: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B665C: lw          $a0, -0x1F00($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1F00);
    // 0x800B6660: lw          $a1, 0xCC($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XCC);
    // 0x800B6664: jal         0x80028DB4
    // 0x800B6668: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B6668: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    after_3:
    // 0x800B666C: j           L_800B6690
    // 0x800B6670: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_800B6690;
    // 0x800B6670: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800B6674:
    // 0x800B6674: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6678: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B667C: lw          $a0, -0x1F00($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1F00);
    // 0x800B6680: lw          $a1, 0xD0($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XD0);
    // 0x800B6684: jal         0x80028DB4
    // 0x800B6688: nop

    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B6688: nop

    after_4:
    // 0x800B668C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800B6690:
    // 0x800B6690: addiu       $v1, $v0, -0x69C0
    ctx->r3 = ADD32(ctx->r2, -0X69C0);
    // 0x800B6694: lw          $t0, 0x24($v1)
    ctx->r8 = MEM_W(ctx->r3, 0X24);
    // 0x800B6698: lw          $t1, 0x28($v1)
    ctx->r9 = MEM_W(ctx->r3, 0X28);
    // 0x800B669C: slt         $v0, $t1, $t0
    ctx->r2 = SIGNED(ctx->r9) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x800B66A0: beq         $v0, $zero, L_800B66FC
    if (ctx->r2 == 0) {
        // 0x800B66A4: slti        $v0, $t0, 0x2
        ctx->r2 = SIGNED(ctx->r8) < 0X2 ? 1 : 0;
            goto L_800B66FC;
    }
    // 0x800B66A4: slti        $v0, $t0, 0x2
    ctx->r2 = SIGNED(ctx->r8) < 0X2 ? 1 : 0;
    // 0x800B66A8: bne         $v0, $zero, L_800B66D8
    if (ctx->r2 != 0) {
        // 0x800B66AC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B66D8;
    }
    // 0x800B66AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B66B0: lw          $a0, -0x1EE4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1EE4);
    // 0x800B66B4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B66B8: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B66BC: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x800B66C0: lw          $a1, 0xD8($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XD8);
    // 0x800B66C4: lw          $a2, 0xAC($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XAC);
    // 0x800B66C8: jal         0x80028DB4
    // 0x800B66CC: addu        $a3, $t0, $zero
    ctx->r7 = ADD32(ctx->r8, 0);
    func_80028DB4(rdram, ctx);
        goto after_5;
    // 0x800B66CC: addu        $a3, $t0, $zero
    ctx->r7 = ADD32(ctx->r8, 0);
    after_5:
    // 0x800B66D0: j           L_800B67A4
    // 0x800B66D4: nop

        goto L_800B67A4;
    // 0x800B66D4: nop

L_800B66D8:
    // 0x800B66D8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B66DC: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B66E0: lw          $a0, -0x1EE4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1EE4);
    // 0x800B66E4: lw          $a1, 0xD4($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XD4);
    // 0x800B66E8: lw          $a2, 0xAC($v1)
    ctx->r6 = MEM_W(ctx->r3, 0XAC);
    // 0x800B66EC: jal         0x80028DB4
    // 0x800B66F0: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    func_80028DB4(rdram, ctx);
        goto after_6;
    // 0x800B66F0: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    after_6:
    // 0x800B66F4: j           L_800B67A4
    // 0x800B66F8: nop

        goto L_800B67A4;
    // 0x800B66F8: nop

L_800B66FC:
    // 0x800B66FC: slt         $v0, $t0, $t1
    ctx->r2 = SIGNED(ctx->r8) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x800B6700: beq         $v0, $zero, L_800B6760
    if (ctx->r2 == 0) {
        // 0x800B6704: slti        $v0, $t1, 0x2
        ctx->r2 = SIGNED(ctx->r9) < 0X2 ? 1 : 0;
            goto L_800B6760;
    }
    // 0x800B6704: slti        $v0, $t1, 0x2
    ctx->r2 = SIGNED(ctx->r9) < 0X2 ? 1 : 0;
    // 0x800B6708: bne         $v0, $zero, L_800B673C
    if (ctx->r2 != 0) {
        // 0x800B670C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B673C;
    }
    // 0x800B670C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6710: lw          $a0, -0x1EE4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1EE4);
    // 0x800B6714: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6718: lw          $a3, 0x28($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X28);
    // 0x800B671C: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B6720: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x800B6724: lw          $a1, 0xD8($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XD8);
    // 0x800B6728: lw          $a2, 0xB0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XB0);
    // 0x800B672C: jal         0x80028DB4
    // 0x800B6730: nop

    func_80028DB4(rdram, ctx);
        goto after_7;
    // 0x800B6730: nop

    after_7:
    // 0x800B6734: j           L_800B67A4
    // 0x800B6738: nop

        goto L_800B67A4;
    // 0x800B6738: nop

L_800B673C:
    // 0x800B673C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6740: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B6744: lw          $a0, -0x1EE4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1EE4);
    // 0x800B6748: lw          $a1, 0xD4($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XD4);
    // 0x800B674C: lw          $a2, 0xB0($v1)
    ctx->r6 = MEM_W(ctx->r3, 0XB0);
    // 0x800B6750: jal         0x80028DB4
    // 0x800B6754: addu        $a3, $t0, $zero
    ctx->r7 = ADD32(ctx->r8, 0);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800B6754: addu        $a3, $t0, $zero
    ctx->r7 = ADD32(ctx->r8, 0);
    after_8:
    // 0x800B6758: j           L_800B67A4
    // 0x800B675C: nop

        goto L_800B67A4;
    // 0x800B675C: nop

L_800B6760:
    // 0x800B6760: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B6764: beq         $t0, $v0, L_800B678C
    if (ctx->r8 == ctx->r2) {
        // 0x800B6768: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B678C;
    }
    // 0x800B6768: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B676C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6770: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B6774: lw          $a0, -0x1EE4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1EE4);
    // 0x800B6778: lw          $a1, 0xE0($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XE0);
    // 0x800B677C: jal         0x80028DB4
    // 0x800B6780: addu        $a2, $t0, $zero
    ctx->r6 = ADD32(ctx->r8, 0);
    func_80028DB4(rdram, ctx);
        goto after_9;
    // 0x800B6780: addu        $a2, $t0, $zero
    ctx->r6 = ADD32(ctx->r8, 0);
    after_9:
    // 0x800B6784: j           L_800B67A4
    // 0x800B6788: nop

        goto L_800B67A4;
    // 0x800B6788: nop

L_800B678C:
    // 0x800B678C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6790: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x800B6794: lw          $a0, -0x1EE4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1EE4);
    // 0x800B6798: lw          $a1, 0xDC($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XDC);
    // 0x800B679C: jal         0x80028DB4
    // 0x800B67A0: nop

    func_80028DB4(rdram, ctx);
        goto after_10;
    // 0x800B67A0: nop

    after_10:
L_800B67A4:
    // 0x800B67A4: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800B67A8: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800B67AC: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800B67B0: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800B67B4: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800B67B8: addiu       $v0, $zero, 0x26
    ctx->r2 = ADD32(0, 0X26);
    // 0x800B67BC: jr          $ra
    // 0x800B67C0: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800B67C0: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
