#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800923D8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800923D8: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800923DC: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800923E0: lui         $s3, 0x800F
    ctx->r19 = S32(0X800F << 16);
    // 0x800923E4: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800923E8: lui         $s4, 0x800D
    ctx->r20 = S32(0X800D << 16);
    // 0x800923EC: lw          $v0, -0x69C8($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X69C8);
    // 0x800923F0: lw          $v1, 0x7348($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X7348);
    // 0x800923F4: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800923F8: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800923FC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80092400: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80092404: ori         $v0, $v0, 0x6
    ctx->r2 = ctx->r2 | 0X6;
    // 0x80092408: beq         $v1, $zero, L_80092460
    if (ctx->r3 == 0) {
        // 0x8009240C: sw          $v0, -0x69C8($s3)
        MEM_W(-0X69C8, ctx->r19) = ctx->r2;
            goto L_80092460;
    }
    // 0x8009240C: sw          $v0, -0x69C8($s3)
    MEM_W(-0X69C8, ctx->r19) = ctx->r2;
    // 0x80092410: lui         $s1, 0xB0A0
    ctx->r17 = S32(0XB0A0 << 16);
    // 0x80092414: addiu       $s1, $s1, -0x22A0
    ctx->r17 = ADD32(ctx->r17, -0X22A0);
    // 0x80092418: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8009241C: lui         $s2, 0x803D
    ctx->r18 = S32(0X803D << 16);
    // 0x80092420: addiu       $s2, $s2, 0x6000
    ctx->r18 = ADD32(ctx->r18, 0X6000);
    // 0x80092424: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x80092428: lui         $s0, 0xB0A2
    ctx->r16 = S32(0XB0A2 << 16);
    // 0x8009242C: addiu       $s0, $s0, 0x56B0
    ctx->r16 = ADD32(ctx->r16, 0X56B0);
    // 0x80092430: subu        $s0, $s0, $s1
    ctx->r16 = SUB32(ctx->r16, ctx->r17);
    // 0x80092434: sra         $s0, $s0, 1
    ctx->r16 = S32(SIGNED(ctx->r16) >> 1);
    // 0x80092438: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8009243C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80092440: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80092444: sw          $v0, -0x245C($v1)
    MEM_W(-0X245C, ctx->r3) = ctx->r2;
    // 0x80092448: jal         0x800115B0
    // 0x8009244C: sw          $zero, 0x7348($s4)
    MEM_W(0X7348, ctx->r20) = 0;
    func_800115B0(rdram, ctx);
        goto after_0;
    // 0x8009244C: sw          $zero, 0x7348($s4)
    MEM_W(0X7348, ctx->r20) = 0;
    after_0:
    // 0x80092450: addu        $a0, $s0, $s1
    ctx->r4 = ADD32(ctx->r16, ctx->r17);
    // 0x80092454: addu        $a1, $s0, $s2
    ctx->r5 = ADD32(ctx->r16, ctx->r18);
    // 0x80092458: jal         0x800115B0
    // 0x8009245C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_800115B0(rdram, ctx);
        goto after_1;
    // 0x8009245C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_1:
L_80092460:
    // 0x80092460: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80092464: lw          $v1, -0x69C8($s3)
    ctx->r3 = MEM_W(ctx->r19, -0X69C8);
    // 0x80092468: lw          $v0, -0x245C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X245C);
    // 0x8009246C: ori         $v1, $v1, 0x2
    ctx->r3 = ctx->r3 | 0X2;
    // 0x80092470: beq         $v0, $zero, L_80092564
    if (ctx->r2 == 0) {
        // 0x80092474: sw          $v1, -0x69C8($s3)
        MEM_W(-0X69C8, ctx->r19) = ctx->r3;
            goto L_80092564;
    }
    // 0x80092474: sw          $v1, -0x69C8($s3)
    MEM_W(-0X69C8, ctx->r19) = ctx->r3;
    // 0x80092478: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009247C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80092480: lw          $v0, 0x7260($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7260);
    // 0x80092484: lw          $a1, 0x735C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X735C);
    // 0x80092488: bne         $v0, $zero, L_800925D8
    if (ctx->r2 != 0) {
        // 0x8009248C: addiu       $a2, $a0, 0x7260
        ctx->r6 = ADD32(ctx->r4, 0X7260);
            goto L_800925D8;
    }
    // 0x8009248C: addiu       $a2, $a0, 0x7260
    ctx->r6 = ADD32(ctx->r4, 0X7260);
    // 0x80092490: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80092494: addiu       $v0, $a2, 0x4
    ctx->r2 = ADD32(ctx->r6, 0X4);
    // 0x80092498: sw          $v0, 0x84($a2)
    MEM_W(0X84, ctx->r6) = ctx->r2;
    // 0x8009249C: sw          $v1, 0x7260($a0)
    MEM_W(0X7260, ctx->r4) = ctx->r3;
    // 0x800924A0: lw          $v0, 0x84($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X84);
    // 0x800924A4: addiu       $a0, $a1, 0x4
    ctx->r4 = ADD32(ctx->r5, 0X4);
    // 0x800924A8: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x800924AC: beq         $v0, $zero, L_800924DC
    if (ctx->r2 == 0) {
        // 0x800924B0: nop
    
            goto L_800924DC;
    }
    // 0x800924B0: nop

L_800924B4:
    // 0x800924B4: lw          $v0, 0x84($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X84);
    // 0x800924B8: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800924BC: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x800924C0: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800924C4: sw          $v0, 0x84($a2)
    MEM_W(0X84, ctx->r6) = ctx->r2;
    // 0x800924C8: lw          $v0, 0x84($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X84);
    // 0x800924CC: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800924D0: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x800924D4: bne         $v0, $zero, L_800924B4
    if (ctx->r2 != 0) {
        // 0x800924D8: nop
    
            goto L_800924B4;
    }
    // 0x800924D8: nop

L_800924DC:
    // 0x800924DC: lw          $a3, 0x88($a1)
    ctx->r7 = MEM_W(ctx->r5, 0X88);
    // 0x800924E0: lw          $t0, 0x8C($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X8C);
    // 0x800924E4: lw          $t1, 0x90($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X90);
    // 0x800924E8: sw          $a3, 0x88($a2)
    MEM_W(0X88, ctx->r6) = ctx->r7;
    // 0x800924EC: sw          $t0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r8;
    // 0x800924F0: sw          $t1, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r9;
    // 0x800924F4: lw          $a3, 0x94($a1)
    ctx->r7 = MEM_W(ctx->r5, 0X94);
    // 0x800924F8: lw          $t0, 0x98($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X98);
    // 0x800924FC: lw          $t1, 0x9C($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X9C);
    // 0x80092500: sw          $a3, 0x94($a2)
    MEM_W(0X94, ctx->r6) = ctx->r7;
    // 0x80092504: sw          $t0, 0x98($a2)
    MEM_W(0X98, ctx->r6) = ctx->r8;
    // 0x80092508: sw          $t1, 0x9C($a2)
    MEM_W(0X9C, ctx->r6) = ctx->r9;
    // 0x8009250C: lw          $v0, 0xA0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XA0);
    // 0x80092510: sw          $v0, 0xA0($a2)
    MEM_W(0XA0, ctx->r6) = ctx->r2;
    // 0x80092514: lw          $v0, 0xA4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XA4);
    // 0x80092518: sw          $v0, 0xA4($a2)
    MEM_W(0XA4, ctx->r6) = ctx->r2;
    // 0x8009251C: lw          $v0, 0xA8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XA8);
    // 0x80092520: sw          $v0, 0xA8($a2)
    MEM_W(0XA8, ctx->r6) = ctx->r2;
    // 0x80092524: lbu         $v0, 0xAC($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XAC);
    // 0x80092528: sb          $v0, 0xAC($a2)
    MEM_B(0XAC, ctx->r6) = ctx->r2;
    // 0x8009252C: lbu         $v0, 0xAD($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XAD);
    // 0x80092530: sb          $v0, 0xAD($a2)
    MEM_B(0XAD, ctx->r6) = ctx->r2;
    // 0x80092534: lbu         $v0, 0xAE($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XAE);
    // 0x80092538: sb          $v0, 0xAE($a2)
    MEM_B(0XAE, ctx->r6) = ctx->r2;
    // 0x8009253C: lw          $v0, 0xB4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XB4);
    // 0x80092540: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80092544: sw          $v0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r2;
    // 0x80092548: lw          $v0, 0x7260($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7260);
    // 0x8009254C: lw          $a0, 0xB0($a1)
    ctx->r4 = MEM_W(ctx->r5, 0XB0);
    // 0x80092550: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x80092554: sw          $v0, 0x7260($v1)
    MEM_W(0X7260, ctx->r3) = ctx->r2;
    // 0x80092558: sw          $a0, 0xB0($a2)
    MEM_W(0XB0, ctx->r6) = ctx->r4;
    // 0x8009255C: j           L_800925D8
    // 0x80092560: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
        goto L_800925D8;
    // 0x80092560: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
L_80092564:
    // 0x80092564: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092568: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009256C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80092570: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80092574: sw          $v0, 0x7348($s4)
    MEM_W(0X7348, ctx->r20) = ctx->r2;
    // 0x80092578: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009257C: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80092580: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092584: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80092588: bne         $v0, $v1, L_800925A8
    if (ctx->r2 != ctx->r3) {
        // 0x8009258C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800925A8;
    }
    // 0x8009258C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092590: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092594: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092598: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009259C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800925A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800925A4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
L_800925A8:
    // 0x800925A8: jal         0x80084E18
    // 0x800925AC: nop

    func_80084E18(rdram, ctx);
        goto after_2;
    // 0x800925AC: nop

    after_2:
    // 0x800925B0: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800925B4: lw          $v1, -0x69C8($a0)
    ctx->r3 = MEM_W(ctx->r4, -0X69C8);
    // 0x800925B8: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800925BC: beql        $v1, $v0, L_800925C4
    if (ctx->r3 == ctx->r2) {
        // 0x800925C0: sw          $zero, -0x69C8($a0)
        MEM_W(-0X69C8, ctx->r4) = 0;
            goto L_800925C4;
    }
    goto skip_0;
    // 0x800925C0: sw          $zero, -0x69C8($a0)
    MEM_W(-0X69C8, ctx->r4) = 0;
    skip_0:
L_800925C4:
    // 0x800925C4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800925C8: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800925CC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800925D0: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800925D4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_800925D8:
    // 0x800925D8: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800925DC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800925E0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800925E4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800925E8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800925EC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800925F0: jr          $ra
    // 0x800925F4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800925F4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
