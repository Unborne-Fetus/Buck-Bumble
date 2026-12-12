#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C65C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C65C0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800C65C4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C65C8: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C65CC: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800C65D0: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800C65D4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C65D8: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800C65DC: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C65E0: bne         $v1, $v0, L_800C6724
    if (ctx->r3 != ctx->r2) {
        // 0x800C65E4: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800C6724;
    }
    // 0x800C65E4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C65E8: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x800C65EC: addiu       $v0, $v0, -0xB
    ctx->r2 = ADD32(ctx->r2, -0XB);
    // 0x800C65F0: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800C65F4: bne         $v0, $zero, L_800C6724
    if (ctx->r2 != 0) {
        // 0x800C65F8: nop
    
            goto L_800C6724;
    }
    // 0x800C65F8: nop

    // 0x800C65FC: lhu         $v1, 0x0($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X0);
    // 0x800C6600: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C6604: bne         $v1, $v0, L_800C665C
    if (ctx->r3 != ctx->r2) {
        // 0x800C6608: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_800C665C;
    }
    // 0x800C6608: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C660C: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800C6610: jal         0x8009F9EC
    // 0x800C6614: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800C6614: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800C6618: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C661C: beq         $s0, $zero, L_800C6724
    if (ctx->r16 == 0) {
        // 0x800C6620: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_800C6724;
    }
    // 0x800C6620: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800C6624: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800C6628: jal         0x80086FFC
    // 0x800C662C: addiu       $a2, $zero, 0x4FA
    ctx->r6 = ADD32(0, 0X4FA);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800C662C: addiu       $a2, $zero, 0x4FA
    ctx->r6 = ADD32(0, 0X4FA);
    after_1:
    // 0x800C6630: beq         $v0, $zero, L_800C6724
    if (ctx->r2 == 0) {
        // 0x800C6634: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800C6724;
    }
    // 0x800C6634: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C6638: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800C663C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800C6640: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C6644: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C6648: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800C664C: jal         0x8009FB70
    // 0x800C6650: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800C6650: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800C6654: j           L_800C6724
    // 0x800C6658: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
        goto L_800C6724;
    // 0x800C6658: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800C665C:
    // 0x800C665C: jal         0x80013C20
    // 0x800C6660: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800C6660: nop

    after_3:
    // 0x800C6664: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800C6668: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800C666C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C6670: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C6674: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C6678: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C667C: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C6680: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C6684: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C6688: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C668C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C6690: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C6694: andi        $v1, $v0, 0xFFFF
    ctx->r3 = ctx->r2 & 0XFFFF;
    // 0x800C6698: sltiu       $v0, $v1, 0x5B
    ctx->r2 = ctx->r3 < 0X5B ? 1 : 0;
    // 0x800C669C: bne         $v0, $zero, L_800C66B0
    if (ctx->r2 != 0) {
        // 0x800C66A0: sltiu       $v0, $v1, 0xA
        ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
            goto L_800C66B0;
    }
    // 0x800C66A0: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x800C66A4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C66A8: j           L_800C66BC
    // 0x800C66AC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
        goto L_800C66BC;
    // 0x800C66AC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
L_800C66B0:
    // 0x800C66B0: beq         $v0, $zero, L_800C66C4
    if (ctx->r2 == 0) {
        // 0x800C66B4: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800C66C4;
    }
    // 0x800C66B4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C66B8: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
L_800C66BC:
    // 0x800C66BC: jal         0x8005326C
    // 0x800C66C0: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    func_8005326C(rdram, ctx);
        goto after_4;
    // 0x800C66C0: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    after_4:
L_800C66C4:
    // 0x800C66C4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C66C8: jal         0x80053404
    // 0x800C66CC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80053404(rdram, ctx);
        goto after_5;
    // 0x800C66CC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_5:
    // 0x800C66D0: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800C66D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C66D8: ldc1        $f2, -0x41B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X41B8);
    // 0x800C66DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C66E0: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C66E4: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800C66E8: sw          $v0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r2;
    // 0x800C66EC: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x800C66F0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C66F4: bgtz        $v0, L_800C6724
    if (SIGNED(ctx->r2) > 0) {
        // 0x800C66F8: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_800C6724;
    }
    // 0x800C66F8: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x800C66FC: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800C6700: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C6704: lwc1        $f0, -0x41B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X41B0);
    // 0x800C6708: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x800C670C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x800C6710: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800C6714: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x800C6718: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C671C: jal         0x800A0160
    // 0x800C6720: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    func_800A0160(rdram, ctx);
        goto after_6;
    // 0x800C6720: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    after_6:
L_800C6724:
    // 0x800C6724: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800C6728: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C672C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C6730: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C6734: jr          $ra
    // 0x800C6738: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800C6738: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
