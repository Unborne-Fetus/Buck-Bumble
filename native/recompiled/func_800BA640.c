#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA640(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA640: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA644: addiu       $t4, $v0, -0x6934
    ctx->r12 = ADD32(ctx->r2, -0X6934);
    // 0x800BA648: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
    // 0x800BA64C: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x800BA650: addu        $t3, $t2, $zero
    ctx->r11 = ADD32(ctx->r10, 0);
    // 0x800BA654: addiu       $t5, $a0, 0x80
    ctx->r13 = ADD32(ctx->r4, 0X80);
L_800BA658:
    // 0x800BA658: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800BA65C: addu        $t1, $t2, $zero
    ctx->r9 = ADD32(ctx->r10, 0);
    // 0x800BA660: addu        $a3, $t3, $zero
    ctx->r7 = ADD32(ctx->r11, 0);
    // 0x800BA664: addu        $v1, $a2, $t1
    ctx->r3 = ADD32(ctx->r6, ctx->r9);
L_800BA668:
    // 0x800BA668: addu        $v0, $a2, $a3
    ctx->r2 = ADD32(ctx->r6, ctx->r7);
    // 0x800BA66C: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800BA670: addu        $v0, $v0, $t4
    ctx->r2 = ADD32(ctx->r2, ctx->r12);
    // 0x800BA674: lbu         $v0, 0x8($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X8);
    // 0x800BA678: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x800BA67C: sb          $v0, 0x4($v1)
    MEM_B(0X4, ctx->r3) = ctx->r2;
    // 0x800BA680: sltiu       $v0, $a2, 0x9
    ctx->r2 = ctx->r6 < 0X9 ? 1 : 0;
    // 0x800BA684: bne         $v0, $zero, L_800BA668
    if (ctx->r2 != 0) {
        // 0x800BA688: addu        $v1, $a2, $t1
        ctx->r3 = ADD32(ctx->r6, ctx->r9);
            goto L_800BA668;
    }
    // 0x800BA688: addu        $v1, $a2, $t1
    ctx->r3 = ADD32(ctx->r6, ctx->r9);
    // 0x800BA68C: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800BA690: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800BA694: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x800BA698: lbu         $v0, 0x7($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X7);
    // 0x800BA69C: addu        $v1, $t2, $zero
    ctx->r3 = ADD32(ctx->r10, 0);
    // 0x800BA6A0: sb          $v0, 0xD($t0)
    MEM_B(0XD, ctx->r8) = ctx->r2;
    // 0x800BA6A4: addu        $v0, $a2, $v1
    ctx->r2 = ADD32(ctx->r6, ctx->r3);
L_800BA6A8:
    // 0x800BA6A8: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BA6AC: sb          $zero, 0xE($v0)
    MEM_B(0XE, ctx->r2) = 0;
    // 0x800BA6B0: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800BA6B4: sltiu       $v0, $a2, 0x2
    ctx->r2 = ctx->r6 < 0X2 ? 1 : 0;
    // 0x800BA6B8: bne         $v0, $zero, L_800BA6A8
    if (ctx->r2 != 0) {
        // 0x800BA6BC: addu        $v0, $a2, $v1
        ctx->r2 = ADD32(ctx->r6, ctx->r3);
            goto L_800BA6A8;
    }
    // 0x800BA6BC: addu        $v0, $a2, $v1
    ctx->r2 = ADD32(ctx->r6, ctx->r3);
    // 0x800BA6C0: addiu       $t2, $t2, 0x10
    ctx->r10 = ADD32(ctx->r10, 0X10);
    // 0x800BA6C4: addiu       $t0, $t0, 0x10
    ctx->r8 = ADD32(ctx->r8, 0X10);
    // 0x800BA6C8: addiu       $a1, $a1, 0x14
    ctx->r5 = ADD32(ctx->r5, 0X14);
    // 0x800BA6CC: sltu        $v0, $t0, $t5
    ctx->r2 = ctx->r8 < ctx->r13 ? 1 : 0;
    // 0x800BA6D0: bne         $v0, $zero, L_800BA658
    if (ctx->r2 != 0) {
        // 0x800BA6D4: addiu       $t3, $t3, 0x14
        ctx->r11 = ADD32(ctx->r11, 0X14);
            goto L_800BA658;
    }
    // 0x800BA6D4: addiu       $t3, $t3, 0x14
    ctx->r11 = ADD32(ctx->r11, 0X14);
    // 0x800BA6D8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800BA6DC: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
L_800BA6E0:
    // 0x800BA6E0: sb          $zero, 0x80($v0)
    MEM_B(0X80, ctx->r2) = 0;
    // 0x800BA6E4: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BA6E8: sltiu       $v0, $v1, 0x3F
    ctx->r2 = ctx->r3 < 0X3F ? 1 : 0;
    // 0x800BA6EC: bne         $v0, $zero, L_800BA6E0
    if (ctx->r2 != 0) {
        // 0x800BA6F0: addu        $v0, $a0, $v1
        ctx->r2 = ADD32(ctx->r4, ctx->r3);
            goto L_800BA6E0;
    }
    // 0x800BA6F0: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
    // 0x800BA6F4: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800BA6F8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BA6FC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_800BA700:
    // 0x800BA700: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800BA704: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800BA708: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BA70C: xor         $v1, $a3, $v0
    ctx->r3 = ctx->r7 ^ ctx->r2;
    // 0x800BA710: sltiu       $v0, $a1, 0xBF
    ctx->r2 = ctx->r5 < 0XBF ? 1 : 0;
    // 0x800BA714: bne         $v0, $zero, L_800BA700
    if (ctx->r2 != 0) {
        // 0x800BA718: addu        $a3, $v1, $zero
        ctx->r7 = ADD32(ctx->r3, 0);
            goto L_800BA700;
    }
    // 0x800BA718: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800BA71C: jr          $ra
    // 0x800BA720: sb          $v1, 0xBF($a0)
    MEM_B(0XBF, ctx->r4) = ctx->r3;
    return;
    // 0x800BA720: sb          $v1, 0xBF($a0)
    MEM_B(0XBF, ctx->r4) = ctx->r3;
;}
