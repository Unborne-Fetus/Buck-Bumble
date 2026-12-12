#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093C2C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093C2C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093C30: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093C34: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80093C38: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80093C3C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093C40: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093C44: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093C48: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093C4C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093C50: bne         $v0, $v1, L_80093C88
    if (ctx->r2 != ctx->r3) {
        // 0x80093C54: sltiu       $v0, $a0, 0x2
        ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
            goto L_80093C88;
    }
    // 0x80093C54: sltiu       $v0, $a0, 0x2
    ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
    // 0x80093C58: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093C5C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093C60: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093C64: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093C68: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093C6C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093C70: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093C74: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80093C78: bne         $v0, $zero, L_80093C90
    if (ctx->r2 != 0) {
        // 0x80093C7C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093C90;
    }
    // 0x80093C7C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093C80: j           L_80093D94
    // 0x80093C84: nop

        goto L_80093D94;
    // 0x80093C84: nop

L_80093C88:
    // 0x80093C88: beq         $v0, $zero, L_80093D90
    if (ctx->r2 == 0) {
        // 0x80093C8C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093D90;
    }
    // 0x80093C8C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093C90:
    // 0x80093C90: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80093C94: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093C98: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x80093C9C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093CA0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093CA4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093CA8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093CAC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093CB0: bnel        $v0, $v1, L_80093CD8
    if (ctx->r2 != ctx->r3) {
        // 0x80093CB4: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80093CD8;
    }
    goto skip_0;
    // 0x80093CB4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x80093CB8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093CBC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093CC0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093CC4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093CC8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093CCC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093CD0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093CD4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80093CD8:
    // 0x80093CD8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80093CDC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093CE0: bne         $v0, $zero, L_80093D94
    if (ctx->r2 != 0) {
        // 0x80093CE4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093D94;
    }
    // 0x80093CE4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093CE8: jal         0x800A1014
    // 0x80093CEC: addiu       $a0, $zero, 0x38
    ctx->r4 = ADD32(0, 0X38);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80093CEC: addiu       $a0, $zero, 0x38
    ctx->r4 = ADD32(0, 0X38);
    after_0:
    // 0x80093CF0: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80093CF4: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x80093CF8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80093CFC: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80093D00: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093D04: lw          $a1, 0x0($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X0);
    // 0x80093D08: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093D0C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80093D10: bne         $v0, $v1, L_80093D30
    if (ctx->r2 != ctx->r3) {
        // 0x80093D14: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093D30;
    }
    // 0x80093D14: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093D18: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093D1C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093D20: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093D24: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80093D28: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093D2C: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
L_80093D30:
    // 0x80093D30: jal         0x800AA17C
    // 0x80093D34: nop

    func_800AA17C(rdram, ctx);
        goto after_1;
    // 0x80093D34: nop

    after_1:
    // 0x80093D38: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x80093D3C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093D40: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80093D44: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093D48: addiu       $a2, $v1, 0x5994
    ctx->r6 = ADD32(ctx->r3, 0X5994);
    // 0x80093D4C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093D50: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093D54: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093D58: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093D5C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093D60: bnel        $v0, $v1, L_80093D88
    if (ctx->r2 != ctx->r3) {
        // 0x80093D64: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80093D88;
    }
    goto skip_1;
    // 0x80093D64: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_1:
    // 0x80093D68: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093D6C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093D70: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093D74: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093D78: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093D7C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093D80: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093D84: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80093D88:
    // 0x80093D88: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x80093D8C: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
L_80093D90:
    // 0x80093D90: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093D94:
    // 0x80093D94: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80093D98: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093D9C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80093DA0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80093DA4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80093DA8: jr          $ra
    // 0x80093DAC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80093DAC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
