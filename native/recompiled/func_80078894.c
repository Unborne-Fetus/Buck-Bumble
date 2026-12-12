#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80078894(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80078894: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80078898: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007889C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800788A0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800788A4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800788A8: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800788AC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800788B0: beq         $v1, $v0, L_80078948
    if (ctx->r3 == ctx->r2) {
        // 0x800788B4: addu        $s2, $a0, $zero
        ctx->r18 = ADD32(ctx->r4, 0);
            goto L_80078948;
    }
    // 0x800788B4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800788B8: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800788BC: bne         $v1, $v0, L_80078A3C
    if (ctx->r3 != ctx->r2) {
        // 0x800788C0: nop
    
            goto L_80078A3C;
    }
    // 0x800788C0: nop

    // 0x800788C4: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x800788C8: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x800788CC: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800788D0: bne         $v0, $zero, L_80078A3C
    if (ctx->r2 != 0) {
        // 0x800788D4: nop
    
            goto L_80078A3C;
    }
    // 0x800788D4: nop

    // 0x800788D8: jal         0x80053404
    // 0x800788DC: nop

    func_80053404(rdram, ctx);
        goto after_0;
    // 0x800788DC: nop

    after_0:
    // 0x800788E0: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800788E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800788E8: ldc1        $f2, 0x7140($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7140);
    // 0x800788EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800788F0: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800788F4: lh          $v0, 0x7C($s2)
    ctx->r2 = MEM_H(ctx->r18, 0X7C);
    // 0x800788F8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800788FC: bgtz        $v0, L_80078A3C
    if (SIGNED(ctx->r2) > 0) {
        // 0x80078900: swc1        $f0, 0x5C($s2)
        MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
            goto L_80078A3C;
    }
    // 0x80078900: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x80078904: lw          $v1, 0xB8($s2)
    ctx->r3 = MEM_W(ctx->r18, 0XB8);
    // 0x80078908: beq         $v1, $zero, L_80078924
    if (ctx->r3 == 0) {
        // 0x8007890C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80078924;
    }
    // 0x8007890C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80078910: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x80078914: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80078918: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007891C: jalr        $v0
    // 0x80078920: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x80078920: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_1:
L_80078924:
    // 0x80078924: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    // 0x80078928: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8007892C: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x80078930: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x80078934: sw          $zero, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = 0;
    // 0x80078938: jal         0x800A0160
    // 0x8007893C: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    func_800A0160(rdram, ctx);
        goto after_2;
    // 0x8007893C: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    after_2:
    // 0x80078940: j           L_80078A3C
    // 0x80078944: nop

        goto L_80078A3C;
    // 0x80078944: nop

L_80078948:
    // 0x80078948: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x8007894C: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x80078950: sltiu       $v0, $v0, 0x3
    ctx->r2 = ctx->r2 < 0X3 ? 1 : 0;
    // 0x80078954: bne         $v0, $zero, L_80078A3C
    if (ctx->r2 != 0) {
        // 0x80078958: nop
    
            goto L_80078A3C;
    }
    // 0x80078958: nop

    // 0x8007895C: jal         0x800A1014
    // 0x80078960: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x80078960: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_3:
    // 0x80078964: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x80078968: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007896C: jal         0x800527C8
    // 0x80078970: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_4;
    // 0x80078970: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_4:
    // 0x80078974: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80078978: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007897C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078980: lwc1        $f0, 0x7148($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7148);
    // 0x80078984: addiu       $v0, $v0, 0x7220
    ctx->r2 = ADD32(ctx->r2, 0X7220);
    // 0x80078988: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8007898C: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80078990: addiu       $v0, $s0, 0x9C
    ctx->r2 = ADD32(ctx->r16, 0X9C);
    // 0x80078994: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80078998: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8007899C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800789A0: lw          $a2, 0x40($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X40);
    // 0x800789A4: lw          $a3, 0x44($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X44);
    // 0x800789A8: lw          $t0, 0x48($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X48);
    // 0x800789AC: sw          $a2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r6;
    // 0x800789B0: sw          $a3, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r7;
    // 0x800789B4: sw          $t0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r8;
    // 0x800789B8: jal         0x80052C28
    // 0x800789BC: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    func_80052C28(rdram, ctx);
        goto after_5;
    // 0x800789BC: sw          $a1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r5;
    after_5:
    // 0x800789C0: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x800789C4: lhu         $v1, 0x7E($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X7E);
    // 0x800789C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800789CC: lwc1        $f0, 0x714C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X714C);
    // 0x800789D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800789D4: lwc1        $f2, 0x7150($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7150);
    // 0x800789D8: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800789DC: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800789E0: sw          $s1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r17;
    // 0x800789E4: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800789E8: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x800789EC: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x800789F0: sh          $v1, 0x98($s0)
    MEM_H(0X98, ctx->r16) = ctx->r3;
    // 0x800789F4: swc1        $f0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->f0.u32l;
    // 0x800789F8: jal         0x80013C20
    // 0x800789FC: swc1        $f2, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f2.u32l;
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x800789FC: swc1        $f2, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f2.u32l;
    after_6:
    // 0x80078A00: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80078A04: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x80078A08: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x80078A0C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80078A10: sb          $s1, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r17;
    // 0x80078A14: mfhi        $a2
    ctx->r6 = hi;
    // 0x80078A18: srl         $a0, $a2, 6
    ctx->r4 = S32(U32(ctx->r6) >> 6);
    // 0x80078A1C: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x80078A20: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80078A24: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80078A28: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80078A2C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80078A30: sw          $v0, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r2;
    // 0x80078A34: sw          $s0, 0xB8($s2)
    MEM_W(0XB8, ctx->r18) = ctx->r16;
    // 0x80078A38: sb          $s1, 0xA5($s2)
    MEM_B(0XA5, ctx->r18) = ctx->r17;
L_80078A3C:
    // 0x80078A3C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80078A40: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80078A44: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80078A48: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80078A4C: jr          $ra
    // 0x80078A50: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80078A50: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
