#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA224(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA224: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800BA228: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800BA22C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800BA230: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BA234: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BA238: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800BA23C: addiu       $s0, $s0, 0x240
    ctx->r16 = ADD32(ctx->r16, 0X240);
    // 0x800BA240: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BA244: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BA248: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800BA24C: jal         0x800284C0
    // 0x800BA250: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800BA250: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_0:
    // 0x800BA254: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BA258: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA25C: addiu       $s0, $v0, 0x170
    ctx->r16 = ADD32(ctx->r2, 0X170);
    // 0x800BA260: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BA264: jal         0x80020240
    // 0x800BA268: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_80020240(rdram, ctx);
        goto after_1;
    // 0x800BA268: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800BA26C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800BA270: bne         $v0, $v1, L_800BA280
    if (ctx->r2 != ctx->r3) {
        // 0x800BA274: nop
    
            goto L_800BA280;
    }
    // 0x800BA274: nop

L_800BA278:
    // 0x800BA278: j           L_800BA304
    // 0x800BA27C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
        goto L_800BA304;
    // 0x800BA27C: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
L_800BA280:
    // 0x800BA280: jal         0x800218F0
    // 0x800BA284: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800218F0(rdram, ctx);
        goto after_2;
    // 0x800BA284: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x800BA288: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BA28C: sltiu       $v0, $v1, 0xB
    ctx->r2 = ctx->r3 < 0XB ? 1 : 0;
    // 0x800BA290: beq         $v0, $zero, L_800BA304
    if (ctx->r2 == 0) {
        // 0x800BA294: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800BA304;
    }
    // 0x800BA294: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BA298: addiu       $v0, $v0, -0x5140
    ctx->r2 = ADD32(ctx->r2, -0X5140);
    // 0x800BA29C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BA2A0: addu        $v1, $v1, $v0
    gpr jr_addend_800BA2A8 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA2A4: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800BA2A8: jr          $v0
    // 0x800BA2AC: nop

    switch (jr_addend_800BA2A8 >> 2) {
        case 0: goto L_800BA2B0; break;
        case 1: goto L_800BA278; break;
        case 2: goto L_800BA2F8; break;
        case 3: goto L_800BA300; break;
        case 4: goto L_800BA300; break;
        case 5: goto L_800BA300; break;
        case 6: goto L_800BA304; break;
        case 7: goto L_800BA304; break;
        case 8: goto L_800BA304; break;
        case 9: goto L_800BA304; break;
        case 10: goto L_800BA300; break;
        default: switch_error(__func__, 0x800BA2A8, 0x8004AEC0);
    }
    // 0x800BA2AC: nop

L_800BA2B0:
    // 0x800BA2B0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BA2B4: addiu       $a0, $a0, 0x240
    ctx->r4 = ADD32(ctx->r4, 0X240);
    // 0x800BA2B8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BA2BC: addiu       $a1, $a1, 0x170
    ctx->r5 = ADD32(ctx->r5, 0X170);
    // 0x800BA2C0: jal         0x80020240
    // 0x800BA2C4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80020240(rdram, ctx);
        goto after_3;
    // 0x800BA2C4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_3:
    // 0x800BA2C8: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BA2CC: sltiu       $v0, $v1, 0xC
    ctx->r2 = ctx->r3 < 0XC ? 1 : 0;
    // 0x800BA2D0: beq         $v0, $zero, L_800BA304
    if (ctx->r2 == 0) {
        // 0x800BA2D4: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800BA304;
    }
    // 0x800BA2D4: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BA2D8: addiu       $v0, $v0, -0x5110
    ctx->r2 = ADD32(ctx->r2, -0X5110);
    // 0x800BA2DC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BA2E0: addu        $v1, $v1, $v0
    gpr jr_addend_800BA2E8 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA2E4: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800BA2E8: jr          $v0
    // 0x800BA2EC: nop

    switch (jr_addend_800BA2E8 >> 2) {
        case 0: goto L_800BA2F0; break;
        case 1: goto L_800BA278; break;
        case 2: goto L_800BA2F8; break;
        case 3: goto L_800BA304; break;
        case 4: goto L_800BA300; break;
        case 5: goto L_800BA304; break;
        case 6: goto L_800BA304; break;
        case 7: goto L_800BA304; break;
        case 8: goto L_800BA304; break;
        case 9: goto L_800BA304; break;
        case 10: goto L_800BA300; break;
        case 11: goto L_800BA278; break;
        default: switch_error(__func__, 0x800BA2E8, 0x8004AEF0);
    }
    // 0x800BA2EC: nop

L_800BA2F0:
    // 0x800BA2F0: j           L_800BA304
    // 0x800BA2F4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
        goto L_800BA304;
    // 0x800BA2F4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
L_800BA2F8:
    // 0x800BA2F8: j           L_800BA304
    // 0x800BA2FC: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
        goto L_800BA304;
    // 0x800BA2FC: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
L_800BA300:
    // 0x800BA300: addiu       $s1, $zero, 0x5
    ctx->r17 = ADD32(0, 0X5);
L_800BA304:
    // 0x800BA304: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BA308: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800BA30C: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BA310: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BA314: jal         0x800284C0
    // 0x800BA318: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x800BA318: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_4:
    // 0x800BA31C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800BA320: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800BA324: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800BA328: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800BA32C: jr          $ra
    // 0x800BA330: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800BA330: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
