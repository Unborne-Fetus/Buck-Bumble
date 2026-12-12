#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80094E5C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80094E5C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094E60: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094E64: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80094E68: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80094E6C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094E70: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094E74: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094E78: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094E7C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094E80: bne         $v0, $v1, L_80094EA8
    if (ctx->r2 != ctx->r3) {
        // 0x80094E84: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094EA8;
    }
    // 0x80094E84: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094E88: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094E8C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094E90: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094E94: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094E98: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094E9C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094EA0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094EA4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094EA8:
    // 0x80094EA8: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094EAC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094EB0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094EB4: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80094EB8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094EBC: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094EC0: bne         $v0, $v1, L_80094EE8
    if (ctx->r2 != ctx->r3) {
        // 0x80094EC4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094EE8;
    }
    // 0x80094EC4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094EC8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094ECC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094ED0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094ED4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094ED8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094EDC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094EE0: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094EE4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094EE8:
    // 0x80094EE8: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094EEC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094EF0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094EF4: lw          $a2, 0x8($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X8);
    // 0x80094EF8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094EFC: and         $v0, $a2, $v0
    ctx->r2 = ctx->r6 & ctx->r2;
    // 0x80094F00: bne         $v0, $v1, L_80094F28
    if (ctx->r2 != ctx->r3) {
        // 0x80094F04: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094F28;
    }
    // 0x80094F04: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094F08: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094F0C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094F10: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094F14: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094F18: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80094F1C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094F20: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x80094F24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094F28:
    // 0x80094F28: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094F2C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094F30: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094F34: lw          $a3, 0xC($v0)
    ctx->r7 = MEM_W(ctx->r2, 0XC);
    // 0x80094F38: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094F3C: and         $v0, $a3, $v0
    ctx->r2 = ctx->r7 & ctx->r2;
    // 0x80094F40: bne         $v0, $v1, L_80094F68
    if (ctx->r2 != ctx->r3) {
        // 0x80094F44: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094F68;
    }
    // 0x80094F44: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094F48: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094F4C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094F50: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094F54: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094F58: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x80094F5C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094F60: lw          $a3, 0x0($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X0);
    // 0x80094F64: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094F68:
    // 0x80094F68: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094F6C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094F70: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094F74: lw          $t0, 0x10($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X10);
    // 0x80094F78: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094F7C: and         $v0, $t0, $v0
    ctx->r2 = ctx->r8 & ctx->r2;
    // 0x80094F80: bnel        $v0, $v1, L_80094FA8
    if (ctx->r2 != ctx->r3) {
        // 0x80094F84: sw          $t0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r8;
            goto L_80094FA8;
    }
    goto skip_0;
    // 0x80094F84: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    skip_0:
    // 0x80094F88: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094F8C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094F90: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094F94: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094F98: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x80094F9C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094FA0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094FA4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
L_80094FA8:
    // 0x80094FA8: jal         0x800A9098
    // 0x80094FAC: nop

    func_800A9098(rdram, ctx);
        goto after_0;
    // 0x80094FAC: nop

    after_0:
    // 0x80094FB0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094FB4: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80094FB8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094FBC: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x80094FC0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80094FC4: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80094FC8: jr          $ra
    // 0x80094FCC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80094FCC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
