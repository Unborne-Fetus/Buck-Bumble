#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80014D88(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80014D88: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80014D8C: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80014D90: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80014D94: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80014D98: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80014D9C: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80014DA0: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80014DA4: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80014DA8: lw          $v1, 0x84($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X84);
    // 0x80014DAC: lw          $s2, 0x40($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X40);
    // 0x80014DB0: bne         $v1, $v0, L_80014DC0
    if (ctx->r3 != ctx->r2) {
        // 0x80014DB4: addu        $s3, $a1, $zero
        ctx->r19 = ADD32(ctx->r5, 0);
            goto L_80014DC0;
    }
    // 0x80014DB4: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x80014DB8: bne         $a3, $zero, L_80014DC8
    if (ctx->r7 != 0) {
        // 0x80014DBC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80014DC8;
    }
    // 0x80014DBC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
L_80014DC0:
    // 0x80014DC0: j           L_80014F74
    // 0x80014DC4: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
        goto L_80014F74;
    // 0x80014DC4: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
L_80014DC8:
    // 0x80014DC8: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80014DCC: jal         0x800158B0
    // 0x80014DD0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    func_800158B0(rdram, ctx);
        goto after_0;
    // 0x80014DD0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_0:
    // 0x80014DD4: lw          $v1, 0x78($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X78);
    // 0x80014DD8: beq         $v1, $zero, L_80014F3C
    if (ctx->r3 == 0) {
        // 0x80014DDC: addu        $s2, $v0, $zero
        ctx->r18 = ADD32(ctx->r2, 0);
            goto L_80014F3C;
    }
    // 0x80014DDC: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x80014DE0: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80014DE4: lh          $v0, 0x58($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X58);
    // 0x80014DE8: lh          $v1, 0x5A($s1)
    ctx->r3 = MEM_H(ctx->r17, 0X5A);
    // 0x80014DEC: addiu       $s0, $s0, -0x1D40
    ctx->r16 = ADD32(ctx->r16, -0X1D40);
    // 0x80014DF0: sw          $zero, 0x78($s1)
    MEM_W(0X78, ctx->r17) = 0;
    // 0x80014DF4: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014DF8: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80014DFC: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x80014E00: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014E04: lh          $v0, 0x5C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X5C);
    // 0x80014E08: lw          $v1, 0x74($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X74);
    // 0x80014E0C: mtc1        $v0, $f12
    ctx->f12.u32l = ctx->r2;
    // 0x80014E10: cvt.d.w     $f12, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    ctx->f12.d = CVT_D_W(ctx->f12.u32l);
    // 0x80014E14: mflo        $t0
    ctx->r8 = lo;
    // 0x80014E18: sra         $a0, $t0, 15
    ctx->r4 = S32(SIGNED(ctx->r8) >> 15);
    // 0x80014E1C: sll         $v0, $a0, 16
    ctx->r2 = S32(ctx->r4 << 16);
    // 0x80014E20: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80014E24: mtc1        $v0, $f14
    ctx->f14.u32l = ctx->r2;
    // 0x80014E28: cvt.d.w     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    ctx->f14.d = CVT_D_W(ctx->f14.u32l);
    // 0x80014E2C: addiu       $v0, $s1, 0x64
    ctx->r2 = ADD32(ctx->r17, 0X64);
    // 0x80014E30: sh          $a0, 0x68($s1)
    MEM_H(0X68, ctx->r17) = ctx->r4;
    // 0x80014E34: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x80014E38: jal         0x8001502C
    // 0x80014E3C: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_8001502C(rdram, ctx);
        goto after_1;
    // 0x80014E3C: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_1:
    // 0x80014E40: lh          $v1, 0x58($s1)
    ctx->r3 = MEM_H(ctx->r17, 0X58);
    // 0x80014E44: sh          $v0, 0x66($s1)
    MEM_H(0X66, ctx->r17) = ctx->r2;
    // 0x80014E48: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
    // 0x80014E4C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80014E50: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014E54: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80014E58: lh          $v1, 0x5A($s1)
    ctx->r3 = MEM_H(ctx->r17, 0X5A);
    // 0x80014E5C: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x80014E60: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014E64: lh          $v0, 0x5E($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X5E);
    // 0x80014E68: lw          $v1, 0x74($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X74);
    // 0x80014E6C: mtc1        $v0, $f12
    ctx->f12.u32l = ctx->r2;
    // 0x80014E70: cvt.d.w     $f12, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    ctx->f12.d = CVT_D_W(ctx->f12.u32l);
    // 0x80014E74: mflo        $t0
    ctx->r8 = lo;
    // 0x80014E78: sra         $a0, $t0, 15
    ctx->r4 = S32(SIGNED(ctx->r8) >> 15);
    // 0x80014E7C: sll         $v0, $a0, 16
    ctx->r2 = S32(ctx->r4 << 16);
    // 0x80014E80: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80014E84: mtc1        $v0, $f14
    ctx->f14.u32l = ctx->r2;
    // 0x80014E88: cvt.d.w     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    ctx->f14.d = CVT_D_W(ctx->f14.u32l);
    // 0x80014E8C: addiu       $v0, $s1, 0x6A
    ctx->r2 = ADD32(ctx->r17, 0X6A);
    // 0x80014E90: sh          $a0, 0x6E($s1)
    MEM_H(0X6E, ctx->r17) = ctx->r4;
    // 0x80014E94: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x80014E98: jal         0x8001502C
    // 0x80014E9C: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_8001502C(rdram, ctx);
        goto after_2;
    // 0x80014E9C: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_2:
    // 0x80014EA0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80014EA4: addiu       $s2, $s2, 0x8
    ctx->r18 = ADD32(ctx->r18, 0X8);
    // 0x80014EA8: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x80014EAC: addiu       $s2, $s2, 0x8
    ctx->r18 = ADD32(ctx->r18, 0X8);
    // 0x80014EB0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x80014EB4: addiu       $s2, $s2, 0x8
    ctx->r18 = ADD32(ctx->r18, 0X8);
    // 0x80014EB8: lui         $v1, 0x900
    ctx->r3 = S32(0X900 << 16);
    // 0x80014EBC: sh          $v0, 0x6C($s1)
    MEM_H(0X6C, ctx->r17) = ctx->r2;
    // 0x80014EC0: lhu         $v0, 0x68($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X68);
    // 0x80014EC4: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    // 0x80014EC8: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80014ECC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80014ED0: lhu         $v0, 0x66($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X66);
    // 0x80014ED4: lhu         $v1, 0x64($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X64);
    // 0x80014ED8: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80014EDC: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80014EE0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80014EE4: lhu         $v0, 0x5C($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X5C);
    // 0x80014EE8: lui         $v1, 0x906
    ctx->r3 = S32(0X906 << 16);
    // 0x80014EEC: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80014EF0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80014EF4: lhu         $v0, 0x60($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X60);
    // 0x80014EF8: lhu         $v1, 0x62($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X62);
    // 0x80014EFC: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80014F00: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80014F04: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80014F08: lhu         $v0, 0x6E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X6E);
    // 0x80014F0C: lui         $v1, 0x904
    ctx->r3 = S32(0X904 << 16);
    // 0x80014F10: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80014F14: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80014F18: lhu         $v0, 0x6C($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X6C);
    // 0x80014F1C: lhu         $v1, 0x6A($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X6A);
    // 0x80014F20: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80014F24: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80014F28: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80014F2C: lhu         $v0, 0x5E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X5E);
    // 0x80014F30: lui         $v1, 0x301
    ctx->r3 = S32(0X301 << 16);
    // 0x80014F34: j           L_80014F44
    // 0x80014F38: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
        goto L_80014F44;
    // 0x80014F38: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
L_80014F3C:
    // 0x80014F3C: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
    // 0x80014F40: lui         $v0, 0x300
    ctx->r2 = S32(0X300 << 16);
L_80014F44:
    // 0x80014F44: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80014F48: lw          $a0, 0x54($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X54);
    // 0x80014F4C: jal         0x8002AAB0
    // 0x80014F50: addiu       $s2, $s2, 0x8
    ctx->r18 = ADD32(ctx->r18, 0X8);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_3;
    // 0x80014F50: addiu       $s2, $s2, 0x8
    ctx->r18 = ADD32(ctx->r18, 0X8);
    after_3:
    // 0x80014F54: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80014F58: lhu         $v0, 0x0($s3)
    ctx->r2 = MEM_HU(ctx->r19, 0X0);
    // 0x80014F5C: addiu       $v0, $v0, 0x170
    ctx->r2 = ADD32(ctx->r2, 0X170);
    // 0x80014F60: sh          $v0, 0x0($s3)
    MEM_H(0X0, ctx->r19) = ctx->r2;
    // 0x80014F64: lw          $v1, 0x70($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X70);
    // 0x80014F68: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x80014F6C: addiu       $v1, $v1, 0xB8
    ctx->r3 = ADD32(ctx->r3, 0XB8);
    // 0x80014F70: sw          $v1, 0x70($s1)
    MEM_W(0X70, ctx->r17) = ctx->r3;
L_80014F74:
    // 0x80014F74: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80014F78: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80014F7C: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80014F80: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80014F84: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80014F88: jr          $ra
    // 0x80014F8C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80014F8C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
