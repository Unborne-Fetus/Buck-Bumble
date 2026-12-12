#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B06D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B06D4: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800B06D8: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800B06DC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B06E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B06E4: addiu       $v1, $zero, 0x55
    ctx->r3 = ADD32(0, 0X55);
    // 0x800B06E8: sw          $v1, -0x3C10($v0)
    MEM_W(-0X3C10, ctx->r2) = ctx->r3;
    // 0x800B06EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B06F0: sw          $v1, -0x3B00($v0)
    MEM_W(-0X3B00, ctx->r2) = ctx->r3;
    // 0x800B06F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B06F8: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x800B06FC: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800B0700: sw          $v1, -0x1DAC($v0)
    MEM_W(-0X1DAC, ctx->r2) = ctx->r3;
    // 0x800B0704: lw          $v0, 0x28($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X28);
    // 0x800B0708: beq         $v0, $zero, L_800B0770
    if (ctx->r2 == 0) {
        // 0x800B070C: addiu       $a0, $sp, 0x10
        ctx->r4 = ADD32(ctx->r29, 0X10);
            goto L_800B0770;
    }
    // 0x800B070C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B0710: jal         0x800BB15C
    // 0x800B0714: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800BB15C(rdram, ctx);
        goto after_0;
    // 0x800B0714: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_0:
    // 0x800B0718: lw          $v0, 0x11C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X11C);
    // 0x800B071C: beq         $v0, $zero, L_800B0770
    if (ctx->r2 == 0) {
        // 0x800B0720: addiu       $v0, $zero, 0xC
        ctx->r2 = ADD32(0, 0XC);
            goto L_800B0770;
    }
    // 0x800B0720: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B0724: lw          $v1, 0x80($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X80);
    // 0x800B0728: bne         $v1, $v0, L_800B0770
    if (ctx->r3 != ctx->r2) {
        // 0x800B072C: addiu       $s0, $s1, 0x120
        ctx->r16 = ADD32(ctx->r17, 0X120);
            goto L_800B0770;
    }
    // 0x800B072C: addiu       $s0, $s1, 0x120
    ctx->r16 = ADD32(ctx->r17, 0X120);
    // 0x800B0730: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B0734: jal         0x800BB1A4
    // 0x800B0738: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_800BB1A4(rdram, ctx);
        goto after_1;
    // 0x800B0738: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_1:
    // 0x800B073C: bne         $v0, $zero, L_800B0770
    if (ctx->r2 != 0) {
        // 0x800B0740: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800B0770;
    }
    // 0x800B0740: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B0744: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B0748: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B074C: addiu       $v1, $a2, -0x1C28
    ctx->r3 = ADD32(ctx->r6, -0X1C28);
    // 0x800B0750: addiu       $v0, $zero, 0x16
    ctx->r2 = ADD32(0, 0X16);
    // 0x800B0754: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800B0758: jal         0x800BB15C
    // 0x800B075C: sw          $v0, -0x1C28($a2)
    MEM_W(-0X1C28, ctx->r6) = ctx->r2;
    func_800BB15C(rdram, ctx);
        goto after_2;
    // 0x800B075C: sw          $v0, -0x1C28($a2)
    MEM_W(-0X1C28, ctx->r6) = ctx->r2;
    after_2:
    // 0x800B0760: addiu       $v0, $zero, 0x2A
    ctx->r2 = ADD32(0, 0X2A);
    // 0x800B0764: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B0768: j           L_800B08D0
    // 0x800B076C: sw          $v1, 0x11C($s1)
    MEM_W(0X11C, ctx->r17) = ctx->r3;
        goto L_800B08D0;
    // 0x800B076C: sw          $v1, 0x11C($s1)
    MEM_W(0X11C, ctx->r17) = ctx->r3;
L_800B0770:
    // 0x800B0770: lw          $v1, 0x164($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X164);
    // 0x800B0774: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800B0778: beq         $v0, $zero, L_800B08D0
    if (ctx->r2 == 0) {
        // 0x800B077C: addiu       $v0, $zero, 0xC
        ctx->r2 = ADD32(0, 0XC);
            goto L_800B08D0;
    }
    // 0x800B077C: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B0780: lw          $v0, 0x28($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X28);
    // 0x800B0784: beq         $v0, $zero, L_800B0874
    if (ctx->r2 == 0) {
        // 0x800B0788: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B0874;
    }
    // 0x800B0788: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B078C: addiu       $s0, $s0, 0x7A80
    ctx->r16 = ADD32(ctx->r16, 0X7A80);
    // 0x800B0790: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800B0794: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B0798: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B079C: jal         0x800BA0DC
    // 0x800B07A0: sw          $v0, 0x138($s1)
    MEM_W(0X138, ctx->r17) = ctx->r2;
    func_800BA0DC(rdram, ctx);
        goto after_3;
    // 0x800B07A0: sw          $v0, 0x138($s1)
    MEM_W(0X138, ctx->r17) = ctx->r2;
    after_3:
    // 0x800B07A4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B07A8: addiu       $t1, $zero, 0x46
    ctx->r9 = ADD32(0, 0X46);
    // 0x800B07AC: addiu       $t0, $zero, -0x9
    ctx->r8 = ADD32(0, -0X9);
    // 0x800B07B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B07B4: addiu       $a1, $v0, -0x3494
    ctx->r5 = ADD32(ctx->r2, -0X3494);
    // 0x800B07B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B07BC: addiu       $a0, $v0, -0x3658
    ctx->r4 = ADD32(ctx->r2, -0X3658);
    // 0x800B07C0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B07C4: addiu       $a3, $v0, -0x3638
    ctx->r7 = ADD32(ctx->r2, -0X3638);
    // 0x800B07C8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B07CC: sw          $zero, 0x138($s1)
    MEM_W(0X138, ctx->r17) = 0;
    // 0x800B07D0: sw          $zero, -0x2458($v0)
    MEM_W(-0X2458, ctx->r2) = 0;
L_800B07D4:
    // 0x800B07D4: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x800B07D8: beq         $v0, $zero, L_800B07FC
    if (ctx->r2 == 0) {
        // 0x800B07DC: nop
    
            goto L_800B07FC;
    }
    // 0x800B07DC: nop

    // 0x800B07E0: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800B07E4: lw          $v0, 0x0($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X0);
    // 0x800B07E8: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
    // 0x800B07EC: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x800B07F0: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800B07F4: j           L_800B0810
    // 0x800B07F8: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
        goto L_800B0810;
    // 0x800B07F8: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
L_800B07FC:
    // 0x800B07FC: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B0800: sw          $t1, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r9;
    // 0x800B0804: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x800B0808: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800B080C: and         $v0, $v0, $t0
    ctx->r2 = ctx->r2 & ctx->r8;
L_800B0810:
    // 0x800B0810: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800B0814: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x800B0818: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B081C: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
    // 0x800B0820: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800B0824: sltiu       $v0, $a2, 0x8
    ctx->r2 = ctx->r6 < 0X8 ? 1 : 0;
    // 0x800B0828: bne         $v0, $zero, L_800B07D4
    if (ctx->r2 != 0) {
        // 0x800B082C: addiu       $s0, $s0, 0x14
        ctx->r16 = ADD32(ctx->r16, 0X14);
            goto L_800B07D4;
    }
    // 0x800B082C: addiu       $s0, $s0, 0x14
    ctx->r16 = ADD32(ctx->r16, 0X14);
    // 0x800B0830: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B0834: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0838: addiu       $a1, $v0, -0x1A90
    ctx->r5 = ADD32(ctx->r2, -0X1A90);
    // 0x800B083C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0840: addiu       $a0, $v0, 0x7A80
    ctx->r4 = ADD32(ctx->r2, 0X7A80);
L_800B0844:
    // 0x800B0844: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B0848: bne         $v0, $zero, L_800B08CC
    if (ctx->r2 != 0) {
        // 0x800B084C: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_800B08CC;
    }
    // 0x800B084C: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800B0850: lw          $v1, 0x58($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X58);
    // 0x800B0854: lw          $v0, 0x38($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X38);
    // 0x800B0858: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800B085C: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800B0860: sltiu       $v0, $a2, 0x8
    ctx->r2 = ctx->r6 < 0X8 ? 1 : 0;
    // 0x800B0864: bne         $v0, $zero, L_800B0844
    if (ctx->r2 != 0) {
        // 0x800B0868: addiu       $a0, $a0, 0x14
        ctx->r4 = ADD32(ctx->r4, 0X14);
            goto L_800B0844;
    }
    // 0x800B0868: addiu       $a0, $a0, 0x14
    ctx->r4 = ADD32(ctx->r4, 0X14);
    // 0x800B086C: j           L_800B08D0
    // 0x800B0870: addiu       $v0, $zero, 0x16
    ctx->r2 = ADD32(0, 0X16);
        goto L_800B08D0;
    // 0x800B0870: addiu       $v0, $zero, 0x16
    ctx->r2 = ADD32(0, 0X16);
L_800B0874:
    // 0x800B0874: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800B0878: beq         $v0, $zero, L_800B0890
    if (ctx->r2 == 0) {
        // 0x800B087C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B0890;
    }
    // 0x800B087C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B0880: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B0884: addiu       $a1, $a1, -0x3BF0
    ctx->r5 = ADD32(ctx->r5, -0X3BF0);
    // 0x800B0888: j           L_800B08AC
    // 0x800B088C: addiu       $v1, $zero, 0xC
    ctx->r3 = ADD32(0, 0XC);
        goto L_800B08AC;
    // 0x800B088C: addiu       $v1, $zero, 0xC
    ctx->r3 = ADD32(0, 0XC);
L_800B0890:
    // 0x800B0890: andi        $v0, $v1, 0x60
    ctx->r2 = ctx->r3 & 0X60;
    // 0x800B0894: beq         $v0, $zero, L_800B08C4
    if (ctx->r2 == 0) {
        // 0x800B0898: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B08C4;
    }
    // 0x800B0898: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B089C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B08A0: addiu       $v1, $zero, 0xC
    ctx->r3 = ADD32(0, 0XC);
    // 0x800B08A4: sw          $v1, -0x3D28($a1)
    MEM_W(-0X3D28, ctx->r5) = ctx->r3;
    // 0x800B08A8: addiu       $a1, $a1, -0x3D28
    ctx->r5 = ADD32(ctx->r5, -0X3D28);
L_800B08AC:
    // 0x800B08AC: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800B08B0: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B08B4: addiu       $a0, $zero, -0x801
    ctx->r4 = ADD32(0, -0X801);
    // 0x800B08B8: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B08BC: j           L_800B08D0
    // 0x800B08C0: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
        goto L_800B08D0;
    // 0x800B08C0: sw          $v1, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r3;
L_800B08C4:
    // 0x800B08C4: j           L_800B08D0
    // 0x800B08C8: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
        goto L_800B08D0;
    // 0x800B08C8: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
L_800B08CC:
    // 0x800B08CC: addiu       $v0, $zero, 0x16
    ctx->r2 = ADD32(0, 0X16);
L_800B08D0:
    // 0x800B08D0: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x800B08D4: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800B08D8: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800B08DC: jr          $ra
    // 0x800B08E0: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800B08E0: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
