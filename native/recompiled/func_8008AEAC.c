#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008AEAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008AEAC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8008AEB0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008AEB4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008AEB8: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8008AEBC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008AEC0: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8008AEC4: bne         $v0, $zero, L_8008AFEC
    if (ctx->r2 != 0) {
        // 0x8008AEC8: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8008AFEC;
    }
    // 0x8008AEC8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008AECC: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x8008AED0: beq         $v0, $zero, L_8008AEE0
    if (ctx->r2 == 0) {
        // 0x8008AED4: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8008AEE0;
    }
    // 0x8008AED4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008AED8: j           L_8008AFF0
    // 0x8008AEDC: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8008AFF0;
    // 0x8008AEDC: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8008AEE0:
    // 0x8008AEE0: lbu         $v1, 0xC4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XC4);
    // 0x8008AEE4: bne         $v1, $zero, L_8008AF54
    if (ctx->r3 != 0) {
        // 0x8008AEE8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8008AF54;
    }
    // 0x8008AEE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008AEEC: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
L_8008AEF0:
    // 0x8008AEF0: jal         0x80013C20
    // 0x8008AEF4: nop

    func_80013C20(rdram, ctx);
        goto after_0;
    // 0x8008AEF4: nop

    after_0:
    // 0x8008AEF8: lw          $v1, 0x6E1C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X6E1C);
    // 0x8008AEFC: andi        $a0, $v0, 0x1
    ctx->r4 = ctx->r2 & 0X1;
    // 0x8008AF00: beq         $a0, $v1, L_8008AEF0
    if (ctx->r4 == ctx->r3) {
        // 0x8008AF04: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8008AEF0;
    }
    // 0x8008AF04: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008AF08: sw          $a0, 0x6E1C($v0)
    MEM_W(0X6E1C, ctx->r2) = ctx->r4;
    // 0x8008AF0C: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x8008AF10: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8008AF14: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8008AF18: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x8008AF1C: lw          $a1, 0x94($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X94);
    // 0x8008AF20: lw          $a2, 0x98($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X98);
    // 0x8008AF24: lw          $a3, 0x9C($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X9C);
    // 0x8008AF28: sw          $a1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r5;
    // 0x8008AF2C: sw          $a2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r6;
    // 0x8008AF30: sw          $a3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r7;
    // 0x8008AF34: lw          $a1, 0xAC($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XAC);
    // 0x8008AF38: lw          $a2, 0xB0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XB0);
    // 0x8008AF3C: lw          $a3, 0xB4($v0)
    ctx->r7 = MEM_W(ctx->r2, 0XB4);
    // 0x8008AF40: sw          $a1, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r5;
    // 0x8008AF44: sw          $a2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r6;
    // 0x8008AF48: sw          $a3, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r7;
    // 0x8008AF4C: j           L_8008AF8C
    // 0x8008AF50: nop

        goto L_8008AF8C;
    // 0x8008AF50: nop

L_8008AF54:
    // 0x8008AF54: bne         $v1, $v0, L_8008AF8C
    if (ctx->r3 != ctx->r2) {
        // 0x8008AF58: nop
    
            goto L_8008AF8C;
    }
    // 0x8008AF58: nop

    // 0x8008AF5C: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x8008AF60: lw          $a2, 0x98($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X98);
    // 0x8008AF64: lw          $a3, 0x9C($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X9C);
    // 0x8008AF68: sw          $a1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r5;
    // 0x8008AF6C: sw          $a2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r6;
    // 0x8008AF70: sw          $a3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r7;
    // 0x8008AF74: lw          $a1, 0xAC($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XAC);
    // 0x8008AF78: lw          $a2, 0xB0($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XB0);
    // 0x8008AF7C: lw          $a3, 0xB4($s1)
    ctx->r7 = MEM_W(ctx->r17, 0XB4);
    // 0x8008AF80: sw          $a1, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r5;
    // 0x8008AF84: sw          $a2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r6;
    // 0x8008AF88: sw          $a3, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r7;
L_8008AF8C:
    // 0x8008AF8C: jal         0x80013C20
    // 0x8008AF90: nop

    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8008AF90: nop

    after_1:
    // 0x8008AF94: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008AF98: lui         $s0, 0x8888
    ctx->r16 = S32(0X8888 << 16);
    // 0x8008AF9C: ori         $s0, $s0, 0x8889
    ctx->r16 = ctx->r16 | 0X8889;
    // 0x8008AFA0: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008AFA4: mfhi        $a1
    ctx->r5 = hi;
    // 0x8008AFA8: srl         $a0, $a1, 5
    ctx->r4 = S32(U32(ctx->r5) >> 5);
    // 0x8008AFAC: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008AFB0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008AFB4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008AFB8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008AFBC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008AFC0: jal         0x80013C20
    // 0x8008AFC4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8008AFC4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    after_2:
    // 0x8008AFC8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008AFCC: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008AFD0: mfhi        $a1
    ctx->r5 = hi;
    // 0x8008AFD4: srl         $a0, $a1, 4
    ctx->r4 = S32(U32(ctx->r5) >> 4);
    // 0x8008AFD8: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008AFDC: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008AFE0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8008AFE4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008AFE8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
L_8008AFEC:
    // 0x8008AFEC: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
L_8008AFF0:
    // 0x8008AFF0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8008AFF4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008AFF8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008AFFC: jr          $ra
    // 0x8008B000: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8008B000: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
