#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B518C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B518C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B5190: addu        $t3, $a0, $zero
    ctx->r11 = ADD32(ctx->r4, 0);
    // 0x800B5194: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B5198: lw          $a1, 0xC($t3)
    ctx->r5 = MEM_W(ctx->r11, 0XC);
    // 0x800B519C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B51A0: bne         $a1, $v0, L_800B5214
    if (ctx->r5 != ctx->r2) {
        // 0x800B51A4: addu        $t2, $zero, $zero
        ctx->r10 = ADD32(0, 0);
            goto L_800B5214;
    }
    // 0x800B51A4: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
    // 0x800B51A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B51AC: lwc1        $f2, -0x6D28($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6D28);
    // 0x800B51B0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800B51B4: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B51B8: nop

    // 0x800B51BC: bc1tl       L_800B51D8
    if (c1cs) {
        // 0x800B51C0: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800B51D8;
    }
    goto skip_0;
    // 0x800B51C0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    skip_0:
    // 0x800B51C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B51C8: lw          $v0, 0x7B30($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7B30);
    // 0x800B51CC: beql        $v0, $zero, L_800B5218
    if (ctx->r2 == 0) {
        // 0x800B51D0: lui         $a1, 0x800F
        ctx->r5 = S32(0X800F << 16);
            goto L_800B5218;
    }
    goto skip_1;
    // 0x800B51D0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    skip_1:
    // 0x800B51D4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_800B51D8:
    // 0x800B51D8: lw          $v0, 0x7B30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7B30);
    // 0x800B51DC: bne         $v0, $zero, L_800B5200
    if (ctx->r2 != 0) {
        // 0x800B51E0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B5200;
    }
    // 0x800B51E0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B51E4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B51E8: addiu       $v1, $v1, -0x69C0
    ctx->r3 = ADD32(ctx->r3, -0X69C0);
    // 0x800B51EC: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800B51F0: sw          $a1, 0x7B30($a0)
    MEM_W(0X7B30, ctx->r4) = ctx->r5;
    // 0x800B51F4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800B51F8: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800B51FC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800B5200:
    // 0x800B5200: lw          $v0, -0x69B0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69B0);
    // 0x800B5204: bgtz        $v0, L_800B5214
    if (SIGNED(ctx->r2) > 0) {
        // 0x800B5208: addu        $t2, $zero, $zero
        ctx->r10 = ADD32(0, 0);
            goto L_800B5214;
    }
    // 0x800B5208: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
    // 0x800B520C: j           L_800B52B0
    // 0x800B5210: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
        goto L_800B52B0;
    // 0x800B5210: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
L_800B5214:
    // 0x800B5214: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
L_800B5218:
    // 0x800B5218: addiu       $a1, $a1, -0x69C0
    ctx->r5 = ADD32(ctx->r5, -0X69C0);
    // 0x800B521C: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x800B5220: addiu       $t1, $a3, -0x6020
    ctx->r9 = ADD32(ctx->r7, -0X6020);
    // 0x800B5224: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5228: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B522C: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x800B5230: lw          $t0, 0x8($a1)
    ctx->r8 = MEM_W(ctx->r5, 0X8);
    // 0x800B5234: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B5238: sw          $zero, 0x8($a1)
    MEM_W(0X8, ctx->r5) = 0;
    // 0x800B523C: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B5240: lw          $v0, 0xC($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XC);
    // 0x800B5244: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B5248: sw          $v1, 0x118($a2)
    MEM_W(0X118, ctx->r6) = ctx->r3;
    // 0x800B524C: addiu       $v1, $zero, 0x6
    ctx->r3 = ADD32(0, 0X6);
    // 0x800B5250: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x800B5254: sw          $v0, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r2;
    // 0x800B5258: sw          $v0, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r2;
    // 0x800B525C: lbu         $v0, -0x6020($a3)
    ctx->r2 = MEM_BU(ctx->r7, -0X6020);
    // 0x800B5260: j           L_800B5270
    // 0x800B5264: addiu       $a0, $zero, 0x4
    ctx->r4 = ADD32(0, 0X4);
        goto L_800B5270;
    // 0x800B5264: addiu       $a0, $zero, 0x4
    ctx->r4 = ADD32(0, 0X4);
L_800B5268:
    // 0x800B5268: lbu         $v0, 0x0($t1)
    ctx->r2 = MEM_BU(ctx->r9, 0X0);
    // 0x800B526C: addiu       $t2, $t2, 0x1
    ctx->r10 = ADD32(ctx->r10, 0X1);
L_800B5270:
    // 0x800B5270: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B5274: bnel        $v0, $a0, L_800B5268
    if (ctx->r2 != ctx->r4) {
        // 0x800B5278: addiu       $t1, $t1, 0x24
        ctx->r9 = ADD32(ctx->r9, 0X24);
            goto L_800B5268;
    }
    goto skip_2;
    // 0x800B5278: addiu       $t1, $t1, 0x24
    ctx->r9 = ADD32(ctx->r9, 0X24);
    skip_2:
    // 0x800B527C: lbu         $v0, 0x1($t1)
    ctx->r2 = MEM_BU(ctx->r9, 0X1);
    // 0x800B5280: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B5284: bne         $v0, $v1, L_800B5268
    if (ctx->r2 != ctx->r3) {
        // 0x800B5288: addiu       $t1, $t1, 0x24
        ctx->r9 = ADD32(ctx->r9, 0X24);
            goto L_800B5268;
    }
    // 0x800B5288: addiu       $t1, $t1, 0x24
    ctx->r9 = ADD32(ctx->r9, 0X24);
    // 0x800B528C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5290: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800B5294: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800B5298: addu        $a0, $t2, $zero
    ctx->r4 = ADD32(ctx->r10, 0);
    // 0x800B529C: sw          $t2, 0x10($t3)
    MEM_W(0X10, ctx->r11) = ctx->r10;
    // 0x800B52A0: sw          $v1, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r3;
    // 0x800B52A4: jal         0x80092B0C
    // 0x800B52A8: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    func_80092B0C(rdram, ctx);
        goto after_0;
    // 0x800B52A8: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    after_0:
    // 0x800B52AC: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
L_800B52B0:
    // 0x800B52B0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B52B4: jr          $ra
    // 0x800B52B8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B52B8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
