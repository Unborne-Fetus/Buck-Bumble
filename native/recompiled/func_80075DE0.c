#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075DE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075DE0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80075DE4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80075DE8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80075DEC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80075DF0: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80075DF4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80075DF8: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80075DFC: jal         0x800527C8
    // 0x80075E00: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80075E00: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80075E04: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80075E08: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075E0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075E10: lwc1        $f20, 0x6FAC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X6FAC);
    // 0x80075E14: addiu       $v0, $v0, 0x6978
    ctx->r2 = ADD32(ctx->r2, 0X6978);
    // 0x80075E18: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80075E1C: addiu       $v0, $s0, 0xAC
    ctx->r2 = ADD32(ctx->r16, 0XAC);
    // 0x80075E20: sw          $zero, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = 0;
    // 0x80075E24: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80075E28: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80075E2C: addiu       $v0, $s0, 0xB8
    ctx->r2 = ADD32(ctx->r16, 0XB8);
    // 0x80075E30: sw          $zero, 0xB8($s0)
    MEM_W(0XB8, ctx->r16) = 0;
    // 0x80075E34: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80075E38: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80075E3C: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80075E40: addiu       $v0, $s0, 0xC4
    ctx->r2 = ADD32(ctx->r16, 0XC4);
    // 0x80075E44: sw          $zero, 0xC4($s0)
    MEM_W(0XC4, ctx->r16) = 0;
    // 0x80075E48: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80075E4C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80075E50: lw          $a2, 0x0($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X0);
    // 0x80075E54: lw          $a3, 0x4($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X4);
    // 0x80075E58: lw          $t0, 0x8($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8);
    // 0x80075E5C: sw          $a2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r6;
    // 0x80075E60: sw          $a3, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r7;
    // 0x80075E64: sw          $t0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r8;
    // 0x80075E68: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80075E6C: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80075E70: jal         0x80052C28
    // 0x80075E74: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80075E74: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    after_1:
    // 0x80075E78: addiu       $v0, $zero, 0x32
    ctx->r2 = ADD32(0, 0X32);
    // 0x80075E7C: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x80075E80: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    // 0x80075E84: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x80075E88: swc1        $f20, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->f20.u32l;
    // 0x80075E8C: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80075E90: jal         0x80013C20
    // 0x80075E94: sw          $zero, 0x110($s0)
    MEM_W(0X110, ctx->r16) = 0;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x80075E94: sw          $zero, 0x110($s0)
    MEM_W(0X110, ctx->r16) = 0;
    after_2:
    // 0x80075E98: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80075E9C: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80075EA0: addiu       $a0, $zero, 0x5E1
    ctx->r4 = ADD32(0, 0X5E1);
    // 0x80075EA4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80075EA8: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x80075EAC: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80075EB0: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80075EB4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80075EB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075EBC: lwc1        $f0, 0x6FB0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6FB0);
    // 0x80075EC0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075EC4: lwc1        $f2, 0x6FB4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6FB4);
    // 0x80075EC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80075ECC: lwc1        $f4, 0x6FB8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X6FB8);
    // 0x80075ED0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80075ED4: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80075ED8: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    // 0x80075EDC: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80075EE0: sw          $zero, 0xC4($s0)
    MEM_W(0XC4, ctx->r16) = 0;
    // 0x80075EE4: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80075EE8: sb          $a1, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r5;
    // 0x80075EEC: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x80075EF0: swc1        $f2, 0xC8($s0)
    MEM_W(0XC8, ctx->r16) = ctx->f2.u32l;
    // 0x80075EF4: swc1        $f4, 0xCC($s0)
    MEM_W(0XCC, ctx->r16) = ctx->f4.u32l;
    // 0x80075EF8: mfhi        $a2
    ctx->r6 = hi;
    // 0x80075EFC: srl         $a1, $a2, 6
    ctx->r5 = S32(U32(ctx->r6) >> 6);
    // 0x80075F00: sll         $v1, $a1, 4
    ctx->r3 = S32(ctx->r5 << 4);
    // 0x80075F04: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80075F08: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80075F0C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80075F10: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80075F14: jal         0x80083780
    // 0x80075F18: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80075F18: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
    after_3:
    // 0x80075F1C: jal         0x80083780
    // 0x80075F20: addiu       $a0, $zero, 0x5E2
    ctx->r4 = ADD32(0, 0X5E2);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x80075F20: addiu       $a0, $zero, 0x5E2
    ctx->r4 = ADD32(0, 0X5E2);
    after_4:
    // 0x80075F24: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80075F28: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80075F2C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80075F30: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80075F34: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80075F38: jr          $ra
    // 0x80075F3C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80075F3C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
