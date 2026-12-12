#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A02EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A02EC: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800A02F0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A02F4: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A02F8: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
    // 0x800A02FC: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A0300: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0304: addiu       $v0, $v0, -0x69C0
    ctx->r2 = ADD32(ctx->r2, -0X69C0);
    // 0x800A0308: lw          $v1, 0x4($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X4);
    // 0x800A030C: lw          $a0, 0xC($v0)
    ctx->r4 = MEM_W(ctx->r2, 0XC);
    // 0x800A0310: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800A0314: lwc1        $f0, 0x18($a3)
    ctx->f0.u32l = MEM_W(ctx->r7, 0X18);
    // 0x800A0318: addiu       $a2, $a1, -0x6994
    ctx->r6 = ADD32(ctx->r5, -0X6994);
    // 0x800A031C: sw          $v1, -0x6994($a1)
    MEM_W(-0X6994, ctx->r5) = ctx->r3;
    // 0x800A0320: sw          $a0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r4;
    // 0x800A0324: sw          $v0, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r2;
    // 0x800A0328: swc1        $f0, 0xC($a2)
    MEM_W(0XC, ctx->r6) = ctx->f0.u32l;
L_800A032C:
    // 0x800A032C: lw          $v0, 0x24($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X24);
    // 0x800A0330: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
    // 0x800A0334: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800A0338: sw          $v0, 0x10($a2)
    MEM_W(0X10, ctx->r6) = ctx->r2;
    // 0x800A033C: slti        $v0, $t0, 0xB
    ctx->r2 = SIGNED(ctx->r8) < 0XB ? 1 : 0;
    // 0x800A0340: bne         $v0, $zero, L_800A032C
    if (ctx->r2 != 0) {
        // 0x800A0344: addiu       $a2, $a2, 0x4
        ctx->r6 = ADD32(ctx->r6, 0X4);
            goto L_800A032C;
    }
    // 0x800A0344: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    // 0x800A0348: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A034C: lw          $v1, -0x6CE8($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X6CE8);
    // 0x800A0350: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0354: jr          $ra
    // 0x800A0358: sw          $v1, -0x6958($v0)
    MEM_W(-0X6958, ctx->r2) = ctx->r3;
    return;
    // 0x800A0358: sw          $v1, -0x6958($v0)
    MEM_W(-0X6958, ctx->r2) = ctx->r3;
;}
