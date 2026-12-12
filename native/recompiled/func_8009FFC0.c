#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FFC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FFC0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009FFC4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009FFC8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009FFCC: lui         $v0, 0x8011
    ctx->r2 = S32(0X8011 << 16);
    // 0x8009FFD0: addiu       $v0, $v0, -0x3250
    ctx->r2 = ADD32(ctx->r2, -0X3250);
    // 0x8009FFD4: sw          $v0, -0x3740($v1)
    MEM_W(-0X3740, ctx->r3) = ctx->r2;
    // 0x8009FFD8: lui         $v0, 0xB059
    ctx->r2 = S32(0XB059 << 16);
    // 0x8009FFDC: addiu       $v0, $v0, -0x6C10
    ctx->r2 = ADD32(ctx->r2, -0X6C10);
    // 0x8009FFE0: lui         $a2, 0xB054
    ctx->r6 = S32(0XB054 << 16);
    // 0x8009FFE4: addiu       $a2, $a2, -0x6010
    ctx->r6 = ADD32(ctx->r6, -0X6010);
    // 0x8009FFE8: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x8009FFEC: lui         $a1, 0x801E
    ctx->r5 = S32(0X801E << 16);
    // 0x8009FFF0: addiu       $a1, $a1, -0x3530
    ctx->r5 = ADD32(ctx->r5, -0X3530);
    // 0x8009FFF4: jal         0x80011530
    // 0x8009FFF8: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    func_80011530(rdram, ctx);
        goto after_0;
    // 0x8009FFF8: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    after_0:
    // 0x8009FFFC: lui         $v0, 0xB066
    ctx->r2 = S32(0XB066 << 16);
    // 0x800A0000: addiu       $v0, $v0, 0x6E78
    ctx->r2 = ADD32(ctx->r2, 0X6E78);
    // 0x800A0004: lui         $a2, 0xB062
    ctx->r6 = S32(0XB062 << 16);
    // 0x800A0008: addiu       $a2, $a2, -0x5C10
    ctx->r6 = ADD32(ctx->r6, -0X5C10);
    // 0x800A000C: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x800A0010: lui         $a1, 0x8016
    ctx->r5 = S32(0X8016 << 16);
    // 0x800A0014: addiu       $a1, $a1, 0x4DB0
    ctx->r5 = ADD32(ctx->r5, 0X4DB0);
    // 0x800A0018: jal         0x80011530
    // 0x800A001C: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    func_80011530(rdram, ctx);
        goto after_1;
    // 0x800A001C: subu        $a2, $v0, $a2
    ctx->r6 = SUB32(ctx->r2, ctx->r6);
    after_1:
    // 0x800A0020: lui         $v1, 0x801B
    ctx->r3 = S32(0X801B << 16);
    // 0x800A0024: addiu       $v1, $v1, 0x3130
    ctx->r3 = ADD32(ctx->r3, 0X3130);
    // 0x800A0028: lui         $a0, 0x1
    ctx->r4 = S32(0X1 << 16);
    // 0x800A002C: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    // 0x800A0030: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x800A0034: sh          $a1, 0x4CA8($a0)
    MEM_H(0X4CA8, ctx->r4) = ctx->r5;
    // 0x800A0038: lui         $v0, 0x8030
    ctx->r2 = S32(0X8030 << 16);
    // 0x800A003C: addiu       $v0, $v0, 0x0
    ctx->r2 = ADD32(ctx->r2, 0X0);
    // 0x800A0040: sw          $v0, 0x4CC8($a0)
    MEM_W(0X4CC8, ctx->r4) = ctx->r2;
    // 0x800A0044: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x800A0048: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x800A004C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A0050: sh          $a1, 0x1978($v1)
    MEM_H(0X1978, ctx->r3) = ctx->r5;
    // 0x800A0054: lui         $v0, 0x8032
    ctx->r2 = S32(0X8032 << 16);
    // 0x800A0058: addiu       $v0, $v0, 0x5800
    ctx->r2 = ADD32(ctx->r2, 0X5800);
    // 0x800A005C: sw          $v0, 0x1998($v1)
    MEM_W(0X1998, ctx->r3) = ctx->r2;
    // 0x800A0060: jal         0x8002ACD0
    // 0x800A0064: addiu       $a0, $zero, 0x40
    ctx->r4 = ADD32(0, 0X40);
    osViSetSpecialFeatures_recomp(rdram, ctx);
        goto after_2;
    // 0x800A0064: addiu       $a0, $zero, 0x40
    ctx->r4 = ADD32(0, 0X40);
    after_2:
    // 0x800A0068: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800A006C: jr          $ra
    // 0x800A0070: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A0070: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800A0074: nop

    // 0x800A0078: nop

    // 0x800A007C: nop

;}
