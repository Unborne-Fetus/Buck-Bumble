#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A4B54(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A4B54: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800A4B58: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800A4B5C: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800A4B60: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4B64: addiu       $v0, $v0, 0x5E40
    ctx->r2 = ADD32(ctx->r2, 0X5E40);
    // 0x800A4B68: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800A4B6C: addu        $a1, $v1, $v0
    ctx->r5 = ADD32(ctx->r3, ctx->r2);
    // 0x800A4B70: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x800A4B74: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800A4B78: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800A4B7C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800A4B80: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800A4B84: beq         $v0, $zero, L_800A4C88
    if (ctx->r2 == 0) {
        // 0x800A4B88: addiu       $a2, $zero, 0xB
        ctx->r6 = ADD32(0, 0XB);
            goto L_800A4C88;
    }
    // 0x800A4B88: addiu       $a2, $zero, 0xB
    ctx->r6 = ADD32(0, 0XB);
    // 0x800A4B8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4B90: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A4B94: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A4B98: addu        $v0, $v1, $s3
    ctx->r2 = ADD32(ctx->r3, ctx->r19);
    // 0x800A4B9C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4BA0: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4BA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4BA8: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A4BAC: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x800A4BB0: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
    // 0x800A4BB4: lw          $a1, 0x58($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X58);
    // 0x800A4BB8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_800A4BBC:
    // 0x800A4BBC: beql        $a1, $a2, L_800A4BC4
    if (ctx->r5 == ctx->r6) {
        // 0x800A4BC0: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_800A4BC4;
    }
    goto skip_0;
    // 0x800A4BC0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    skip_0:
L_800A4BC4:
    // 0x800A4BC4: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800A4BC8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4BCC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A4BD0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A4BD4: beql        $v0, $zero, L_800A4BBC
    if (ctx->r2 == 0) {
        // 0x800A4BD8: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_800A4BBC;
    }
    goto skip_1;
    // 0x800A4BD8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    skip_1:
    // 0x800A4BDC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4BE0: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A4BE4: addu        $a3, $v0, $zero
    ctx->r7 = ADD32(ctx->r2, 0);
    // 0x800A4BE8: sll         $a0, $s3, 2
    ctx->r4 = S32(ctx->r19 << 2);
    // 0x800A4BEC: addu        $v0, $a0, $s3
    ctx->r2 = ADD32(ctx->r4, ctx->r19);
    // 0x800A4BF0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4BF4: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4BF8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4BFC: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800A4C00: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4C04: addiu       $v1, $v1, 0x5E48
    ctx->r3 = ADD32(ctx->r3, 0X5E48);
    // 0x800A4C08: sll         $v0, $s3, 1
    ctx->r2 = S32(ctx->r19 << 1);
    // 0x800A4C0C: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4C10: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4C14: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4C18: sw          $a1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r5;
    // 0x800A4C1C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4C20: addiu       $v0, $v0, 0x5E60
    ctx->r2 = ADD32(ctx->r2, 0X5E60);
    // 0x800A4C24: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800A4C28: addu        $v0, $a2, $a3
    ctx->r2 = ADD32(ctx->r6, ctx->r7);
    // 0x800A4C2C: sw          $a1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r5;
    // 0x800A4C30: lw          $a1, 0x58($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X58);
    // 0x800A4C34: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
L_800A4C38:
    // 0x800A4C38: bltzl       $a1, L_800A4C40
    if (SIGNED(ctx->r5) < 0) {
        // 0x800A4C3C: addiu       $a1, $zero, 0xA
        ctx->r5 = ADD32(0, 0XA);
            goto L_800A4C40;
    }
    goto skip_2;
    // 0x800A4C3C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    skip_2:
L_800A4C40:
    // 0x800A4C40: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800A4C44: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800A4C48: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x800A4C4C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A4C50: beql        $v0, $zero, L_800A4C38
    if (ctx->r2 == 0) {
        // 0x800A4C54: addiu       $a1, $a1, -0x1
        ctx->r5 = ADD32(ctx->r5, -0X1);
            goto L_800A4C38;
    }
    goto skip_3;
    // 0x800A4C54: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    skip_3:
    // 0x800A4C58: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4C5C: addiu       $v1, $v1, 0x5E48
    ctx->r3 = ADD32(ctx->r3, 0X5E48);
    // 0x800A4C60: sll         $v0, $s3, 1
    ctx->r2 = S32(ctx->r19 << 1);
    // 0x800A4C64: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4C68: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4C6C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4C70: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4C74: addiu       $v1, $v1, 0x5E68
    ctx->r3 = ADD32(ctx->r3, 0X5E68);
    // 0x800A4C78: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x800A4C7C: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800A4C80: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4C84: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
L_800A4C88:
    // 0x800A4C88: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4C8C: addiu       $v1, $v1, 0x5E48
    ctx->r3 = ADD32(ctx->r3, 0X5E48);
    // 0x800A4C90: sll         $v0, $s3, 1
    ctx->r2 = S32(ctx->r19 << 1);
    // 0x800A4C94: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4C98: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4C9C: addu        $a3, $v0, $v1
    ctx->r7 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4CA0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4CA4: addiu       $t0, $v0, -0x6D40
    ctx->r8 = ADD32(ctx->r2, -0X6D40);
    // 0x800A4CA8: sll         $a0, $s3, 2
    ctx->r4 = S32(ctx->r19 << 2);
    // 0x800A4CAC: addu        $v0, $a0, $s3
    ctx->r2 = ADD32(ctx->r4, ctx->r19);
    // 0x800A4CB0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4CB4: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4CB8: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
    // 0x800A4CBC: addu        $a2, $a1, $t0
    ctx->r6 = ADD32(ctx->r5, ctx->r8);
    // 0x800A4CC0: lw          $v0, 0x4($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X4);
    // 0x800A4CC4: lw          $v1, 0x58($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X58);
    // 0x800A4CC8: beq         $v0, $v1, L_800A50DC
    if (ctx->r2 == ctx->r3) {
        // 0x800A4CCC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A50DC;
    }
    // 0x800A4CCC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4CD0: addiu       $v0, $v0, 0x5A48
    ctx->r2 = ADD32(ctx->r2, 0X5A48);
    // 0x800A4CD4: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800A4CD8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A4CDC: bnel        $v0, $zero, L_800A50F8
    if (ctx->r2 != 0) {
        // 0x800A4CE0: sll         $a2, $s3, 2
        ctx->r6 = S32(ctx->r19 << 2);
            goto L_800A50F8;
    }
    goto skip_4;
    // 0x800A4CE0: sll         $a2, $s3, 2
    ctx->r6 = S32(ctx->r19 << 2);
    skip_4:
    // 0x800A4CE4: addiu       $t1, $zero, 0xB
    ctx->r9 = ADD32(0, 0XB);
    // 0x800A4CE8: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x800A4CEC: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800A4CF0: lw          $a1, 0x58($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X58);
    // 0x800A4CF4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_800A4CF8:
    // 0x800A4CF8: beql        $a1, $t1, L_800A4D00
    if (ctx->r5 == ctx->r9) {
        // 0x800A4CFC: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_800A4D00;
    }
    goto skip_5;
    // 0x800A4CFC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    skip_5:
L_800A4D00:
    // 0x800A4D00: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800A4D04: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A4D08: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x800A4D0C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A4D10: beql        $v0, $zero, L_800A4CF8
    if (ctx->r2 == 0) {
        // 0x800A4D14: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_800A4CF8;
    }
    goto skip_6;
    // 0x800A4D14: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    skip_6:
    // 0x800A4D18: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4D1C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A4D20: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800A4D24: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800A4D28: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4D2C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4D30: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4D34: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4D38: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A4D3C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4D40: addiu       $v1, $v1, 0x5E48
    ctx->r3 = ADD32(ctx->r3, 0X5E48);
    // 0x800A4D44: sll         $v0, $s3, 1
    ctx->r2 = S32(ctx->r19 << 1);
    // 0x800A4D48: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A4D4C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A4D50: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A4D54: sw          $a1, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r5;
    // 0x800A4D58: addu        $v0, $a0, $a2
    ctx->r2 = ADD32(ctx->r4, ctx->r6);
    // 0x800A4D5C: lw          $a1, 0x58($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X58);
    // 0x800A4D60: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
L_800A4D64:
    // 0x800A4D64: bltzl       $a1, L_800A4D6C
    if (SIGNED(ctx->r5) < 0) {
        // 0x800A4D68: addiu       $a1, $zero, 0xA
        ctx->r5 = ADD32(0, 0XA);
            goto L_800A4D6C;
    }
    goto skip_7;
    // 0x800A4D68: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    skip_7:
L_800A4D6C:
    // 0x800A4D6C: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800A4D70: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800A4D74: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800A4D78: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A4D7C: beql        $v0, $zero, L_800A4D64
    if (ctx->r2 == 0) {
        // 0x800A4D80: addiu       $a1, $a1, -0x1
        ctx->r5 = ADD32(ctx->r5, -0X1);
            goto L_800A4D64;
    }
    goto skip_8;
    // 0x800A4D80: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    skip_8:
    // 0x800A4D84: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4D88: addiu       $v0, $v0, 0x5E48
    ctx->r2 = ADD32(ctx->r2, 0X5E48);
    // 0x800A4D8C: sll         $v1, $s3, 1
    ctx->r3 = S32(ctx->r19 << 1);
    // 0x800A4D90: addu        $v1, $v1, $s3
    ctx->r3 = ADD32(ctx->r3, ctx->r19);
    // 0x800A4D94: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A4D98: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A4D9C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4DA0: addiu       $v0, $v0, 0x5A48
    ctx->r2 = ADD32(ctx->r2, 0X5A48);
    // 0x800A4DA4: sll         $a3, $s3, 2
    ctx->r7 = S32(ctx->r19 << 2);
    // 0x800A4DA8: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4DAC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800A4DB0: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x800A4DB4: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800A4DB8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4DBC: addiu       $v0, $v0, 0x5EA0
    ctx->r2 = ADD32(ctx->r2, 0X5EA0);
    // 0x800A4DC0: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4DC4: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800A4DC8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4DCC: addiu       $v0, $v0, 0x5E68
    ctx->r2 = ADD32(ctx->r2, 0X5E68);
    // 0x800A4DD0: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4DD4: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x800A4DD8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A4DDC: bnel        $v1, $v0, L_800A4F48
    if (ctx->r3 != ctx->r2) {
        // 0x800A4DE0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A4F48;
    }
    goto skip_9;
    // 0x800A4DE0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    skip_9:
    // 0x800A4DE4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4DE8: addiu       $v0, $v0, 0x5E78
    ctx->r2 = ADD32(ctx->r2, 0X5E78);
    // 0x800A4DEC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4DF0: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800A4DF4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4DF8: addiu       $v0, $v0, 0x5EDC
    ctx->r2 = ADD32(ctx->r2, 0X5EDC);
    // 0x800A4DFC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4E00: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800A4E04: addiu       $a2, $a2, 0x5ECC
    ctx->r6 = ADD32(ctx->r6, 0X5ECC);
    // 0x800A4E08: addu        $a2, $a3, $a2
    ctx->r6 = ADD32(ctx->r7, ctx->r6);
    // 0x800A4E0C: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4E10: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4E14: addiu       $v0, $v0, 0x5E80
    ctx->r2 = ADD32(ctx->r2, 0X5E80);
    // 0x800A4E18: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4E1C: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A4E20: addiu       $a1, $a1, 0x5EE4
    ctx->r5 = ADD32(ctx->r5, 0X5EE4);
    // 0x800A4E24: addu        $a1, $a3, $a1
    ctx->r5 = ADD32(ctx->r7, ctx->r5);
    // 0x800A4E28: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A4E2C: addiu       $a0, $a0, 0x5EFC
    ctx->r4 = ADD32(ctx->r4, 0X5EFC);
    // 0x800A4E30: addu        $a0, $a3, $a0
    ctx->r4 = ADD32(ctx->r7, ctx->r4);
    // 0x800A4E34: lwc1        $f2, 0x0($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X0);
    // 0x800A4E38: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4E3C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4E40: addiu       $v1, $v1, 0x5F14
    ctx->r3 = ADD32(ctx->r3, 0X5F14);
    // 0x800A4E44: addu        $v1, $a3, $v1
    ctx->r3 = ADD32(ctx->r7, ctx->r3);
    // 0x800A4E48: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4E4C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4E50: addiu       $v0, $v0, 0x5EF4
    ctx->r2 = ADD32(ctx->r2, 0X5EF4);
    // 0x800A4E54: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4E58: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4E5C: lwc1        $f2, 0x0($a1)
    ctx->f2.u32l = MEM_W(ctx->r5, 0X0);
    // 0x800A4E60: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4E64: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4E68: addiu       $v0, $v0, 0x5E88
    ctx->r2 = ADD32(ctx->r2, 0X5E88);
    // 0x800A4E6C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4E70: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4E74: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4E78: addiu       $v0, $v0, 0x5F0C
    ctx->r2 = ADD32(ctx->r2, 0X5F0C);
    // 0x800A4E7C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4E80: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4E84: lwc1        $f2, 0x0($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X0);
    // 0x800A4E88: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4E8C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4E90: addiu       $v0, $v0, 0x5E90
    ctx->r2 = ADD32(ctx->r2, 0X5E90);
    // 0x800A4E94: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4E98: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4E9C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4EA0: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
    // 0x800A4EA4: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4EA8: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4EAC: lwc1        $f2, 0x0($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X0);
    // 0x800A4EB0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4EB4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4EB8: addiu       $v0, $v0, 0x5E98
    ctx->r2 = ADD32(ctx->r2, 0X5E98);
    // 0x800A4EBC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4EC0: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4EC4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4EC8: addiu       $v0, $v0, 0x5ED4
    ctx->r2 = ADD32(ctx->r2, 0X5ED4);
    // 0x800A4ECC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4ED0: lwc1        $f0, 0x0($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X0);
    // 0x800A4ED4: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4ED8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4EDC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4EE0: addiu       $v0, $v0, 0x5EA8
    ctx->r2 = ADD32(ctx->r2, 0X5EA8);
    // 0x800A4EE4: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4EE8: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4EEC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4EF0: addiu       $v0, $v0, 0x5EEC
    ctx->r2 = ADD32(ctx->r2, 0X5EEC);
    // 0x800A4EF4: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4EF8: lwc1        $f0, 0x0($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X0);
    // 0x800A4EFC: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4F00: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F04: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4F08: addiu       $v0, $v0, 0x5EB0
    ctx->r2 = ADD32(ctx->r2, 0X5EB0);
    // 0x800A4F0C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F10: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4F14: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F18: addiu       $v0, $v0, 0x5F04
    ctx->r2 = ADD32(ctx->r2, 0X5F04);
    // 0x800A4F1C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F20: lwc1        $f0, 0x0($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X0);
    // 0x800A4F24: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4F28: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F2C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4F30: addiu       $v0, $v0, 0x5EB8
    ctx->r2 = ADD32(ctx->r2, 0X5EB8);
    // 0x800A4F34: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F38: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4F3C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F40: j           L_800A50BC
    // 0x800A4F44: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
        goto L_800A50BC;
    // 0x800A4F44: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
L_800A4F48:
    // 0x800A4F48: addiu       $v0, $v0, 0x5E60
    ctx->r2 = ADD32(ctx->r2, 0X5E60);
    // 0x800A4F4C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F50: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A4F54: bne         $v1, $v0, L_800A50E0
    if (ctx->r3 != ctx->r2) {
        // 0x800A4F58: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A50E0;
    }
    // 0x800A4F58: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F5C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F60: addiu       $v0, $v0, 0x5E78
    ctx->r2 = ADD32(ctx->r2, 0X5E78);
    // 0x800A4F64: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F68: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800A4F6C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F70: addiu       $v0, $v0, 0x5ED4
    ctx->r2 = ADD32(ctx->r2, 0X5ED4);
    // 0x800A4F74: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F78: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800A4F7C: addiu       $a2, $a2, 0x5ECC
    ctx->r6 = ADD32(ctx->r6, 0X5ECC);
    // 0x800A4F80: addu        $a2, $a3, $a2
    ctx->r6 = ADD32(ctx->r7, ctx->r6);
    // 0x800A4F84: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4F88: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4F8C: addiu       $v0, $v0, 0x5E80
    ctx->r2 = ADD32(ctx->r2, 0X5E80);
    // 0x800A4F90: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4F94: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A4F98: addiu       $a1, $a1, 0x5EE4
    ctx->r5 = ADD32(ctx->r5, 0X5EE4);
    // 0x800A4F9C: addu        $a1, $a3, $a1
    ctx->r5 = ADD32(ctx->r7, ctx->r5);
    // 0x800A4FA0: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A4FA4: addiu       $a0, $a0, 0x5EFC
    ctx->r4 = ADD32(ctx->r4, 0X5EFC);
    // 0x800A4FA8: addu        $a0, $a3, $a0
    ctx->r4 = ADD32(ctx->r7, ctx->r4);
    // 0x800A4FAC: lwc1        $f2, 0x0($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X0);
    // 0x800A4FB0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A4FB4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4FB8: addiu       $v1, $v1, 0x5F14
    ctx->r3 = ADD32(ctx->r3, 0X5F14);
    // 0x800A4FBC: addu        $v1, $a3, $v1
    ctx->r3 = ADD32(ctx->r7, ctx->r3);
    // 0x800A4FC0: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4FC4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4FC8: addiu       $v0, $v0, 0x5EEC
    ctx->r2 = ADD32(ctx->r2, 0X5EEC);
    // 0x800A4FCC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4FD0: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4FD4: lwc1        $f2, 0x0($a1)
    ctx->f2.u32l = MEM_W(ctx->r5, 0X0);
    // 0x800A4FD8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4FDC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A4FE0: addiu       $v0, $v0, 0x5E88
    ctx->r2 = ADD32(ctx->r2, 0X5E88);
    // 0x800A4FE4: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4FE8: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A4FEC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A4FF0: addiu       $v0, $v0, 0x5F04
    ctx->r2 = ADD32(ctx->r2, 0X5F04);
    // 0x800A4FF4: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A4FF8: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A4FFC: lwc1        $f2, 0x0($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X0);
    // 0x800A5000: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5004: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A5008: addiu       $v0, $v0, 0x5E90
    ctx->r2 = ADD32(ctx->r2, 0X5E90);
    // 0x800A500C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5010: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5014: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5018: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
    // 0x800A501C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5020: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5024: lwc1        $f2, 0x0($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X0);
    // 0x800A5028: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A502C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A5030: addiu       $v0, $v0, 0x5E98
    ctx->r2 = ADD32(ctx->r2, 0X5E98);
    // 0x800A5034: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5038: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A503C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5040: addiu       $v0, $v0, 0x5EDC
    ctx->r2 = ADD32(ctx->r2, 0X5EDC);
    // 0x800A5044: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5048: lwc1        $f0, 0x0($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X0);
    // 0x800A504C: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5050: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5054: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A5058: addiu       $v0, $v0, 0x5EA8
    ctx->r2 = ADD32(ctx->r2, 0X5EA8);
    // 0x800A505C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5060: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5064: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5068: addiu       $v0, $v0, 0x5EF4
    ctx->r2 = ADD32(ctx->r2, 0X5EF4);
    // 0x800A506C: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5070: lwc1        $f0, 0x0($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X0);
    // 0x800A5074: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5078: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A507C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A5080: addiu       $v0, $v0, 0x5EB0
    ctx->r2 = ADD32(ctx->r2, 0X5EB0);
    // 0x800A5084: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5088: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A508C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5090: addiu       $v0, $v0, 0x5F0C
    ctx->r2 = ADD32(ctx->r2, 0X5F0C);
    // 0x800A5094: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A5098: lwc1        $f0, 0x0($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X0);
    // 0x800A509C: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A50A0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A50A4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A50A8: addiu       $v0, $v0, 0x5EB8
    ctx->r2 = ADD32(ctx->r2, 0X5EB8);
    // 0x800A50AC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A50B0: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A50B4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A50B8: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
L_800A50BC:
    // 0x800A50BC: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A50C0: lwc1        $f0, 0x0($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X0);
    // 0x800A50C4: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A50C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A50CC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A50D0: addiu       $v0, $v0, 0x5EC0
    ctx->r2 = ADD32(ctx->r2, 0X5EC0);
    // 0x800A50D4: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800A50D8: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
L_800A50DC:
    // 0x800A50DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A50E0:
    // 0x800A50E0: addiu       $v0, $v0, 0x5A48
    ctx->r2 = ADD32(ctx->r2, 0X5A48);
    // 0x800A50E4: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x800A50E8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A50EC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800A50F0: beq         $v0, $zero, L_800A54E8
    if (ctx->r2 == 0) {
        // 0x800A50F4: sll         $a2, $s3, 2
        ctx->r6 = S32(ctx->r19 << 2);
            goto L_800A54E8;
    }
    // 0x800A50F4: sll         $a2, $s3, 2
    ctx->r6 = S32(ctx->r19 << 2);
L_800A50F8:
    // 0x800A50F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A50FC: addiu       $v0, $v0, 0x5E80
    ctx->r2 = ADD32(ctx->r2, 0X5E80);
    // 0x800A5100: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5104: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A5108: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A510C: lwc1        $f4, 0x5EC8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X5EC8);
    // 0x800A5110: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5114: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5118: addiu       $v0, $v0, 0x5ECC
    ctx->r2 = ADD32(ctx->r2, 0X5ECC);
    // 0x800A511C: addu        $t2, $a2, $v0
    ctx->r10 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5120: lwc1        $f0, 0x0($t2)
    ctx->f0.u32l = MEM_W(ctx->r10, 0X0);
    // 0x800A5124: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5128: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A512C: addiu       $v0, $v0, 0x5E88
    ctx->r2 = ADD32(ctx->r2, 0X5E88);
    // 0x800A5130: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5134: swc1        $f0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->f0.u32l;
    // 0x800A5138: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A513C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5140: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5144: addiu       $v0, $v0, 0x5EE4
    ctx->r2 = ADD32(ctx->r2, 0X5EE4);
    // 0x800A5148: addu        $t1, $a2, $v0
    ctx->r9 = ADD32(ctx->r6, ctx->r2);
    // 0x800A514C: lwc1        $f0, 0x0($t1)
    ctx->f0.u32l = MEM_W(ctx->r9, 0X0);
    // 0x800A5150: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5154: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5158: addiu       $v0, $v0, 0x5E90
    ctx->r2 = ADD32(ctx->r2, 0X5E90);
    // 0x800A515C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5160: swc1        $f0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->f0.u32l;
    // 0x800A5164: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5168: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A516C: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5170: addiu       $v0, $v0, 0x5EFC
    ctx->r2 = ADD32(ctx->r2, 0X5EFC);
    // 0x800A5174: addu        $t0, $a2, $v0
    ctx->r8 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5178: lwc1        $f0, 0x0($t0)
    ctx->f0.u32l = MEM_W(ctx->r8, 0X0);
    // 0x800A517C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5180: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5184: addiu       $v0, $v0, 0x5E98
    ctx->r2 = ADD32(ctx->r2, 0X5E98);
    // 0x800A5188: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A518C: swc1        $f0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->f0.u32l;
    // 0x800A5190: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5194: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5198: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A519C: addiu       $v0, $v0, 0x5F14
    ctx->r2 = ADD32(ctx->r2, 0X5F14);
    // 0x800A51A0: addu        $a3, $a2, $v0
    ctx->r7 = ADD32(ctx->r6, ctx->r2);
    // 0x800A51A4: lwc1        $f0, 0x0($a3)
    ctx->f0.u32l = MEM_W(ctx->r7, 0X0);
    // 0x800A51A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A51AC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A51B0: addiu       $v0, $v0, 0x5EA0
    ctx->r2 = ADD32(ctx->r2, 0X5EA0);
    // 0x800A51B4: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A51B8: swc1        $f0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->f0.u32l;
    // 0x800A51BC: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A51C0: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A51C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A51C8: ldc1        $f2, -0x5CC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5CC0);
    // 0x800A51CC: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A51D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A51D4: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x800A51D8: nop

    // 0x800A51DC: bc1f        L_800A5318
    if (!c1cs) {
        // 0x800A51E0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A5318;
    }
    // 0x800A51E0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A51E4: addiu       $v0, $v0, 0x5A48
    ctx->r2 = ADD32(ctx->r2, 0X5A48);
    // 0x800A51E8: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A51EC: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A51F0: addiu       $a0, $a0, 0x5E68
    ctx->r4 = ADD32(ctx->r4, 0X5E68);
    // 0x800A51F4: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800A51F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A51FC: addiu       $v0, $v0, 0x5E48
    ctx->r2 = ADD32(ctx->r2, 0X5E48);
    // 0x800A5200: sll         $v1, $s3, 1
    ctx->r3 = S32(ctx->r19 << 1);
    // 0x800A5204: addu        $v1, $v1, $s3
    ctx->r3 = ADD32(ctx->r3, ctx->r19);
    // 0x800A5208: sll         $a1, $v1, 2
    ctx->r5 = S32(ctx->r3 << 2);
    // 0x800A520C: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800A5210: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    // 0x800A5214: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800A5218: sll         $v1, $v1, 4
    ctx->r3 = S32(ctx->r3 << 4);
    // 0x800A521C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A5220: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5224: addiu       $v0, $v0, 0x5E70
    ctx->r2 = ADD32(ctx->r2, 0X5E70);
    // 0x800A5228: lw          $a0, 0x4($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X4);
    // 0x800A522C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5230: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800A5234: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5238: addiu       $v0, $v0, 0x5E60
    ctx->r2 = ADD32(ctx->r2, 0X5E60);
    // 0x800A523C: lw          $a0, 0x8($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X8);
    // 0x800A5240: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5244: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800A5248: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A524C: addiu       $v0, $v0, 0x59E8
    ctx->r2 = ADD32(ctx->r2, 0X59E8);
    // 0x800A5250: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A5254: lwc1        $f0, 0x0($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X0);
    // 0x800A5258: swc1        $f0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->f0.u32l;
    // 0x800A525C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A5260: swc1        $f0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->f0.u32l;
    // 0x800A5264: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800A5268: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A526C: swc1        $f0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->f0.u32l;
    // 0x800A5270: lwc1        $f0, 0xC($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0XC);
    // 0x800A5274: addiu       $v0, $v0, 0x5ED4
    ctx->r2 = ADD32(ctx->r2, 0X5ED4);
    // 0x800A5278: swc1        $f0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->f0.u32l;
    // 0x800A527C: lwc1        $f0, 0x10($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X10);
    // 0x800A5280: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5284: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5288: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A528C: addiu       $v0, $v0, 0x5EEC
    ctx->r2 = ADD32(ctx->r2, 0X5EEC);
    // 0x800A5290: lwc1        $f0, 0x14($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X14);
    // 0x800A5294: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5298: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A529C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A52A0: addiu       $v0, $v0, 0x5F04
    ctx->r2 = ADD32(ctx->r2, 0X5F04);
    // 0x800A52A4: lwc1        $f0, 0x18($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X18);
    // 0x800A52A8: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A52AC: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A52B0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A52B4: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
    // 0x800A52B8: lwc1        $f0, 0x1C($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X1C);
    // 0x800A52BC: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A52C0: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A52C4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A52C8: addiu       $v0, $v0, 0x5EDC
    ctx->r2 = ADD32(ctx->r2, 0X5EDC);
    // 0x800A52CC: lwc1        $f0, 0x20($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X20);
    // 0x800A52D0: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A52D4: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A52D8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A52DC: addiu       $v0, $v0, 0x5EF4
    ctx->r2 = ADD32(ctx->r2, 0X5EF4);
    // 0x800A52E0: lwc1        $f0, 0x24($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X24);
    // 0x800A52E4: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A52E8: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A52EC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A52F0: addiu       $v0, $v0, 0x5F0C
    ctx->r2 = ADD32(ctx->r2, 0X5F0C);
    // 0x800A52F4: lwc1        $f0, 0x28($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X28);
    // 0x800A52F8: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A52FC: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5300: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5304: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
    // 0x800A5308: lwc1        $f0, 0x2C($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X2C);
    // 0x800A530C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5310: j           L_800A54E8
    // 0x800A5314: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
        goto L_800A54E8;
    // 0x800A5314: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
L_800A5318:
    // 0x800A5318: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A531C: addiu       $v0, $v0, 0x5E78
    ctx->r2 = ADD32(ctx->r2, 0X5E78);
    // 0x800A5320: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5324: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A5328: bne         $v0, $zero, L_800A53E8
    if (ctx->r2 != 0) {
        // 0x800A532C: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A53E8;
    }
    // 0x800A532C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5330: addiu       $v0, $v0, 0x5EA8
    ctx->r2 = ADD32(ctx->r2, 0X5EA8);
    // 0x800A5334: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5338: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A533C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5340: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5344: addiu       $v0, $v0, 0x5ED4
    ctx->r2 = ADD32(ctx->r2, 0X5ED4);
    // 0x800A5348: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A534C: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5350: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5354: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5358: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A535C: addiu       $v0, $v0, 0x5EB0
    ctx->r2 = ADD32(ctx->r2, 0X5EB0);
    // 0x800A5360: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5364: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5368: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A536C: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5370: addiu       $v0, $v0, 0x5EEC
    ctx->r2 = ADD32(ctx->r2, 0X5EEC);
    // 0x800A5374: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5378: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A537C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5380: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5384: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5388: addiu       $v0, $v0, 0x5EB8
    ctx->r2 = ADD32(ctx->r2, 0X5EB8);
    // 0x800A538C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5390: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5394: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5398: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A539C: addiu       $v0, $v0, 0x5F04
    ctx->r2 = ADD32(ctx->r2, 0X5F04);
    // 0x800A53A0: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A53A4: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A53A8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A53AC: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A53B0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A53B4: addiu       $v0, $v0, 0x5EC0
    ctx->r2 = ADD32(ctx->r2, 0X5EC0);
    // 0x800A53B8: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A53BC: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A53C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A53C4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A53C8: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
    // 0x800A53CC: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A53D0: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A53D4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A53D8: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A53DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A53E0: j           L_800A549C
    // 0x800A53E4: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
        goto L_800A549C;
    // 0x800A53E4: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
L_800A53E8:
    // 0x800A53E8: addiu       $v0, $v0, 0x5EA8
    ctx->r2 = ADD32(ctx->r2, 0X5EA8);
    // 0x800A53EC: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A53F0: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A53F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A53F8: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A53FC: addiu       $v0, $v0, 0x5EDC
    ctx->r2 = ADD32(ctx->r2, 0X5EDC);
    // 0x800A5400: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5404: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5408: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A540C: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5410: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5414: addiu       $v0, $v0, 0x5EB0
    ctx->r2 = ADD32(ctx->r2, 0X5EB0);
    // 0x800A5418: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A541C: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5420: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5424: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5428: addiu       $v0, $v0, 0x5EF4
    ctx->r2 = ADD32(ctx->r2, 0X5EF4);
    // 0x800A542C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5430: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5434: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5438: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A543C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5440: addiu       $v0, $v0, 0x5EB8
    ctx->r2 = ADD32(ctx->r2, 0X5EB8);
    // 0x800A5444: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5448: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A544C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5450: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5454: addiu       $v0, $v0, 0x5F0C
    ctx->r2 = ADD32(ctx->r2, 0X5F0C);
    // 0x800A5458: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A545C: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5460: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5464: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5468: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A546C: addiu       $v0, $v0, 0x5EC0
    ctx->r2 = ADD32(ctx->r2, 0X5EC0);
    // 0x800A5470: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5474: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5478: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A547C: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A5480: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
    // 0x800A5484: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A5488: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A548C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A5490: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A5494: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5498: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
L_800A549C:
    // 0x800A549C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800A54A0: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A54A4: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x800A54A8: mtc1        $zero, $f5
    ctx->f_odd[(5 - 1) * 2] = 0;
    // 0x800A54AC: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800A54B0: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800A54B4: nop

    // 0x800A54B8: bc1fl       L_800A54EC
    if (!c1cs) {
        // 0x800A54BC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A54EC;
    }
    goto skip_10;
    // 0x800A54BC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    skip_10:
    // 0x800A54C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A54C4: ldc1        $f0, -0x5CB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5CB8);
    // 0x800A54C8: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x800A54CC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A54D0: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
    // 0x800A54D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A54D8: c.lt.d      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.d < ctx->f4.d;
    // 0x800A54DC: nop

    // 0x800A54E0: bc1tl       L_800A54E8
    if (c1cs) {
        // 0x800A54E4: sw          $zero, 0x0($v0)
        MEM_W(0X0, ctx->r2) = 0;
            goto L_800A54E8;
    }
    goto skip_11;
    // 0x800A54E4: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    skip_11:
L_800A54E8:
    // 0x800A54E8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A54EC:
    // 0x800A54EC: addiu       $v0, $v0, 0x5E68
    ctx->r2 = ADD32(ctx->r2, 0X5E68);
    // 0x800A54F0: sll         $t0, $s3, 2
    ctx->r8 = S32(ctx->r19 << 2);
    // 0x800A54F4: addu        $s2, $t0, $v0
    ctx->r18 = ADD32(ctx->r8, ctx->r2);
    // 0x800A54F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A54FC: addiu       $v0, $v0, 0x5E70
    ctx->r2 = ADD32(ctx->r2, 0X5E70);
    // 0x800A5500: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5504: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800A5508: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A550C: beq         $v1, $v0, L_800A5620
    if (ctx->r3 == ctx->r2) {
        // 0x800A5510: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A5620;
    }
    // 0x800A5510: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5514: addiu       $v0, $v0, 0x5F1C
    ctx->r2 = ADD32(ctx->r2, 0X5F1C);
    // 0x800A5518: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A551C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800A5520: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A5524: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A5528: lui         $a2, 0xC2B4
    ctx->r6 = S32(0XC2B4 << 16);
    // 0x800A552C: lw          $a0, 0x5228($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5228);
    // 0x800A5530: lw          $v1, 0x5224($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X5224);
    // 0x800A5534: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A5538: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A553C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5540: addiu       $v0, $v0, 0x5ED4
    ctx->r2 = ADD32(ctx->r2, 0X5ED4);
    // 0x800A5544: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5548: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800A554C: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A5550: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    // 0x800A5554: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A5558: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A555C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5560: addiu       $v0, $v0, 0x5EEC
    ctx->r2 = ADD32(ctx->r2, 0X5EEC);
    // 0x800A5564: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5568: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A556C: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5570: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5574: addiu       $v0, $v0, 0x5F04
    ctx->r2 = ADD32(ctx->r2, 0X5F04);
    // 0x800A5578: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A557C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A5580: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5584: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A5588: jal         0x80022EF0
    // 0x800A558C: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x800A558C: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x800A5590: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A5594: ori         $v0, $v0, 0x3
    ctx->r2 = ctx->r2 | 0X3;
    // 0x800A5598: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A559C: lw          $a2, 0x5F30($a3)
    ctx->r6 = MEM_W(ctx->r7, 0X5F30);
    // 0x800A55A0: lw          $a0, 0x5228($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5228);
    // 0x800A55A4: lw          $v1, 0x5224($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X5224);
    // 0x800A55A8: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800A55AC: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800A55B0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A55B4: sll         $v0, $a0, 6
    ctx->r2 = S32(ctx->r4 << 6);
    // 0x800A55B8: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x800A55BC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A55C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800A55C4: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A55C8: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800A55CC: addiu       $a1, $v0, -0x2DBC
    ctx->r5 = ADD32(ctx->r2, -0X2DBC);
    // 0x800A55D0: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A55D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A55D8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A55DC: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A55E0: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800A55E4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A55E8: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x800A55EC: beq         $v0, $zero, L_800A5620
    if (ctx->r2 == 0) {
        // 0x800A55F0: sw          $a0, 0x5228($s0)
        MEM_W(0X5228, ctx->r16) = ctx->r4;
            goto L_800A5620;
    }
    // 0x800A55F0: sw          $a0, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r4;
    // 0x800A55F4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A55F8: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A55FC: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800A5600: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A5604: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A5608: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A560C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A5610: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800A5614: addiu       $v0, $a2, 0x8
    ctx->r2 = ADD32(ctx->r6, 0X8);
    // 0x800A5618: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A561C: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
L_800A5620:
    // 0x800A5620: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5624: addiu       $v0, $v0, 0x5E60
    ctx->r2 = ADD32(ctx->r2, 0X5E60);
    // 0x800A5628: sll         $t0, $s3, 2
    ctx->r8 = S32(ctx->r19 << 2);
    // 0x800A562C: addu        $s2, $t0, $v0
    ctx->r18 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5630: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5634: addiu       $v0, $v0, 0x5E68
    ctx->r2 = ADD32(ctx->r2, 0X5E68);
    // 0x800A5638: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A563C: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800A5640: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800A5644: beq         $v1, $v0, L_800A5758
    if (ctx->r3 == ctx->r2) {
        // 0x800A5648: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A5758;
    }
    // 0x800A5648: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A564C: addiu       $v0, $v0, 0x5F24
    ctx->r2 = ADD32(ctx->r2, 0X5F24);
    // 0x800A5650: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5654: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800A5658: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A565C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A5660: lui         $a2, 0xC2B4
    ctx->r6 = S32(0XC2B4 << 16);
    // 0x800A5664: lw          $a0, 0x5228($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5228);
    // 0x800A5668: lw          $v1, 0x5224($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X5224);
    // 0x800A566C: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A5670: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5674: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5678: addiu       $v0, $v0, 0x5EDC
    ctx->r2 = ADD32(ctx->r2, 0X5EDC);
    // 0x800A567C: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5680: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800A5684: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A5688: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    // 0x800A568C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A5690: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5694: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5698: addiu       $v0, $v0, 0x5EF4
    ctx->r2 = ADD32(ctx->r2, 0X5EF4);
    // 0x800A569C: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A56A0: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A56A4: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A56A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A56AC: addiu       $v0, $v0, 0x5F0C
    ctx->r2 = ADD32(ctx->r2, 0X5F0C);
    // 0x800A56B0: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A56B4: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A56B8: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A56BC: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A56C0: jal         0x80022EF0
    // 0x800A56C4: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80022EF0(rdram, ctx);
        goto after_1;
    // 0x800A56C4: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x800A56C8: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A56CC: ori         $v0, $v0, 0x3
    ctx->r2 = ctx->r2 | 0X3;
    // 0x800A56D0: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A56D4: lw          $a2, 0x5F30($a3)
    ctx->r6 = MEM_W(ctx->r7, 0X5F30);
    // 0x800A56D8: lw          $a0, 0x5228($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5228);
    // 0x800A56DC: lw          $v1, 0x5224($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X5224);
    // 0x800A56E0: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800A56E4: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800A56E8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A56EC: sll         $v0, $a0, 6
    ctx->r2 = S32(ctx->r4 << 6);
    // 0x800A56F0: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x800A56F4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A56F8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800A56FC: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A5700: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800A5704: addiu       $a1, $v0, -0x2DBC
    ctx->r5 = ADD32(ctx->r2, -0X2DBC);
    // 0x800A5708: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A570C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A5710: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A5714: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A5718: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800A571C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A5720: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x800A5724: beq         $v0, $zero, L_800A5758
    if (ctx->r2 == 0) {
        // 0x800A5728: sw          $a0, 0x5228($s0)
        MEM_W(0X5228, ctx->r16) = ctx->r4;
            goto L_800A5758;
    }
    // 0x800A5728: sw          $a0, 0x5228($s0)
    MEM_W(0X5228, ctx->r16) = ctx->r4;
    // 0x800A572C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A5730: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A5734: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x800A5738: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A573C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A5740: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A5744: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A5748: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800A574C: addiu       $v0, $a2, 0x8
    ctx->r2 = ADD32(ctx->r6, 0X8);
    // 0x800A5750: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A5754: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
L_800A5758:
    // 0x800A5758: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A575C: addiu       $v0, $v0, 0x5F14
    ctx->r2 = ADD32(ctx->r2, 0X5F14);
    // 0x800A5760: sll         $s0, $s3, 2
    ctx->r16 = S32(ctx->r19 << 2);
    // 0x800A5764: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800A5768: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A576C: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800A5770: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A5774: lui         $a2, 0xC2B4
    ctx->r6 = S32(0XC2B4 << 16);
    // 0x800A5778: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800A577C: lw          $v1, 0x5224($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5224);
    // 0x800A5780: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A5784: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A5788: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A578C: addiu       $v0, $v0, 0x5ECC
    ctx->r2 = ADD32(ctx->r2, 0X5ECC);
    // 0x800A5790: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800A5794: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800A5798: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A579C: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    // 0x800A57A0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A57A4: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A57A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A57AC: addiu       $v0, $v0, 0x5EE4
    ctx->r2 = ADD32(ctx->r2, 0X5EE4);
    // 0x800A57B0: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800A57B4: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A57B8: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A57BC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A57C0: addiu       $v0, $v0, 0x5EFC
    ctx->r2 = ADD32(ctx->r2, 0X5EFC);
    // 0x800A57C4: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x800A57C8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A57CC: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800A57D0: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A57D4: jal         0x80022EF0
    // 0x800A57D8: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80022EF0(rdram, ctx);
        goto after_2;
    // 0x800A57D8: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x800A57DC: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A57E0: ori         $v0, $v0, 0x3
    ctx->r2 = ctx->r2 | 0X3;
    // 0x800A57E4: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A57E8: lw          $a2, 0x5F30($a3)
    ctx->r6 = MEM_W(ctx->r7, 0X5F30);
    // 0x800A57EC: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800A57F0: lw          $v1, 0x5224($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5224);
    // 0x800A57F4: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800A57F8: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800A57FC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A5800: sll         $v0, $a0, 6
    ctx->r2 = S32(ctx->r4 << 6);
    // 0x800A5804: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x800A5808: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A580C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A5810: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x800A5814: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5818: addiu       $v0, $v0, 0x5E70
    ctx->r2 = ADD32(ctx->r2, 0X5E70);
    // 0x800A581C: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x800A5820: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800A5824: addiu       $a1, $a1, -0x2DBC
    ctx->r5 = ADD32(ctx->r5, -0X2DBC);
    // 0x800A5828: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A582C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A5830: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A5834: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A5838: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x800A583C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A5840: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x800A5844: beq         $v0, $zero, L_800A5878
    if (ctx->r2 == 0) {
        // 0x800A5848: sw          $a0, 0x5228($s1)
        MEM_W(0X5228, ctx->r17) = ctx->r4;
            goto L_800A5878;
    }
    // 0x800A5848: sw          $a0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r4;
    // 0x800A584C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A5850: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A5854: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800A5858: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A585C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A5860: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A5864: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800A5868: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800A586C: addiu       $v0, $a2, 0x8
    ctx->r2 = ADD32(ctx->r6, 0X8);
    // 0x800A5870: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A5874: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
L_800A5878:
    // 0x800A5878: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x800A587C: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800A5880: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800A5884: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800A5888: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A588C: jr          $ra
    // 0x800A5890: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800A5890: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
