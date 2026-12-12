#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80092144(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80092144: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092148: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x8009214C: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x80092150: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x80092154: sw          $s0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r16;
    // 0x80092158: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8009215C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80092160: ldc1        $f2, -0x6C80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6C80);
    // 0x80092164: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80092168: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009216C: ldc1        $f4, -0x6C78($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6C78);
    // 0x80092170: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80092174: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092178: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8009217C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80092180: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80092184: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x80092188: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x8009218C: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80092190: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80092194: swc1        $f0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->f0.u32l;
    // 0x80092198: lw          $v1, 0x4($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X4);
    // 0x8009219C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800921A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800921A4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800921A8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800921AC: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800921B0: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x800921B4: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800921B8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800921BC: swc1        $f0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->f0.u32l;
    // 0x800921C0: lw          $v1, 0x8($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X8);
    // 0x800921C4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800921C8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800921CC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800921D0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800921D4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800921D8: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x800921DC: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800921E0: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800921E4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800921E8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800921EC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800921F0: swc1        $f0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->f0.u32l;
    // 0x800921F4: lwc1        $f0, 0xC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0XC);
    // 0x800921F8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800921FC: swc1        $f0, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->f0.u32l;
    // 0x80092200: lwc1        $f0, 0x10($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X10);
    // 0x80092204: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80092208: swc1        $f0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->f0.u32l;
    // 0x8009220C: lwc1        $f0, 0x14($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X14);
    // 0x80092210: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80092214: swc1        $f0, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->f0.u32l;
    // 0x80092218: lw          $v1, 0x28($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X28);
    // 0x8009221C: addiu       $v0, $zero, 0x4000
    ctx->r2 = ADD32(0, 0X4000);
    // 0x80092220: beq         $v1, $v0, L_80092230
    if (ctx->r3 == ctx->r2) {
        // 0x80092224: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80092230;
    }
    // 0x80092224: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80092228: bne         $v1, $v0, L_8009223C
    if (ctx->r3 != ctx->r2) {
        // 0x8009222C: lui         $s0, 0x800D
        ctx->r16 = S32(0X800D << 16);
            goto L_8009223C;
    }
    // 0x8009222C: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
L_80092230:
    // 0x80092230: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x80092234: sw          $v0, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r2;
    // 0x80092238: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
L_8009223C:
    // 0x8009223C: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80092240: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80092244: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80092248: lw          $v0, 0x1C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1C);
    // 0x8009224C: sw          $v0, 0xA8($a1)
    MEM_W(0XA8, ctx->r5) = ctx->r2;
    // 0x80092250: lw          $v1, 0x1C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X1C);
    // 0x80092254: lw          $a2, 0x0($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X0);
    // 0x80092258: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8009225C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092260: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80092264: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092268: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009226C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092270: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092274: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80092278: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009227C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80092280: addiu       $v1, $v1, 0x7460
    ctx->r3 = ADD32(ctx->r3, 0X7460);
    // 0x80092284: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x80092288: sw          $a0, 0xA4($a1)
    MEM_W(0XA4, ctx->r5) = ctx->r4;
    // 0x8009228C: lw          $v0, 0x20($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X20);
    // 0x80092290: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x80092294: beq         $v0, $zero, L_80092304
    if (ctx->r2 == 0) {
        // 0x80092298: nop
    
            goto L_80092304;
    }
    // 0x80092298: nop

    // 0x8009229C: lw          $a3, 0x24($a2)
    ctx->r7 = MEM_W(ctx->r6, 0X24);
    // 0x800922A0: lw          $v0, 0x30($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X30);
    // 0x800922A4: andi        $a1, $a3, 0x1F
    ctx->r5 = ctx->r7 & 0X1F;
    // 0x800922A8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800922AC: lw          $a0, 0x28($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X28);
    // 0x800922B0: lw          $a2, 0x20($a2)
    ctx->r6 = MEM_W(ctx->r6, 0X20);
    // 0x800922B4: jal         0x80091018
    // 0x800922B8: srl         $a3, $a3, 5
    ctx->r7 = S32(U32(ctx->r7) >> 5);
    func_80091018(rdram, ctx);
        goto after_0;
    // 0x800922B8: srl         $a3, $a3, 5
    ctx->r7 = S32(U32(ctx->r7) >> 5);
    after_0:
    // 0x800922BC: lw          $v0, 0x735C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X735C);
    // 0x800922C0: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800922C4: lw          $v1, 0x18($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X18);
    // 0x800922C8: beq         $v1, $zero, L_800922F0
    if (ctx->r3 == 0) {
        // 0x800922CC: nop
    
            goto L_800922F0;
    }
    // 0x800922CC: nop

    // 0x800922D0: lw          $a0, 0xA0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0XA0);
    // 0x800922D4: beq         $a0, $zero, L_800923B4
    if (ctx->r4 == 0) {
        // 0x800922D8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800923B4;
    }
    // 0x800922D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800922DC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800922E0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800922E4: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800922E8: j           L_800923B4
    // 0x800922EC: sw          $v0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->r2;
        goto L_800923B4;
    // 0x800922EC: sw          $v0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->r2;
L_800922F0:
    // 0x800922F0: lw          $v0, 0xA0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XA0);
    // 0x800922F4: bnel        $v0, $zero, L_800923B4
    if (ctx->r2 != 0) {
        // 0x800922F8: sw          $zero, 0x70($v0)
        MEM_W(0X70, ctx->r2) = 0;
            goto L_800923B4;
    }
    goto skip_0;
    // 0x800922F8: sw          $zero, 0x70($v0)
    MEM_W(0X70, ctx->r2) = 0;
    skip_0:
    // 0x800922FC: j           L_800923B8
    // 0x80092300: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_800923B8;
    // 0x80092300: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80092304:
    // 0x80092304: lw          $v1, 0xC84($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XC84);
    // 0x80092308: slti        $v0, $v1, 0x64
    ctx->r2 = SIGNED(ctx->r3) < 0X64 ? 1 : 0;
    // 0x8009230C: beq         $v0, $zero, L_800923B4
    if (ctx->r2 == 0) {
        // 0x80092310: addiu       $v0, $v1, 0x1
        ctx->r2 = ADD32(ctx->r3, 0X1);
            goto L_800923B4;
    }
    // 0x80092310: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x80092314: sw          $v0, 0xC84($a0)
    MEM_W(0XC84, ctx->r4) = ctx->r2;
    // 0x80092318: sll         $v0, $v1, 5
    ctx->r2 = S32(ctx->r3 << 5);
    // 0x8009231C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80092320: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80092324: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x80092328: lw          $t0, 0x88($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X88);
    // 0x8009232C: lw          $t1, 0x8C($a1)
    ctx->r9 = MEM_W(ctx->r5, 0X8C);
    // 0x80092330: lw          $t2, 0x90($a1)
    ctx->r10 = MEM_W(ctx->r5, 0X90);
    // 0x80092334: sw          $t0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r8;
    // 0x80092338: sw          $t1, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r9;
    // 0x8009233C: sw          $t2, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->r10;
    // 0x80092340: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092344: lbu         $v0, 0x2F($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2F);
    // 0x80092348: sb          $v0, 0x4($a0)
    MEM_B(0X4, ctx->r4) = ctx->r2;
    // 0x8009234C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80092350: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092354: lw          $v0, 0x30($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X30);
    // 0x80092358: sw          $v0, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->r2;
    // 0x8009235C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092360: lw          $v0, 0x28($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X28);
    // 0x80092364: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x80092368: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009236C: lbu         $v0, 0x27($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X27);
    // 0x80092370: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x80092374: sb          $v0, 0x5($a0)
    MEM_B(0X5, ctx->r4) = ctx->r2;
    // 0x80092378: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x8009237C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092380: lw          $v0, 0x20($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X20);
    // 0x80092384: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80092388: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009238C: lw          $v1, 0x18($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X18);
    // 0x80092390: beq         $v1, $zero, L_800923A8
    if (ctx->r3 == 0) {
        // 0x80092394: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800923A8;
    }
    // 0x80092394: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092398: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009239C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800923A0: j           L_800923AC
    // 0x800923A4: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
        goto L_800923AC;
    // 0x800923A4: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
L_800923A8:
    // 0x800923A8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800923AC:
    // 0x800923AC: sw          $v0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r2;
    // 0x800923B0: sb          $zero, 0x6($a0)
    MEM_B(0X6, ctx->r4) = 0;
L_800923B4:
    // 0x800923B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800923B8:
    // 0x800923B8: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800923BC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800923C0: addiu       $v0, $v0, 0x34
    ctx->r2 = ADD32(ctx->r2, 0X34);
    // 0x800923C4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800923C8: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x800923CC: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x800923D0: jr          $ra
    // 0x800923D4: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800923D4: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
