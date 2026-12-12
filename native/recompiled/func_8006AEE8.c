#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006AEE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006AEE8: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8006AEEC: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x8006AEF0: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x8006AEF4: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x8006AEF8: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x8006AEFC: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x8006AF00: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x8006AF04: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x8006AF08: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    // 0x8006AF0C: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x8006AF10: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x8006AF14: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x8006AF18: jal         0x800527C8
    // 0x8006AF1C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006AF1C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8006AF20: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8006AF24: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006AF28: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8006AF2C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AF30: lwc1        $f0, 0x5950($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5950);
    // 0x8006AF34: addiu       $v0, $v0, 0x6BE0
    ctx->r2 = ADD32(ctx->r2, 0X6BE0);
    // 0x8006AF38: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x8006AF3C: addiu       $v0, $s4, 0x8C
    ctx->r2 = ADD32(ctx->r20, 0X8C);
    // 0x8006AF40: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x8006AF44: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006AF48: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006AF4C: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8006AF50: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006AF54: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8006AF58: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x8006AF5C: sw          $s1, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r17;
    // 0x8006AF60: sw          $s2, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r18;
    // 0x8006AF64: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x8006AF68: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x8006AF6C: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x8006AF70: sw          $t0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r8;
    // 0x8006AF74: sw          $t1, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r9;
    // 0x8006AF78: sw          $t2, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->r10;
    // 0x8006AF7C: lw          $t0, 0x0($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X0);
    // 0x8006AF80: lw          $t1, 0x4($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X4);
    // 0x8006AF84: lw          $t2, 0x8($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X8);
    // 0x8006AF88: sw          $t0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r8;
    // 0x8006AF8C: sw          $t1, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r9;
    // 0x8006AF90: sw          $t2, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r10;
    // 0x8006AF94: sw          $v0, 0x64($s4)
    MEM_W(0X64, ctx->r20) = ctx->r2;
    // 0x8006AF98: lui         $v0, 0x3001
    ctx->r2 = S32(0X3001 << 16);
    // 0x8006AF9C: sw          $v0, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r2;
    // 0x8006AFA0: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x8006AFA4: sh          $v0, 0x7C($s4)
    MEM_H(0X7C, ctx->r20) = ctx->r2;
    // 0x8006AFA8: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    // 0x8006AFAC: sw          $zero, 0x50($s4)
    MEM_W(0X50, ctx->r20) = 0;
    // 0x8006AFB0: sw          $zero, 0x54($s4)
    MEM_W(0X54, ctx->r20) = 0;
    // 0x8006AFB4: jal         0x80052C28
    // 0x8006AFB8: sw          $zero, 0x58($s4)
    MEM_W(0X58, ctx->r20) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8006AFB8: sw          $zero, 0x58($s4)
    MEM_W(0X58, ctx->r20) = 0;
    after_1:
    // 0x8006AFBC: addiu       $s1, $sp, 0x18
    ctx->r17 = ADD32(ctx->r29, 0X18);
    // 0x8006AFC0: lw          $t0, 0x8C($s4)
    ctx->r8 = MEM_W(ctx->r20, 0X8C);
    // 0x8006AFC4: lw          $t1, 0x90($s4)
    ctx->r9 = MEM_W(ctx->r20, 0X90);
    // 0x8006AFC8: lw          $t2, 0x94($s4)
    ctx->r10 = MEM_W(ctx->r20, 0X94);
    // 0x8006AFCC: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8006AFD0: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8006AFD4: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8006AFD8: jal         0x8006A72C
    // 0x8006AFDC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8006A72C(rdram, ctx);
        goto after_2;
    // 0x8006AFDC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_2:
    // 0x8006AFE0: lw          $t0, 0x8C($s4)
    ctx->r8 = MEM_W(ctx->r20, 0X8C);
    // 0x8006AFE4: lw          $t1, 0x90($s4)
    ctx->r9 = MEM_W(ctx->r20, 0X90);
    // 0x8006AFE8: lw          $t2, 0x94($s4)
    ctx->r10 = MEM_W(ctx->r20, 0X94);
    // 0x8006AFEC: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8006AFF0: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8006AFF4: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8006AFF8: lw          $a0, 0x98($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X98);
    // 0x8006AFFC: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8006B000: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B004: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B008: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B00C: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006B010: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006B014: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006B018: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8006B01C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006B020: jal         0x8006A72C
    // 0x8006B024: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    func_8006A72C(rdram, ctx);
        goto after_3;
    // 0x8006B024: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    after_3:
    // 0x8006B028: lw          $t0, 0x8C($s4)
    ctx->r8 = MEM_W(ctx->r20, 0X8C);
    // 0x8006B02C: lw          $t1, 0x90($s4)
    ctx->r9 = MEM_W(ctx->r20, 0X90);
    // 0x8006B030: lw          $t2, 0x94($s4)
    ctx->r10 = MEM_W(ctx->r20, 0X94);
    // 0x8006B034: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8006B038: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8006B03C: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8006B040: lw          $a0, 0x9C($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X9C);
    // 0x8006B044: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8006B048: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B04C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B050: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B054: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006B058: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006B05C: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006B060: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8006B064: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006B068: jal         0x8006A72C
    // 0x8006B06C: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    func_8006A72C(rdram, ctx);
        goto after_4;
    // 0x8006B06C: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    after_4:
    // 0x8006B070: lw          $t0, 0x8C($s4)
    ctx->r8 = MEM_W(ctx->r20, 0X8C);
    // 0x8006B074: lw          $t1, 0x90($s4)
    ctx->r9 = MEM_W(ctx->r20, 0X90);
    // 0x8006B078: lw          $t2, 0x94($s4)
    ctx->r10 = MEM_W(ctx->r20, 0X94);
    // 0x8006B07C: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8006B080: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8006B084: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8006B088: lw          $a0, 0x98($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X98);
    // 0x8006B08C: lwc1        $f0, 0x18($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8006B090: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B094: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B098: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B09C: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8006B0A0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8006B0A4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006B0A8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8006B0AC: lw          $a0, 0x9C($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X9C);
    // 0x8006B0B0: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8006B0B4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006B0B8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006B0BC: sll         $v1, $v1, 5
    ctx->r3 = S32(ctx->r3 << 5);
    // 0x8006B0C0: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8006B0C4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006B0C8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006B0CC: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8006B0D0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006B0D4: jal         0x8006A72C
    // 0x8006B0D8: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    func_8006A72C(rdram, ctx);
        goto after_5;
    // 0x8006B0D8: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    after_5:
    // 0x8006B0DC: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8006B0E0: blez        $s0, L_8006B0F0
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8006B0E4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8006B0F0;
    }
    // 0x8006B0E4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006B0E8: j           L_8006B0F4
    // 0x8006B0EC: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
        goto L_8006B0F4;
    // 0x8006B0EC: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
L_8006B0F0:
    // 0x8006B0F0: sw          $zero, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = 0;
L_8006B0F4:
    // 0x8006B0F4: jal         0x80083780
    // 0x8006B0F8: addiu       $a0, $zero, 0x19
    ctx->r4 = ADD32(0, 0X19);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x8006B0F8: addiu       $a0, $zero, 0x19
    ctx->r4 = ADD32(0, 0X19);
    after_6:
    // 0x8006B0FC: jal         0x80083780
    // 0x8006B100: addiu       $a0, $zero, 0x18
    ctx->r4 = ADD32(0, 0X18);
    func_80083780(rdram, ctx);
        goto after_7;
    // 0x8006B100: addiu       $a0, $zero, 0x18
    ctx->r4 = ADD32(0, 0X18);
    after_7:
    // 0x8006B104: jal         0x80083780
    // 0x8006B108: addiu       $a0, $zero, 0x1A
    ctx->r4 = ADD32(0, 0X1A);
    func_80083780(rdram, ctx);
        goto after_8;
    // 0x8006B108: addiu       $a0, $zero, 0x1A
    ctx->r4 = ADD32(0, 0X1A);
    after_8:
    // 0x8006B10C: jal         0x80083780
    // 0x8006B110: addiu       $a0, $zero, 0x1B
    ctx->r4 = ADD32(0, 0X1B);
    func_80083780(rdram, ctx);
        goto after_9;
    // 0x8006B110: addiu       $a0, $zero, 0x1B
    ctx->r4 = ADD32(0, 0X1B);
    after_9:
    // 0x8006B114: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8006B118: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8006B11C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x8006B120: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006B124: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x8006B128: jal         0x8004F7FC
    // 0x8006B12C: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_10;
    // 0x8006B12C: sb          $v0, 0x85($s4)
    MEM_B(0X85, ctx->r20) = ctx->r2;
    after_10:
    // 0x8006B130: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x8006B134: addiu       $v1, $zero, 0x419
    ctx->r3 = ADD32(0, 0X419);
    // 0x8006B138: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x8006B13C: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x8006B140: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x8006B144: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x8006B148: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x8006B14C: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x8006B150: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8006B154: jr          $ra
    // 0x8006B158: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8006B158: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
