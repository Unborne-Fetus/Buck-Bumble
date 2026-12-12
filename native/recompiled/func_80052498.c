#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80052498(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80052498: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8005249C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800524A0: beq         $a0, $v0, L_800524F8
    if (ctx->r4 == ctx->r2) {
        // 0x800524A4: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800524F8;
    }
    // 0x800524A4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800524A8: slti        $v0, $a0, 0x3
    ctx->r2 = SIGNED(ctx->r4) < 0X3 ? 1 : 0;
    // 0x800524AC: beq         $v0, $zero, L_800524C4
    if (ctx->r2 == 0) {
        // 0x800524B0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800524C4;
    }
    // 0x800524B0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800524B4: beq         $a0, $v0, L_800524E0
    if (ctx->r4 == ctx->r2) {
        // 0x800524B8: lui         $a0, 0xB09F
        ctx->r4 = S32(0XB09F << 16);
            goto L_800524E0;
    }
    // 0x800524B8: lui         $a0, 0xB09F
    ctx->r4 = S32(0XB09F << 16);
    // 0x800524BC: j           L_8005254C
    // 0x800524C0: nop

        goto L_8005254C;
    // 0x800524C0: nop

L_800524C4:
    // 0x800524C4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800524C8: beq         $a0, $v0, L_80052514
    if (ctx->r4 == ctx->r2) {
        // 0x800524CC: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_80052514;
    }
    // 0x800524CC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800524D0: beq         $a0, $v0, L_80052530
    if (ctx->r4 == ctx->r2) {
        // 0x800524D4: lui         $a0, 0xB0A0
        ctx->r4 = S32(0XB0A0 << 16);
            goto L_80052530;
    }
    // 0x800524D4: lui         $a0, 0xB0A0
    ctx->r4 = S32(0XB0A0 << 16);
    // 0x800524D8: j           L_8005254C
    // 0x800524DC: nop

        goto L_8005254C;
    // 0x800524DC: nop

L_800524E0:
    // 0x800524E0: addiu       $a0, $a0, 0x6CE0
    ctx->r4 = ADD32(ctx->r4, 0X6CE0);
    // 0x800524E4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800524E8: lw          $a1, -0x37BC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X37BC);
    // 0x800524EC: lui         $a2, 0xB0A0
    ctx->r6 = S32(0XB0A0 << 16);
    // 0x800524F0: j           L_80052544
    // 0x800524F4: addiu       $a2, $a2, -0x7700
    ctx->r6 = ADD32(ctx->r6, -0X7700);
        goto L_80052544;
    // 0x800524F4: addiu       $a2, $a2, -0x7700
    ctx->r6 = ADD32(ctx->r6, -0X7700);
L_800524F8:
    // 0x800524F8: lui         $a0, 0xB0A0
    ctx->r4 = S32(0XB0A0 << 16);
    // 0x800524FC: addiu       $a0, $a0, -0x7700
    ctx->r4 = ADD32(ctx->r4, -0X7700);
    // 0x80052500: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80052504: lw          $a1, -0x37BC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X37BC);
    // 0x80052508: lui         $a2, 0xB0A0
    ctx->r6 = S32(0XB0A0 << 16);
    // 0x8005250C: j           L_80052544
    // 0x80052510: addiu       $a2, $a2, -0x5AE0
    ctx->r6 = ADD32(ctx->r6, -0X5AE0);
        goto L_80052544;
    // 0x80052510: addiu       $a2, $a2, -0x5AE0
    ctx->r6 = ADD32(ctx->r6, -0X5AE0);
L_80052514:
    // 0x80052514: lui         $a0, 0xB0A0
    ctx->r4 = S32(0XB0A0 << 16);
    // 0x80052518: addiu       $a0, $a0, -0x5AE0
    ctx->r4 = ADD32(ctx->r4, -0X5AE0);
    // 0x8005251C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80052520: lw          $a1, -0x37BC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X37BC);
    // 0x80052524: lui         $a2, 0xB0A0
    ctx->r6 = S32(0XB0A0 << 16);
    // 0x80052528: j           L_80052544
    // 0x8005252C: addiu       $a2, $a2, -0x3EC0
    ctx->r6 = ADD32(ctx->r6, -0X3EC0);
        goto L_80052544;
    // 0x8005252C: addiu       $a2, $a2, -0x3EC0
    ctx->r6 = ADD32(ctx->r6, -0X3EC0);
L_80052530:
    // 0x80052530: addiu       $a0, $a0, -0x3EC0
    ctx->r4 = ADD32(ctx->r4, -0X3EC0);
    // 0x80052534: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80052538: lw          $a1, -0x37BC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X37BC);
    // 0x8005253C: lui         $a2, 0xB0A0
    ctx->r6 = S32(0XB0A0 << 16);
    // 0x80052540: addiu       $a2, $a2, -0x22A0
    ctx->r6 = ADD32(ctx->r6, -0X22A0);
L_80052544:
    // 0x80052544: jal         0x800115B0
    // 0x80052548: subu        $a2, $a2, $a0
    ctx->r6 = SUB32(ctx->r6, ctx->r4);
    func_800115B0(rdram, ctx);
        goto after_0;
    // 0x80052548: subu        $a2, $a2, $a0
    ctx->r6 = SUB32(ctx->r6, ctx->r4);
    after_0:
L_8005254C:
    // 0x8005254C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80052550: jr          $ra
    // 0x80052554: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80052554: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
