#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004D1E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004D1E8: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8004D1EC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8004D1F0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8004D1F4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8004D1F8: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x8004D1FC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8004D200: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004D204: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8004D208: lw          $a1, 0x38($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X38);
    // 0x8004D20C: beq         $a1, $zero, L_8004D24C
    if (ctx->r5 == 0) {
        // 0x8004D210: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004D24C;
    }
    // 0x8004D210: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004D214: addiu       $s0, $v0, -0x396C
    ctx->r16 = ADD32(ctx->r2, -0X396C);
L_8004D218:
    // 0x8004D218: lb          $v0, 0x0($a1)
    ctx->r2 = MEM_B(ctx->r5, 0X0);
    // 0x8004D21C: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x8004D220: bgez        $v0, L_8004D24C
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8004D224: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004D24C;
    }
    // 0x8004D224: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004D228: andi        $v0, $a2, 0x7F
    ctx->r2 = ctx->r6 & 0X7F;
    // 0x8004D22C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8004D230: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8004D234: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004D238: jalr        $v0
    // 0x8004D23C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8004D23C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    after_0:
    // 0x8004D240: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8004D244: bne         $a1, $zero, L_8004D218
    if (ctx->r5 != 0) {
        // 0x8004D248: nop
    
            goto L_8004D218;
    }
    // 0x8004D248: nop

L_8004D24C:
    // 0x8004D24C: beq         $a1, $zero, L_8004D5C0
    if (ctx->r5 == 0) {
        // 0x8004D250: sw          $a1, 0x38($s1)
        MEM_W(0X38, ctx->r17) = ctx->r5;
            goto L_8004D5C0;
    }
    // 0x8004D250: sw          $a1, 0x38($s1)
    MEM_W(0X38, ctx->r17) = ctx->r5;
    // 0x8004D254: lwc1        $f0, 0x4C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4C);
    // 0x8004D258: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x8004D25C: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8004D260: lbu         $s0, 0x0($a0)
    ctx->r16 = MEM_BU(ctx->r4, 0X0);
    // 0x8004D264: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004D268: bne         $s0, $zero, L_8004D274
    if (ctx->r16 != 0) {
        // 0x8004D26C: sw          $a0, 0x38($s1)
        MEM_W(0X38, ctx->r17) = ctx->r4;
            goto L_8004D274;
    }
    // 0x8004D26C: sw          $a0, 0x38($s1)
    MEM_W(0X38, ctx->r17) = ctx->r4;
    // 0x8004D270: addiu       $s0, $zero, 0x60
    ctx->r16 = ADD32(0, 0X60);
L_8004D274:
    // 0x8004D274: lbu         $v0, 0xD1($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XD1);
    // 0x8004D278: beq         $v0, $zero, L_8004D290
    if (ctx->r2 == 0) {
        // 0x8004D27C: addiu       $v0, $a0, 0x1
        ctx->r2 = ADD32(ctx->r4, 0X1);
            goto L_8004D290;
    }
    // 0x8004D27C: addiu       $v0, $a0, 0x1
    ctx->r2 = ADD32(ctx->r4, 0X1);
    // 0x8004D280: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x8004D284: sw          $v0, 0x38($s1)
    MEM_W(0X38, ctx->r17) = ctx->r2;
    // 0x8004D288: j           L_8004D298
    // 0x8004D28C: sb          $v1, 0xD0($s1)
    MEM_B(0XD0, ctx->r17) = ctx->r3;
        goto L_8004D298;
    // 0x8004D28C: sb          $v1, 0xD0($s1)
    MEM_B(0XD0, ctx->r17) = ctx->r3;
L_8004D290:
    // 0x8004D290: lbu         $v0, 0xD2($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XD2);
    // 0x8004D294: sb          $v0, 0xD0($s1)
    MEM_B(0XD0, ctx->r17) = ctx->r2;
L_8004D298:
    // 0x8004D298: lhu         $v1, 0xB0($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0XB0);
    // 0x8004D29C: beq         $v1, $zero, L_8004D2DC
    if (ctx->r3 == 0) {
        // 0x8004D2A0: nop
    
            goto L_8004D2DC;
    }
    // 0x8004D2A0: nop

    // 0x8004D2A4: lbu         $v0, 0xCA($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XCA);
    // 0x8004D2A8: bne         $v0, $zero, L_8004D2B8
    if (ctx->r2 != 0) {
        // 0x8004D2AC: nop
    
            goto L_8004D2B8;
    }
    // 0x8004D2AC: nop

    // 0x8004D2B0: j           L_8004D318
    // 0x8004D2B4: sh          $v1, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r3;
        goto L_8004D318;
    // 0x8004D2B4: sh          $v1, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r3;
L_8004D2B8:
    // 0x8004D2B8: lw          $a0, 0x38($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X38);
    // 0x8004D2BC: sb          $zero, 0xCA($s1)
    MEM_B(0XCA, ctx->r17) = 0;
    // 0x8004D2C0: lbu         $a2, 0x0($a0)
    ctx->r6 = MEM_BU(ctx->r4, 0X0);
    // 0x8004D2C4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004D2C8: andi        $v0, $a2, 0x80
    ctx->r2 = ctx->r6 & 0X80;
    // 0x8004D2CC: bne         $v0, $zero, L_8004D2F4
    if (ctx->r2 != 0) {
        // 0x8004D2D0: sw          $a0, 0x38($s1)
        MEM_W(0X38, ctx->r17) = ctx->r4;
            goto L_8004D2F4;
    }
    // 0x8004D2D0: sw          $a0, 0x38($s1)
    MEM_W(0X38, ctx->r17) = ctx->r4;
    // 0x8004D2D4: j           L_8004D318
    // 0x8004D2D8: sh          $a2, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r6;
        goto L_8004D318;
    // 0x8004D2D8: sh          $a2, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r6;
L_8004D2DC:
    // 0x8004D2DC: lw          $a0, 0x38($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X38);
    // 0x8004D2E0: lbu         $a2, 0x0($a0)
    ctx->r6 = MEM_BU(ctx->r4, 0X0);
    // 0x8004D2E4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004D2E8: andi        $v0, $a2, 0x80
    ctx->r2 = ctx->r6 & 0X80;
    // 0x8004D2EC: beq         $v0, $zero, L_8004D314
    if (ctx->r2 == 0) {
        // 0x8004D2F0: sw          $a0, 0x38($s1)
        MEM_W(0X38, ctx->r17) = ctx->r4;
            goto L_8004D314;
    }
    // 0x8004D2F0: sw          $a0, 0x38($s1)
    MEM_W(0X38, ctx->r17) = ctx->r4;
L_8004D2F4:
    // 0x8004D2F4: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x8004D2F8: addiu       $v0, $a0, 0x1
    ctx->r2 = ADD32(ctx->r4, 0X1);
    // 0x8004D2FC: sw          $v0, 0x38($s1)
    MEM_W(0X38, ctx->r17) = ctx->r2;
    // 0x8004D300: andi        $v0, $a2, 0x7F
    ctx->r2 = ctx->r6 & 0X7F;
    // 0x8004D304: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8004D308: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8004D30C: j           L_8004D318
    // 0x8004D310: sh          $v1, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r3;
        goto L_8004D318;
    // 0x8004D310: sh          $v1, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r3;
L_8004D314:
    // 0x8004D314: sh          $a2, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r6;
L_8004D318:
    // 0x8004D318: lw          $v0, 0x84($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X84);
    // 0x8004D31C: lw          $v1, 0x84($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X84);
    // 0x8004D320: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8004D324: lhu         $v0, 0xB2($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB2);
    // 0x8004D328: sh          $zero, 0xC2($s1)
    MEM_H(0XC2, ctx->r17) = 0;
    // 0x8004D32C: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8004D330: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8004D334: addiu       $v0, $zero, 0x60
    ctx->r2 = ADD32(0, 0X60);
    // 0x8004D338: beq         $s0, $v0, L_8004D590
    if (ctx->r16 == ctx->r2) {
        // 0x8004D33C: sw          $v1, 0x84($s1)
        MEM_W(0X84, ctx->r17) = ctx->r3;
            goto L_8004D590;
    }
    // 0x8004D33C: sw          $v1, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r3;
    // 0x8004D340: lw          $v0, 0x30($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X30);
    // 0x8004D344: beq         $v0, $zero, L_8004D3A0
    if (ctx->r2 == 0) {
        // 0x8004D348: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004D3A0;
    }
    // 0x8004D348: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004D34C: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x8004D350: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8004D354: lbu         $v1, 0x0($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D358: lw          $v0, 0x30($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X30);
    // 0x8004D35C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8004D360: sh          $v1, 0xB6($s1)
    MEM_H(0XB6, ctx->r17) = ctx->r3;
    // 0x8004D364: lbu         $v0, 0x2($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2);
    // 0x8004D368: lw          $v1, 0x30($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X30);
    // 0x8004D36C: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x8004D370: addu        $v1, $v1, $s0
    ctx->r3 = ADD32(ctx->r3, ctx->r16);
    // 0x8004D374: sb          $v0, 0xD7($s1)
    MEM_B(0XD7, ctx->r17) = ctx->r2;
    // 0x8004D378: lbu         $v1, 0x1($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X1);
    // 0x8004D37C: lw          $v0, 0x8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8);
    // 0x8004D380: sll         $a1, $v1, 3
    ctx->r5 = S32(ctx->r3 << 3);
    // 0x8004D384: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x8004D388: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x8004D38C: jal         0x8004C5D0
    // 0x8004D390: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8004C5D0(rdram, ctx);
        goto after_1;
    // 0x8004D390: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_1:
    // 0x8004D394: lw          $v0, 0x30($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X30);
    // 0x8004D398: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8004D39C: lbu         $s0, 0x3($v0)
    ctx->r16 = MEM_BU(ctx->r2, 0X3);
L_8004D3A0:
    // 0x8004D3A0: lbu         $v0, 0xD3($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XD3);
    // 0x8004D3A4: bne         $v0, $zero, L_8004D558
    if (ctx->r2 != 0) {
        // 0x8004D3A8: nop
    
            goto L_8004D558;
    }
    // 0x8004D3A8: nop

    // 0x8004D3AC: lw          $a0, 0x4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X4);
    // 0x8004D3B0: lhu         $v0, 0xB6($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB6);
    // 0x8004D3B4: lw          $v1, 0x2C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X2C);
    // 0x8004D3B8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8004D3BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004D3C0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004D3C4: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    // 0x8004D3C8: lhu         $v0, 0xB6($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB6);
    // 0x8004D3CC: lw          $v1, 0x28($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X28);
    // 0x8004D3D0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8004D3D4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004D3D8: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x8004D3DC: mtc1        $s0, $f2
    ctx->f2.u32l = ctx->r16;
    // 0x8004D3E0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004D3E4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8004D3E8: lhu         $v0, 0xB4($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB4);
    // 0x8004D3EC: beq         $v0, $zero, L_8004D508
    if (ctx->r2 == 0) {
        // 0x8004D3F0: swc1        $f0, 0x64($s1)
        MEM_W(0X64, ctx->r17) = ctx->f0.u32l;
            goto L_8004D508;
    }
    // 0x8004D3F0: swc1        $f0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->f0.u32l;
    // 0x8004D3F4: lhu         $v0, 0xA8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XA8);
    // 0x8004D3F8: andi        $v0, $v0, 0x100
    ctx->r2 = ctx->r2 & 0X100;
    // 0x8004D3FC: beq         $v0, $zero, L_8004D448
    if (ctx->r2 == 0) {
        // 0x8004D400: nop
    
            goto L_8004D448;
    }
    // 0x8004D400: nop

    // 0x8004D404: jal         0x80022F60
    // 0x8004D408: nop

    func_80022F60(rdram, ctx);
        goto after_2;
    // 0x8004D408: nop

    after_2:
    // 0x8004D40C: lui         $v1, 0x6666
    ctx->r3 = S32(0X6666 << 16);
    // 0x8004D410: ori         $v1, $v1, 0x6667
    ctx->r3 = ctx->r3 | 0X6667;
    // 0x8004D414: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004D418: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8004D41C: lwc1        $f0, 0x64($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X64);
    // 0x8004D420: mfhi        $a3
    ctx->r7 = hi;
    // 0x8004D424: sra         $a0, $a3, 1
    ctx->r4 = S32(SIGNED(ctx->r7) >> 1);
    // 0x8004D428: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x8004D42C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8004D430: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8004D434: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D438: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8004D43C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004D440: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8004D444: swc1        $f0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->f0.u32l;
L_8004D448:
    // 0x8004D448: lhu         $v0, 0xB2($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB2);
    // 0x8004D44C: bne         $v0, $zero, L_8004D508
    if (ctx->r2 != 0) {
        // 0x8004D450: nop
    
            goto L_8004D508;
    }
    // 0x8004D450: nop

    // 0x8004D454: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x8004D458: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x8004D45C: beq         $v0, $zero, L_8004D478
    if (ctx->r2 == 0) {
        // 0x8004D460: lui         $v0, 0x7F
        ctx->r2 = S32(0X7F << 16);
            goto L_8004D478;
    }
    // 0x8004D460: lui         $v0, 0x7F
    ctx->r2 = S32(0X7F << 16);
    // 0x8004D464: ori         $v0, $v0, 0xFF00
    ctx->r2 = ctx->r2 | 0XFF00;
    // 0x8004D468: lw          $v1, 0x88($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X88);
    // 0x8004D46C: addiu       $a0, $zero, 0x7FFF
    ctx->r4 = ADD32(0, 0X7FFF);
    // 0x8004D470: j           L_8004D500
    // 0x8004D474: sh          $a0, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r4;
        goto L_8004D500;
    // 0x8004D474: sh          $a0, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r4;
L_8004D478:
    // 0x8004D478: lui         $a0, 0x2F8D
    ctx->r4 = S32(0X2F8D << 16);
    // 0x8004D47C: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x8004D480: ori         $a0, $a0, 0xF18F
    ctx->r4 = ctx->r4 | 0XF18F;
    // 0x8004D484: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x8004D488: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D48C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8004D490: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D494: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8004D498: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004D49C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8004D4A0: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004D4A4: lwc1        $f0, 0x64($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X64);
    // 0x8004D4A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D4AC: lwc1        $f12, 0x3A14($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X3A14);
    // 0x8004D4B0: mul.s       $f12, $f0, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f12.fl = MUL_S(ctx->f0.fl, ctx->f12.fl);
    // 0x8004D4B4: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x8004D4B8: mfhi        $a3
    ctx->r7 = hi;
    // 0x8004D4BC: sra         $v1, $a3, 14
    ctx->r3 = S32(SIGNED(ctx->r7) >> 14);
    // 0x8004D4C0: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8004D4C4: mtc1        $v1, $f20
    ctx->f20.u32l = ctx->r3;
    // 0x8004D4C8: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x8004D4CC: jal         0x8004CD7C
    // 0x8004D4D0: nop

    func_8004CD7C(rdram, ctx);
        goto after_3;
    // 0x8004D4D0: nop

    after_3:
    // 0x8004D4D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D4D8: lwc1        $f2, 0x3A18($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3A18);
    // 0x8004D4DC: div.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
    // 0x8004D4E0: mul.s       $f20, $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = MUL_S(ctx->f20.fl, ctx->f2.fl);
    // 0x8004D4E4: lw          $v1, 0x88($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X88);
    // 0x8004D4E8: trunc.w.s   $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    ctx->f4.u32l = TRUNC_W_S(ctx->f20.fl);
    // 0x8004D4EC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8004D4F0: addiu       $v0, $v0, 0x2
    ctx->r2 = ADD32(ctx->r2, 0X2);
    // 0x8004D4F4: sh          $v0, 0xB2($s1)
    MEM_H(0XB2, ctx->r17) = ctx->r2;
    // 0x8004D4F8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8004D4FC: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
L_8004D500:
    // 0x8004D500: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8004D504: sw          $v1, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r3;
L_8004D508:
    // 0x8004D508: lbu         $v0, 0xCF($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XCF);
    // 0x8004D50C: beq         $v0, $zero, L_8004D550
    if (ctx->r2 == 0) {
        // 0x8004D510: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004D550;
    }
    // 0x8004D510: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004D514: lhu         $v0, 0xC0($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XC0);
    // 0x8004D518: beq         $v0, $zero, L_8004D550
    if (ctx->r2 == 0) {
        // 0x8004D51C: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8004D550;
    }
    // 0x8004D51C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004D520: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004D524: sll         $a0, $s2, 3
    ctx->r4 = S32(ctx->r18 << 3);
    // 0x8004D528: subu        $a0, $a0, $s2
    ctx->r4 = SUB32(ctx->r4, ctx->r18);
    // 0x8004D52C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004D530: lw          $v1, 0x7D8($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7D8);
    // 0x8004D534: lw          $a2, 0x7E4($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X7E4);
    // 0x8004D538: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004D53C: sh          $zero, 0xC0($s1)
    MEM_H(0XC0, ctx->r17) = 0;
    // 0x8004D540: jal         0x80015E10
    // 0x8004D544: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    func_80015E10(rdram, ctx);
        goto after_4;
    // 0x8004D544: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_4:
    // 0x8004D548: j           L_8004D558
    // 0x8004D54C: nop

        goto L_8004D558;
    // 0x8004D54C: nop

L_8004D550:
    // 0x8004D550: jal         0x8004C97C
    // 0x8004D554: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004C97C(rdram, ctx);
        goto after_5;
    // 0x8004D554: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_5:
L_8004D558:
    // 0x8004D558: lbu         $v1, 0xD9($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XD9);
    // 0x8004D55C: lbu         $v0, 0xD8($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XD8);
    // 0x8004D560: beq         $v1, $v0, L_8004D608
    if (ctx->r3 == ctx->r2) {
        // 0x8004D564: andi        $a1, $v1, 0xFF
        ctx->r5 = ctx->r3 & 0XFF;
            goto L_8004D608;
    }
    // 0x8004D564: andi        $a1, $v1, 0xFF
    ctx->r5 = ctx->r3 & 0XFF;
    // 0x8004D568: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004D56C: sll         $a0, $s2, 3
    ctx->r4 = S32(ctx->r18 << 3);
    // 0x8004D570: subu        $a0, $a0, $s2
    ctx->r4 = SUB32(ctx->r4, ctx->r18);
    // 0x8004D574: sb          $v1, 0xD8($s1)
    MEM_B(0XD8, ctx->r17) = ctx->r3;
    // 0x8004D578: lw          $v0, 0x7D8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7D8);
    // 0x8004D57C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004D580: jal         0x80015C70
    // 0x8004D584: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80015C70(rdram, ctx);
        goto after_6;
    // 0x8004D584: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_6:
    // 0x8004D588: j           L_8004D608
    // 0x8004D58C: nop

        goto L_8004D608;
    // 0x8004D58C: nop

L_8004D590:
    // 0x8004D590: lbu         $v0, 0xE0($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XE0);
    // 0x8004D594: sltiu       $v0, $v0, 0x4
    ctx->r2 = ctx->r2 < 0X4 ? 1 : 0;
    // 0x8004D598: beq         $v0, $zero, L_8004D608
    if (ctx->r2 == 0) {
        // 0x8004D59C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8004D608;
    }
    // 0x8004D59C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8004D5A0: lw          $v1, 0x78($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X78);
    // 0x8004D5A4: lbu         $a0, 0xE1($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XE1);
    // 0x8004D5A8: sb          $v0, 0xE0($s1)
    MEM_B(0XE0, ctx->r17) = ctx->r2;
    // 0x8004D5AC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004D5B0: sb          $v0, 0xE2($s1)
    MEM_B(0XE2, ctx->r17) = ctx->r2;
    // 0x8004D5B4: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x8004D5B8: j           L_8004D608
    // 0x8004D5BC: sb          $a0, 0xE6($s1)
    MEM_B(0XE6, ctx->r17) = ctx->r4;
        goto L_8004D608;
    // 0x8004D5BC: sb          $a0, 0xE6($s1)
    MEM_B(0XE6, ctx->r17) = ctx->r4;
L_8004D5C0:
    // 0x8004D5C0: lbu         $v0, 0xCF($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XCF);
    // 0x8004D5C4: sw          $zero, 0x20($s1)
    MEM_W(0X20, ctx->r17) = 0;
    // 0x8004D5C8: sw          $zero, 0x28($s1)
    MEM_W(0X28, ctx->r17) = 0;
    // 0x8004D5CC: sw          $zero, 0x8($s1)
    MEM_W(0X8, ctx->r17) = 0;
    // 0x8004D5D0: sw          $zero, 0xC($s1)
    MEM_W(0XC, ctx->r17) = 0;
    // 0x8004D5D4: sh          $zero, 0x10($s1)
    MEM_H(0X10, ctx->r17) = 0;
    // 0x8004D5D8: sh          $zero, 0xB4($s1)
    MEM_H(0XB4, ctx->r17) = 0;
    // 0x8004D5DC: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8004D5E0: beq         $v0, $zero, L_8004D608
    if (ctx->r2 == 0) {
        // 0x8004D5E4: sw          $zero, 0x38($s1)
        MEM_W(0X38, ctx->r17) = 0;
            goto L_8004D608;
    }
    // 0x8004D5E4: sw          $zero, 0x38($s1)
    MEM_W(0X38, ctx->r17) = 0;
    // 0x8004D5E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004D5EC: sll         $a0, $s2, 3
    ctx->r4 = S32(ctx->r18 << 3);
    // 0x8004D5F0: subu        $a0, $a0, $s2
    ctx->r4 = SUB32(ctx->r4, ctx->r18);
    // 0x8004D5F4: sb          $zero, 0xCF($s1)
    MEM_B(0XCF, ctx->r17) = 0;
    // 0x8004D5F8: lw          $v0, 0x7D8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7D8);
    // 0x8004D5FC: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004D600: jal         0x80015F50
    // 0x8004D604: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80015F50(rdram, ctx);
        goto after_7;
    // 0x8004D604: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_7:
L_8004D608:
    // 0x8004D608: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8004D60C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8004D610: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8004D614: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004D618: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8004D61C: jr          $ra
    // 0x8004D620: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8004D620: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
