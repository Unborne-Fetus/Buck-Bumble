#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007091C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007091C: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80070920: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80070924: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80070928: lui         $s2, 0x8003
    ctx->r18 = S32(0X8003 << 16);
    // 0x8007092C: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80070930: lui         $s4, 0xDE00
    ctx->r20 = S32(0XDE00 << 16);
    // 0x80070934: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80070938: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x8007093C: addiu       $s1, $s1, -0x5B30
    ctx->r17 = ADD32(ctx->r17, -0X5B30);
    // 0x80070940: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80070944: lw          $v1, 0x5F30($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5F30);
    // 0x80070948: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007094C: lwc1        $f0, 0x6238($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6238);
    // 0x80070950: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
    // 0x80070954: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x80070958: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x8007095C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80070960: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80070964: sw          $s4, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r20;
    // 0x80070968: lw          $v0, 0x249C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X249C);
    // 0x8007096C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80070970: lwc1        $f4, 0x90($a1)
    ctx->f4.u32l = MEM_W(ctx->r5, 0X90);
    // 0x80070974: addiu       $s0, $a1, 0xD0
    ctx->r16 = ADD32(ctx->r5, 0XD0);
    // 0x80070978: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x8007097C: lwc1        $f0, 0xC4($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0XC4);
    // 0x80070980: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80070984: sw          $v1, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r3;
    // 0x80070988: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x8007098C: lwc1        $f0, 0xC8($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0XC8);
    // 0x80070990: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    // 0x80070994: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80070998: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007099C: lwc1        $f2, 0xCC($a1)
    ctx->f2.u32l = MEM_W(ctx->r5, 0XCC);
    // 0x800709A0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800709A4: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800709A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800709AC: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800709B0: jal         0x80022D40
    // 0x800709B4: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    func_80022D40(rdram, ctx);
        goto after_0;
    // 0x800709B4: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    after_0:
    // 0x800709B8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800709BC: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800709C0: lui         $s3, 0x8010
    ctx->r19 = S32(0X8010 << 16);
    // 0x800709C4: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x800709C8: lw          $v0, 0x5224($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5224);
    // 0x800709CC: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x800709D0: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x800709D4: jal         0x8001DAA0
    // 0x800709D8: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8001DAA0(rdram, ctx);
        goto after_1;
    // 0x800709D8: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_1:
    // 0x800709DC: lui         $a3, 0xD838
    ctx->r7 = S32(0XD838 << 16);
    // 0x800709E0: ori         $a3, $a3, 0x2
    ctx->r7 = ctx->r7 | 0X2;
    // 0x800709E4: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800709E8: lw          $v1, 0x5F30($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5F30);
    // 0x800709EC: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x800709F0: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800709F4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800709F8: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800709FC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80070A00: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80070A04: lw          $v0, 0x5224($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5224);
    // 0x80070A08: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80070A0C: sw          $a1, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r5;
    // 0x80070A10: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80070A14: sw          $v1, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r3;
    // 0x80070A18: sw          $a1, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r5;
    // 0x80070A1C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80070A20: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80070A24: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x80070A28: lw          $a0, 0x24B8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X24B8);
    // 0x80070A2C: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80070A30: sw          $v0, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r2;
    // 0x80070A34: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80070A38: sw          $a3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r7;
    // 0x80070A3C: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x80070A40: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80070A44: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x80070A48: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80070A4C: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80070A50: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80070A54: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80070A58: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80070A5C: jr          $ra
    // 0x80070A60: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80070A60: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
