#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80052DA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80052DA4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80052DA8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80052DAC: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80052DB0: addiu       $s4, $v0, 0x3BC0
    ctx->r20 = ADD32(ctx->r2, 0X3BC0);
    // 0x80052DB4: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80052DB8: lui         $s3, 0x8010
    ctx->r19 = S32(0X8010 << 16);
    // 0x80052DBC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80052DC0: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x80052DC4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80052DC8: lui         $s1, 0x8003
    ctx->r17 = S32(0X8003 << 16);
    // 0x80052DCC: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80052DD0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80052DD4: lw          $s0, 0x0($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X0);
L_80052DD8:
    // 0x80052DD8: beq         $s0, $zero, L_80052ECC
    if (ctx->r16 == 0) {
        // 0x80052DDC: nop
    
            goto L_80052ECC;
    }
    // 0x80052DDC: nop

    // 0x80052DE0: lbu         $v0, 0x85($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X85);
    // 0x80052DE4: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x80052DE8: sltiu       $v0, $v1, 0x5
    ctx->r2 = ctx->r3 < 0X5 ? 1 : 0;
    // 0x80052DEC: beq         $v0, $zero, L_80052EC0
    if (ctx->r2 == 0) {
        // 0x80052DF0: sll         $v0, $v1, 2
        ctx->r2 = S32(ctx->r3 << 2);
            goto L_80052EC0;
    }
    // 0x80052DF0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80052DF4: addu        $v0, $v0, $s4
    gpr jr_addend_80052DFC = ctx->r2;
    ctx->r2 = ADD32(ctx->r2, ctx->r20);
    // 0x80052DF8: lw          $v0, 0x0($v0)
    ctx->r2 = ADD32(ctx->r2, 0X0);
    // 0x80052DFC: jr          $v0
    // 0x80052E00: nop

    switch (jr_addend_80052DFC >> 2) {
        case 0: goto L_80052E04; break;
        case 1: goto L_80052E94; break;
        case 2: goto L_80052EB0; break;
        case 3: goto L_80052EB8; break;
        case 4: goto L_80052EC0; break;
        default: switch_error(__func__, 0x80052DFC, 0x80043BC0);
    }
    // 0x80052E00: nop

L_80052E04:
    // 0x80052E04: addiu       $a0, $s0, 0x10
    ctx->r4 = ADD32(ctx->r16, 0X10);
    // 0x80052E08: lw          $a1, 0x5228($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5228);
    // 0x80052E0C: lw          $v0, 0x5224($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5224);
    // 0x80052E10: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80052E14: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80052E18: jal         0x8002CEF0
    // 0x80052E1C: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_0;
    // 0x80052E1C: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_0:
    // 0x80052E20: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x80052E24: lw          $a0, 0x5F30($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5F30);
    // 0x80052E28: lw          $a1, 0x5228($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5228);
    // 0x80052E2C: lw          $v1, 0x5224($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X5224);
    // 0x80052E30: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80052E34: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x80052E38: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80052E3C: sll         $v0, $a1, 6
    ctx->r2 = S32(ctx->r5 << 6);
    // 0x80052E40: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80052E44: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80052E48: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x80052E4C: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80052E50: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80052E54: sw          $a0, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r4;
    // 0x80052E58: sw          $a1, 0x5228($s2)
    MEM_W(0X5228, ctx->r18) = ctx->r5;
    // 0x80052E5C: lh          $a0, 0x8($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X8);
    // 0x80052E60: lw          $v0, 0xC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC);
    // 0x80052E64: jalr        $v0
    // 0x80052E68: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x80052E68: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_1:
    // 0x80052E6C: lui         $a0, 0xD838
    ctx->r4 = S32(0XD838 << 16);
    // 0x80052E70: lw          $v0, 0x5F30($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X5F30);
    // 0x80052E74: ori         $a0, $a0, 0x2
    ctx->r4 = ctx->r4 | 0X2;
    // 0x80052E78: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80052E7C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80052E80: sw          $v0, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r2;
    // 0x80052E84: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80052E88: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80052E8C: j           L_80052EC0
    // 0x80052E90: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_80052EC0;
    // 0x80052E90: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_80052E94:
    // 0x80052E94: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80052E98: lh          $a0, 0x8($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X8);
    // 0x80052E9C: lw          $v0, 0xC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC);
    // 0x80052EA0: jalr        $v0
    // 0x80052EA4: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_2;
    // 0x80052EA4: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_2:
    // 0x80052EA8: j           L_80052EC0
    // 0x80052EAC: nop

        goto L_80052EC0;
    // 0x80052EAC: nop

L_80052EB0:
    // 0x80052EB0: j           L_80052EBC
    // 0x80052EB4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
        goto L_80052EBC;
    // 0x80052EB4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_80052EB8:
    // 0x80052EB8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_80052EBC:
    // 0x80052EBC: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
L_80052EC0:
    // 0x80052EC0: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x80052EC4: j           L_80052DD8
    // 0x80052EC8: nop

        goto L_80052DD8;
    // 0x80052EC8: nop

L_80052ECC:
    // 0x80052ECC: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80052ED0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80052ED4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80052ED8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80052EDC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80052EE0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80052EE4: jr          $ra
    // 0x80052EE8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80052EE8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
