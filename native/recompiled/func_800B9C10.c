#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9C10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9C10: addiu       $sp, $sp, -0xC0
    ctx->r29 = ADD32(ctx->r29, -0XC0);
    // 0x800B9C14: sw          $s1, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r17;
    // 0x800B9C18: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B9C1C: sw          $s0, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r16;
    // 0x800B9C20: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800B9C24: sw          $s2, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r18;
    // 0x800B9C28: addu        $s2, $s0, $zero
    ctx->r18 = ADD32(ctx->r16, 0);
    // 0x800B9C2C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800B9C30: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B9C34: addiu       $a1, $a1, 0x240
    ctx->r5 = ADD32(ctx->r5, 0X240);
    // 0x800B9C38: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800B9C3C: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    // 0x800B9C40: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9C44: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B9C48: sw          $ra, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->r31;
    // 0x800B9C4C: jal         0x800284C0
    // 0x800B9C50: sw          $v0, 0x138($v1)
    MEM_W(0X138, ctx->r3) = ctx->r2;
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800B9C50: sw          $v0, 0x138($v1)
    MEM_W(0X138, ctx->r3) = ctx->r2;
    after_0:
    // 0x800B9C54: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800B9C58: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B9C5C: lhu         $v1, -0x37AA($v0)
    ctx->r3 = MEM_HU(ctx->r2, -0X37AA);
    // 0x800B9C60: lhu         $v0, -0x379A($a0)
    ctx->r2 = MEM_HU(ctx->r4, -0X379A);
    // 0x800B9C64: andi        $v1, $v1, 0x1FF
    ctx->r3 = ctx->r3 & 0X1FF;
    // 0x800B9C68: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800B9C6C: bnel        $v1, $v0, L_800B9C80
    if (ctx->r3 != ctx->r2) {
        // 0x800B9C70: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_800B9C80;
    }
    goto skip_0;
    // 0x800B9C70: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    skip_0:
    // 0x800B9C74: beq         $s1, $zero, L_800B9C98
    if (ctx->r17 == 0) {
        // 0x800B9C78: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800B9C98;
    }
    // 0x800B9C78: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800B9C7C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_800B9C80:
    // 0x800B9C80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9C84: lw          $v1, 0x16C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X16C);
    // 0x800B9C88: addiu       $a0, $zero, -0x17C
    ctx->r4 = ADD32(0, -0X17C);
    // 0x800B9C8C: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B9C90: sw          $v1, 0x16C($v0)
    MEM_W(0X16C, ctx->r2) = ctx->r3;
    // 0x800B9C94: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800B9C98:
    // 0x800B9C98: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B9C9C: lhu         $v1, -0x37A6($v0)
    ctx->r3 = MEM_HU(ctx->r2, -0X37A6);
    // 0x800B9CA0: lhu         $v0, -0x3796($a0)
    ctx->r2 = MEM_HU(ctx->r4, -0X3796);
    // 0x800B9CA4: andi        $v1, $v1, 0x1FF
    ctx->r3 = ctx->r3 & 0X1FF;
    // 0x800B9CA8: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800B9CAC: bnel        $v1, $v0, L_800B9CC0
    if (ctx->r3 != ctx->r2) {
        // 0x800B9CB0: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_800B9CC0;
    }
    goto skip_1;
    // 0x800B9CB0: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_1:
    // 0x800B9CB4: beq         $s1, $zero, L_800B9CD4
    if (ctx->r17 == 0) {
        // 0x800B9CB8: nop
    
            goto L_800B9CD4;
    }
    // 0x800B9CB8: nop

    // 0x800B9CBC: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
L_800B9CC0:
    // 0x800B9CC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9CC4: lw          $v1, 0x16C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X16C);
    // 0x800B9CC8: addiu       $a0, $zero, -0x205
    ctx->r4 = ADD32(0, -0X205);
    // 0x800B9CCC: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B9CD0: sw          $v1, 0x16C($v0)
    MEM_W(0X16C, ctx->r2) = ctx->r3;
L_800B9CD4:
    // 0x800B9CD4: beq         $s0, $zero, L_800B9E44
    if (ctx->r16 == 0) {
        // 0x800B9CD8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800B9E44;
    }
    // 0x800B9CD8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800B9CDC: lbu         $v0, -0x37AA($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37AA);
    // 0x800B9CE0: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B9CE4: beq         $v0, $zero, L_800B9E44
    if (ctx->r2 == 0) {
        // 0x800B9CE8: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800B9E44;
    }
    // 0x800B9CE8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B9CEC: addiu       $a0, $a0, 0x240
    ctx->r4 = ADD32(ctx->r4, 0X240);
    // 0x800B9CF0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B9CF4: addiu       $a1, $a1, 0x170
    ctx->r5 = ADD32(ctx->r5, 0X170);
    // 0x800B9CF8: jal         0x80020240
    // 0x800B9CFC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80020240(rdram, ctx);
        goto after_1;
    // 0x800B9CFC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
    // 0x800B9D00: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B9D04: bne         $v1, $zero, L_800B9E14
    if (ctx->r3 != 0) {
        // 0x800B9D08: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800B9E14;
    }
    // 0x800B9D08: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B9D0C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B9D10: lw          $v0, 0x16C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X16C);
    // 0x800B9D14: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B9D18: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800B9D1C: jal         0x800B9F08
    // 0x800B9D20: sw          $v0, 0x16C($s0)
    MEM_W(0X16C, ctx->r16) = ctx->r2;
    func_800B9F08(rdram, ctx);
        goto after_2;
    // 0x800B9D20: sw          $v0, 0x16C($s0)
    MEM_W(0X16C, ctx->r16) = ctx->r2;
    after_2:
    // 0x800B9D24: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B9D28: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B9D2C: beq         $v1, $v0, L_800B9DA0
    if (ctx->r3 == ctx->r2) {
        // 0x800B9D30: nop
    
            goto L_800B9DA0;
    }
    // 0x800B9D30: nop

    // 0x800B9D34: slti        $v0, $v1, 0x4
    ctx->r2 = SIGNED(ctx->r3) < 0X4 ? 1 : 0;
    // 0x800B9D38: beq         $v0, $zero, L_800B9D50
    if (ctx->r2 == 0) {
        // 0x800B9D3C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B9D50;
    }
    // 0x800B9D3C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B9D40: beq         $v1, $zero, L_800B9D6C
    if (ctx->r3 == 0) {
        // 0x800B9D44: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800B9D6C;
    }
    // 0x800B9D44: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800B9D48: j           L_800B9DFC
    // 0x800B9D4C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
        goto L_800B9DFC;
    // 0x800B9D4C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
L_800B9D50:
    // 0x800B9D50: beq         $v1, $v0, L_800B9DAC
    if (ctx->r3 == ctx->r2) {
        // 0x800B9D54: nop
    
            goto L_800B9DAC;
    }
    // 0x800B9D54: nop

    // 0x800B9D58: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B9D5C: beq         $v1, $v0, L_800B9DB8
    if (ctx->r3 == ctx->r2) {
        // 0x800B9D60: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800B9DB8;
    }
    // 0x800B9D60: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800B9D64: j           L_800B9DFC
    // 0x800B9D68: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
        goto L_800B9DFC;
    // 0x800B9D68: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
L_800B9D6C:
    // 0x800B9D6C: jal         0x800BA0DC
    // 0x800B9D70: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800BA0DC(rdram, ctx);
        goto after_3;
    // 0x800B9D70: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_3:
    // 0x800B9D74: bne         $v0, $zero, L_800B9DE8
    if (ctx->r2 != 0) {
        // 0x800B9D78: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B9DE8;
    }
    // 0x800B9D78: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B9D7C: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
L_800B9D80:
    // 0x800B9D80: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B9D84: bne         $v0, $zero, L_800B9DD4
    if (ctx->r2 != 0) {
        // 0x800B9D88: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800B9DD4;
    }
    // 0x800B9D88: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B9D8C: sltiu       $v0, $a0, 0x8
    ctx->r2 = ctx->r4 < 0X8 ? 1 : 0;
    // 0x800B9D90: bne         $v0, $zero, L_800B9D80
    if (ctx->r2 != 0) {
        // 0x800B9D94: addiu       $v1, $v1, 0x14
        ctx->r3 = ADD32(ctx->r3, 0X14);
            goto L_800B9D80;
    }
    // 0x800B9D94: addiu       $v1, $v1, 0x14
    ctx->r3 = ADD32(ctx->r3, 0X14);
    // 0x800B9D98: j           L_800B9DF8
    // 0x800B9D9C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
        goto L_800B9DF8;
    // 0x800B9D9C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
L_800B9DA0:
    // 0x800B9DA0: lw          $v0, 0x16C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X16C);
    // 0x800B9DA4: j           L_800B9DF0
    // 0x800B9DA8: ori         $v0, $v0, 0x40
    ctx->r2 = ctx->r2 | 0X40;
        goto L_800B9DF0;
    // 0x800B9DA8: ori         $v0, $v0, 0x40
    ctx->r2 = ctx->r2 | 0X40;
L_800B9DAC:
    // 0x800B9DAC: lw          $v0, 0x16C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X16C);
    // 0x800B9DB0: j           L_800B9DF0
    // 0x800B9DB4: ori         $v0, $v0, 0x20
    ctx->r2 = ctx->r2 | 0X20;
        goto L_800B9DF0;
    // 0x800B9DB4: ori         $v0, $v0, 0x20
    ctx->r2 = ctx->r2 | 0X20;
L_800B9DB8:
    // 0x800B9DB8: jal         0x800BADEC
    // 0x800B9DBC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BADEC(rdram, ctx);
        goto after_4;
    // 0x800B9DBC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_4:
    // 0x800B9DC0: beq         $v0, $zero, L_800B9DE8
    if (ctx->r2 == 0) {
        // 0x800B9DC4: nop
    
            goto L_800B9DE8;
    }
    // 0x800B9DC4: nop

    // 0x800B9DC8: lw          $v0, 0x16C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X16C);
    // 0x800B9DCC: j           L_800B9DF0
    // 0x800B9DD0: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
        goto L_800B9DF0;
    // 0x800B9DD0: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
L_800B9DD4:
    // 0x800B9DD4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9DD8: lw          $v0, 0x16C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X16C);
    // 0x800B9DDC: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800B9DE0: j           L_800B9DF4
    // 0x800B9DE4: sw          $v0, 0x16C($v1)
    MEM_W(0X16C, ctx->r3) = ctx->r2;
        goto L_800B9DF4;
    // 0x800B9DE4: sw          $v0, 0x16C($v1)
    MEM_W(0X16C, ctx->r3) = ctx->r2;
L_800B9DE8:
    // 0x800B9DE8: lw          $v0, 0x16C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X16C);
    // 0x800B9DEC: ori         $v0, $v0, 0x10
    ctx->r2 = ctx->r2 | 0X10;
L_800B9DF0:
    // 0x800B9DF0: sw          $v0, 0x16C($s0)
    MEM_W(0X16C, ctx->r16) = ctx->r2;
L_800B9DF4:
    // 0x800B9DF4: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
L_800B9DF8:
    // 0x800B9DF8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
L_800B9DFC:
    // 0x800B9DFC: addiu       $a1, $a1, 0x240
    ctx->r5 = ADD32(ctx->r5, 0X240);
    // 0x800B9E00: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800B9E04: jal         0x800284C0
    // 0x800B9E08: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_5;
    // 0x800B9E08: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_5:
    // 0x800B9E0C: j           L_800B9E44
    // 0x800B9E10: nop

        goto L_800B9E44;
    // 0x800B9E10: nop

L_800B9E14:
    // 0x800B9E14: bne         $v1, $v0, L_800B9E44
    if (ctx->r3 != ctx->r2) {
        // 0x800B9E18: nop
    
            goto L_800B9E44;
    }
    // 0x800B9E18: nop

    // 0x800B9E1C: jal         0x800BADEC
    // 0x800B9E20: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BADEC(rdram, ctx);
        goto after_6;
    // 0x800B9E20: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_6:
    // 0x800B9E24: beq         $v0, $zero, L_800B9E38
    if (ctx->r2 == 0) {
        // 0x800B9E28: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B9E38;
    }
    // 0x800B9E28: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9E2C: lw          $v0, 0x16C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X16C);
    // 0x800B9E30: j           L_800B9E40
    // 0x800B9E34: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
        goto L_800B9E40;
    // 0x800B9E34: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
L_800B9E38:
    // 0x800B9E38: lw          $v0, 0x16C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X16C);
    // 0x800B9E3C: ori         $v0, $v0, 0x11
    ctx->r2 = ctx->r2 | 0X11;
L_800B9E40:
    // 0x800B9E40: sw          $v0, 0x16C($v1)
    MEM_W(0X16C, ctx->r3) = ctx->r2;
L_800B9E44:
    // 0x800B9E44: beq         $s2, $zero, L_800B9E78
    if (ctx->r18 == 0) {
        // 0x800B9E48: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800B9E78;
    }
    // 0x800B9E48: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800B9E4C: lbu         $v0, -0x37A6($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37A6);
    // 0x800B9E50: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B9E54: beq         $v0, $zero, L_800B9E7C
    if (ctx->r2 == 0) {
        // 0x800B9E58: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800B9E7C;
    }
    // 0x800B9E58: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800B9E5C: jal         0x800BADEC
    // 0x800B9E60: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BADEC(rdram, ctx);
        goto after_7;
    // 0x800B9E60: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_7:
    // 0x800B9E64: beq         $v0, $zero, L_800B9E78
    if (ctx->r2 == 0) {
        // 0x800B9E68: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B9E78;
    }
    // 0x800B9E68: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9E6C: lw          $v0, 0x16C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X16C);
    // 0x800B9E70: ori         $v0, $v0, 0x4
    ctx->r2 = ctx->r2 | 0X4;
    // 0x800B9E74: sw          $v0, 0x16C($v1)
    MEM_W(0X16C, ctx->r3) = ctx->r2;
L_800B9E78:
    // 0x800B9E78: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800B9E7C:
    // 0x800B9E7C: addiu       $a2, $v0, -0x37AC
    ctx->r6 = ADD32(ctx->r2, -0X37AC);
    // 0x800B9E80: lbu         $v0, 0x3($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X3);
    // 0x800B9E84: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    // 0x800B9E88: bne         $v0, $a1, L_800B9EA4
    if (ctx->r2 != ctx->r5) {
        // 0x800B9E8C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B9EA4;
    }
    // 0x800B9E8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9E90: lw          $v1, 0x16C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X16C);
    // 0x800B9E94: addiu       $a0, $zero, -0x17C
    ctx->r4 = ADD32(0, -0X17C);
    // 0x800B9E98: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B9E9C: ori         $v1, $v1, 0x100
    ctx->r3 = ctx->r3 | 0X100;
    // 0x800B9EA0: sw          $v1, 0x16C($v0)
    MEM_W(0X16C, ctx->r2) = ctx->r3;
L_800B9EA4:
    // 0x800B9EA4: lbu         $v0, 0x7($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X7);
    // 0x800B9EA8: bne         $v0, $a1, L_800B9ECC
    if (ctx->r2 != ctx->r5) {
        // 0x800B9EAC: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800B9ECC;
    }
    // 0x800B9EAC: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800B9EB0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9EB4: lw          $v1, 0x16C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X16C);
    // 0x800B9EB8: addiu       $a0, $zero, -0x205
    ctx->r4 = ADD32(0, -0X205);
    // 0x800B9EBC: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800B9EC0: ori         $v1, $v1, 0x200
    ctx->r3 = ctx->r3 | 0X200;
    // 0x800B9EC4: sw          $v1, 0x16C($v0)
    MEM_W(0X16C, ctx->r2) = ctx->r3;
    // 0x800B9EC8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
L_800B9ECC:
    // 0x800B9ECC: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800B9ED0: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800B9ED4: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800B9ED8: jal         0x800284C0
    // 0x800B9EDC: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_8;
    // 0x800B9EDC: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_8:
    // 0x800B9EE0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9EE4: lw          $v0, 0x16C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X16C);
    // 0x800B9EE8: lw          $ra, 0xBC($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XBC);
    // 0x800B9EEC: lw          $s2, 0xB8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XB8);
    // 0x800B9EF0: lw          $s1, 0xB4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XB4);
    // 0x800B9EF4: lw          $s0, 0xB0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XB0);
    // 0x800B9EF8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9EFC: sw          $zero, 0x138($v1)
    MEM_W(0X138, ctx->r3) = 0;
    // 0x800B9F00: jr          $ra
    // 0x800B9F04: addiu       $sp, $sp, 0xC0
    ctx->r29 = ADD32(ctx->r29, 0XC0);
    return;
    // 0x800B9F04: addiu       $sp, $sp, 0xC0
    ctx->r29 = ADD32(ctx->r29, 0XC0);
;}
