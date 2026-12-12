#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0160(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0160: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800A0164: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A0168: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x800A016C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800A0170: lw          $a1, 0xC($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XC);
    // 0x800A0174: lui         $v0, 0xD1B7
    ctx->r2 = S32(0XD1B7 << 16);
    // 0x800A0178: ori         $v0, $v0, 0x1759
    ctx->r2 = ctx->r2 | 0X1759;
    // 0x800A017C: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x800A0180: multu       $a0, $v0
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0184: mfhi        $t1
    ctx->r9 = hi;
    // 0x800A0188: nop

    // 0x800A018C: nop

    // 0x800A0190: multu       $a1, $v0
    result = U64(U32(ctx->r5)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0194: sw          $a0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r4;
    // 0x800A0198: srl         $v1, $t1, 13
    ctx->r3 = S32(U32(ctx->r9) >> 13);
    // 0x800A019C: mfhi        $v0
    ctx->r2 = hi;
    // 0x800A01A0: srl         $v0, $v0, 13
    ctx->r2 = S32(U32(ctx->r2) >> 13);
    // 0x800A01A4: subu        $a0, $v1, $v0
    ctx->r4 = SUB32(ctx->r3, ctx->r2);
    // 0x800A01A8: beq         $a0, $zero, L_800A01E4
    if (ctx->r4 == 0) {
        // 0x800A01AC: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800A01E4;
    }
    // 0x800A01AC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A01B0: addiu       $v1, $v1, -0x69C0
    ctx->r3 = ADD32(ctx->r3, -0X69C0);
    // 0x800A01B4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A01B8: addiu       $a2, $zero, 0x1F
    ctx->r6 = ADD32(0, 0X1F);
    // 0x800A01BC: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800A01C0: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800A01C4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A01C8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800A01CC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800A01D0: jal         0x800503E8
    // 0x800A01D4: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    func_800503E8(rdram, ctx);
        goto after_0;
    // 0x800A01D4: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    after_0:
    // 0x800A01D8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A01DC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A01E0: sb          $v0, 0x598D($v1)
    MEM_B(0X598D, ctx->r3) = ctx->r2;
L_800A01E4:
    // 0x800A01E4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800A01E8: jr          $ra
    // 0x800A01EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A01EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
