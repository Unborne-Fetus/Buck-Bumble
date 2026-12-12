#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AFE28(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AFE28: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800AFE2C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AFE30: addiu       $v0, $a2, 0x5F00
    ctx->r2 = ADD32(ctx->r6, 0X5F00);
    // 0x800AFE34: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800AFE38: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800AFE3C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AFE40: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AFE44: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x800AFE48: andi        $a1, $v0, 0xF00
    ctx->r5 = ctx->r2 & 0XF00;
    // 0x800AFE4C: beq         $a1, $zero, L_800B026C
    if (ctx->r5 == 0) {
        // 0x800AFE50: addu        $s2, $a0, $zero
        ctx->r18 = ADD32(ctx->r4, 0);
            goto L_800B026C;
    }
    // 0x800AFE50: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800AFE54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFE58: lw          $v1, 0x7A58($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A58);
    // 0x800AFE5C: bne         $v1, $zero, L_800AFFD0
    if (ctx->r3 != 0) {
        // 0x800AFE60: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AFFD0;
    }
    // 0x800AFE60: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFE64: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFE68: lw          $a0, -0x1894($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1894);
    // 0x800AFE6C: andi        $v0, $a0, 0x2000
    ctx->r2 = ctx->r4 & 0X2000;
    // 0x800AFE70: beq         $v0, $zero, L_800AFE9C
    if (ctx->r2 == 0) {
        // 0x800AFE74: nop
    
            goto L_800AFE9C;
    }
    // 0x800AFE74: nop

    // 0x800AFE78: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800AFE7C: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800AFE80: bne         $v0, $zero, L_800AFE90
    if (ctx->r2 != 0) {
        // 0x800AFE84: addiu       $v0, $zero, -0x2001
        ctx->r2 = ADD32(0, -0X2001);
            goto L_800AFE90;
    }
    // 0x800AFE84: addiu       $v0, $zero, -0x2001
    ctx->r2 = ADD32(0, -0X2001);
    // 0x800AFE88: j           L_800AFEB4
    // 0x800AFE8C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
        goto L_800AFEB4;
    // 0x800AFE8C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800AFE90:
    // 0x800AFE90: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800AFE94: j           L_800AFEB0
    // 0x800AFE98: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
        goto L_800AFEB0;
    // 0x800AFE98: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
L_800AFE9C:
    // 0x800AFE9C: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800AFEA0: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800AFEA4: bne         $v0, $zero, L_800AFEB4
    if (ctx->r2 != 0) {
        // 0x800AFEA8: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800AFEB4;
    }
    // 0x800AFEA8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800AFEAC: xor         $v0, $a1, $a0
    ctx->r2 = ctx->r5 ^ ctx->r4;
L_800AFEB0:
    // 0x800AFEB0: sltiu       $v1, $v0, 0x1
    ctx->r3 = ctx->r2 < 0X1 ? 1 : 0;
L_800AFEB4:
    // 0x800AFEB4: beq         $v1, $zero, L_800AFED0
    if (ctx->r3 == 0) {
        // 0x800AFEB8: lui         $a1, 0x8010
        ctx->r5 = S32(0X8010 << 16);
            goto L_800AFED0;
    }
    // 0x800AFEB8: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFEBC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFEC0: lw          $v0, 0x7A58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7A58);
    // 0x800AFEC4: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AFEC8: j           L_800AFFC4
    // 0x800AFECC: sw          $v1, 0x7A5C($a1)
    MEM_W(0X7A5C, ctx->r5) = ctx->r3;
        goto L_800AFFC4;
    // 0x800AFECC: sw          $v1, 0x7A5C($a1)
    MEM_W(0X7A5C, ctx->r5) = ctx->r3;
L_800AFED0:
    // 0x800AFED0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AFED4: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800AFED8: addiu       $v0, $a1, 0x5F00
    ctx->r2 = ADD32(ctx->r5, 0X5F00);
    // 0x800AFEDC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x800AFEE0: lw          $a0, -0x1884($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X1884);
    // 0x800AFEE4: andi        $a2, $v0, 0xF00
    ctx->r6 = ctx->r2 & 0XF00;
    // 0x800AFEE8: andi        $v0, $a0, 0x2000
    ctx->r2 = ctx->r4 & 0X2000;
    // 0x800AFEEC: beq         $v0, $zero, L_800AFF18
    if (ctx->r2 == 0) {
        // 0x800AFEF0: nop
    
            goto L_800AFF18;
    }
    // 0x800AFEF0: nop

    // 0x800AFEF4: lhu         $v0, 0x5F00($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X5F00);
    // 0x800AFEF8: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800AFEFC: bne         $v0, $zero, L_800AFF0C
    if (ctx->r2 != 0) {
        // 0x800AFF00: addiu       $v0, $zero, -0x2001
        ctx->r2 = ADD32(0, -0X2001);
            goto L_800AFF0C;
    }
    // 0x800AFF00: addiu       $v0, $zero, -0x2001
    ctx->r2 = ADD32(0, -0X2001);
    // 0x800AFF04: j           L_800AFF30
    // 0x800AFF08: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
        goto L_800AFF30;
    // 0x800AFF08: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800AFF0C:
    // 0x800AFF0C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800AFF10: j           L_800AFF2C
    // 0x800AFF14: xor         $v0, $a2, $v0
    ctx->r2 = ctx->r6 ^ ctx->r2;
        goto L_800AFF2C;
    // 0x800AFF14: xor         $v0, $a2, $v0
    ctx->r2 = ctx->r6 ^ ctx->r2;
L_800AFF18:
    // 0x800AFF18: lhu         $v0, 0x5F00($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X5F00);
    // 0x800AFF1C: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800AFF20: bne         $v0, $zero, L_800AFF30
    if (ctx->r2 != 0) {
        // 0x800AFF24: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800AFF30;
    }
    // 0x800AFF24: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800AFF28: xor         $v0, $a2, $a0
    ctx->r2 = ctx->r6 ^ ctx->r4;
L_800AFF2C:
    // 0x800AFF2C: sltiu       $v1, $v0, 0x1
    ctx->r3 = ctx->r2 < 0X1 ? 1 : 0;
L_800AFF30:
    // 0x800AFF30: beq         $v1, $zero, L_800AFF4C
    if (ctx->r3 == 0) {
        // 0x800AFF34: lui         $a1, 0x8010
        ctx->r5 = S32(0X8010 << 16);
            goto L_800AFF4C;
    }
    // 0x800AFF34: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFF38: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFF3C: lw          $v0, 0x7A58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7A58);
    // 0x800AFF40: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AFF44: j           L_800AFFC4
    // 0x800AFF48: sw          $v1, 0x7A60($a1)
    MEM_W(0X7A60, ctx->r5) = ctx->r3;
        goto L_800AFFC4;
    // 0x800AFF48: sw          $v1, 0x7A60($a1)
    MEM_W(0X7A60, ctx->r5) = ctx->r3;
L_800AFF4C:
    // 0x800AFF4C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AFF50: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800AFF54: addiu       $v0, $a1, 0x5F00
    ctx->r2 = ADD32(ctx->r5, 0X5F00);
    // 0x800AFF58: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x800AFF5C: lw          $a0, -0x1864($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X1864);
    // 0x800AFF60: andi        $a2, $v0, 0xF00
    ctx->r6 = ctx->r2 & 0XF00;
    // 0x800AFF64: andi        $v0, $a0, 0x2000
    ctx->r2 = ctx->r4 & 0X2000;
    // 0x800AFF68: beq         $v0, $zero, L_800AFF94
    if (ctx->r2 == 0) {
        // 0x800AFF6C: nop
    
            goto L_800AFF94;
    }
    // 0x800AFF6C: nop

    // 0x800AFF70: lhu         $v0, 0x5F00($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X5F00);
    // 0x800AFF74: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800AFF78: bne         $v0, $zero, L_800AFF88
    if (ctx->r2 != 0) {
        // 0x800AFF7C: addiu       $v0, $zero, -0x2001
        ctx->r2 = ADD32(0, -0X2001);
            goto L_800AFF88;
    }
    // 0x800AFF7C: addiu       $v0, $zero, -0x2001
    ctx->r2 = ADD32(0, -0X2001);
    // 0x800AFF80: j           L_800AFFAC
    // 0x800AFF84: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
        goto L_800AFFAC;
    // 0x800AFF84: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800AFF88:
    // 0x800AFF88: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800AFF8C: j           L_800AFFA8
    // 0x800AFF90: xor         $v0, $a2, $v0
    ctx->r2 = ctx->r6 ^ ctx->r2;
        goto L_800AFFA8;
    // 0x800AFF90: xor         $v0, $a2, $v0
    ctx->r2 = ctx->r6 ^ ctx->r2;
L_800AFF94:
    // 0x800AFF94: lhu         $v0, 0x5F00($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X5F00);
    // 0x800AFF98: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800AFF9C: bne         $v0, $zero, L_800AFFAC
    if (ctx->r2 != 0) {
        // 0x800AFFA0: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800AFFAC;
    }
    // 0x800AFFA0: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800AFFA4: xor         $v0, $a2, $a0
    ctx->r2 = ctx->r6 ^ ctx->r4;
L_800AFFA8:
    // 0x800AFFA8: sltiu       $v1, $v0, 0x1
    ctx->r3 = ctx->r2 < 0X1 ? 1 : 0;
L_800AFFAC:
    // 0x800AFFAC: beq         $v1, $zero, L_800B026C
    if (ctx->r3 == 0) {
        // 0x800AFFB0: lui         $a1, 0x8010
        ctx->r5 = S32(0X8010 << 16);
            goto L_800B026C;
    }
    // 0x800AFFB0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AFFB4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AFFB8: lw          $v0, 0x7A58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7A58);
    // 0x800AFFBC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800AFFC0: sw          $v1, 0x7A64($a1)
    MEM_W(0X7A64, ctx->r5) = ctx->r3;
L_800AFFC4:
    // 0x800AFFC4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AFFC8: j           L_800B026C
    // 0x800AFFCC: sw          $v0, 0x7A58($a0)
    MEM_W(0X7A58, ctx->r4) = ctx->r2;
        goto L_800B026C;
    // 0x800AFFCC: sw          $v0, 0x7A58($a0)
    MEM_W(0X7A58, ctx->r4) = ctx->r2;
L_800AFFD0:
    // 0x800AFFD0: lw          $v0, 0x7A5C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A5C);
    // 0x800AFFD4: beq         $v0, $zero, L_800B00A4
    if (ctx->r2 == 0) {
        // 0x800AFFD8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B00A4;
    }
    // 0x800AFFD8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AFFDC: addiu       $v0, $v0, -0x1894
    ctx->r2 = ADD32(ctx->r2, -0X1894);
    // 0x800AFFE0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AFFE4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AFFE8: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AFFEC: andi        $v0, $v1, 0x2000
    ctx->r2 = ctx->r3 & 0X2000;
    // 0x800AFFF0: beq         $v0, $zero, L_800B001C
    if (ctx->r2 == 0) {
        // 0x800AFFF4: nop
    
            goto L_800B001C;
    }
    // 0x800AFFF4: nop

    // 0x800AFFF8: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800AFFFC: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800B0000: bne         $v0, $zero, L_800B0010
    if (ctx->r2 != 0) {
        // 0x800B0004: addiu       $v0, $zero, -0x2001
        ctx->r2 = ADD32(0, -0X2001);
            goto L_800B0010;
    }
    // 0x800B0004: addiu       $v0, $zero, -0x2001
    ctx->r2 = ADD32(0, -0X2001);
    // 0x800B0008: j           L_800B0034
    // 0x800B000C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
        goto L_800B0034;
    // 0x800B000C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B0010:
    // 0x800B0010: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x800B0014: j           L_800B0030
    // 0x800B0018: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
        goto L_800B0030;
    // 0x800B0018: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
L_800B001C:
    // 0x800B001C: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800B0020: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800B0024: bne         $v0, $zero, L_800B0034
    if (ctx->r2 != 0) {
        // 0x800B0028: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B0034;
    }
    // 0x800B0028: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B002C: xor         $v0, $a1, $v1
    ctx->r2 = ctx->r5 ^ ctx->r3;
L_800B0030:
    // 0x800B0030: sltiu       $a0, $v0, 0x1
    ctx->r4 = ctx->r2 < 0X1 ? 1 : 0;
L_800B0034:
    // 0x800B0034: beq         $a0, $zero, L_800B0090
    if (ctx->r4 == 0) {
        // 0x800B0038: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B0090;
    }
    // 0x800B0038: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B003C: lw          $v0, 0x7A58($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7A58);
    // 0x800B0040: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B0044: jal         0x80019E80
    // 0x800B0048: sw          $v0, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B0048: sw          $v0, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = ctx->r2;
    after_0:
    // 0x800B004C: sw          $v0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r2;
    // 0x800B0050: sw          $v1, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->r3;
    // 0x800B0054: lw          $v1, 0x7A58($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7A58);
    // 0x800B0058: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B005C: bne         $v1, $v0, L_800B026C
    if (ctx->r3 != ctx->r2) {
        // 0x800B0060: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B026C;
    }
    // 0x800B0060: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B0064: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B0068: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B006C: addiu       $a2, $zero, 0x1F
    ctx->r6 = ADD32(0, 0X1F);
    // 0x800B0070: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800B0074: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B0078: jal         0x800503E8
    // 0x800B007C: sw          $v0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r2;
    func_800503E8(rdram, ctx);
        goto after_1;
    // 0x800B007C: sw          $v0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r2;
    after_1:
    // 0x800B0080: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0084: sw          $zero, 0x7A5C($v0)
    MEM_W(0X7A5C, ctx->r2) = 0;
    // 0x800B0088: j           L_800B026C
    // 0x800B008C: sw          $zero, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = 0;
        goto L_800B026C;
    // 0x800B008C: sw          $zero, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = 0;
L_800B0090:
    // 0x800B0090: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0094: sw          $zero, 0x7A58($v0)
    MEM_W(0X7A58, ctx->r2) = 0;
    // 0x800B0098: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B009C: j           L_800B026C
    // 0x800B00A0: sw          $zero, 0x7A5C($v0)
    MEM_W(0X7A5C, ctx->r2) = 0;
        goto L_800B026C;
    // 0x800B00A0: sw          $zero, 0x7A5C($v0)
    MEM_W(0X7A5C, ctx->r2) = 0;
L_800B00A4:
    // 0x800B00A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B00A8: lw          $v0, 0x7A60($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A60);
    // 0x800B00AC: beq         $v0, $zero, L_800B0184
    if (ctx->r2 == 0) {
        // 0x800B00B0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B0184;
    }
    // 0x800B00B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B00B4: addiu       $v0, $v0, -0x1884
    ctx->r2 = ADD32(ctx->r2, -0X1884);
    // 0x800B00B8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B00BC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B00C0: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800B00C4: andi        $v0, $v1, 0x2000
    ctx->r2 = ctx->r3 & 0X2000;
    // 0x800B00C8: beq         $v0, $zero, L_800B00F4
    if (ctx->r2 == 0) {
        // 0x800B00CC: nop
    
            goto L_800B00F4;
    }
    // 0x800B00CC: nop

    // 0x800B00D0: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800B00D4: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800B00D8: bne         $v0, $zero, L_800B00E8
    if (ctx->r2 != 0) {
        // 0x800B00DC: addiu       $v0, $zero, -0x2001
        ctx->r2 = ADD32(0, -0X2001);
            goto L_800B00E8;
    }
    // 0x800B00DC: addiu       $v0, $zero, -0x2001
    ctx->r2 = ADD32(0, -0X2001);
    // 0x800B00E0: j           L_800B010C
    // 0x800B00E4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
        goto L_800B010C;
    // 0x800B00E4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B00E8:
    // 0x800B00E8: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x800B00EC: j           L_800B0108
    // 0x800B00F0: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
        goto L_800B0108;
    // 0x800B00F0: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
L_800B00F4:
    // 0x800B00F4: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800B00F8: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800B00FC: bne         $v0, $zero, L_800B010C
    if (ctx->r2 != 0) {
        // 0x800B0100: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B010C;
    }
    // 0x800B0100: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B0104: xor         $v0, $a1, $v1
    ctx->r2 = ctx->r5 ^ ctx->r3;
L_800B0108:
    // 0x800B0108: sltiu       $a0, $v0, 0x1
    ctx->r4 = ctx->r2 < 0X1 ? 1 : 0;
L_800B010C:
    // 0x800B010C: beq         $a0, $zero, L_800B0170
    if (ctx->r4 == 0) {
        // 0x800B0110: lui         $s1, 0x8010
        ctx->r17 = S32(0X8010 << 16);
            goto L_800B0170;
    }
    // 0x800B0110: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800B0114: lw          $v0, 0x7A58($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X7A58);
    // 0x800B0118: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B011C: jal         0x80019E80
    // 0x800B0120: sw          $v0, 0x7A58($s1)
    MEM_W(0X7A58, ctx->r17) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800B0120: sw          $v0, 0x7A58($s1)
    MEM_W(0X7A58, ctx->r17) = ctx->r2;
    after_2:
    // 0x800B0124: sw          $v0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r2;
    // 0x800B0128: sw          $v1, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->r3;
    // 0x800B012C: lw          $v1, 0x7A58($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X7A58);
    // 0x800B0130: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800B0134: bne         $v1, $v0, L_800B026C
    if (ctx->r3 != ctx->r2) {
        // 0x800B0138: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B026C;
    }
    // 0x800B0138: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B013C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B0140: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B0144: addiu       $a2, $zero, 0x1F
    ctx->r6 = ADD32(0, 0X1F);
    // 0x800B0148: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800B014C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x800B0150: jal         0x800503E8
    // 0x800B0154: sw          $s0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->r16;
    func_800503E8(rdram, ctx);
        goto after_3;
    // 0x800B0154: sw          $s0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->r16;
    after_3:
    // 0x800B0158: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B015C: sb          $s0, 0x598D($v0)
    MEM_B(0X598D, ctx->r2) = ctx->r16;
    // 0x800B0160: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0164: sw          $zero, 0x7A60($v0)
    MEM_W(0X7A60, ctx->r2) = 0;
    // 0x800B0168: j           L_800B026C
    // 0x800B016C: sw          $zero, 0x7A58($s1)
    MEM_W(0X7A58, ctx->r17) = 0;
        goto L_800B026C;
    // 0x800B016C: sw          $zero, 0x7A58($s1)
    MEM_W(0X7A58, ctx->r17) = 0;
L_800B0170:
    // 0x800B0170: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0174: sw          $zero, 0x7A58($v0)
    MEM_W(0X7A58, ctx->r2) = 0;
    // 0x800B0178: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B017C: j           L_800B026C
    // 0x800B0180: sw          $zero, 0x7A60($v0)
    MEM_W(0X7A60, ctx->r2) = 0;
        goto L_800B026C;
    // 0x800B0180: sw          $zero, 0x7A60($v0)
    MEM_W(0X7A60, ctx->r2) = 0;
L_800B0184:
    // 0x800B0184: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0188: lw          $v0, 0x7A64($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A64);
    // 0x800B018C: beq         $v0, $zero, L_800B026C
    if (ctx->r2 == 0) {
        // 0x800B0190: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B026C;
    }
    // 0x800B0190: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0194: addiu       $v0, $v0, -0x1864
    ctx->r2 = ADD32(ctx->r2, -0X1864);
    // 0x800B0198: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B019C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B01A0: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800B01A4: andi        $v0, $v1, 0x2000
    ctx->r2 = ctx->r3 & 0X2000;
    // 0x800B01A8: beq         $v0, $zero, L_800B01D4
    if (ctx->r2 == 0) {
        // 0x800B01AC: nop
    
            goto L_800B01D4;
    }
    // 0x800B01AC: nop

    // 0x800B01B0: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800B01B4: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800B01B8: bne         $v0, $zero, L_800B01C8
    if (ctx->r2 != 0) {
        // 0x800B01BC: addiu       $v0, $zero, -0x2001
        ctx->r2 = ADD32(0, -0X2001);
            goto L_800B01C8;
    }
    // 0x800B01BC: addiu       $v0, $zero, -0x2001
    ctx->r2 = ADD32(0, -0X2001);
    // 0x800B01C0: j           L_800B01EC
    // 0x800B01C4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
        goto L_800B01EC;
    // 0x800B01C4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800B01C8:
    // 0x800B01C8: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x800B01CC: j           L_800B01E8
    // 0x800B01D0: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
        goto L_800B01E8;
    // 0x800B01D0: xor         $v0, $a1, $v0
    ctx->r2 = ctx->r5 ^ ctx->r2;
L_800B01D4:
    // 0x800B01D4: lhu         $v0, 0x5F00($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X5F00);
    // 0x800B01D8: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x800B01DC: bne         $v0, $zero, L_800B01EC
    if (ctx->r2 != 0) {
        // 0x800B01E0: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B01EC;
    }
    // 0x800B01E0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B01E4: xor         $v0, $a1, $v1
    ctx->r2 = ctx->r5 ^ ctx->r3;
L_800B01E8:
    // 0x800B01E8: sltiu       $a0, $v0, 0x1
    ctx->r4 = ctx->r2 < 0X1 ? 1 : 0;
L_800B01EC:
    // 0x800B01EC: beq         $a0, $zero, L_800B025C
    if (ctx->r4 == 0) {
        // 0x800B01F0: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800B025C;
    }
    // 0x800B01F0: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B01F4: lw          $v0, 0x7A58($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7A58);
    // 0x800B01F8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B01FC: jal         0x80019E80
    // 0x800B0200: sw          $v0, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_4;
    // 0x800B0200: sw          $v0, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = ctx->r2;
    after_4:
    // 0x800B0204: sw          $v0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r2;
    // 0x800B0208: sw          $v1, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->r3;
    // 0x800B020C: lw          $v1, 0x7A58($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7A58);
    // 0x800B0210: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B0214: bne         $v1, $v0, L_800B026C
    if (ctx->r3 != ctx->r2) {
        // 0x800B0218: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B026C;
    }
    // 0x800B0218: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B021C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B0220: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B0224: addiu       $a2, $zero, 0x1F
    ctx->r6 = ADD32(0, 0X1F);
    // 0x800B0228: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800B022C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B0230: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0234: addiu       $v0, $v0, -0x2CE0
    ctx->r2 = ADD32(ctx->r2, -0X2CE0);
    // 0x800B0238: jal         0x800503E8
    // 0x800B023C: sw          $v0, -0x1A58($v1)
    MEM_W(-0X1A58, ctx->r3) = ctx->r2;
    func_800503E8(rdram, ctx);
        goto after_5;
    // 0x800B023C: sw          $v0, -0x1A58($v1)
    MEM_W(-0X1A58, ctx->r3) = ctx->r2;
    after_5:
    // 0x800B0240: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B0244: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B0248: sb          $v0, 0x598D($v1)
    MEM_B(0X598D, ctx->r3) = ctx->r2;
    // 0x800B024C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0250: sw          $zero, 0x7A64($v0)
    MEM_W(0X7A64, ctx->r2) = 0;
    // 0x800B0254: j           L_800B026C
    // 0x800B0258: sw          $zero, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = 0;
        goto L_800B026C;
    // 0x800B0258: sw          $zero, 0x7A58($s0)
    MEM_W(0X7A58, ctx->r16) = 0;
L_800B025C:
    // 0x800B025C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0260: sw          $zero, 0x7A58($v0)
    MEM_W(0X7A58, ctx->r2) = 0;
    // 0x800B0264: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B0268: sw          $zero, 0x7A64($v0)
    MEM_W(0X7A64, ctx->r2) = 0;
L_800B026C:
    // 0x800B026C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800B0270: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B0274: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B0278: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B027C: jr          $ra
    // 0x800B0280: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B0280: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
