#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008DE58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008DE58: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8008DE5C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8008DE60: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8008DE64: lbu         $v0, 0x84($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X84);
    // 0x8008DE68: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x8008DE6C: sltiu       $v0, $v1, 0x10
    ctx->r2 = ctx->r3 < 0X10 ? 1 : 0;
    // 0x8008DE70: beq         $v0, $zero, L_8008DF68
    if (ctx->r2 == 0) {
        // 0x8008DE74: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8008DF68;
    }
    // 0x8008DE74: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008DE78: addiu       $v0, $v0, -0x7350
    ctx->r2 = ADD32(ctx->r2, -0X7350);
    // 0x8008DE7C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008DE80: addu        $v1, $v1, $v0
    gpr jr_addend_8008DE88 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008DE84: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8008DE88: jr          $v0
    // 0x8008DE8C: nop

    switch (jr_addend_8008DE88 >> 2) {
        case 0: goto L_8008DE90; break;
        case 1: goto L_8008DE9C; break;
        case 2: goto L_8008DEA8; break;
        case 3: goto L_8008DEB4; break;
        case 4: goto L_8008DEC0; break;
        case 5: goto L_8008DED8; break;
        case 6: goto L_8008DECC; break;
        case 7: goto L_8008DEE4; break;
        case 8: goto L_8008DF4C; break;
        case 9: goto L_8008DEF0; break;
        case 10: goto L_8008DF68; break;
        case 11: goto L_8008DF30; break;
        case 12: goto L_8008DF30; break;
        case 13: goto L_8008DEFC; break;
        case 14: goto L_8008DF08; break;
        case 15: goto L_8008DF14; break;
        default: switch_error(__func__, 0x8008DE88, 0x80048CB0);
    }
    // 0x8008DE8C: nop

L_8008DE90:
    // 0x8008DE90: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DE94: j           L_8008DF54
    // 0x8008DE98: addiu       $v0, $v0, 0x3330
    ctx->r2 = ADD32(ctx->r2, 0X3330);
        goto L_8008DF54;
    // 0x8008DE98: addiu       $v0, $v0, 0x3330
    ctx->r2 = ADD32(ctx->r2, 0X3330);
L_8008DE9C:
    // 0x8008DE9C: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEA0: j           L_8008DF54
    // 0x8008DEA4: addiu       $v0, $v0, 0x138
    ctx->r2 = ADD32(ctx->r2, 0X138);
        goto L_8008DF54;
    // 0x8008DEA4: addiu       $v0, $v0, 0x138
    ctx->r2 = ADD32(ctx->r2, 0X138);
L_8008DEA8:
    // 0x8008DEA8: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEAC: j           L_8008DF54
    // 0x8008DEB0: addiu       $v0, $v0, -0x2D8
    ctx->r2 = ADD32(ctx->r2, -0X2D8);
        goto L_8008DF54;
    // 0x8008DEB0: addiu       $v0, $v0, -0x2D8
    ctx->r2 = ADD32(ctx->r2, -0X2D8);
L_8008DEB4:
    // 0x8008DEB4: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEB8: j           L_8008DF54
    // 0x8008DEBC: addiu       $v0, $v0, 0x22B0
    ctx->r2 = ADD32(ctx->r2, 0X22B0);
        goto L_8008DF54;
    // 0x8008DEBC: addiu       $v0, $v0, 0x22B0
    ctx->r2 = ADD32(ctx->r2, 0X22B0);
L_8008DEC0:
    // 0x8008DEC0: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEC4: j           L_8008DF54
    // 0x8008DEC8: addiu       $v0, $v0, 0x37B0
    ctx->r2 = ADD32(ctx->r2, 0X37B0);
        goto L_8008DF54;
    // 0x8008DEC8: addiu       $v0, $v0, 0x37B0
    ctx->r2 = ADD32(ctx->r2, 0X37B0);
L_8008DECC:
    // 0x8008DECC: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DED0: j           L_8008DF54
    // 0x8008DED4: addiu       $v0, $v0, -0x908
    ctx->r2 = ADD32(ctx->r2, -0X908);
        goto L_8008DF54;
    // 0x8008DED4: addiu       $v0, $v0, -0x908
    ctx->r2 = ADD32(ctx->r2, -0X908);
L_8008DED8:
    // 0x8008DED8: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEDC: j           L_8008DF54
    // 0x8008DEE0: addiu       $v0, $v0, 0x27E8
    ctx->r2 = ADD32(ctx->r2, 0X27E8);
        goto L_8008DF54;
    // 0x8008DEE0: addiu       $v0, $v0, 0x27E8
    ctx->r2 = ADD32(ctx->r2, 0X27E8);
L_8008DEE4:
    // 0x8008DEE4: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEE8: j           L_8008DF54
    // 0x8008DEEC: addiu       $v0, $v0, 0x5C0
    ctx->r2 = ADD32(ctx->r2, 0X5C0);
        goto L_8008DF54;
    // 0x8008DEEC: addiu       $v0, $v0, 0x5C0
    ctx->r2 = ADD32(ctx->r2, 0X5C0);
L_8008DEF0:
    // 0x8008DEF0: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DEF4: j           L_8008DF54
    // 0x8008DEF8: addiu       $v0, $v0, 0x1418
    ctx->r2 = ADD32(ctx->r2, 0X1418);
        goto L_8008DF54;
    // 0x8008DEF8: addiu       $v0, $v0, 0x1418
    ctx->r2 = ADD32(ctx->r2, 0X1418);
L_8008DEFC:
    // 0x8008DEFC: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DF00: j           L_8008DF1C
    // 0x8008DF04: addiu       $v0, $v0, 0x2A58
    ctx->r2 = ADD32(ctx->r2, 0X2A58);
        goto L_8008DF1C;
    // 0x8008DF04: addiu       $v0, $v0, 0x2A58
    ctx->r2 = ADD32(ctx->r2, 0X2A58);
L_8008DF08:
    // 0x8008DF08: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DF0C: j           L_8008DF1C
    // 0x8008DF10: addiu       $v0, $v0, 0x2C48
    ctx->r2 = ADD32(ctx->r2, 0X2C48);
        goto L_8008DF1C;
    // 0x8008DF10: addiu       $v0, $v0, 0x2C48
    ctx->r2 = ADD32(ctx->r2, 0X2C48);
L_8008DF14:
    // 0x8008DF14: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DF18: addiu       $v0, $v0, 0x2EA0
    ctx->r2 = ADD32(ctx->r2, 0X2EA0);
L_8008DF1C:
    // 0x8008DF1C: sw          $v0, 0x94($a1)
    MEM_W(0X94, ctx->r5) = ctx->r2;
    // 0x8008DF20: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008DF24: addiu       $v0, $v0, 0x6EF8
    ctx->r2 = ADD32(ctx->r2, 0X6EF8);
    // 0x8008DF28: j           L_8008DF88
    // 0x8008DF2C: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
        goto L_8008DF88;
    // 0x8008DF2C: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
L_8008DF30:
    // 0x8008DF30: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8008DF34: addiu       $v0, $v0, 0x3770
    ctx->r2 = ADD32(ctx->r2, 0X3770);
    // 0x8008DF38: sw          $v0, 0x94($a1)
    MEM_W(0X94, ctx->r5) = ctx->r2;
    // 0x8008DF3C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008DF40: addiu       $v0, $v0, 0x6F80
    ctx->r2 = ADD32(ctx->r2, 0X6F80);
    // 0x8008DF44: j           L_8008DF88
    // 0x8008DF48: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
        goto L_8008DF88;
    // 0x8008DF48: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
L_8008DF4C:
    // 0x8008DF4C: lui         $v0, 0x401
    ctx->r2 = S32(0X401 << 16);
    // 0x8008DF50: addiu       $v0, $v0, 0xF38
    ctx->r2 = ADD32(ctx->r2, 0XF38);
L_8008DF54:
    // 0x8008DF54: sw          $v0, 0x94($a1)
    MEM_W(0X94, ctx->r5) = ctx->r2;
    // 0x8008DF58: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008DF5C: addiu       $v0, $v0, 0x6E70
    ctx->r2 = ADD32(ctx->r2, 0X6E70);
    // 0x8008DF60: j           L_8008DF88
    // 0x8008DF64: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
        goto L_8008DF88;
    // 0x8008DF64: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
L_8008DF68:
    // 0x8008DF68: beq         $a1, $zero, L_8008DF88
    if (ctx->r5 == 0) {
        // 0x8008DF6C: nop
    
            goto L_8008DF88;
    }
    // 0x8008DF6C: nop

    // 0x8008DF70: lw          $v0, 0x88($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X88);
    // 0x8008DF74: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008DF78: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008DF7C: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x8008DF80: jalr        $v0
    // 0x8008DF84: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8008DF84: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
L_8008DF88:
    // 0x8008DF88: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8008DF8C: jr          $ra
    // 0x8008DF90: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8008DF90: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
