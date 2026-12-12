#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009D038(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009D038: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8009D03C: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x8009D040: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x8009D044: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8009D048: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8009D04C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8009D050: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009D054: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009D058: jal         0x8008B004
    // 0x8009D05C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_8008B004(rdram, ctx);
        goto after_0;
    // 0x8009D05C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x8009D060: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009D064: jal         0x8009C98C
    // 0x8009D068: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    func_8009C98C(rdram, ctx);
        goto after_1;
    // 0x8009D068: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    after_1:
    // 0x8009D06C: jal         0x80019E80
    // 0x8009D070: nop

    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x8009D070: nop

    after_2:
    // 0x8009D074: lui         $at, 0x800F
    ctx->r1 = S32(0X800F << 16);
    // 0x8009D078: sw          $v0, -0x6D40($at)
    MEM_W(-0X6D40, ctx->r1) = ctx->r2;
    // 0x8009D07C: lui         $at, 0x800F
    ctx->r1 = S32(0X800F << 16);
    // 0x8009D080: sw          $v1, -0x6D3C($at)
    MEM_W(-0X6D3C, ctx->r1) = ctx->r3;
    // 0x8009D084: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x8009D088: addiu       $s0, $v0, 0x7460
    ctx->r16 = ADD32(ctx->r2, 0X7460);
    // 0x8009D08C: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x8009D090: addiu       $s1, $v0, 0x2408
    ctx->r17 = ADD32(ctx->r2, 0X2408);
L_8009D094:
    // 0x8009D094: lw          $a1, 0x1D6C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X1D6C);
    // 0x8009D098: lhu         $v0, 0x0($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X0);
    // 0x8009D09C: andi        $a2, $v0, 0xFFFF
    ctx->r6 = ctx->r2 & 0XFFFF;
    // 0x8009D0A0: beq         $a2, $zero, L_8009D0EC
    if (ctx->r6 == 0) {
        // 0x8009D0A4: andi        $v0, $v0, 0x1FF
        ctx->r2 = ctx->r2 & 0X1FF;
            goto L_8009D0EC;
    }
    // 0x8009D0A4: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x8009D0A8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D0AC: addu        $a0, $v0, $s1
    ctx->r4 = ADD32(ctx->r2, ctx->r17);
    // 0x8009D0B0: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x8009D0B4: bne         $v0, $a2, L_8009D0C0
    if (ctx->r2 != ctx->r6) {
        // 0x8009D0B8: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8009D0C0;
    }
    // 0x8009D0B8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8009D0BC: lw          $v1, 0x4($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X4);
L_8009D0C0:
    // 0x8009D0C0: beq         $v1, $zero, L_8009D0DC
    if (ctx->r3 == 0) {
        // 0x8009D0C4: nop
    
            goto L_8009D0DC;
    }
    // 0x8009D0C4: nop

    // 0x8009D0C8: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x8009D0CC: lh          $a0, 0x18($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X18);
    // 0x8009D0D0: lw          $v0, 0x1C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1C);
    // 0x8009D0D4: jalr        $v0
    // 0x8009D0D8: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_3;
    // 0x8009D0D8: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_3:
L_8009D0DC:
    // 0x8009D0DC: lw          $v0, 0x1D6C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D6C);
    // 0x8009D0E0: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x8009D0E4: j           L_8009D094
    // 0x8009D0E8: sw          $v0, 0x1D6C($s0)
    MEM_W(0X1D6C, ctx->r16) = ctx->r2;
        goto L_8009D094;
    // 0x8009D0E8: sw          $v0, 0x1D6C($s0)
    MEM_W(0X1D6C, ctx->r16) = ctx->r2;
L_8009D0EC:
    // 0x8009D0EC: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x8009D0F0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D0F4: addiu       $s1, $v0, 0x7460
    ctx->r17 = ADD32(ctx->r2, 0X7460);
L_8009D0F8:
    // 0x8009D0F8: slti        $v0, $s2, 0xE
    ctx->r2 = SIGNED(ctx->r18) < 0XE ? 1 : 0;
    // 0x8009D0FC: beq         $v0, $zero, L_8009D140
    if (ctx->r2 == 0) {
        // 0x8009D100: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009D140;
    }
    // 0x8009D100: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D104: lw          $s0, 0x0($s1)
    ctx->r16 = MEM_W(ctx->r17, 0X0);
    // 0x8009D108: beql        $s0, $zero, L_8009D138
    if (ctx->r16 == 0) {
        // 0x8009D10C: addiu       $s1, $s1, 0xC8C
        ctx->r17 = ADD32(ctx->r17, 0XC8C);
            goto L_8009D138;
    }
    goto skip_0;
    // 0x8009D10C: addiu       $s1, $s1, 0xC8C
    ctx->r17 = ADD32(ctx->r17, 0XC8C);
    skip_0:
L_8009D110:
    // 0x8009D110: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8009D114: lh          $a0, 0x10($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X10);
    // 0x8009D118: lw          $v0, 0x14($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X14);
    // 0x8009D11C: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    // 0x8009D120: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D124: jalr        $v0
    // 0x8009D128: nop

    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_4;
    // 0x8009D128: nop

    after_4:
    // 0x8009D12C: bne         $s0, $zero, L_8009D110
    if (ctx->r16 != 0) {
        // 0x8009D130: nop
    
            goto L_8009D110;
    }
    // 0x8009D130: nop

    // 0x8009D134: addiu       $s1, $s1, 0xC8C
    ctx->r17 = ADD32(ctx->r17, 0XC8C);
L_8009D138:
    // 0x8009D138: j           L_8009D0F8
    // 0x8009D13C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
        goto L_8009D0F8;
    // 0x8009D13C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_8009D140:
    // 0x8009D140: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009D144: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x8009D148: lw          $s3, 0x7D78($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X7D78);
    // 0x8009D14C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D150: lw          $s6, 0xA04($v0)
    ctx->r22 = MEM_W(ctx->r2, 0XA04);
    // 0x8009D154: lw          $s5, 0x1690($v0)
    ctx->r21 = MEM_W(ctx->r2, 0X1690);
    // 0x8009D158: beq         $s3, $zero, L_8009D180
    if (ctx->r19 == 0) {
        // 0x8009D15C: addu        $s0, $s3, $zero
        ctx->r16 = ADD32(ctx->r19, 0);
            goto L_8009D180;
    }
    // 0x8009D15C: addu        $s0, $s3, $zero
    ctx->r16 = ADD32(ctx->r19, 0);
L_8009D160:
    // 0x8009D160: lw          $a1, 0x4($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X4);
    // 0x8009D164: beq         $a1, $zero, L_8009D180
    if (ctx->r5 == 0) {
        // 0x8009D168: nop
    
            goto L_8009D180;
    }
    // 0x8009D168: nop

    // 0x8009D16C: jal         0x8009CED8
    // 0x8009D170: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_5;
    // 0x8009D170: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_5:
    // 0x8009D174: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D178: bne         $s0, $zero, L_8009D160
    if (ctx->r16 != 0) {
        // 0x8009D17C: nop
    
            goto L_8009D160;
    }
    // 0x8009D17C: nop

L_8009D180:
    // 0x8009D180: beq         $s3, $zero, L_8009D1C4
    if (ctx->r19 == 0) {
        // 0x8009D184: addu        $s0, $s3, $zero
        ctx->r16 = ADD32(ctx->r19, 0);
            goto L_8009D1C4;
    }
    // 0x8009D184: addu        $s0, $s3, $zero
    ctx->r16 = ADD32(ctx->r19, 0);
    // 0x8009D188: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x8009D18C: addiu       $s1, $v0, -0xBA0
    ctx->r17 = ADD32(ctx->r2, -0XBA0);
L_8009D190:
    // 0x8009D190: lw          $v0, 0x64($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X64);
    // 0x8009D194: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8009D198: bne         $v0, $zero, L_8009D1B8
    if (ctx->r2 != 0) {
        // 0x8009D19C: nop
    
            goto L_8009D1B8;
    }
    // 0x8009D19C: nop

    // 0x8009D1A0: lw          $a1, 0xA04($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XA04);
    // 0x8009D1A4: jal         0x8009CED8
    // 0x8009D1A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_6;
    // 0x8009D1A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_6:
    // 0x8009D1AC: lw          $a1, 0x1690($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X1690);
    // 0x8009D1B0: jal         0x8009CED8
    // 0x8009D1B4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_7;
    // 0x8009D1B4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_7:
L_8009D1B8:
    // 0x8009D1B8: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D1BC: bne         $s0, $zero, L_8009D190
    if (ctx->r16 != 0) {
        // 0x8009D1C0: nop
    
            goto L_8009D190;
    }
    // 0x8009D1C0: nop

L_8009D1C4:
    // 0x8009D1C4: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    // 0x8009D1C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D1CC: addiu       $s2, $v0, 0x7460
    ctx->r18 = ADD32(ctx->r2, 0X7460);
L_8009D1D0:
    // 0x8009D1D0: slti        $v0, $s4, 0x8
    ctx->r2 = SIGNED(ctx->r20) < 0X8 ? 1 : 0;
    // 0x8009D1D4: beq         $v0, $zero, L_8009D25C
    if (ctx->r2 == 0) {
        // 0x8009D1D8: addu        $s0, $s3, $zero
        ctx->r16 = ADD32(ctx->r19, 0);
            goto L_8009D25C;
    }
    // 0x8009D1D8: addu        $s0, $s3, $zero
    ctx->r16 = ADD32(ctx->r19, 0);
    // 0x8009D1DC: beql        $s3, $zero, L_8009D204
    if (ctx->r19 == 0) {
        // 0x8009D1E0: addu        $s0, $s6, $zero
        ctx->r16 = ADD32(ctx->r22, 0);
            goto L_8009D204;
    }
    goto skip_1;
    // 0x8009D1E0: addu        $s0, $s6, $zero
    ctx->r16 = ADD32(ctx->r22, 0);
    skip_1:
    // 0x8009D1E4: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
L_8009D1E8:
    // 0x8009D1E8: lw          $a1, 0x0($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X0);
    // 0x8009D1EC: jal         0x8009CED8
    // 0x8009D1F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_8;
    // 0x8009D1F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_8:
    // 0x8009D1F4: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D1F8: bne         $s0, $zero, L_8009D1E8
    if (ctx->r16 != 0) {
        // 0x8009D1FC: nop
    
            goto L_8009D1E8;
    }
    // 0x8009D1FC: nop

    // 0x8009D200: addu        $s0, $s6, $zero
    ctx->r16 = ADD32(ctx->r22, 0);
L_8009D204:
    // 0x8009D204: beql        $s0, $zero, L_8009D22C
    if (ctx->r16 == 0) {
        // 0x8009D208: addu        $s0, $s5, $zero
        ctx->r16 = ADD32(ctx->r21, 0);
            goto L_8009D22C;
    }
    goto skip_2;
    // 0x8009D208: addu        $s0, $s5, $zero
    ctx->r16 = ADD32(ctx->r21, 0);
    skip_2:
    // 0x8009D20C: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
L_8009D210:
    // 0x8009D210: lw          $a1, 0x0($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X0);
    // 0x8009D214: jal         0x8009CED8
    // 0x8009D218: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_9;
    // 0x8009D218: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_9:
    // 0x8009D21C: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D220: bne         $s0, $zero, L_8009D210
    if (ctx->r16 != 0) {
        // 0x8009D224: nop
    
            goto L_8009D210;
    }
    // 0x8009D224: nop

    // 0x8009D228: addu        $s0, $s5, $zero
    ctx->r16 = ADD32(ctx->r21, 0);
L_8009D22C:
    // 0x8009D22C: beql        $s0, $zero, L_8009D254
    if (ctx->r16 == 0) {
        // 0x8009D230: addiu       $s2, $s2, 0xC8C
        ctx->r18 = ADD32(ctx->r18, 0XC8C);
            goto L_8009D254;
    }
    goto skip_3;
    // 0x8009D230: addiu       $s2, $s2, 0xC8C
    ctx->r18 = ADD32(ctx->r18, 0XC8C);
    skip_3:
    // 0x8009D234: addu        $s1, $s2, $zero
    ctx->r17 = ADD32(ctx->r18, 0);
L_8009D238:
    // 0x8009D238: lw          $a1, 0x0($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X0);
    // 0x8009D23C: jal         0x8009CED8
    // 0x8009D240: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_10;
    // 0x8009D240: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_10:
    // 0x8009D244: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D248: bne         $s0, $zero, L_8009D238
    if (ctx->r16 != 0) {
        // 0x8009D24C: nop
    
            goto L_8009D238;
    }
    // 0x8009D24C: nop

    // 0x8009D250: addiu       $s2, $s2, 0xC8C
    ctx->r18 = ADD32(ctx->r18, 0XC8C);
L_8009D254:
    // 0x8009D254: j           L_8009D1D0
    // 0x8009D258: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
        goto L_8009D1D0;
    // 0x8009D258: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
L_8009D25C:
    // 0x8009D25C: beq         $s0, $zero, L_8009D290
    if (ctx->r16 == 0) {
        // 0x8009D260: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009D290;
    }
    // 0x8009D260: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D264: addiu       $s1, $v0, 0x7460
    ctx->r17 = ADD32(ctx->r2, 0X7460);
L_8009D268:
    // 0x8009D268: lw          $v0, 0x64($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X64);
    // 0x8009D26C: andi        $v0, $v0, 0x4001
    ctx->r2 = ctx->r2 & 0X4001;
    // 0x8009D270: beq         $v0, $zero, L_8009D284
    if (ctx->r2 == 0) {
        // 0x8009D274: nop
    
            goto L_8009D284;
    }
    // 0x8009D274: nop

    // 0x8009D278: lw          $a1, 0x6460($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X6460);
    // 0x8009D27C: jal         0x8009CED8
    // 0x8009D280: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8009CED8(rdram, ctx);
        goto after_11;
    // 0x8009D280: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_11:
L_8009D284:
    // 0x8009D284: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x8009D288: bne         $s0, $zero, L_8009D268
    if (ctx->r16 != 0) {
        // 0x8009D28C: nop
    
            goto L_8009D268;
    }
    // 0x8009D28C: nop

L_8009D290:
    // 0x8009D290: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D294: addiu       $v1, $v0, 0x7460
    ctx->r3 = ADD32(ctx->r2, 0X7460);
    // 0x8009D298: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8009D29C: addu        $s1, $v1, $v0
    ctx->r17 = ADD32(ctx->r3, ctx->r2);
    // 0x8009D2A0: lw          $a0, 0x1D74($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X1D74);
    // 0x8009D2A4: beq         $a0, $zero, L_8009D2DC
    if (ctx->r4 == 0) {
        // 0x8009D2A8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009D2DC;
    }
    // 0x8009D2A8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D2AC: lw          $v0, 0x1D78($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X1D78);
    // 0x8009D2B0: beq         $v0, $zero, L_8009D2D8
    if (ctx->r2 == 0) {
        // 0x8009D2B4: ori         $s0, $zero, 0x8000
        ctx->r16 = 0 | 0X8000;
            goto L_8009D2D8;
    }
    // 0x8009D2B4: ori         $s0, $zero, 0x8000
    ctx->r16 = 0 | 0X8000;
    // 0x8009D2B8: addu        $s0, $v1, $s0
    ctx->r16 = ADD32(ctx->r3, ctx->r16);
    // 0x8009D2BC: lw          $a1, 0x1690($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X1690);
    // 0x8009D2C0: jal         0x8009CED8
    // 0x8009D2C4: nop

    func_8009CED8(rdram, ctx);
        goto after_12;
    // 0x8009D2C4: nop

    after_12:
    // 0x8009D2C8: lw          $a0, 0x1D78($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X1D78);
    // 0x8009D2CC: lw          $a1, 0xA04($s0)
    ctx->r5 = MEM_W(ctx->r16, 0XA04);
    // 0x8009D2D0: jal         0x8009CED8
    // 0x8009D2D4: nop

    func_8009CED8(rdram, ctx);
        goto after_13;
    // 0x8009D2D4: nop

    after_13:
L_8009D2D8:
    // 0x8009D2D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8009D2DC:
    // 0x8009D2DC: lw          $a0, 0x731C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X731C);
    // 0x8009D2E0: jal         0x800969C4
    // 0x8009D2E4: nop

    func_800969C4(rdram, ctx);
        goto after_14;
    // 0x8009D2E4: nop

    after_14:
    // 0x8009D2E8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009D2EC: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009D2F0: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009D2F4: addu        $s0, $v0, $v1
    ctx->r16 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D2F8: lw          $v0, 0x1D80($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D80);
    // 0x8009D2FC: beq         $v0, $zero, L_8009D330
    if (ctx->r2 == 0) {
        // 0x8009D300: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009D330;
    }
    // 0x8009D300: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D304: lw          $a0, 0x1D74($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1D74);
    // 0x8009D308: beq         $a0, $zero, L_8009D318
    if (ctx->r4 == 0) {
        // 0x8009D30C: nop
    
            goto L_8009D318;
    }
    // 0x8009D30C: nop

    // 0x8009D310: jal         0x8005C680
    // 0x8009D314: nop

    func_8005C680(rdram, ctx);
        goto after_15;
    // 0x8009D314: nop

    after_15:
L_8009D318:
    // 0x8009D318: lw          $a0, 0x1D78($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1D78);
    // 0x8009D31C: beq         $a0, $zero, L_8009D330
    if (ctx->r4 == 0) {
        // 0x8009D320: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009D330;
    }
    // 0x8009D320: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D324: jal         0x8005C680
    // 0x8009D328: nop

    func_8005C680(rdram, ctx);
        goto after_16;
    // 0x8009D328: nop

    after_16:
    // 0x8009D32C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009D330:
    // 0x8009D330: lw          $v1, -0x6B74($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X6B74);
    // 0x8009D334: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8009D338: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D33C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D340: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D344: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D348: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D34C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009D350: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009D354: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009D358: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009D35C: addiu       $v1, $v1, 0x7460
    ctx->r3 = ADD32(ctx->r3, 0X7460);
    // 0x8009D360: addu        $a2, $v0, $v1
    ctx->r6 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D364: lw          $v0, 0xC84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC84);
    // 0x8009D368: blez        $v0, L_8009D39C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8009D36C: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8009D39C;
    }
    // 0x8009D36C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009D370: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
L_8009D374:
    // 0x8009D374: lbu         $v0, 0xA($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XA);
    // 0x8009D378: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8009D37C: sll         $v1, $v0, 6
    ctx->r3 = S32(ctx->r2 << 6);
    // 0x8009D380: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8009D384: sra         $v1, $v1, 6
    ctx->r3 = S32(SIGNED(ctx->r3) >> 6);
    // 0x8009D388: sb          $v1, 0xA($a0)
    MEM_B(0XA, ctx->r4) = ctx->r3;
    // 0x8009D38C: lw          $v0, 0xC84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC84);
    // 0x8009D390: slt         $v0, $a1, $v0
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8009D394: bne         $v0, $zero, L_8009D374
    if (ctx->r2 != 0) {
        // 0x8009D398: addiu       $a0, $a0, 0x20
        ctx->r4 = ADD32(ctx->r4, 0X20);
            goto L_8009D374;
    }
    // 0x8009D398: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
L_8009D39C:
    // 0x8009D39C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009D3A0: lw          $v0, -0x6B74($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X6B74);
    // 0x8009D3A4: addiu       $v1, $zero, 0xE
    ctx->r3 = ADD32(0, 0XE);
    // 0x8009D3A8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009D3AC: bne         $v0, $v1, L_8009D3B8
    if (ctx->r2 != ctx->r3) {
        // 0x8009D3B0: sw          $v0, -0x6B74($a0)
        MEM_W(-0X6B74, ctx->r4) = ctx->r2;
            goto L_8009D3B8;
    }
    // 0x8009D3B0: sw          $v0, -0x6B74($a0)
    MEM_W(-0X6B74, ctx->r4) = ctx->r2;
    // 0x8009D3B4: sw          $zero, -0x6B74($a0)
    MEM_W(-0X6B74, ctx->r4) = 0;
L_8009D3B8:
    // 0x8009D3B8: jal         0x80019E80
    // 0x8009D3BC: nop

    osGetTime_recomp(rdram, ctx);
        goto after_17;
    // 0x8009D3BC: nop

    after_17:
    // 0x8009D3C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D3C4: addiu       $v1, $v0, -0x6D40
    ctx->r3 = ADD32(ctx->r2, -0X6D40);
    // 0x8009D3C8: lw          $v0, 0x130($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X130);
    // 0x8009D3CC: beq         $v0, $zero, L_8009D3E0
    if (ctx->r2 == 0) {
        // 0x8009D3D0: nop
    
            goto L_8009D3E0;
    }
    // 0x8009D3D0: nop

    // 0x8009D3D4: lw          $v0, 0x134($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X134);
    // 0x8009D3D8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009D3DC: sw          $v0, 0x134($v1)
    MEM_W(0X134, ctx->r3) = ctx->r2;
L_8009D3E0:
    // 0x8009D3E0: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x8009D3E4: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x8009D3E8: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x8009D3EC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8009D3F0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8009D3F4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009D3F8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009D3FC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009D400: jr          $ra
    // 0x8009D404: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8009D404: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
