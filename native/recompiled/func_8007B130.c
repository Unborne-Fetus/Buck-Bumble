#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007B130(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007B130: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007B134: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x8007B138: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8007B13C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007B140: sw          $v0, 0xAC($a2)
    MEM_W(0XAC, ctx->r6) = ctx->r2;
    // 0x8007B144: lw          $v0, 0x8C($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8C);
    // 0x8007B148: addiu       $a0, $zero, 0xC
    ctx->r4 = ADD32(0, 0XC);
    // 0x8007B14C: beq         $v0, $a0, L_8007B2B0
    if (ctx->r2 == ctx->r4) {
        // 0x8007B150: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8007B2B0;
    }
    // 0x8007B150: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8007B154: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8007B158: bne         $v0, $zero, L_8007B16C
    if (ctx->r2 != 0) {
        // 0x8007B15C: nop
    
            goto L_8007B16C;
    }
    // 0x8007B15C: nop

    // 0x8007B160: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x8007B164: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007B168: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
L_8007B16C:
    // 0x8007B16C: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x8007B170: slti        $v0, $v0, 0x3
    ctx->r2 = SIGNED(ctx->r2) < 0X3 ? 1 : 0;
    // 0x8007B174: beq         $v0, $zero, L_8007B198
    if (ctx->r2 == 0) {
        // 0x8007B178: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_8007B198;
    }
    // 0x8007B178: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8007B17C: lw          $v1, 0x8C($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8C);
    // 0x8007B180: beql        $v1, $v0, L_8007B19C
    if (ctx->r3 == ctx->r2) {
        // 0x8007B184: sw          $zero, 0x90($a2)
        MEM_W(0X90, ctx->r6) = 0;
            goto L_8007B19C;
    }
    goto skip_0;
    // 0x8007B184: sw          $zero, 0x90($a2)
    MEM_W(0X90, ctx->r6) = 0;
    skip_0:
    // 0x8007B188: beq         $v1, $a0, L_8007B198
    if (ctx->r3 == ctx->r4) {
        // 0x8007B18C: addiu       $v0, $zero, 0xB
        ctx->r2 = ADD32(0, 0XB);
            goto L_8007B198;
    }
    // 0x8007B18C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x8007B190: bne         $v1, $v0, L_8007B1A0
    if (ctx->r3 != ctx->r2) {
        // 0x8007B194: lui         $a3, 0x8003
        ctx->r7 = S32(0X8003 << 16);
            goto L_8007B1A0;
    }
    // 0x8007B194: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
L_8007B198:
    // 0x8007B198: sw          $zero, 0x90($a2)
    MEM_W(0X90, ctx->r6) = 0;
L_8007B19C:
    // 0x8007B19C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
L_8007B1A0:
    // 0x8007B1A0: lui         $t0, 0xDE00
    ctx->r8 = S32(0XDE00 << 16);
    // 0x8007B1A4: lw          $a1, 0x5F30($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X5F30);
    // 0x8007B1A8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007B1AC: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x8007B1B0: sw          $t0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r8;
    // 0x8007B1B4: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x8007B1B8: addiu       $v1, $v1, 0x2BE0
    ctx->r3 = ADD32(ctx->r3, 0X2BE0);
    // 0x8007B1BC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007B1C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007B1C4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8007B1C8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x8007B1CC: lw          $v0, 0xB0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XB0);
    // 0x8007B1D0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x8007B1D4: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x8007B1D8: bne         $v0, $zero, L_8007B214
    if (ctx->r2 != 0) {
        // 0x8007B1DC: sw          $a1, 0x5F30($a3)
        MEM_W(0X5F30, ctx->r7) = ctx->r5;
            goto L_8007B214;
    }
    // 0x8007B1DC: sw          $a1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r5;
    // 0x8007B1E0: addiu       $v1, $a1, 0x8
    ctx->r3 = ADD32(ctx->r5, 0X8);
    // 0x8007B1E4: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8007B1E8: addiu       $v0, $v0, -0x7BC8
    ctx->r2 = ADD32(ctx->r2, -0X7BC8);
    // 0x8007B1EC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x8007B1F0: addiu       $v0, $a1, 0x10
    ctx->r2 = ADD32(ctx->r5, 0X10);
    // 0x8007B1F4: sw          $v1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r3;
    // 0x8007B1F8: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x8007B1FC: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8007B200: addiu       $v0, $v0, 0x7DE8
    ctx->r2 = ADD32(ctx->r2, 0X7DE8);
    // 0x8007B204: sw          $t0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r8;
    // 0x8007B208: sw          $t0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r8;
    // 0x8007B20C: j           L_8007B2B0
    // 0x8007B210: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_8007B2B0;
    // 0x8007B210: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_8007B214:
    // 0x8007B214: lw          $v1, 0x8C($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X8C);
    // 0x8007B218: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8007B21C: bne         $v1, $v0, L_8007B27C
    if (ctx->r3 != ctx->r2) {
        // 0x8007B220: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_8007B27C;
    }
    // 0x8007B220: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007B224: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8007B228: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8007B22C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8007B230: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007B234: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8007B238: beql        $v0, $zero, L_8007B280
    if (ctx->r2 == 0) {
        // 0x8007B23C: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_8007B280;
    }
    goto skip_1;
    // 0x8007B23C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    skip_1:
    // 0x8007B240: jal         0x80053DC8
    // 0x8007B244: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    func_80053DC8(rdram, ctx);
        goto after_0;
    // 0x8007B244: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    after_0:
    // 0x8007B248: lui         $v1, 0x5D9F
    ctx->r3 = S32(0X5D9F << 16);
    // 0x8007B24C: ori         $v1, $v1, 0x7391
    ctx->r3 = ctx->r3 | 0X7391;
    // 0x8007B250: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8007B254: mfc1        $v0, $f2
    ctx->r2 = (int32_t)ctx->f2.u32l;
    // 0x8007B258: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007B25C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8007B260: mfhi        $t1
    ctx->r9 = hi;
    // 0x8007B264: sra         $v1, $t1, 10
    ctx->r3 = S32(SIGNED(ctx->r9) >> 10);
    // 0x8007B268: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8007B26C: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8007B270: subu        $a3, $v0, $v1
    ctx->r7 = SUB32(ctx->r2, ctx->r3);
    // 0x8007B274: bltzl       $a3, L_8007B27C
    if (SIGNED(ctx->r7) < 0) {
        // 0x8007B278: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_8007B27C;
    }
    goto skip_2;
    // 0x8007B278: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    skip_2:
L_8007B27C:
    // 0x8007B27C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
L_8007B280:
    // 0x8007B280: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8007B284: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007B288: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x8007B28C: addiu       $v1, $v1, 0x2BEC
    ctx->r3 = ADD32(ctx->r3, 0X2BEC);
    // 0x8007B290: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8007B294: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8007B298: sll         $v0, $a3, 2
    ctx->r2 = S32(ctx->r7 << 2);
    // 0x8007B29C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007B2A0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8007B2A4: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x8007B2A8: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x8007B2AC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_8007B2B0:
    // 0x8007B2B0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007B2B4: jr          $ra
    // 0x8007B2B8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007B2B8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
