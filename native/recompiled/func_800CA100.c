#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA100(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA100: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800CA104: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800CA108: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800CA10C: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800CA110: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800CA114: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800CA118: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800CA11C: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800CA120: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800CA124: bne         $v1, $v0, L_800CA228
    if (ctx->r3 != ctx->r2) {
        // 0x800CA128: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800CA228;
    }
    // 0x800CA128: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800CA12C: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800CA130: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x800CA134: addiu       $s3, $v0, 0x2408
    ctx->r19 = ADD32(ctx->r2, 0X2408);
    // 0x800CA138: jal         0x8009F9EC
    // 0x800CA13C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800CA13C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_0:
    // 0x800CA140: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800CA144: beq         $s0, $zero, L_800CA228
    if (ctx->r16 == 0) {
        // 0x800CA148: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800CA228;
    }
    // 0x800CA148: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800CA14C: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800CA150: jal         0x80086FFC
    // 0x800CA154: addiu       $a2, $zero, 0x4FD
    ctx->r6 = ADD32(0, 0X4FD);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800CA154: addiu       $a2, $zero, 0x4FD
    ctx->r6 = ADD32(0, 0X4FD);
    after_1:
    // 0x800CA158: beq         $v0, $zero, L_800CA228
    if (ctx->r2 == 0) {
        // 0x800CA15C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800CA228;
    }
    // 0x800CA15C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800CA160: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800CA164: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800CA168: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800CA16C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800CA170: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800CA174: jal         0x8009FB70
    // 0x800CA178: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800CA178: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800CA17C: lhu         $a1, 0x90($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X90);
    // 0x800CA180: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800CA184: jal         0x8009F9EC
    // 0x800CA188: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    func_8009F9EC(rdram, ctx);
        goto after_3;
    // 0x800CA188: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    after_3:
    // 0x800CA18C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800CA190: beq         $v1, $zero, L_800CA1B4
    if (ctx->r3 == 0) {
        // 0x800CA194: addu        $a1, $s2, $zero
        ctx->r5 = ADD32(ctx->r18, 0);
            goto L_800CA1B4;
    }
    // 0x800CA194: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800CA198: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x800CA19C: lh          $a0, 0x18($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X18);
    // 0x800CA1A0: lw          $v0, 0x1C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1C);
    // 0x800CA1A4: jalr        $v0
    // 0x800CA1A8: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_4;
    // 0x800CA1A8: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_4:
    // 0x800CA1AC: j           L_800CA228
    // 0x800CA1B0: nop

        goto L_800CA228;
    // 0x800CA1B0: nop

L_800CA1B4:
    // 0x800CA1B4: jal         0x80013C20
    // 0x800CA1B8: nop

    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x800CA1B8: nop

    after_5:
    // 0x800CA1BC: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800CA1C0: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800CA1C4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800CA1C8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800CA1CC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800CA1D0: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800CA1D4: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800CA1D8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800CA1DC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800CA1E0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800CA1E4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800CA1E8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800CA1EC: andi        $v1, $v0, 0xFFFF
    ctx->r3 = ctx->r2 & 0XFFFF;
    // 0x800CA1F0: sltiu       $v0, $v1, 0x5B
    ctx->r2 = ctx->r3 < 0X5B ? 1 : 0;
    // 0x800CA1F4: bne         $v0, $zero, L_800CA208
    if (ctx->r2 != 0) {
        // 0x800CA1F8: sltiu       $v0, $v1, 0xA
        ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
            goto L_800CA208;
    }
    // 0x800CA1F8: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x800CA1FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800CA200: j           L_800CA214
    // 0x800CA204: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
        goto L_800CA214;
    // 0x800CA204: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
L_800CA208:
    // 0x800CA208: beq         $v0, $zero, L_800CA21C
    if (ctx->r2 == 0) {
        // 0x800CA20C: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800CA21C;
    }
    // 0x800CA20C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800CA210: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
L_800CA214:
    // 0x800CA214: jal         0x8005326C
    // 0x800CA218: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    func_8005326C(rdram, ctx);
        goto after_6;
    // 0x800CA218: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    after_6:
L_800CA21C:
    // 0x800CA21C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800CA220: jal         0x80053404
    // 0x800CA224: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80053404(rdram, ctx);
        goto after_7;
    // 0x800CA224: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_7:
L_800CA228:
    // 0x800CA228: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800CA22C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800CA230: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800CA234: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800CA238: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800CA23C: jr          $ra
    // 0x800CA240: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800CA240: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
