#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800946AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800946AC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800946B0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800946B4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800946B8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800946BC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800946C0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800946C4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800946C8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800946CC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800946D0: bne         $v0, $v1, L_80094708
    if (ctx->r2 != ctx->r3) {
        // 0x800946D4: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80094708;
    }
    // 0x800946D4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800946D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800946DC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800946E0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800946E4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800946E8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800946EC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800946F0: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800946F4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800946F8: beq         $v1, $v0, L_80094710
    if (ctx->r3 == ctx->r2) {
        // 0x800946FC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094710;
    }
    // 0x800946FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094700: j           L_8009475C
    // 0x80094704: nop

        goto L_8009475C;
    // 0x80094704: nop

L_80094708:
    // 0x80094708: bne         $a0, $v0, L_8009475C
    if (ctx->r4 != ctx->r2) {
        // 0x8009470C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009475C;
    }
    // 0x8009470C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094710:
    // 0x80094710: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094714: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094718: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009471C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094720: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80094724: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094728: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x8009472C: bne         $v0, $v1, L_8009474C
    if (ctx->r2 != ctx->r3) {
        // 0x80094730: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009474C;
    }
    // 0x80094730: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094734: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094738: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009473C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094740: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094744: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094748: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
L_8009474C:
    // 0x8009474C: jal         0x80050A54
    // 0x80094750: nop

    func_80050A54(rdram, ctx);
        goto after_0;
    // 0x80094750: nop

    after_0:
    // 0x80094754: j           L_800947E0
    // 0x80094758: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_800947E0;
    // 0x80094758: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8009475C:
    // 0x8009475C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094760: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094764: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094768: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8009476C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094770: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094774: bne         $v0, $v1, L_8009479C
    if (ctx->r2 != ctx->r3) {
        // 0x80094778: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009479C;
    }
    // 0x80094778: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009477C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094780: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094784: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094788: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009478C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094790: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094794: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094798: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8009479C:
    // 0x8009479C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800947A0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800947A4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800947A8: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x800947AC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800947B0: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800947B4: bne         $v0, $v1, L_800947D4
    if (ctx->r2 != ctx->r3) {
        // 0x800947B8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800947D4;
    }
    // 0x800947B8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800947BC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800947C0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800947C4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800947C8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800947CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800947D0: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
L_800947D4:
    // 0x800947D4: jal         0x8004EA90
    // 0x800947D8: nop

    func_8004EA90(rdram, ctx);
        goto after_1;
    // 0x800947D8: nop

    after_1:
    // 0x800947DC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800947E0:
    // 0x800947E0: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800947E4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800947E8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800947EC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800947F0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800947F4: jr          $ra
    // 0x800947F8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800947F8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
