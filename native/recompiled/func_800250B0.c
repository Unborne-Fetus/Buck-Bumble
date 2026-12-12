#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800250B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800250B0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800250B4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800250B8: jal         0x80025190
    // 0x800250BC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_80025190(rdram, ctx);
        goto after_0;
    // 0x800250BC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x800250C0: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x800250C4: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    // 0x800250C8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800250CC: beq         $t6, $at, L_80025178
    if (ctx->r14 == ctx->r1) {
        // 0x800250D0: nop
    
            goto L_80025178;
    }
    // 0x800250D0: nop

L_800250D4:
    // 0x800250D4: lw          $t7, 0x4($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X4);
    // 0x800250D8: blez        $t7, L_80025164
    if (SIGNED(ctx->r15) <= 0) {
        // 0x800250DC: nop
    
            goto L_80025164;
    }
    // 0x800250DC: nop

    // 0x800250E0: lw          $t8, 0x4($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X4);
    // 0x800250E4: slti        $at, $t8, 0x80
    ctx->r1 = SIGNED(ctx->r24) < 0X80 ? 1 : 0;
    // 0x800250E8: beq         $at, $zero, L_80025164
    if (ctx->r1 == 0) {
        // 0x800250EC: nop
    
            goto L_80025164;
    }
    // 0x800250EC: nop

    // 0x800250F0: lhu         $t9, 0x12($s0)
    ctx->r25 = MEM_HU(ctx->r16, 0X12);
    // 0x800250F4: andi        $t0, $t9, 0x1
    ctx->r8 = ctx->r25 & 0X1;
    // 0x800250F8: beq         $t0, $zero, L_80025140
    if (ctx->r8 == 0) {
        // 0x800250FC: nop
    
            goto L_80025140;
    }
    // 0x800250FC: nop

    // 0x80025100: lw          $t1, 0x11C($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X11C);
    // 0x80025104: lui         $at, 0xFC00
    ctx->r1 = S32(0XFC00 << 16);
    // 0x80025108: ori         $at, $at, 0x3F
    ctx->r1 = ctx->r1 | 0X3F;
    // 0x8002510C: lw          $t2, 0x0($t1)
    ctx->r10 = MEM_W(ctx->r9, 0X0);
    // 0x80025110: and         $t3, $t2, $at
    ctx->r11 = ctx->r10 & ctx->r1;
    // 0x80025114: addiu       $at, $zero, 0xD
    ctx->r1 = ADD32(0, 0XD);
    // 0x80025118: bne         $t3, $at, L_80025134
    if (ctx->r11 != ctx->r1) {
        // 0x8002511C: sw          $t2, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r10;
            goto L_80025134;
    }
    // 0x8002511C: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x80025120: lw          $a0, 0x14($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X14);
    // 0x80025124: jal         0x80024F2C
    // 0x80025128: sra         $a1, $t2, 6
    ctx->r5 = S32(SIGNED(ctx->r10) >> 6);
    func_80024F2C(rdram, ctx);
        goto after_1;
    // 0x80025128: sra         $a1, $t2, 6
    ctx->r5 = S32(SIGNED(ctx->r10) >> 6);
    after_1:
    // 0x8002512C: b           L_80025140
    // 0x80025130: nop

        goto L_80025140;
    // 0x80025130: nop

L_80025134:
    // 0x80025134: lw          $a0, 0x14($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X14);
    // 0x80025138: jal         0x80024F2C
    // 0x8002513C: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    func_80024F2C(rdram, ctx);
        goto after_2;
    // 0x8002513C: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    after_2:
L_80025140:
    // 0x80025140: lhu         $t4, 0x12($s0)
    ctx->r12 = MEM_HU(ctx->r16, 0X12);
    // 0x80025144: andi        $t5, $t4, 0x2
    ctx->r13 = ctx->r12 & 0X2;
    // 0x80025148: beq         $t5, $zero, L_80025164
    if (ctx->r13 == 0) {
        // 0x8002514C: nop
    
            goto L_80025164;
    }
    // 0x8002514C: nop

    // 0x80025150: jal         0x80024410
    // 0x80025154: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80024410(rdram, ctx);
        goto after_3;
    // 0x80025154: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_3:
    // 0x80025158: lw          $a0, 0x14($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X14);
    // 0x8002515C: jal         0x80024F2C
    // 0x80025160: addiu       $a1, $zero, 0xF
    ctx->r5 = ADD32(0, 0XF);
    func_80024F2C(rdram, ctx);
        goto after_4;
    // 0x80025160: addiu       $a1, $zero, 0xF
    ctx->r5 = ADD32(0, 0XF);
    after_4:
L_80025164:
    // 0x80025164: lw          $s0, 0xC($s0)
    ctx->r16 = MEM_W(ctx->r16, 0XC);
    // 0x80025168: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8002516C: lw          $t6, 0x4($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X4);
    // 0x80025170: bne         $t6, $at, L_800250D4
    if (ctx->r14 != ctx->r1) {
        // 0x80025174: nop
    
            goto L_800250D4;
    }
    // 0x80025174: nop

L_80025178:
    // 0x80025178: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8002517C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80025180: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80025184: jr          $ra
    // 0x80025188: nop

    return;
    // 0x80025188: nop

;}
