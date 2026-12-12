#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A5894(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A5894: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800A5898: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A589C: lw          $v1, -0x74($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X74);
    // 0x800A58A0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A58A4: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x800A58A8: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A58AC: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x800A58B0: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x800A58B4: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x800A58B8: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800A58BC: sdc1        $f22, 0x20($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X20, ctx->r29);
    // 0x800A58C0: sdc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X18, ctx->r29);
    // 0x800A58C4: bne         $v1, $v0, L_800A599C
    if (ctx->r3 != ctx->r2) {
        // 0x800A58C8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A599C;
    }
    // 0x800A58C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A58CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A58D0: lwc1        $f0, -0x5CB0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5CB0);
    // 0x800A58D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A58D8: lwc1        $f8, -0x5CAC($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X5CAC);
    // 0x800A58DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A58E0: lwc1        $f10, -0x5CA8($at)
    ctx->f10.u32l = MEM_W(ctx->r1, -0X5CA8);
    // 0x800A58E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A58E8: lwc1        $f12, -0x5CA4($at)
    ctx->f12.u32l = MEM_W(ctx->r1, -0X5CA4);
    // 0x800A58EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A58F0: lwc1        $f4, -0x5CA0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5CA0);
    // 0x800A58F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A58F8: lwc1        $f22, -0x5C9C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5C9C);
    // 0x800A58FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5900: lwc1        $f2, -0x5C98($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C98);
    // 0x800A5904: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5908: lwc1        $f14, -0x5C94($at)
    ctx->f14.u32l = MEM_W(ctx->r1, -0X5C94);
    // 0x800A590C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5910: lwc1        $f16, -0x5C90($at)
    ctx->f16.u32l = MEM_W(ctx->r1, -0X5C90);
    // 0x800A5914: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5918: lwc1        $f18, -0x5C8C($at)
    ctx->f18.u32l = MEM_W(ctx->r1, -0X5C8C);
    // 0x800A591C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5920: lwc1        $f20, -0x5C88($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5C88);
    // 0x800A5924: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5928: lwc1        $f6, -0x5C84($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X5C84);
    // 0x800A592C: swc1        $f0, 0x59E8($v0)
    MEM_W(0X59E8, ctx->r2) = ctx->f0.u32l;
    // 0x800A5930: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5934: lwc1        $f0, -0x5C80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C80);
    // 0x800A5938: addiu       $v0, $v0, 0x59E8
    ctx->r2 = ADD32(ctx->r2, 0X59E8);
    // 0x800A593C: swc1        $f8, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f8.u32l;
    // 0x800A5940: swc1        $f10, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f10.u32l;
    // 0x800A5944: swc1        $f12, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f12.u32l;
    // 0x800A5948: swc1        $f4, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->f4.u32l;
    // 0x800A594C: swc1        $f4, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f4.u32l;
    // 0x800A5950: swc1        $f22, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->f22.u32l;
    // 0x800A5954: swc1        $f2, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f2.u32l;
    // 0x800A5958: swc1        $f2, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->f2.u32l;
    // 0x800A595C: swc1        $f14, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->f14.u32l;
    // 0x800A5960: swc1        $f16, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->f16.u32l;
    // 0x800A5964: swc1        $f18, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->f18.u32l;
    // 0x800A5968: swc1        $f20, 0x34($v0)
    MEM_W(0X34, ctx->r2) = ctx->f20.u32l;
    // 0x800A596C: swc1        $f6, 0x44($v0)
    MEM_W(0X44, ctx->r2) = ctx->f6.u32l;
    // 0x800A5970: swc1        $f6, 0x54($v0)
    MEM_W(0X54, ctx->r2) = ctx->f6.u32l;
    // 0x800A5974: swc1        $f22, 0x3C($v0)
    MEM_W(0X3C, ctx->r2) = ctx->f22.u32l;
    // 0x800A5978: swc1        $f2, 0x4C($v0)
    MEM_W(0X4C, ctx->r2) = ctx->f2.u32l;
    // 0x800A597C: swc1        $f2, 0x5C($v0)
    MEM_W(0X5C, ctx->r2) = ctx->f2.u32l;
    // 0x800A5980: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800A5984: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x800A5988: swc1        $f0, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->f0.u32l;
    // 0x800A598C: swc1        $f0, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->f0.u32l;
    // 0x800A5990: swc1        $f0, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->f0.u32l;
    // 0x800A5994: j           L_800A5A40
    // 0x800A5998: swc1        $f0, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->f0.u32l;
        goto L_800A5A40;
    // 0x800A5998: swc1        $f0, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->f0.u32l;
L_800A599C:
    // 0x800A599C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59A0: lwc1        $f12, -0x5C7C($at)
    ctx->f12.u32l = MEM_W(ctx->r1, -0X5C7C);
    // 0x800A59A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59A8: lwc1        $f6, -0x5C78($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X5C78);
    // 0x800A59AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59B0: lwc1        $f8, -0x5C74($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X5C74);
    // 0x800A59B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59B8: lwc1        $f10, -0x5C70($at)
    ctx->f10.u32l = MEM_W(ctx->r1, -0X5C70);
    // 0x800A59BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59C0: lwc1        $f2, -0x5C6C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C6C);
    // 0x800A59C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59C8: lwc1        $f0, -0x5C68($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C68);
    // 0x800A59CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59D0: lwc1        $f14, -0x5C64($at)
    ctx->f14.u32l = MEM_W(ctx->r1, -0X5C64);
    // 0x800A59D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A59D8: lwc1        $f4, -0x5C60($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5C60);
    // 0x800A59DC: swc1        $f12, 0x59E8($v0)
    MEM_W(0X59E8, ctx->r2) = ctx->f12.u32l;
    // 0x800A59E0: addiu       $v0, $v0, 0x59E8
    ctx->r2 = ADD32(ctx->r2, 0X59E8);
    // 0x800A59E4: swc1        $f6, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f6.u32l;
    // 0x800A59E8: swc1        $f8, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->f8.u32l;
    // 0x800A59EC: swc1        $f10, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f10.u32l;
    // 0x800A59F0: swc1        $f2, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->f2.u32l;
    // 0x800A59F4: swc1        $f2, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->f2.u32l;
    // 0x800A59F8: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800A59FC: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x800A5A00: swc1        $f0, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->f0.u32l;
    // 0x800A5A04: swc1        $f14, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->f14.u32l;
    // 0x800A5A08: swc1        $f4, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f4.u32l;
    // 0x800A5A0C: swc1        $f4, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->f4.u32l;
    // 0x800A5A10: swc1        $f12, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->f12.u32l;
    // 0x800A5A14: swc1        $f6, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->f6.u32l;
    // 0x800A5A18: swc1        $f8, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->f8.u32l;
    // 0x800A5A1C: swc1        $f10, 0x34($v0)
    MEM_W(0X34, ctx->r2) = ctx->f10.u32l;
    // 0x800A5A20: swc1        $f2, 0x44($v0)
    MEM_W(0X44, ctx->r2) = ctx->f2.u32l;
    // 0x800A5A24: swc1        $f2, 0x54($v0)
    MEM_W(0X54, ctx->r2) = ctx->f2.u32l;
    // 0x800A5A28: swc1        $f0, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->f0.u32l;
    // 0x800A5A2C: swc1        $f0, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->f0.u32l;
    // 0x800A5A30: swc1        $f0, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->f0.u32l;
    // 0x800A5A34: swc1        $f14, 0x3C($v0)
    MEM_W(0X3C, ctx->r2) = ctx->f14.u32l;
    // 0x800A5A38: swc1        $f4, 0x4C($v0)
    MEM_W(0X4C, ctx->r2) = ctx->f4.u32l;
    // 0x800A5A3C: swc1        $f4, 0x5C($v0)
    MEM_W(0X5C, ctx->r2) = ctx->f4.u32l;
L_800A5A40:
    // 0x800A5A40: addiu       $s5, $zero, 0xB
    ctx->r21 = ADD32(0, 0XB);
    // 0x800A5A44: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A48: addiu       $s4, $v0, 0x5ECC
    ctx->r20 = ADD32(ctx->r2, 0X5ECC);
    // 0x800A5A4C: addu        $t8, $s4, $zero
    ctx->r24 = ADD32(ctx->r20, 0);
    // 0x800A5A50: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A54: addiu       $t4, $v0, 0x59E8
    ctx->r12 = ADD32(ctx->r2, 0X59E8);
    // 0x800A5A58: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A5C: addiu       $s2, $v0, 0x5E40
    ctx->r18 = ADD32(ctx->r2, 0X5E40);
    // 0x800A5A60: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A64: addiu       $s1, $v0, 0x5E60
    ctx->r17 = ADD32(ctx->r2, 0X5E60);
    // 0x800A5A68: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A6C: addiu       $s0, $v0, 0x5E70
    ctx->r16 = ADD32(ctx->r2, 0X5E70);
    // 0x800A5A70: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A74: addiu       $t9, $v0, 0x5E68
    ctx->r25 = ADD32(ctx->r2, 0X5E68);
    // 0x800A5A78: addu        $t3, $zero, $zero
    ctx->r11 = ADD32(0, 0);
    // 0x800A5A7C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A80: addiu       $t5, $v0, 0x5E48
    ctx->r13 = ADD32(ctx->r2, 0X5E48);
    // 0x800A5A84: addu        $t7, $t3, $zero
    ctx->r15 = ADD32(ctx->r11, 0);
    // 0x800A5A88: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5A8C: addiu       $s3, $v0, -0x6D40
    ctx->r19 = ADD32(ctx->r2, -0X6D40);
    // 0x800A5A90: addu        $t6, $s3, $zero
    ctx->r14 = ADD32(ctx->r19, 0);
L_800A5A94:
    // 0x800A5A94: lw          $v0, 0x58($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X58);
    // 0x800A5A98: sw          $v0, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r2;
    // 0x800A5A9C: lw          $v1, 0x58($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X58);
    // 0x800A5AA0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
L_800A5AA4:
    // 0x800A5AA4: beql        $v1, $s5, L_800A5AAC
    if (ctx->r3 == ctx->r21) {
        // 0x800A5AA8: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800A5AAC;
    }
    goto skip_0;
    // 0x800A5AA8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    skip_0:
L_800A5AAC:
    // 0x800A5AAC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800A5AB0: addu        $v0, $v0, $t7
    ctx->r2 = ADD32(ctx->r2, ctx->r15);
    // 0x800A5AB4: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A5AB8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A5ABC: beql        $v0, $zero, L_800A5AA4
    if (ctx->r2 == 0) {
        // 0x800A5AC0: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_800A5AA4;
    }
    goto skip_1;
    // 0x800A5AC0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    skip_1:
    // 0x800A5AC4: addu        $a0, $t7, $zero
    ctx->r4 = ADD32(ctx->r15, 0);
    // 0x800A5AC8: sw          $v1, 0x8($t5)
    MEM_W(0X8, ctx->r13) = ctx->r3;
    // 0x800A5ACC: lw          $v1, 0x58($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X58);
    // 0x800A5AD0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
L_800A5AD4:
    // 0x800A5AD4: bltzl       $v1, L_800A5ADC
    if (SIGNED(ctx->r3) < 0) {
        // 0x800A5AD8: addiu       $v1, $zero, 0xA
        ctx->r3 = ADD32(0, 0XA);
            goto L_800A5ADC;
    }
    goto skip_2;
    // 0x800A5AD8: addiu       $v1, $zero, 0xA
    ctx->r3 = ADD32(0, 0XA);
    skip_2:
L_800A5ADC:
    // 0x800A5ADC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800A5AE0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A5AE4: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A5AE8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A5AEC: beql        $v0, $zero, L_800A5AD4
    if (ctx->r2 == 0) {
        // 0x800A5AF0: addiu       $v1, $v1, -0x1
        ctx->r3 = ADD32(ctx->r3, -0X1);
            goto L_800A5AD4;
    }
    goto skip_3;
    // 0x800A5AF0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    skip_3:
    // 0x800A5AF4: sw          $v1, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r3;
    // 0x800A5AF8: sw          $v1, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r3;
    // 0x800A5AFC: addiu       $t9, $t9, 0x4
    ctx->r25 = ADD32(ctx->r25, 0X4);
    // 0x800A5B00: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A5B04: addiu       $v1, $v1, 0x5EEC
    ctx->r3 = ADD32(ctx->r3, 0X5EEC);
    // 0x800A5B08: addu        $v1, $t3, $v1
    ctx->r3 = ADD32(ctx->r11, ctx->r3);
    // 0x800A5B0C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A5B10: addiu       $a0, $a0, 0x5EF4
    ctx->r4 = ADD32(ctx->r4, 0X5EF4);
    // 0x800A5B14: addu        $a0, $t3, $a0
    ctx->r4 = ADD32(ctx->r11, ctx->r4);
    // 0x800A5B18: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A5B1C: addiu       $a1, $a1, 0x5EFC
    ctx->r5 = ADD32(ctx->r5, 0X5EFC);
    // 0x800A5B20: addu        $a1, $t3, $a1
    ctx->r5 = ADD32(ctx->r11, ctx->r5);
    // 0x800A5B24: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800A5B28: addiu       $a2, $a2, 0x5F04
    ctx->r6 = ADD32(ctx->r6, 0X5F04);
    // 0x800A5B2C: addu        $a2, $t3, $a2
    ctx->r6 = ADD32(ctx->r11, ctx->r6);
    // 0x800A5B30: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x800A5B34: addiu       $a3, $a3, 0x5F0C
    ctx->r7 = ADD32(ctx->r7, 0X5F0C);
    // 0x800A5B38: addu        $a3, $t3, $a3
    ctx->r7 = ADD32(ctx->r11, ctx->r7);
    // 0x800A5B3C: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x800A5B40: addiu       $t0, $t0, 0x5F14
    ctx->r8 = ADD32(ctx->r8, 0X5F14);
    // 0x800A5B44: addu        $t0, $t3, $t0
    ctx->r8 = ADD32(ctx->r11, ctx->r8);
    // 0x800A5B48: lui         $t1, 0x800F
    ctx->r9 = S32(0X800F << 16);
    // 0x800A5B4C: addiu       $t1, $t1, 0x5F1C
    ctx->r9 = ADD32(ctx->r9, 0X5F1C);
    // 0x800A5B50: addu        $t1, $t3, $t1
    ctx->r9 = ADD32(ctx->r11, ctx->r9);
    // 0x800A5B54: lui         $t2, 0x800F
    ctx->r10 = S32(0X800F << 16);
    // 0x800A5B58: addiu       $t2, $t2, 0x5F24
    ctx->r10 = ADD32(ctx->r10, 0X5F24);
    // 0x800A5B5C: addu        $t2, $t3, $t2
    ctx->r10 = ADD32(ctx->r11, ctx->r10);
    // 0x800A5B60: addiu       $t7, $t7, 0x54
    ctx->r15 = ADD32(ctx->r15, 0X54);
    // 0x800A5B64: lw          $v0, 0x4($t5)
    ctx->r2 = MEM_W(ctx->r13, 0X4);
    // 0x800A5B68: addiu       $t6, $t6, 0x54
    ctx->r14 = ADD32(ctx->r14, 0X54);
    // 0x800A5B6C: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800A5B70: lw          $v0, 0x8($t5)
    ctx->r2 = MEM_W(ctx->r13, 0X8);
    // 0x800A5B74: addiu       $s0, $s0, 0x4
    ctx->r16 = ADD32(ctx->r16, 0X4);
    // 0x800A5B78: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    // 0x800A5B7C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5B80: sw          $zero, 0x0($s2)
    MEM_W(0X0, ctx->r18) = 0;
    // 0x800A5B84: lwc1        $f0, 0x0($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X0);
    // 0x800A5B88: addiu       $v0, $v0, 0x5ED4
    ctx->r2 = ADD32(ctx->r2, 0X5ED4);
    // 0x800A5B8C: swc1        $f0, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->f0.u32l;
    // 0x800A5B90: lwc1        $f0, 0x10($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X10);
    // 0x800A5B94: addu        $v0, $t3, $v0
    ctx->r2 = ADD32(ctx->r11, ctx->r2);
    // 0x800A5B98: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5B9C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5BA0: addiu       $v0, $v0, 0x5EDC
    ctx->r2 = ADD32(ctx->r2, 0X5EDC);
    // 0x800A5BA4: lwc1        $f0, 0x20($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X20);
    // 0x800A5BA8: addu        $v0, $t3, $v0
    ctx->r2 = ADD32(ctx->r11, ctx->r2);
    // 0x800A5BAC: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5BB0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5BB4: addiu       $v0, $v0, 0x5EE4
    ctx->r2 = ADD32(ctx->r2, 0X5EE4);
    // 0x800A5BB8: lwc1        $f0, 0x4($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X4);
    // 0x800A5BBC: addu        $v0, $t3, $v0
    ctx->r2 = ADD32(ctx->r11, ctx->r2);
    // 0x800A5BC0: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5BC4: lwc1        $f0, 0x14($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X14);
    // 0x800A5BC8: addiu       $t5, $t5, 0xC
    ctx->r13 = ADD32(ctx->r13, 0XC);
    // 0x800A5BCC: swc1        $f0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->f0.u32l;
    // 0x800A5BD0: lwc1        $f0, 0x24($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X24);
    // 0x800A5BD4: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
    // 0x800A5BD8: swc1        $f0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->f0.u32l;
    // 0x800A5BDC: lwc1        $f0, 0x8($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X8);
    // 0x800A5BE0: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
    // 0x800A5BE4: swc1        $f0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->f0.u32l;
    // 0x800A5BE8: lwc1        $f0, 0x18($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X18);
    // 0x800A5BEC: addiu       $t8, $t8, 0x4
    ctx->r24 = ADD32(ctx->r24, 0X4);
    // 0x800A5BF0: swc1        $f0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->f0.u32l;
    // 0x800A5BF4: lwc1        $f0, 0x28($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X28);
    // 0x800A5BF8: addiu       $t3, $t3, 0x4
    ctx->r11 = ADD32(ctx->r11, 0X4);
    // 0x800A5BFC: swc1        $f0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->f0.u32l;
    // 0x800A5C00: lwc1        $f0, 0xC($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0XC);
    // 0x800A5C04: addiu       $v0, $s4, 0x8
    ctx->r2 = ADD32(ctx->r20, 0X8);
    // 0x800A5C08: swc1        $f0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->f0.u32l;
    // 0x800A5C0C: lwc1        $f0, 0x1C($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X1C);
    // 0x800A5C10: slt         $v0, $t8, $v0
    ctx->r2 = SIGNED(ctx->r24) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x800A5C14: swc1        $f0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->f0.u32l;
    // 0x800A5C18: lwc1        $f0, 0x2C($t4)
    ctx->f0.u32l = MEM_W(ctx->r12, 0X2C);
    // 0x800A5C1C: addiu       $t4, $t4, 0x30
    ctx->r12 = ADD32(ctx->r12, 0X30);
    // 0x800A5C20: bne         $v0, $zero, L_800A5A94
    if (ctx->r2 != 0) {
        // 0x800A5C24: swc1        $f0, 0x0($t2)
        MEM_W(0X0, ctx->r10) = ctx->f0.u32l;
            goto L_800A5A94;
    }
    // 0x800A5C24: swc1        $f0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->f0.u32l;
    // 0x800A5C28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5C2C: lwc1        $f0, -0x5C5C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C5C);
    // 0x800A5C30: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x800A5C34: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x800A5C38: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x800A5C3C: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800A5C40: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800A5C44: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800A5C48: ldc1        $f22, 0x20($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X20);
    // 0x800A5C4C: ldc1        $f20, 0x18($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X18);
    // 0x800A5C50: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5C54: swc1        $f0, 0x5EC8($v0)
    MEM_W(0X5EC8, ctx->r2) = ctx->f0.u32l;
    // 0x800A5C58: jr          $ra
    // 0x800A5C5C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800A5C5C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
