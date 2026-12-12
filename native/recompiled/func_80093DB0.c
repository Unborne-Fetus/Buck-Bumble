#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093DB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093DB0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093DB4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093DB8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80093DBC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80093DC0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093DC4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093DC8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093DCC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093DD0: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093DD4: bne         $v0, $v1, L_80093E0C
    if (ctx->r2 != ctx->r3) {
        // 0x80093DD8: sltiu       $v0, $a0, 0x2
        ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
            goto L_80093E0C;
    }
    // 0x80093DD8: sltiu       $v0, $a0, 0x2
    ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
    // 0x80093DDC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093DE0: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093DE4: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093DE8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093DEC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093DF0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093DF4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093DF8: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80093DFC: bne         $v0, $zero, L_80093E14
    if (ctx->r2 != 0) {
        // 0x80093E00: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093E14;
    }
    // 0x80093E00: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093E04: j           L_80093F90
    // 0x80093E08: nop

        goto L_80093F90;
    // 0x80093E08: nop

L_80093E0C:
    // 0x80093E0C: beq         $v0, $zero, L_80093F8C
    if (ctx->r2 == 0) {
        // 0x80093E10: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093F8C;
    }
    // 0x80093E10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093E14:
    // 0x80093E14: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80093E18: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093E1C: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x80093E20: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093E24: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093E28: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093E2C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093E30: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093E34: bnel        $v0, $v1, L_80093E5C
    if (ctx->r2 != ctx->r3) {
        // 0x80093E38: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80093E5C;
    }
    goto skip_0;
    // 0x80093E38: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x80093E3C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093E40: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093E44: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093E48: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093E4C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093E50: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093E54: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093E58: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80093E5C:
    // 0x80093E5C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80093E60: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093E64: beq         $v0, $zero, L_80093F8C
    if (ctx->r2 == 0) {
        // 0x80093E68: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093F8C;
    }
    // 0x80093E68: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093E6C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80093E70: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093E74: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x80093E78: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093E7C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093E80: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093E84: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093E88: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093E8C: bnel        $v0, $v1, L_80093EB4
    if (ctx->r2 != ctx->r3) {
        // 0x80093E90: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80093EB4;
    }
    goto skip_1;
    // 0x80093E90: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_1:
    // 0x80093E94: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093E98: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093E9C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093EA0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093EA4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093EA8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093EAC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093EB0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80093EB4:
    // 0x80093EB4: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80093EB8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093EBC: beq         $v0, $zero, L_80093F1C
    if (ctx->r2 == 0) {
        // 0x80093EC0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093F1C;
    }
    // 0x80093EC0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093EC4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80093EC8: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093ECC: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x80093ED0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093ED4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093ED8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093EDC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093EE0: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093EE4: bnel        $v0, $v1, L_80093F0C
    if (ctx->r2 != ctx->r3) {
        // 0x80093EE8: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80093F0C;
    }
    goto skip_2;
    // 0x80093EE8: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_2:
    // 0x80093EEC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093EF0: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093EF4: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093EF8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093EFC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093F00: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093F04: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093F08: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80093F0C:
    // 0x80093F0C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80093F10: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093F14: jal         0x800AA158
    // 0x80093F18: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_800AA158(rdram, ctx);
        goto after_0;
    // 0x80093F18: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
L_80093F1C:
    // 0x80093F1C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093F20: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80093F24: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093F28: addiu       $a3, $v1, 0x5994
    ctx->r7 = ADD32(ctx->r3, 0X5994);
    // 0x80093F2C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093F30: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093F34: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093F38: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093F3C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093F40: bne         $v0, $v1, L_80093F68
    if (ctx->r2 != ctx->r3) {
        // 0x80093F44: sll         $a1, $a0, 2
        ctx->r5 = S32(ctx->r4 << 2);
            goto L_80093F68;
    }
    // 0x80093F44: sll         $a1, $a0, 2
    ctx->r5 = S32(ctx->r4 << 2);
    // 0x80093F48: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093F4C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093F50: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093F54: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093F58: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093F5C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093F60: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093F64: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
L_80093F68:
    // 0x80093F68: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80093F6C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093F70: lw          $v1, -0x38B8($a2)
    ctx->r3 = MEM_W(ctx->r6, -0X38B8);
    // 0x80093F74: lw          $a0, -0x38B4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X38B4);
    // 0x80093F78: addu        $v0, $a3, $a1
    ctx->r2 = ADD32(ctx->r7, ctx->r5);
    // 0x80093F7C: slt         $v1, $a0, $v1
    ctx->r3 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80093F80: beq         $v1, $zero, L_80093F8C
    if (ctx->r3 == 0) {
        // 0x80093F84: sw          $zero, 0x0($v0)
        MEM_W(0X0, ctx->r2) = 0;
            goto L_80093F8C;
    }
    // 0x80093F84: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x80093F88: sw          $a0, -0x38B8($a2)
    MEM_W(-0X38B8, ctx->r6) = ctx->r4;
L_80093F8C:
    // 0x80093F8C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093F90:
    // 0x80093F90: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80093F94: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093F98: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80093F9C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80093FA0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80093FA4: jr          $ra
    // 0x80093FA8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80093FA8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
