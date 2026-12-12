#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AF274(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AF274: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF278: lw          $v0, -0x1898($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1898);
    // 0x800AF27C: addiu       $sp, $sp, -0xE8
    ctx->r29 = ADD32(ctx->r29, -0XE8);
    // 0x800AF280: sw          $ra, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r31;
    // 0x800AF284: sw          $s7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r23;
    // 0x800AF288: sw          $s6, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r22;
    // 0x800AF28C: sw          $s5, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->r21;
    // 0x800AF290: sw          $s4, 0xC0($sp)
    MEM_W(0XC0, ctx->r29) = ctx->r20;
    // 0x800AF294: sw          $s3, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->r19;
    // 0x800AF298: sw          $s2, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r18;
    // 0x800AF29C: sw          $s1, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r17;
    // 0x800AF2A0: sw          $s0, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r16;
    // 0x800AF2A4: sdc1        $f22, 0xE0($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XE0, ctx->r29);
    // 0x800AF2A8: sdc1        $f20, 0xD8($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XD8, ctx->r29);
    // 0x800AF2AC: beq         $v0, $zero, L_800AFCB4
    if (ctx->r2 == 0) {
        // 0x800AF2B0: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800AFCB4;
    }
    // 0x800AF2B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800AF2B4: jal         0x800B6D74
    // 0x800AF2B8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_0;
    // 0x800AF2B8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_0:
    // 0x800AF2BC: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x800AF2C0: sh          $v0, 0x54($sp)
    MEM_H(0X54, ctx->r29) = ctx->r2;
    // 0x800AF2C4: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800AF2C8: sw          $v0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r2;
    // 0x800AF2CC: addiu       $v0, $zero, 0x50
    ctx->r2 = ADD32(0, 0X50);
    // 0x800AF2D0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800AF2D4: addiu       $v1, $zero, 0xFF
    ctx->r3 = ADD32(0, 0XFF);
    // 0x800AF2D8: sw          $v0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r2;
    // 0x800AF2DC: addiu       $v0, $zero, 0x1999
    ctx->r2 = ADD32(0, 0X1999);
    // 0x800AF2E0: sh          $v0, 0x74($sp)
    MEM_H(0X74, ctx->r29) = ctx->r2;
    // 0x800AF2E4: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800AF2E8: sw          $v0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r2;
    // 0x800AF2EC: addiu       $v0, $zero, 0x4F
    ctx->r2 = ADD32(0, 0X4F);
    // 0x800AF2F0: sw          $v0, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r2;
    // 0x800AF2F4: ori         $v0, $zero, 0xE665
    ctx->r2 = 0 | 0XE665;
    // 0x800AF2F8: sh          $v0, 0x94($sp)
    MEM_H(0X94, ctx->r29) = ctx->r2;
    // 0x800AF2FC: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800AF300: sw          $v0, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r2;
    // 0x800AF304: addiu       $v0, $zero, 0x51
    ctx->r2 = ADD32(0, 0X51);
    // 0x800AF308: sw          $v0, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r2;
    // 0x800AF30C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF310: sb          $v1, 0x6A($sp)
    MEM_B(0X6A, ctx->r29) = ctx->r3;
    // 0x800AF314: sb          $v1, 0x69($sp)
    MEM_B(0X69, ctx->r29) = ctx->r3;
    // 0x800AF318: sb          $v1, 0x68($sp)
    MEM_B(0X68, ctx->r29) = ctx->r3;
    // 0x800AF31C: sb          $v1, 0x8A($sp)
    MEM_B(0X8A, ctx->r29) = ctx->r3;
    // 0x800AF320: sb          $v1, 0x89($sp)
    MEM_B(0X89, ctx->r29) = ctx->r3;
    // 0x800AF324: sb          $v1, 0x88($sp)
    MEM_B(0X88, ctx->r29) = ctx->r3;
    // 0x800AF328: sb          $v1, 0xA9($sp)
    MEM_B(0XA9, ctx->r29) = ctx->r3;
    // 0x800AF32C: sb          $v1, 0xA8($sp)
    MEM_B(0XA8, ctx->r29) = ctx->r3;
    // 0x800AF330: lw          $v1, 0x13C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X13C);
    // 0x800AF334: addiu       $v0, $zero, 0x299A
    ctx->r2 = ADD32(0, 0X299A);
    // 0x800AF338: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x800AF33C: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    // 0x800AF340: sw          $a1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r5;
    // 0x800AF344: sw          $zero, 0x70($sp)
    MEM_W(0X70, ctx->r29) = 0;
    // 0x800AF348: sw          $zero, 0x80($sp)
    MEM_W(0X80, ctx->r29) = 0;
    // 0x800AF34C: sw          $a1, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r5;
    // 0x800AF350: sw          $zero, 0x90($sp)
    MEM_W(0X90, ctx->r29) = 0;
    // 0x800AF354: sw          $a1, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r5;
    // 0x800AF358: sw          $a1, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r5;
    // 0x800AF35C: sb          $zero, 0xAA($sp)
    MEM_B(0XAA, ctx->r29) = 0;
    // 0x800AF360: sh          $v0, 0x96($sp)
    MEM_H(0X96, ctx->r29) = ctx->r2;
    // 0x800AF364: sh          $v0, 0x56($sp)
    MEM_H(0X56, ctx->r29) = ctx->r2;
    // 0x800AF368: sh          $v0, 0x76($sp)
    MEM_H(0X76, ctx->r29) = ctx->r2;
    // 0x800AF36C: sw          $zero, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = 0;
    // 0x800AF370: lw          $s2, 0x13C($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X13C);
    // 0x800AF374: jal         0x800B81E4
    // 0x800AF378: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800B81E4(rdram, ctx);
        goto after_1;
    // 0x800AF378: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
    // 0x800AF37C: lw          $a1, 0x80($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X80);
    // 0x800AF380: jal         0x800B6E64
    // 0x800AF384: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_2;
    // 0x800AF384: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_2:
    // 0x800AF388: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AF38C: jal         0x800B80F0
    // 0x800AF390: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_3;
    // 0x800AF390: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_3:
    // 0x800AF394: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AF398: lhu         $a0, 0x74($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X74);
    // 0x800AF39C: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AF3A0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AF3A4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AF3A8: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AF3AC: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF3B0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF3B4: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800AF3B8: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AF3BC: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AF3C0: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800AF3C4: lw          $v1, 0x78($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X78);
    // 0x800AF3C8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AF3CC: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AF3D0: beq         $v0, $zero, L_800AF3E8
    if (ctx->r2 == 0) {
        // 0x800AF3D4: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800AF3E8;
    }
    // 0x800AF3D4: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800AF3D8: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800AF3DC: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF3E0: j           L_800AF3F4
    // 0x800AF3E4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800AF3F4;
    // 0x800AF3E4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800AF3E8:
    // 0x800AF3E8: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AF3EC: bnel        $v0, $zero, L_800AF3F4
    if (ctx->r2 != 0) {
        // 0x800AF3F0: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800AF3F4;
    }
    goto skip_0;
    // 0x800AF3F0: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_0:
L_800AF3F4:
    // 0x800AF3F4: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800AF3F8: lhu         $v1, 0x76($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X76);
    // 0x800AF3FC: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800AF400: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AF404: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AF408: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AF40C: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF410: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    // 0x800AF414: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF418: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800AF41C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AF420: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AF424: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800AF428: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AF42C: beq         $v0, $zero, L_800AF444
    if (ctx->r2 == 0) {
        // 0x800AF430: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800AF444;
    }
    // 0x800AF430: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800AF434: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800AF438: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF43C: j           L_800AF450
    // 0x800AF440: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800AF450;
    // 0x800AF440: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800AF444:
    // 0x800AF444: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AF448: bnel        $v0, $zero, L_800AF450
    if (ctx->r2 != 0) {
        // 0x800AF44C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800AF450;
    }
    goto skip_1;
    // 0x800AF44C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_1:
L_800AF450:
    // 0x800AF450: lbu         $a0, 0x88($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X88);
    // 0x800AF454: lbu         $a1, 0x89($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X89);
    // 0x800AF458: lbu         $a2, 0x8A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X8A);
    // 0x800AF45C: jal         0x800B81FC
    // 0x800AF460: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_4;
    // 0x800AF460: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_4:
    // 0x800AF464: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800AF468: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AF46C: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AF470: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800AF474: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AF478: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800AF47C: jal         0x800B8180
    // 0x800AF480: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_5;
    // 0x800AF480: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_5:
    // 0x800AF484: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
    // 0x800AF488: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AF48C: beq         $v0, $zero, L_800AF4B0
    if (ctx->r2 == 0) {
        // 0x800AF490: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AF4B0;
    }
    // 0x800AF490: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF494: lw          $v1, 0x64($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X64);
    // 0x800AF498: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800AF49C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AF4A0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AF4A4: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800AF4A8: j           L_800AF4B4
    // 0x800AF4AC: nop

        goto L_800AF4B4;
    // 0x800AF4AC: nop

L_800AF4B0:
    // 0x800AF4B0: lw          $s2, 0x64($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X64);
L_800AF4B4:
    // 0x800AF4B4: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800AF4B8: jal         0x800B81E4
    // 0x800AF4BC: nop

    func_800B81E4(rdram, ctx);
        goto after_6;
    // 0x800AF4BC: nop

    after_6:
    // 0x800AF4C0: lw          $a1, 0x60($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X60);
    // 0x800AF4C4: jal         0x800B6E64
    // 0x800AF4C8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_7;
    // 0x800AF4C8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_7:
    // 0x800AF4CC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AF4D0: jal         0x800B80F0
    // 0x800AF4D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_8;
    // 0x800AF4D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_8:
    // 0x800AF4D8: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AF4DC: lhu         $a0, 0x54($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X54);
    // 0x800AF4E0: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AF4E4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AF4E8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AF4EC: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AF4F0: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF4F4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF4F8: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800AF4FC: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AF500: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AF504: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800AF508: lw          $v1, 0x58($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X58);
    // 0x800AF50C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AF510: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AF514: beq         $v0, $zero, L_800AF52C
    if (ctx->r2 == 0) {
        // 0x800AF518: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800AF52C;
    }
    // 0x800AF518: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800AF51C: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800AF520: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF524: j           L_800AF538
    // 0x800AF528: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800AF538;
    // 0x800AF528: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800AF52C:
    // 0x800AF52C: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AF530: bnel        $v0, $zero, L_800AF538
    if (ctx->r2 != 0) {
        // 0x800AF534: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800AF538;
    }
    goto skip_2;
    // 0x800AF534: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_2:
L_800AF538:
    // 0x800AF538: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800AF53C: lhu         $v1, 0x56($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X56);
    // 0x800AF540: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800AF544: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AF548: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AF54C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AF550: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF554: lw          $a0, 0x58($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X58);
    // 0x800AF558: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF55C: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800AF560: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AF564: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AF568: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800AF56C: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AF570: beq         $v0, $zero, L_800AF588
    if (ctx->r2 == 0) {
        // 0x800AF574: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800AF588;
    }
    // 0x800AF574: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800AF578: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800AF57C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF580: j           L_800AF594
    // 0x800AF584: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800AF594;
    // 0x800AF584: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800AF588:
    // 0x800AF588: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AF58C: bnel        $v0, $zero, L_800AF594
    if (ctx->r2 != 0) {
        // 0x800AF590: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800AF594;
    }
    goto skip_3;
    // 0x800AF590: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_3:
L_800AF594:
    // 0x800AF594: lbu         $a0, 0x68($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X68);
    // 0x800AF598: lbu         $a1, 0x69($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X69);
    // 0x800AF59C: lbu         $a2, 0x6A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X6A);
    // 0x800AF5A0: jal         0x800B81FC
    // 0x800AF5A4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_9;
    // 0x800AF5A4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_9:
    // 0x800AF5A8: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800AF5AC: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AF5B0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AF5B4: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800AF5B8: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AF5BC: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800AF5C0: jal         0x800B8180
    // 0x800AF5C4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_10;
    // 0x800AF5C4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_10:
    // 0x800AF5C8: lw          $v0, 0x9C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X9C);
    // 0x800AF5CC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AF5D0: beq         $v0, $zero, L_800AF5F4
    if (ctx->r2 == 0) {
        // 0x800AF5D4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AF5F4;
    }
    // 0x800AF5D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AF5D8: lw          $v1, 0xA4($sp)
    ctx->r3 = MEM_W(ctx->r29, 0XA4);
    // 0x800AF5DC: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800AF5E0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AF5E4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AF5E8: lw          $s2, 0x0($v1)
    ctx->r18 = MEM_W(ctx->r3, 0X0);
    // 0x800AF5EC: j           L_800AF5F8
    // 0x800AF5F0: nop

        goto L_800AF5F8;
    // 0x800AF5F0: nop

L_800AF5F4:
    // 0x800AF5F4: lw          $s2, 0xA4($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA4);
L_800AF5F8:
    // 0x800AF5F8: lw          $a0, 0xA0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA0);
    // 0x800AF5FC: jal         0x800B81E4
    // 0x800AF600: nop

    func_800B81E4(rdram, ctx);
        goto after_11;
    // 0x800AF600: nop

    after_11:
    // 0x800AF604: lw          $a1, 0xA0($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA0);
    // 0x800AF608: jal         0x800B6E64
    // 0x800AF60C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_12;
    // 0x800AF60C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_12:
    // 0x800AF610: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AF614: jal         0x800B80F0
    // 0x800AF618: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_13;
    // 0x800AF618: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_13:
    // 0x800AF61C: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AF620: lhu         $a0, 0x94($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X94);
    // 0x800AF624: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AF628: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AF62C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AF630: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AF634: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF638: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF63C: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800AF640: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AF644: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AF648: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800AF64C: lw          $v1, 0x98($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X98);
    // 0x800AF650: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AF654: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AF658: beq         $v0, $zero, L_800AF670
    if (ctx->r2 == 0) {
        // 0x800AF65C: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800AF670;
    }
    // 0x800AF65C: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800AF660: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800AF664: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF668: j           L_800AF67C
    // 0x800AF66C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800AF67C;
    // 0x800AF66C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800AF670:
    // 0x800AF670: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AF674: bnel        $v0, $zero, L_800AF67C
    if (ctx->r2 != 0) {
        // 0x800AF678: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800AF67C;
    }
    goto skip_4;
    // 0x800AF678: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_4:
L_800AF67C:
    // 0x800AF67C: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800AF680: lhu         $v1, 0x96($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X96);
    // 0x800AF684: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800AF688: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AF68C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AF690: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AF694: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF698: lw          $a0, 0x98($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X98);
    // 0x800AF69C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF6A0: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800AF6A4: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AF6A8: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AF6AC: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800AF6B0: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AF6B4: beq         $v0, $zero, L_800AF6CC
    if (ctx->r2 == 0) {
        // 0x800AF6B8: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800AF6CC;
    }
    // 0x800AF6B8: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800AF6BC: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800AF6C0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF6C4: j           L_800AF6D8
    // 0x800AF6C8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800AF6D8;
    // 0x800AF6C8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800AF6CC:
    // 0x800AF6CC: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AF6D0: bnel        $v0, $zero, L_800AF6D8
    if (ctx->r2 != 0) {
        // 0x800AF6D4: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800AF6D8;
    }
    goto skip_5;
    // 0x800AF6D4: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_5:
L_800AF6D8:
    // 0x800AF6D8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800AF6DC: lui         $s6, 0x8000
    ctx->r22 = S32(0X8000 << 16);
    // 0x800AF6E0: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800AF6E4: addu        $s3, $s6, $zero
    ctx->r19 = ADD32(ctx->r22, 0);
    // 0x800AF6E8: lbu         $a0, 0xA8($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XA8);
    // 0x800AF6EC: lbu         $a1, 0xA9($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XA9);
    // 0x800AF6F0: lbu         $a2, 0xAA($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XAA);
    // 0x800AF6F4: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800AF6F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF6FC: lwc1        $f22, -0x5948($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5948);
    // 0x800AF700: jal         0x800B81FC
    // 0x800AF704: ori         $s3, $s3, 0x8001
    ctx->r19 = ctx->r19 | 0X8001;
    func_800B81FC(rdram, ctx);
        goto after_14;
    // 0x800AF704: ori         $s3, $s3, 0x8001
    ctx->r19 = ctx->r19 | 0X8001;
    after_14:
    // 0x800AF708: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800AF70C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AF710: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AF714: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800AF718: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AF71C: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800AF720: jal         0x800B8180
    // 0x800AF724: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_15;
    // 0x800AF724: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_15:
    // 0x800AF728: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AF72C: addiu       $s5, $v0, -0x6934
    ctx->r21 = ADD32(ctx->r2, -0X6934);
    // 0x800AF730: addiu       $s7, $s5, 0x8
    ctx->r23 = ADD32(ctx->r21, 0X8);
    // 0x800AF734: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x800AF738: sw          $v0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r2;
    // 0x800AF73C: addiu       $v0, $sp, 0x28
    ctx->r2 = ADD32(ctx->r29, 0X28);
    // 0x800AF740: sw          $v0, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r2;
    // 0x800AF744: addiu       $v0, $sp, 0x40
    ctx->r2 = ADD32(ctx->r29, 0X40);
    // 0x800AF748: sw          $v0, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r2;
    // 0x800AF74C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AF750: sw          $zero, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = 0;
    // 0x800AF754: sw          $zero, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = 0;
    // 0x800AF758: sw          $zero, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = 0;
    // 0x800AF75C: sw          $v0, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r2;
L_800AF760:
    // 0x800AF760: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF764: lwc1        $f0, -0x5944($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5944);
    // 0x800AF768: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x800AF76C: nop

    // 0x800AF770: bc1f        L_800AFCB4
    if (!c1cs) {
        // 0x800AF774: nop
    
            goto L_800AFCB4;
    }
    // 0x800AF774: nop

    // 0x800AF778: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF77C: lwc1        $f0, -0x5940($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5940);
    // 0x800AF780: mul.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f0.fl);
    // 0x800AF784: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF788: lwc1        $f2, -0x593C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X593C);
    // 0x800AF78C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800AF790: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800AF794: nop

    // 0x800AF798: bc1tl       L_800AF7B0
    if (c1cs) {
        // 0x800AF79C: sub.s       $f0, $f0, $f22
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
            goto L_800AF7B0;
    }
    goto skip_6;
    // 0x800AF79C: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    skip_6:
    // 0x800AF7A0: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AF7A4: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800AF7A8: j           L_800AF7C0
    // 0x800AF7AC: addiu       $v0, $v0, -0xFFF
    ctx->r2 = ADD32(ctx->r2, -0XFFF);
        goto L_800AF7C0;
    // 0x800AF7AC: addiu       $v0, $v0, -0xFFF
    ctx->r2 = ADD32(ctx->r2, -0XFFF);
L_800AF7B0:
    // 0x800AF7B0: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AF7B4: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800AF7B8: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
    // 0x800AF7BC: addiu       $v0, $v0, -0xFFF
    ctx->r2 = ADD32(ctx->r2, -0XFFF);
L_800AF7C0:
    // 0x800AF7C0: trunc.w.s   $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    ctx->f4.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x800AF7C4: mfc1        $s0, $f4
    ctx->r16 = (int32_t)ctx->f4.u32l;
    // 0x800AF7C8: sh          $v0, 0x96($sp)
    MEM_H(0X96, ctx->r29) = ctx->r2;
    // 0x800AF7CC: sh          $v0, 0x76($sp)
    MEM_H(0X76, ctx->r29) = ctx->r2;
    // 0x800AF7D0: sh          $v0, 0x56($sp)
    MEM_H(0X56, ctx->r29) = ctx->r2;
    // 0x800AF7D4: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800AF7D8: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800AF7DC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AF7E0: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800AF7E4: lw          $a2, 0x4($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X4);
    // 0x800AF7E8: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
    // 0x800AF7EC: bne         $a2, $v0, L_800AF808
    if (ctx->r6 != ctx->r2) {
        // 0x800AF7F0: addiu       $a0, $sp, 0x10
        ctx->r4 = ADD32(ctx->r29, 0X10);
            goto L_800AF808;
    }
    // 0x800AF7F0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800AF7F4: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800AF7F8: jal         0x80028DB4
    // 0x800AF7FC: addiu       $a1, $a1, -0x595C
    ctx->r5 = ADD32(ctx->r5, -0X595C);
    func_80028DB4(rdram, ctx);
        goto after_16;
    // 0x800AF7FC: addiu       $a1, $a1, -0x595C
    ctx->r5 = ADD32(ctx->r5, -0X595C);
    after_16:
    // 0x800AF800: j           L_800AF818
    // 0x800AF804: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
        goto L_800AF818;
    // 0x800AF804: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
L_800AF808:
    // 0x800AF808: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800AF80C: jal         0x80028DB4
    // 0x800AF810: addiu       $a1, $a1, -0x5954
    ctx->r5 = ADD32(ctx->r5, -0X5954);
    func_80028DB4(rdram, ctx);
        goto after_17;
    // 0x800AF810: addiu       $a1, $a1, -0x5954
    ctx->r5 = ADD32(ctx->r5, -0X5954);
    after_17:
    // 0x800AF814: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
L_800AF818:
    // 0x800AF818: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800AF81C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AF820: addu        $v1, $v0, $s7
    ctx->r3 = ADD32(ctx->r2, ctx->r23);
    // 0x800AF824: lbu         $a1, 0x0($v1)
    ctx->r5 = MEM_BU(ctx->r3, 0X0);
    // 0x800AF828: andi        $a0, $a1, 0xFF
    ctx->r4 = ctx->r5 & 0XFF;
    // 0x800AF82C: beq         $a0, $zero, L_800AF870
    if (ctx->r4 == 0) {
        // 0x800AF830: addiu       $a2, $sp, 0x28
        ctx->r6 = ADD32(ctx->r29, 0X28);
            goto L_800AF870;
    }
    // 0x800AF830: addiu       $a2, $sp, 0x28
    ctx->r6 = ADD32(ctx->r29, 0X28);
    // 0x800AF834: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
    // 0x800AF838: beq         $a0, $v0, L_800AF870
    if (ctx->r4 == ctx->r2) {
        // 0x800AF83C: addu        $a0, $v1, $zero
        ctx->r4 = ADD32(ctx->r3, 0);
            goto L_800AF870;
    }
    // 0x800AF83C: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800AF840: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
    // 0x800AF844: subu        $v0, $v1, $a0
    ctx->r2 = SUB32(ctx->r3, ctx->r4);
L_800AF848:
    // 0x800AF848: slti        $v0, $v0, 0x8
    ctx->r2 = SIGNED(ctx->r2) < 0X8 ? 1 : 0;
    // 0x800AF84C: beq         $v0, $zero, L_800AF870
    if (ctx->r2 == 0) {
        // 0x800AF850: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_800AF870;
    }
    // 0x800AF850: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800AF854: sb          $a1, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r5;
    // 0x800AF858: lbu         $a1, 0x0($v1)
    ctx->r5 = MEM_BU(ctx->r3, 0X0);
    // 0x800AF85C: andi        $v0, $a1, 0xFF
    ctx->r2 = ctx->r5 & 0XFF;
    // 0x800AF860: beq         $v0, $zero, L_800AF870
    if (ctx->r2 == 0) {
        // 0x800AF864: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_800AF870;
    }
    // 0x800AF864: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800AF868: bne         $v0, $a3, L_800AF848
    if (ctx->r2 != ctx->r7) {
        // 0x800AF86C: subu        $v0, $v1, $a0
        ctx->r2 = SUB32(ctx->r3, ctx->r4);
            goto L_800AF848;
    }
    // 0x800AF86C: subu        $v0, $v1, $a0
    ctx->r2 = SUB32(ctx->r3, ctx->r4);
L_800AF870:
    // 0x800AF870: addiu       $a0, $sp, 0x40
    ctx->r4 = ADD32(ctx->r29, 0X40);
    // 0x800AF874: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800AF878: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800AF87C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AF880: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800AF884: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800AF888: sb          $zero, 0x0($a2)
    MEM_B(0X0, ctx->r6) = 0;
    // 0x800AF88C: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800AF890: jal         0x80028DB4
    // 0x800AF894: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    func_80028DB4(rdram, ctx);
        goto after_18;
    // 0x800AF894: addiu       $a1, $a1, -0x5950
    ctx->r5 = ADD32(ctx->r5, -0X5950);
    after_18:
    // 0x800AF898: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF89C: lwc1        $f2, -0x5938($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5938);
    // 0x800AF8A0: sub.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f20.fl;
    // 0x800AF8A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF8A8: lwc1        $f0, -0x5934($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5934);
    // 0x800AF8AC: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800AF8B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF8B4: lwc1        $f0, -0x5930($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5930);
    // 0x800AF8B8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800AF8BC: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800AF8C0: nop

    // 0x800AF8C4: bc1tl       L_800AF8DC
    if (c1cs) {
        // 0x800AF8C8: sub.s       $f0, $f0, $f22
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
            goto L_800AF8DC;
    }
    goto skip_7;
    // 0x800AF8C8: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    skip_7:
    // 0x800AF8CC: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AF8D0: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800AF8D4: j           L_800AF8E8
    // 0x800AF8D8: nop

        goto L_800AF8E8;
    // 0x800AF8D8: nop

L_800AF8DC:
    // 0x800AF8DC: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AF8E0: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800AF8E4: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
L_800AF8E8:
    // 0x800AF8E8: lw          $v1, 0x5C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X5C);
    // 0x800AF8EC: addiu       $v0, $v0, 0x3F
    ctx->r2 = ADD32(ctx->r2, 0X3F);
    // 0x800AF8F0: sb          $v0, 0x6A($sp)
    MEM_B(0X6A, ctx->r29) = ctx->r2;
    // 0x800AF8F4: sb          $v0, 0x69($sp)
    MEM_B(0X69, ctx->r29) = ctx->r2;
    // 0x800AF8F8: sb          $v0, 0x68($sp)
    MEM_B(0X68, ctx->r29) = ctx->r2;
    // 0x800AF8FC: sb          $v0, 0x8A($sp)
    MEM_B(0X8A, ctx->r29) = ctx->r2;
    // 0x800AF900: sb          $v0, 0x89($sp)
    MEM_B(0X89, ctx->r29) = ctx->r2;
    // 0x800AF904: sb          $v0, 0x88($sp)
    MEM_B(0X88, ctx->r29) = ctx->r2;
    // 0x800AF908: sb          $v0, 0xA9($sp)
    MEM_B(0XA9, ctx->r29) = ctx->r2;
    // 0x800AF90C: andi        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 & 0X1;
    // 0x800AF910: beq         $v1, $zero, L_800AF934
    if (ctx->r3 == 0) {
        // 0x800AF914: sb          $v0, 0xA8($sp)
        MEM_B(0XA8, ctx->r29) = ctx->r2;
            goto L_800AF934;
    }
    // 0x800AF914: sb          $v0, 0xA8($sp)
    MEM_B(0XA8, ctx->r29) = ctx->r2;
    // 0x800AF918: lw          $v0, 0x64($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X64);
    // 0x800AF91C: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800AF920: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AF924: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AF928: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800AF92C: j           L_800AF938
    // 0x800AF930: nop

        goto L_800AF938;
    // 0x800AF930: nop

L_800AF934:
    // 0x800AF934: lw          $s2, 0x64($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X64);
L_800AF938:
    // 0x800AF938: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800AF93C: jal         0x800B81E4
    // 0x800AF940: nop

    func_800B81E4(rdram, ctx);
        goto after_19;
    // 0x800AF940: nop

    after_19:
    // 0x800AF944: lw          $a1, 0x60($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X60);
    // 0x800AF948: jal         0x800B6E64
    // 0x800AF94C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_20;
    // 0x800AF94C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_20:
    // 0x800AF950: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AF954: jal         0x800B80F0
    // 0x800AF958: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_21;
    // 0x800AF958: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_21:
    // 0x800AF95C: lhu         $a0, 0x54($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X54);
    // 0x800AF960: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AF964: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AF968: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AF96C: mult        $v1, $s3
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF970: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF974: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800AF978: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AF97C: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AF980: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800AF984: lw          $v1, 0x58($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X58);
    // 0x800AF988: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AF98C: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AF990: beq         $v0, $zero, L_800AF9A8
    if (ctx->r2 == 0) {
        // 0x800AF994: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800AF9A8;
    }
    // 0x800AF994: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800AF998: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800AF99C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF9A0: j           L_800AF9B4
    // 0x800AF9A4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800AF9B4;
    // 0x800AF9A4: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800AF9A8:
    // 0x800AF9A8: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AF9AC: bnel        $v0, $zero, L_800AF9B4
    if (ctx->r2 != 0) {
        // 0x800AF9B0: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800AF9B4;
    }
    goto skip_8;
    // 0x800AF9B0: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_8:
L_800AF9B4:
    // 0x800AF9B4: lhu         $v1, 0x56($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X56);
    // 0x800AF9B8: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AF9BC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AF9C0: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AF9C4: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AF9C8: lw          $a0, 0x58($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X58);
    // 0x800AF9CC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AF9D0: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800AF9D4: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AF9D8: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AF9DC: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800AF9E0: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AF9E4: beq         $v0, $zero, L_800AF9FC
    if (ctx->r2 == 0) {
        // 0x800AF9E8: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800AF9FC;
    }
    // 0x800AF9E8: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800AF9EC: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800AF9F0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AF9F4: j           L_800AFA08
    // 0x800AF9F8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800AFA08;
    // 0x800AF9F8: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800AF9FC:
    // 0x800AF9FC: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AFA00: bnel        $v0, $zero, L_800AFA08
    if (ctx->r2 != 0) {
        // 0x800AFA04: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800AFA08;
    }
    goto skip_9;
    // 0x800AFA04: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_9:
L_800AFA08:
    // 0x800AFA08: lbu         $a0, 0x68($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X68);
    // 0x800AFA0C: lbu         $a1, 0x69($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X69);
    // 0x800AFA10: lbu         $a2, 0x6A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X6A);
    // 0x800AFA14: jal         0x800B81FC
    // 0x800AFA18: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_22;
    // 0x800AFA18: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_22:
    // 0x800AFA1C: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800AFA20: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AFA24: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AFA28: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800AFA2C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AFA30: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800AFA34: jal         0x800B8180
    // 0x800AFA38: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_23;
    // 0x800AFA38: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_23:
    // 0x800AFA3C: lw          $v0, 0x7C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X7C);
    // 0x800AFA40: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AFA44: beq         $v0, $zero, L_800AFA68
    if (ctx->r2 == 0) {
        // 0x800AFA48: nop
    
            goto L_800AFA68;
    }
    // 0x800AFA48: nop

    // 0x800AFA4C: lw          $v0, 0x84($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X84);
    // 0x800AFA50: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800AFA54: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AFA58: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AFA5C: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800AFA60: j           L_800AFA6C
    // 0x800AFA64: nop

        goto L_800AFA6C;
    // 0x800AFA64: nop

L_800AFA68:
    // 0x800AFA68: lw          $s2, 0x84($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X84);
L_800AFA6C:
    // 0x800AFA6C: lw          $a0, 0x80($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X80);
    // 0x800AFA70: jal         0x800B81E4
    // 0x800AFA74: nop

    func_800B81E4(rdram, ctx);
        goto after_24;
    // 0x800AFA74: nop

    after_24:
    // 0x800AFA78: lw          $a1, 0x80($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X80);
    // 0x800AFA7C: jal         0x800B6E64
    // 0x800AFA80: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_25;
    // 0x800AFA80: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_25:
    // 0x800AFA84: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AFA88: jal         0x800B80F0
    // 0x800AFA8C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_26;
    // 0x800AFA8C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_26:
    // 0x800AFA90: lhu         $a0, 0x74($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X74);
    // 0x800AFA94: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AFA98: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AFA9C: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AFAA0: mult        $v1, $s3
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AFAA4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AFAA8: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800AFAAC: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AFAB0: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AFAB4: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800AFAB8: lw          $v1, 0x78($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X78);
    // 0x800AFABC: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AFAC0: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AFAC4: beq         $v0, $zero, L_800AFADC
    if (ctx->r2 == 0) {
        // 0x800AFAC8: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800AFADC;
    }
    // 0x800AFAC8: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800AFACC: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800AFAD0: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AFAD4: j           L_800AFAE8
    // 0x800AFAD8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800AFAE8;
    // 0x800AFAD8: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800AFADC:
    // 0x800AFADC: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AFAE0: bnel        $v0, $zero, L_800AFAE8
    if (ctx->r2 != 0) {
        // 0x800AFAE4: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800AFAE8;
    }
    goto skip_10;
    // 0x800AFAE4: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_10:
L_800AFAE8:
    // 0x800AFAE8: lhu         $v1, 0x76($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X76);
    // 0x800AFAEC: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AFAF0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AFAF4: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AFAF8: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AFAFC: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    // 0x800AFB00: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AFB04: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800AFB08: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AFB0C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AFB10: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800AFB14: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AFB18: beq         $v0, $zero, L_800AFB30
    if (ctx->r2 == 0) {
        // 0x800AFB1C: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800AFB30;
    }
    // 0x800AFB1C: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800AFB20: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800AFB24: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AFB28: j           L_800AFB3C
    // 0x800AFB2C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800AFB3C;
    // 0x800AFB2C: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800AFB30:
    // 0x800AFB30: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AFB34: bnel        $v0, $zero, L_800AFB3C
    if (ctx->r2 != 0) {
        // 0x800AFB38: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800AFB3C;
    }
    goto skip_11;
    // 0x800AFB38: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_11:
L_800AFB3C:
    // 0x800AFB3C: lbu         $a0, 0x88($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X88);
    // 0x800AFB40: lbu         $a1, 0x89($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0X89);
    // 0x800AFB44: lbu         $a2, 0x8A($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0X8A);
    // 0x800AFB48: jal         0x800B81FC
    // 0x800AFB4C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_27;
    // 0x800AFB4C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_27:
    // 0x800AFB50: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800AFB54: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AFB58: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AFB5C: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800AFB60: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AFB64: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800AFB68: jal         0x800B8180
    // 0x800AFB6C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_28;
    // 0x800AFB6C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_28:
    // 0x800AFB70: lw          $v0, 0x9C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X9C);
    // 0x800AFB74: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AFB78: beq         $v0, $zero, L_800AFB9C
    if (ctx->r2 == 0) {
        // 0x800AFB7C: nop
    
            goto L_800AFB9C;
    }
    // 0x800AFB7C: nop

    // 0x800AFB80: lw          $v0, 0xA4($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XA4);
    // 0x800AFB84: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800AFB88: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AFB8C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AFB90: lw          $s2, 0x0($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X0);
    // 0x800AFB94: j           L_800AFBA0
    // 0x800AFB98: nop

        goto L_800AFBA0;
    // 0x800AFB98: nop

L_800AFB9C:
    // 0x800AFB9C: lw          $s2, 0xA4($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA4);
L_800AFBA0:
    // 0x800AFBA0: lw          $a0, 0xA0($sp)
    ctx->r4 = MEM_W(ctx->r29, 0XA0);
    // 0x800AFBA4: jal         0x800B81E4
    // 0x800AFBA8: nop

    func_800B81E4(rdram, ctx);
        goto after_29;
    // 0x800AFBA8: nop

    after_29:
    // 0x800AFBAC: lw          $a1, 0xA0($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA0);
    // 0x800AFBB0: jal         0x800B6E64
    // 0x800AFBB4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B6E64(rdram, ctx);
        goto after_30;
    // 0x800AFBB4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_30:
    // 0x800AFBB8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AFBBC: jal         0x800B80F0
    // 0x800AFBC0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_31;
    // 0x800AFBC0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_31:
    // 0x800AFBC4: lhu         $a0, 0x94($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X94);
    // 0x800AFBC8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AFBCC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AFBD0: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AFBD4: mult        $v1, $s3
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AFBD8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AFBDC: addu        $a0, $t0, $v1
    ctx->r4 = ADD32(ctx->r8, ctx->r3);
    // 0x800AFBE0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AFBE4: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AFBE8: subu        $s1, $a0, $v1
    ctx->r17 = SUB32(ctx->r4, ctx->r3);
    // 0x800AFBEC: lw          $v1, 0x98($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X98);
    // 0x800AFBF0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AFBF4: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AFBF8: beq         $v0, $zero, L_800AFC10
    if (ctx->r2 == 0) {
        // 0x800AFBFC: srl         $v0, $s0, 31
        ctx->r2 = S32(U32(ctx->r16) >> 31);
            goto L_800AFC10;
    }
    // 0x800AFBFC: srl         $v0, $s0, 31
    ctx->r2 = S32(U32(ctx->r16) >> 31);
    // 0x800AFC00: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800AFC04: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AFC08: j           L_800AFC1C
    // 0x800AFC0C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
        goto L_800AFC1C;
    // 0x800AFC0C: subu        $s1, $s1, $v0
    ctx->r17 = SUB32(ctx->r17, ctx->r2);
L_800AFC10:
    // 0x800AFC10: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AFC14: bnel        $v0, $zero, L_800AFC1C
    if (ctx->r2 != 0) {
        // 0x800AFC18: subu        $s1, $s1, $s0
        ctx->r17 = SUB32(ctx->r17, ctx->r16);
            goto L_800AFC1C;
    }
    goto skip_12;
    // 0x800AFC18: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    skip_12:
L_800AFC1C:
    // 0x800AFC1C: lhu         $v1, 0x96($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X96);
    // 0x800AFC20: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AFC24: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AFC28: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AFC2C: mult        $v0, $s3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AFC30: lw          $a0, 0x98($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X98);
    // 0x800AFC34: mfhi        $t0
    ctx->r8 = hi;
    // 0x800AFC38: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x800AFC3C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AFC40: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AFC44: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800AFC48: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AFC4C: beq         $v0, $zero, L_800AFC64
    if (ctx->r2 == 0) {
        // 0x800AFC50: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800AFC64;
    }
    // 0x800AFC50: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800AFC54: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800AFC58: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800AFC5C: j           L_800AFC70
    // 0x800AFC60: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800AFC70;
    // 0x800AFC60: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800AFC64:
    // 0x800AFC64: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AFC68: bnel        $v0, $zero, L_800AFC70
    if (ctx->r2 != 0) {
        // 0x800AFC6C: subu        $s0, $s0, $a1
        ctx->r16 = SUB32(ctx->r16, ctx->r5);
            goto L_800AFC70;
    }
    goto skip_13;
    // 0x800AFC6C: subu        $s0, $s0, $a1
    ctx->r16 = SUB32(ctx->r16, ctx->r5);
    skip_13:
L_800AFC70:
    // 0x800AFC70: lbu         $a0, 0xA8($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0XA8);
    // 0x800AFC74: lbu         $a1, 0xA9($sp)
    ctx->r5 = MEM_BU(ctx->r29, 0XA9);
    // 0x800AFC78: lbu         $a2, 0xAA($sp)
    ctx->r6 = MEM_BU(ctx->r29, 0XAA);
    // 0x800AFC7C: jal         0x800B81FC
    // 0x800AFC80: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B81FC(rdram, ctx);
        goto after_32;
    // 0x800AFC80: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_32:
    // 0x800AFC84: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800AFC88: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AFC8C: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AFC90: mtc1        $s0, $f4
    ctx->f4.u32l = ctx->r16;
    // 0x800AFC94: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AFC98: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800AFC9C: jal         0x800B8180
    // 0x800AFCA0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800B8180(rdram, ctx);
        goto after_33;
    // 0x800AFCA0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_33:
    // 0x800AFCA4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AFCA8: lwc1        $f0, -0x592C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X592C);
    // 0x800AFCAC: j           L_800AF760
    // 0x800AFCB0: add.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f0.fl;
        goto L_800AF760;
    // 0x800AFCB0: add.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl + ctx->f0.fl;
L_800AFCB4:
    // 0x800AFCB4: lw          $ra, 0xD0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XD0);
    // 0x800AFCB8: lw          $s7, 0xCC($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XCC);
    // 0x800AFCBC: lw          $s6, 0xC8($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XC8);
    // 0x800AFCC0: lw          $s5, 0xC4($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XC4);
    // 0x800AFCC4: lw          $s4, 0xC0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XC0);
    // 0x800AFCC8: lw          $s3, 0xBC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XBC);
    // 0x800AFCCC: lw          $s2, 0xB8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XB8);
    // 0x800AFCD0: lw          $s1, 0xB4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XB4);
    // 0x800AFCD4: lw          $s0, 0xB0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XB0);
    // 0x800AFCD8: ldc1        $f22, 0xE0($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XE0);
    // 0x800AFCDC: ldc1        $f20, 0xD8($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XD8);
    // 0x800AFCE0: jr          $ra
    // 0x800AFCE4: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
    return;
    // 0x800AFCE4: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
;}
