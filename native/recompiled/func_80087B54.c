#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087B54(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087B54: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x80087B58: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x80087B5C: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x80087B60: lui         $t0, 0x50
    ctx->r8 = S32(0X50 << 16);
    // 0x80087B64: ori         $t0, $t0, 0x49D8
    ctx->r8 = ctx->r8 | 0X49D8;
    // 0x80087B68: lui         $t2, 0xF0DC
    ctx->r10 = S32(0XF0DC << 16);
    // 0x80087B6C: ori         $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 | 0XFFFF;
    // 0x80087B70: lui         $t3, 0xFFFF
    ctx->r11 = S32(0XFFFF << 16);
    // 0x80087B74: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80087B78: ori         $t3, $t3, 0xFF
    ctx->r11 = ctx->r11 | 0XFF;
    // 0x80087B7C: lui         $a3, 0xDE00
    ctx->r7 = S32(0XDE00 << 16);
    // 0x80087B80: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80087B84: addiu       $v0, $v0, 0x6B70
    ctx->r2 = ADD32(ctx->r2, 0X6B70);
    // 0x80087B88: sw          $ra, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r31;
    // 0x80087B8C: sw          $s2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r18;
    // 0x80087B90: sw          $s1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r17;
    // 0x80087B94: sw          $s0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r16;
    // 0x80087B98: lwc1        $f2, 0x90($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X90);
    // 0x80087B9C: lui         $a0, 0xFA00
    ctx->r4 = S32(0XFA00 << 16);
    // 0x80087BA0: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80087BA4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087BA8: ldc1        $f0, -0x7A68($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7A68);
    // 0x80087BAC: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x80087BB0: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80087BB4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80087BB8: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80087BBC: sw          $a3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r7;
    // 0x80087BC0: addiu       $a2, $v1, 0x10
    ctx->r6 = ADD32(ctx->r3, 0X10);
    // 0x80087BC4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80087BC8: sw          $t0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r8;
    // 0x80087BCC: addiu       $t0, $v1, 0x18
    ctx->r8 = ADD32(ctx->r3, 0X18);
    // 0x80087BD0: mul.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80087BD4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x80087BD8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x80087BDC: sw          $t1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r9;
    // 0x80087BE0: sw          $a0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r4;
    // 0x80087BE4: sw          $t2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r10;
    // 0x80087BE8: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80087BEC: addiu       $v0, $v0, 0x4958
    ctx->r2 = ADD32(ctx->r2, 0X4958);
    // 0x80087BF0: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x80087BF4: sw          $a3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r7;
    // 0x80087BF8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80087BFC: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80087C00: addiu       $a2, $v1, 0x20
    ctx->r6 = ADD32(ctx->r3, 0X20);
    // 0x80087C04: addiu       $v0, $v1, 0x28
    ctx->r2 = ADD32(ctx->r3, 0X28);
    // 0x80087C08: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x80087C0C: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x80087C10: sw          $a0, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r4;
    // 0x80087C14: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x80087C18: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80087C1C: mfc1        $s2, $f4
    ctx->r18 = (int32_t)ctx->f4.u32l;
    // 0x80087C20: nor         $v0, $zero, $s2
    ctx->r2 = ~(0 | ctx->r18);
    // 0x80087C24: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80087C28: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x80087C2C: or          $v0, $v0, $t3
    ctx->r2 = ctx->r2 | ctx->r11;
    // 0x80087C30: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x80087C34: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80087C38: sw          $a3, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r7;
    // 0x80087C3C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80087C40: lw          $v1, 0x124($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X124);
    // 0x80087C44: addiu       $v0, $v0, 0x46F8
    ctx->r2 = ADD32(ctx->r2, 0X46F8);
    // 0x80087C48: beq         $v1, $zero, L_80087C6C
    if (ctx->r3 == 0) {
        // 0x80087C4C: sw          $v0, 0x4($a2)
        MEM_W(0X4, ctx->r6) = ctx->r2;
            goto L_80087C6C;
    }
    // 0x80087C4C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80087C50: lui         $a1, 0x4210
    ctx->r5 = S32(0X4210 << 16);
    // 0x80087C54: lui         $a2, 0x41A0
    ctx->r6 = S32(0X41A0 << 16);
    // 0x80087C58: lui         $a3, 0x4248
    ctx->r7 = S32(0X4248 << 16);
    // 0x80087C5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087C60: lwc1        $f0, -0x7A60($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7A60);
    // 0x80087C64: j           L_80087CCC
    // 0x80087C68: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
        goto L_80087CCC;
    // 0x80087C68: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
L_80087C6C:
    // 0x80087C6C: jal         0x80022F60
    // 0x80087C70: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x80087C70: nop

    after_0:
    // 0x80087C74: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x80087C78: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x80087C7C: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80087C80: sra         $a1, $v0, 31
    ctx->r5 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80087C84: lui         $a2, 0x41A0
    ctx->r6 = S32(0X41A0 << 16);
    // 0x80087C88: lui         $a3, 0x4248
    ctx->r7 = S32(0X4248 << 16);
    // 0x80087C8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087C90: lwc1        $f0, -0x7A5C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7A5C);
    // 0x80087C94: mfhi        $t4
    ctx->r12 = hi;
    // 0x80087C98: addu        $v1, $t4, $v0
    ctx->r3 = ADD32(ctx->r12, ctx->r2);
    // 0x80087C9C: sra         $v1, $v1, 8
    ctx->r3 = S32(SIGNED(ctx->r3) >> 8);
    // 0x80087CA0: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80087CA4: sll         $a1, $v1, 1
    ctx->r5 = S32(ctx->r3 << 1);
    // 0x80087CA8: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    // 0x80087CAC: sll         $v1, $a1, 4
    ctx->r3 = S32(ctx->r5 << 4);
    // 0x80087CB0: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80087CB4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80087CB8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80087CBC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x80087CC0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x80087CC4: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x80087CC8: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
L_80087CCC:
    // 0x80087CCC: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x80087CD0: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80087CD4: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80087CD8: jal         0x80096D20
    // 0x80087CDC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_80096D20(rdram, ctx);
        goto after_1;
    // 0x80087CDC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x80087CE0: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80087CE4: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x80087CE8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x80087CEC: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x80087CF0: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x80087CF4: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80087CF8: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80087CFC: jal         0x8001DAA0
    // 0x80087D00: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8001DAA0(rdram, ctx);
        goto after_2;
    // 0x80087D00: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_2:
    // 0x80087D04: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x80087D08: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x80087D0C: lui         $t0, 0xFFDC
    ctx->r8 = S32(0XFFDC << 16);
    // 0x80087D10: ori         $t0, $t0, 0x5000
    ctx->r8 = ctx->r8 | 0X5000;
    // 0x80087D14: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80087D18: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x80087D1C: lw          $a1, 0x5228($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5228);
    // 0x80087D20: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x80087D24: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x80087D28: sll         $v1, $a1, 6
    ctx->r3 = S32(ctx->r5 << 6);
    // 0x80087D2C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80087D30: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x80087D34: lw          $v0, 0x5224($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5224);
    // 0x80087D38: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80087D3C: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x80087D40: sw          $a1, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r5;
    // 0x80087D44: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80087D48: addiu       $v1, $a0, 0x8
    ctx->r3 = ADD32(ctx->r4, 0X8);
    // 0x80087D4C: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x80087D50: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80087D54: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80087D58: nor         $v0, $zero, $s2
    ctx->r2 = ~(0 | ctx->r18);
    // 0x80087D5C: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80087D60: or          $v0, $v0, $t0
    ctx->r2 = ctx->r2 | ctx->r8;
    // 0x80087D64: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80087D68: addiu       $v0, $a0, 0x10
    ctx->r2 = ADD32(ctx->r4, 0X10);
    // 0x80087D6C: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x80087D70: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x80087D74: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80087D78: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x80087D7C: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80087D80: addiu       $v0, $v0, 0x46F8
    ctx->r2 = ADD32(ctx->r2, 0X46F8);
    // 0x80087D84: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80087D88: lw          $ra, 0x6C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X6C);
    // 0x80087D8C: lw          $s2, 0x68($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X68);
    // 0x80087D90: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    // 0x80087D94: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x80087D98: jr          $ra
    // 0x80087D9C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    return;
    // 0x80087D9C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
;}
