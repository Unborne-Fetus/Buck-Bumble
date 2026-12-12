#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077154(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077154: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80077158: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007715C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80077160: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80077164: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80077168: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007716C: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x80077170: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80077174: mtc1        $a2, $f20
    ctx->f20.u32l = ctx->r6;
    // 0x80077178: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8007717C: jal         0x800527C8
    // 0x80077180: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80077180: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80077184: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80077188: addiu       $v0, $v0, 0x6A90
    ctx->r2 = ADD32(ctx->r2, 0X6A90);
    // 0x8007718C: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x80077190: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x80077194: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x80077198: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x8007719C: sw          $t0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r8;
    // 0x800771A0: sw          $t1, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r9;
    // 0x800771A4: sw          $t2, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r10;
    // 0x800771A8: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800771AC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800771B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800771B4: lwc1        $f2, 0x6FE4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6FE4);
    // 0x800771B8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800771BC: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
    // 0x800771C0: sw          $s1, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r17;
    // 0x800771C4: sh          $v0, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r2;
    // 0x800771C8: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x800771CC: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x800771D0: sw          $zero, 0x94($s2)
    MEM_W(0X94, ctx->r18) = 0;
    // 0x800771D4: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x800771D8: swc1        $f2, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f2.u32l;
    // 0x800771DC: bc1f        L_80077204
    if (!c1cs) {
        // 0x800771E0: swc1        $f20, 0x54($s2)
        MEM_W(0X54, ctx->r18) = ctx->f20.u32l;
            goto L_80077204;
    }
    // 0x800771E0: swc1        $f20, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f20.u32l;
    // 0x800771E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800771E8: lwc1        $f0, 0x6FE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6FE8);
    // 0x800771EC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800771F0: ldc1        $f2, 0x6FF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6FF0);
    // 0x800771F4: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800771F8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800771FC: j           L_80077220
    // 0x80077200: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80077220;
    // 0x80077200: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80077204:
    // 0x80077204: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077208: lwc1        $f0, 0x6FF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6FF8);
    // 0x8007720C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077210: ldc1        $f2, 0x7000($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7000);
    // 0x80077214: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80077218: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007721C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80077220:
    // 0x80077220: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80077224: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x80077228: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8007722C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80077230: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80077234: nop

    // 0x80077238: bc1f        L_80077260
    if (!c1cs) {
        // 0x8007723C: nop
    
            goto L_80077260;
    }
    // 0x8007723C: nop

    // 0x80077240: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077244: lwc1        $f0, 0x7008($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7008);
    // 0x80077248: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007724C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077250: ldc1        $f2, 0x7010($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7010);
    // 0x80077254: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80077258: j           L_8007727C
    // 0x8007725C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007727C;
    // 0x8007725C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80077260:
    // 0x80077260: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077264: lwc1        $f0, 0x7018($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7018);
    // 0x80077268: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007726C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077270: ldc1        $f2, 0x7020($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7020);
    // 0x80077274: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80077278: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007727C:
    // 0x8007727C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80077280: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80077284: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    // 0x80077288: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x8007728C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80077290: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x80077294: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80077298: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007729C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800772A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800772A4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800772A8: swc1        $f0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f0.u32l;
    // 0x800772AC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800772B0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800772B4: jal         0x8006A72C
    // 0x800772B8: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    func_8006A72C(rdram, ctx);
        goto after_1;
    // 0x800772B8: swc1        $f0, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x800772BC: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x800772C0: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800772C4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800772C8: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800772CC: lui         $v0, 0x80
    ctx->r2 = S32(0X80 << 16);
    // 0x800772D0: jal         0x80052C28
    // 0x800772D4: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800772D4: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    after_2:
    // 0x800772D8: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x800772DC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800772E0: bne         $v1, $zero, L_800772F0
    if (ctx->r3 != 0) {
        // 0x800772E4: sb          $v0, 0x85($s2)
        MEM_B(0X85, ctx->r18) = ctx->r2;
            goto L_800772F0;
    }
    // 0x800772E4: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    // 0x800772E8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800772EC: sh          $v0, 0x82($s2)
    MEM_H(0X82, ctx->r18) = ctx->r2;
L_800772F0:
    // 0x800772F0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800772F4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800772F8: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800772FC: jal         0x8004F7FC
    // 0x80077300: lui         $a2, 0x80
    ctx->r6 = S32(0X80 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x80077300: lui         $a2, 0x80
    ctx->r6 = S32(0X80 << 16);
    after_3:
    // 0x80077304: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x80077308: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8007730C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80077310: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80077314: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80077318: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8007731C: jr          $ra
    // 0x80077320: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80077320: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
