#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800935D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800935D4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800935D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800935DC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800935E0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800935E4: addiu       $a1, $v1, -0x6D40
    ctx->r5 = ADD32(ctx->r3, -0X6D40);
    // 0x800935E8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800935EC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800935F0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800935F4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800935F8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800935FC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093600: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093604: bne         $v0, $v1, L_80093630
    if (ctx->r2 != ctx->r3) {
        // 0x80093608: addu        $v0, $a0, $zero
        ctx->r2 = ADD32(ctx->r4, 0);
            goto L_80093630;
    }
    // 0x80093608: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x8009360C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093610: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093614: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093618: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009361C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093620: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093624: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093628: j           L_80093634
    // 0x8009362C: sw          $v0, 0x128($a1)
    MEM_W(0X128, ctx->r5) = ctx->r2;
        goto L_80093634;
    // 0x8009362C: sw          $v0, 0x128($a1)
    MEM_W(0X128, ctx->r5) = ctx->r2;
L_80093630:
    // 0x80093630: sw          $v0, 0x128($a1)
    MEM_W(0X128, ctx->r5) = ctx->r2;
L_80093634:
    // 0x80093634: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80093638: addiu       $s0, $v0, -0x6D40
    ctx->r16 = ADD32(ctx->r2, -0X6D40);
    // 0x8009363C: lw          $v0, 0x128($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X128);
    // 0x80093640: addiu       $v0, $v0, -0x2
    ctx->r2 = ADD32(ctx->r2, -0X2);
    // 0x80093644: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80093648: beq         $v0, $zero, L_80093660
    if (ctx->r2 == 0) {
        // 0x8009364C: lui         $a0, 0x1
        ctx->r4 = S32(0X1 << 16);
            goto L_80093660;
    }
    // 0x8009364C: lui         $a0, 0x1
    ctx->r4 = S32(0X1 << 16);
    // 0x80093650: jal         0x80013C14
    // 0x80093654: ori         $a0, $a0, 0xE227
    ctx->r4 = ctx->r4 | 0XE227;
    func_80013C14(rdram, ctx);
        goto after_0;
    // 0x80093654: ori         $a0, $a0, 0xE227
    ctx->r4 = ctx->r4 | 0XE227;
    after_0:
    // 0x80093658: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009365C: sw          $zero, 0x2BDC($v0)
    MEM_W(0X2BDC, ctx->r2) = 0;
L_80093660:
    // 0x80093660: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093664: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80093668: lw          $v0, 0x128($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X128);
    // 0x8009366C: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
    // 0x80093670: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093674: lw          $a1, -0x37BC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X37BC);
    // 0x80093678: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8009367C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80093680: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80093684: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80093688: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009368C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80093690: sw          $a1, -0x37B8($v1)
    MEM_W(-0X37B8, ctx->r3) = ctx->r5;
    // 0x80093694: jr          $ra
    // 0x80093698: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80093698: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
