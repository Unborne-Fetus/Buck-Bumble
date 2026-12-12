#include "recomp.h"
#include "funcs.h"
#include "cartridge.h"

/* Native asset reads at four recovered cartridge-table access sites.
 * The rest of this function retains the literal translation for now. */

RECOMP_FUNC void func_8004E300(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004E300: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x8004E304: lui         $v0, 0x8035
    ctx->r2 = S32(0X8035 << 16);
    // 0x8004E308: addiu       $v0, $v0, 0x1E20
    ctx->r2 = ADD32(ctx->r2, 0X1E20);
    // 0x8004E30C: lui         $v1, 0x7
    ctx->r3 = S32(0X7 << 16);
    // 0x8004E310: ori         $v1, $v1, 0xBFFF
    ctx->r3 = ctx->r3 | 0XBFFF;
    // 0x8004E314: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
    // 0x8004E318: sw          $ra, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r31;
    // 0x8004E31C: sw          $fp, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r30;
    // 0x8004E320: sw          $s7, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r23;
    // 0x8004E324: sw          $s6, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r22;
    // 0x8004E328: sw          $s5, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r21;
    // 0x8004E32C: sw          $s4, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r20;
    // 0x8004E330: sw          $s3, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r19;
    // 0x8004E334: sw          $s2, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r18;
    // 0x8004E338: sw          $s1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r17;
    // 0x8004E33C: sw          $s0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r16;
L_8004E340:
    // 0x8004E340: sb          $zero, 0x0($v0)
    MEM_B(0X0, ctx->r2) = 0;
    // 0x8004E344: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8004E348: bne         $v1, $a0, L_8004E340
    if (ctx->r3 != ctx->r4) {
        // 0x8004E34C: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_8004E340;
    }
    // 0x8004E34C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004E350: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x8004E354: addiu       $s2, $s2, 0x7C0
    ctx->r18 = ADD32(ctx->r18, 0X7C0);
    // 0x8004E358: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8004E35C: lui         $a1, 0x8035
    ctx->r5 = S32(0X8035 << 16);
    // 0x8004E360: addiu       $a1, $a1, 0x1E20
    ctx->r5 = ADD32(ctx->r5, 0X1E20);
    // 0x8004E364: lui         $a2, 0x7
    ctx->r6 = S32(0X7 << 16);
    // 0x8004E368: jal         0x80019F80
    // 0x8004E36C: ori         $a2, $a2, 0xC000
    ctx->r6 = ctx->r6 | 0XC000;
    func_80019F80(rdram, ctx);
        goto after_0;
    // 0x8004E36C: ori         $a2, $a2, 0xC000
    ctx->r6 = ctx->r6 | 0XC000;
    after_0:
    // 0x8004E370: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E374: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004E378: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8004E37C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004E380: lui         $s1, 0xB022
    ctx->r17 = S32(0XB022 << 16);
    // 0x8004E384: addiu       $s1, $s1, 0x2B98
    ctx->r17 = ADD32(ctx->r17, 0X2B98);
    // 0x8004E388: lui         $s0, 0xB021
    ctx->r16 = S32(0XB021 << 16);
    // 0x8004E38C: addiu       $s0, $s0, 0x7640
    ctx->r16 = ADD32(ctx->r16, 0X7640);
    // 0x8004E390: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8004E394: jal         0x80019F20
    // 0x8004E398: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_80019F20(rdram, ctx);
        goto after_1;
    // 0x8004E398: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_1:
    // 0x8004E39C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8004E3A0: addu        $s6, $v0, $zero
    ctx->r22 = ADD32(ctx->r2, 0);
    // 0x8004E3A4: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    // 0x8004E3A8: jal         0x800115B0
    // 0x8004E3AC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_800115B0(rdram, ctx);
        goto after_2;
    // 0x8004E3AC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x8004E3B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E3B4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004E3B8: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8004E3BC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004E3C0: lui         $s1, 0xB054
    ctx->r17 = S32(0XB054 << 16);
    // 0x8004E3C4: addiu       $s1, $s1, -0x6010
    ctx->r17 = ADD32(ctx->r17, -0X6010);
    // 0x8004E3C8: lui         $s0, 0xB052
    ctx->r16 = S32(0XB052 << 16);
    // 0x8004E3CC: addiu       $s0, $s0, -0x6C60
    ctx->r16 = ADD32(ctx->r16, -0X6C60);
    // 0x8004E3D0: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8004E3D4: jal         0x80019F20
    // 0x8004E3D8: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_80019F20(rdram, ctx);
        goto after_3;
    // 0x8004E3D8: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_3:
    // 0x8004E3DC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8004E3E0: addu        $fp, $v0, $zero
    ctx->r30 = ADD32(ctx->r2, 0);
    // 0x8004E3E4: addu        $a1, $fp, $zero
    ctx->r5 = ADD32(ctx->r30, 0);
    // 0x8004E3E8: jal         0x800115B0
    // 0x8004E3EC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_800115B0(rdram, ctx);
        goto after_4;
    // 0x8004E3EC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_4:
    // 0x8004E3F0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E3F4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004E3F8: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8004E3FC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004E400: addiu       $v0, $zero, 0x3B8
    ctx->r2 = ADD32(0, 0X3B8);
    // 0x8004E404: jal         0x80019F20
    // 0x8004E408: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80019F20(rdram, ctx);
        goto after_5;
    // 0x8004E408: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_5:
    // 0x8004E40C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E410: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004E414: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8004E418: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004E41C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x8004E420: sw          $v0, 0x7D8($s0)
    MEM_W(0X7D8, ctx->r16) = ctx->r2;
    // 0x8004E424: addiu       $v0, $zero, 0x1400
    ctx->r2 = ADD32(0, 0X1400);
    // 0x8004E428: jal         0x80019F20
    // 0x8004E42C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80019F20(rdram, ctx);
        goto after_6;
    // 0x8004E42C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_6:
    // 0x8004E430: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E434: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004E438: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8004E43C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004E440: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E444: sw          $v0, 0x7E0($v1)
    MEM_W(0X7E0, ctx->r3) = ctx->r2;
    // 0x8004E448: addiu       $v0, $zero, 0xE00
    ctx->r2 = ADD32(0, 0XE00);
    // 0x8004E44C: jal         0x80019F20
    // 0x8004E450: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80019F20(rdram, ctx);
        goto after_7;
    // 0x8004E450: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_7:
    // 0x8004E454: addiu       $a1, $zero, 0x3B7
    ctx->r5 = ADD32(0, 0X3B7);
    // 0x8004E458: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x8004E45C: lw          $a0, 0x7D8($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X7D8);
    // 0x8004E460: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E464: sw          $v0, 0x7DC($v1)
    MEM_W(0X7DC, ctx->r3) = ctx->r2;
L_8004E468:
    // 0x8004E468: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    // 0x8004E46C: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    // 0x8004E470: bne         $a1, $a2, L_8004E468
    if (ctx->r5 != ctx->r6) {
        // 0x8004E474: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004E468;
    }
    // 0x8004E474: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004E478: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E47C: lw          $v1, 0x7E0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004E480: addiu       $v0, $zero, 0x13FF
    ctx->r2 = ADD32(0, 0X13FF);
    // 0x8004E484: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
L_8004E488:
    // 0x8004E488: sb          $zero, 0x0($v1)
    MEM_B(0X0, ctx->r3) = 0;
    // 0x8004E48C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004E490: bne         $v0, $a0, L_8004E488
    if (ctx->r2 != ctx->r4) {
        // 0x8004E494: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8004E488;
    }
    // 0x8004E494: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004E498: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E49C: lw          $v1, 0x7DC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004E4A0: addiu       $v0, $zero, 0xDFF
    ctx->r2 = ADD32(0, 0XDFF);
    // 0x8004E4A4: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
L_8004E4A8:
    // 0x8004E4A8: sb          $zero, 0x0($v1)
    MEM_B(0X0, ctx->r3) = 0;
    // 0x8004E4AC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004E4B0: bne         $v0, $a0, L_8004E4A8
    if (ctx->r2 != ctx->r4) {
        // 0x8004E4B4: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8004E4A8;
    }
    // 0x8004E4B4: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004E4B8: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8004E4BC: addiu       $v0, $zero, 0x23
    ctx->r2 = ADD32(0, 0X23);
    // 0x8004E4C0: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
L_8004E4C4:
    // 0x8004E4C4: sb          $zero, 0x0($v1)
    MEM_B(0X0, ctx->r3) = 0;
    // 0x8004E4C8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004E4CC: bne         $v0, $a0, L_8004E4C4
    if (ctx->r2 != ctx->r4) {
        // 0x8004E4D0: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8004E4C4;
    }
    // 0x8004E4D0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004E4D4: addiu       $a0, $sp, 0x48
    ctx->r4 = ADD32(ctx->r29, 0X48);
    // 0x8004E4D8: addiu       $v1, $zero, 0xF
    ctx->r3 = ADD32(0, 0XF);
    // 0x8004E4DC: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    // 0x8004E4E0: addiu       $v0, $zero, 0x22
    ctx->r2 = ADD32(0, 0X22);
    // 0x8004E4E4: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8004E4E8: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8004E4EC: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8004E4F0: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x8004E4F4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8004E4F8: sb          $v0, 0x34($sp)
    MEM_B(0X34, ctx->r29) = ctx->r2;
    // 0x8004E4FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E500: addiu       $v0, $v0, 0x7C0
    ctx->r2 = ADD32(ctx->r2, 0X7C0);
    // 0x8004E504: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8004E508: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004E50C: addiu       $v0, $v0, -0x3A74
    ctx->r2 = ADD32(ctx->r2, -0X3A74);
    // 0x8004E510: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x8004E514: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x8004E518: sw          $v0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r2;
L_8004E51C:
    // 0x8004E51C: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    // 0x8004E520: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8004E524: bne         $v1, $a1, L_8004E51C
    if (ctx->r3 != ctx->r5) {
        // 0x8004E528: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004E51C;
    }
    // 0x8004E528: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004E52C: ori         $v0, $zero, 0xAC44
    ctx->r2 = 0 | 0XAC44;
    // 0x8004E530: sw          $v0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r2;
    // 0x8004E534: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004E538: sw          $v0, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r2;
    // 0x8004E53C: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x8004E540: sw          $v0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r2;
    // 0x8004E544: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x8004E548: lw          $v0, 0x300($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X300);
    // 0x8004E54C: beq         $v0, $zero, L_8004E558
    if (ctx->r2 == 0) {
        // 0x8004E550: addiu       $a3, $zero, 0x32
        ctx->r7 = ADD32(0, 0X32);
            goto L_8004E558;
    }
    // 0x8004E550: addiu       $a3, $zero, 0x32
    ctx->r7 = ADD32(0, 0X32);
    // 0x8004E554: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
L_8004E558:
    // 0x8004E558: lui         $v1, 0xF
    ctx->r3 = S32(0XF << 16);
    // 0x8004E55C: ori         $v1, $v1, 0x4240
    ctx->r3 = ctx->r3 | 0X4240;
    // 0x8004E560: div         $zero, $v1, $a3
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r7))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r7)));
    // 0x8004E564: bne         $a3, $zero, L_8004E570
    if (ctx->r7 != 0) {
        // 0x8004E568: nop
    
            goto L_8004E570;
    }
    // 0x8004E568: nop

    // 0x8004E56C: break       7
    do_break(2147804524);
L_8004E570:
    // 0x8004E570: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8004E574: bne         $a3, $at, L_8004E588
    if (ctx->r7 != ctx->r1) {
        // 0x8004E578: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8004E588;
    }
    // 0x8004E578: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8004E57C: bne         $v1, $at, L_8004E588
    if (ctx->r3 != ctx->r1) {
        // 0x8004E580: nop
    
            goto L_8004E588;
    }
    // 0x8004E580: nop

    // 0x8004E584: break       6
    do_break(2147804548);
L_8004E588:
    // 0x8004E588: mflo        $v1
    ctx->r3 = lo;
    // 0x8004E58C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x8004E590: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x8004E594: addiu       $a2, $sp, 0x48
    ctx->r6 = ADD32(ctx->r29, 0X48);
    // 0x8004E598: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004E59C: sw          $a3, -0x38B4($v0)
    MEM_W(-0X38B4, ctx->r2) = ctx->r7;
    // 0x8004E5A0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E5A4: sw          $a3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r7;
    // 0x8004E5A8: jal         0x800512E0
    // 0x8004E5AC: sw          $v1, 0x7E4($v0)
    MEM_W(0X7E4, ctx->r2) = ctx->r3;
    func_800512E0(rdram, ctx);
        goto after_8;
    // 0x8004E5AC: sw          $v1, 0x7E4($v0)
    MEM_W(0X7E4, ctx->r2) = ctx->r3;
    after_8:
    // 0x8004E5B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E5B4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004E5B8: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x8004E5BC: addiu       $a2, $a2, 0x7C0
    ctx->r6 = ADD32(ctx->r6, 0X7C0);
    // 0x8004E5C0: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8004E5C4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E5C8: sw          $v0, 0x7D0($v1)
    MEM_W(0X7D0, ctx->r3) = ctx->r2;
    // 0x8004E5CC: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8004E5D0: jal         0x80019F20
    // 0x8004E5D4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80019F20(rdram, ctx);
        goto after_9;
    // 0x8004E5D4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_9:
    // 0x8004E5D8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8004E5DC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E5E0: sw          $a0, 0x7D4($v0)
    MEM_W(0X7D4, ctx->r2) = ctx->r4;
    // 0x8004E5E4: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8004E5E8: addiu       $v0, $v0, -0x29DC
    ctx->r2 = ADD32(ctx->r2, -0X29DC);
    // 0x8004E5EC: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    // 0x8004E5F0: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x8004E5F4: jal         0x80013CD0
    // 0x8004E5F8: sw          $a0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r4;
    func_80013CD0(rdram, ctx);
        goto after_10;
    // 0x8004E5F8: sw          $a0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r4;
    after_10:
    // 0x8004E5FC: addiu       $v1, $sp, 0x40
    ctx->r3 = ADD32(ctx->r29, 0X40);
    // 0x8004E600: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8004E604: addiu       $a0, $zero, -0x1
    ctx->r4 = ADD32(0, -0X1);
L_8004E608:
    // 0x8004E608: sb          $zero, 0x0($v1)
    MEM_B(0X0, ctx->r3) = 0;
    // 0x8004E60C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004E610: bne         $v0, $a0, L_8004E608
    if (ctx->r2 != ctx->r4) {
        // 0x8004E614: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_8004E608;
    }
    // 0x8004E614: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004E618: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004E61C: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x8004E620: addu        $s1, $s0, $zero
    ctx->r17 = ADD32(ctx->r16, 0);
    // 0x8004E624: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8004E628: sb          $zero, 0x44($sp)
    MEM_B(0X44, ctx->r29) = 0;
    // 0x8004E62C: sh          $v0, 0x40($sp)
    MEM_H(0X40, ctx->r29) = ctx->r2;
    // 0x8004E630: sh          $zero, 0x42($sp)
    MEM_H(0X42, ctx->r29) = 0;
L_8004E634:
    // 0x8004E634: addiu       $a1, $sp, 0x40
    ctx->r5 = ADD32(ctx->r29, 0X40);
    // 0x8004E638: lw          $a0, 0x7D8($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X7D8);
    // 0x8004E63C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004E640: jal         0x80015A70
    // 0x8004E644: addu        $a0, $a0, $s1
    ctx->r4 = ADD32(ctx->r4, ctx->r17);
    func_80015A70(rdram, ctx);
        goto after_11;
    // 0x8004E644: addu        $a0, $a0, $s1
    ctx->r4 = ADD32(ctx->r4, ctx->r17);
    after_11:
    // 0x8004E648: slti        $v0, $s0, 0x22
    ctx->r2 = SIGNED(ctx->r16) < 0X22 ? 1 : 0;
    // 0x8004E64C: bne         $v0, $zero, L_8004E634
    if (ctx->r2 != 0) {
        // 0x8004E650: addiu       $s1, $s1, 0x1C
        ctx->r17 = ADD32(ctx->r17, 0X1C);
            goto L_8004E634;
    }
    // 0x8004E650: addiu       $s1, $s1, 0x1C
    ctx->r17 = ADD32(ctx->r17, 0X1C);
    // 0x8004E654: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004E658: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
L_8004E65C:
    // 0x8004E65C: lw          $v0, 0x7E0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X7E0);
    // 0x8004E660: sll         $v1, $s0, 8
    ctx->r3 = S32(ctx->r16 << 8);
    // 0x8004E664: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8004E668: sb          $zero, 0xCF($v0)
    MEM_B(0XCF, ctx->r2) = 0;
    // 0x8004E66C: lw          $a0, 0x7E0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X7E0);
    // 0x8004E670: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004E674: jal         0x8004C708
    // 0x8004E678: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    func_8004C708(rdram, ctx);
        goto after_12;
    // 0x8004E678: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    after_12:
    // 0x8004E67C: slti        $v0, $s0, 0x14
    ctx->r2 = SIGNED(ctx->r16) < 0X14 ? 1 : 0;
    // 0x8004E680: bne         $v0, $zero, L_8004E65C
    if (ctx->r2 != 0) {
        // 0x8004E684: nop
    
            goto L_8004E65C;
    }
    // 0x8004E684: nop

    // 0x8004E688: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004E68C: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
L_8004E690:
    // 0x8004E690: lw          $v0, 0x7DC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X7DC);
    // 0x8004E694: sll         $v1, $s0, 8
    ctx->r3 = S32(ctx->r16 << 8);
    // 0x8004E698: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8004E69C: sb          $zero, 0xCF($v0)
    MEM_B(0XCF, ctx->r2) = 0;
    // 0x8004E6A0: lw          $a0, 0x7DC($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X7DC);
    // 0x8004E6A4: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004E6A8: jal         0x8004C708
    // 0x8004E6AC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    func_8004C708(rdram, ctx);
        goto after_13;
    // 0x8004E6AC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    after_13:
    // 0x8004E6B0: slti        $v0, $s0, 0xE
    ctx->r2 = SIGNED(ctx->r16) < 0XE ? 1 : 0;
    // 0x8004E6B4: bne         $v0, $zero, L_8004E690
    if (ctx->r2 != 0) {
        // 0x8004E6B8: nop
    
            goto L_8004E690;
    }
    // 0x8004E6B8: nop

    // 0x8004E6BC: addiu       $a0, $zero, 0x3
    ctx->r4 = ADD32(0, 0X3);
    // 0x8004E6C0: jal         0x8004E94C
    // 0x8004E6C4: addiu       $a1, $zero, 0x7FFF
    ctx->r5 = ADD32(0, 0X7FFF);
    func_8004E94C(rdram, ctx);
        goto after_14;
    // 0x8004E6C4: addiu       $a1, $zero, 0x7FFF
    ctx->r5 = ADD32(0, 0X7FFF);
    after_14:
    // 0x8004E6C8: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004E6CC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E6D0: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x8004E6D4: sb          $v0, 0x7EE($v1)
    MEM_B(0X7EE, ctx->r3) = ctx->r2;
    // 0x8004E6D8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E6DC: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x8004E6E0: sb          $v1, 0x7EF($v0)
    MEM_B(0X7EF, ctx->r2) = ctx->r3;
    // 0x8004E6E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E6E8: sb          $v1, 0x7F0($v0)
    MEM_B(0X7F0, ctx->r2) = ctx->r3;
    // 0x8004E6EC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E6F0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8004E6F4: sw          $v1, 0x7F8($v0)
    MEM_W(0X7F8, ctx->r2) = ctx->r3;
    // 0x8004E6F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E6FC: sb          $v1, 0x7F1($v0)
    MEM_B(0X7F1, ctx->r2) = ctx->r3;
    // 0x8004E700: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E704: sb          $zero, 0x938($v0)
    MEM_B(0X938, ctx->r2) = 0;
    // 0x8004E708: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004E70C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E710: sw          $zero, -0x38B8($v0)
    MEM_W(-0X38B8, ctx->r2) = 0;
    // 0x8004E714: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
    // 0x8004E718: sw          $v0, 0x7F4($v1)
    MEM_W(0X7F4, ctx->r3) = ctx->r2;
    // 0x8004E71C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E720: sw          $zero, 0x808($v0)
    MEM_W(0X808, ctx->r2) = 0;
    // 0x8004E724: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E728: lui         $v1, 0xB022
    ctx->r3 = S32(0XB022 << 16);
    // 0x8004E72C: sw          $zero, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = 0;
    // 0x8004E730: addiu       $v0, $v1, 0x2C20
    ctx->r2 = ADD32(ctx->r3, 0X2C20);
    // 0x8004E734: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x8004E738: addu        $s4, $v0, $zero
    ctx->r20 = ADD32(ctx->r2, 0);
    // 0x8004E73C: addu        $s3, $s4, $zero
    ctx->r19 = ADD32(ctx->r20, 0);
    // 0x8004E740: lw          $v0, 0x80($s6)
    ctx->r2 = MEM_W(ctx->r22, 0X80);
    // 0x8004E744: lw          $a1, 0x2C20($v1)
    ctx->r5 = (int32_t)buck_cartridge_u32((uint32_t)ctx->r3 + 0x2c20u);
    // 0x8004E748: addu        $a0, $s6, $v0
    ctx->r4 = ADD32(ctx->r22, ctx->r2);
    // 0x8004E74C: addu        $a1, $a1, $s4
    ctx->r5 = ADD32(ctx->r5, ctx->r20);
    // 0x8004E750: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E754: jal         0x8004E128
    // 0x8004E758: sw          $a0, 0x930($v0)
    MEM_W(0X930, ctx->r2) = ctx->r4;
    func_8004E128(rdram, ctx);
        goto after_15;
    // 0x8004E758: sw          $a0, 0x930($v0)
    MEM_W(0X930, ctx->r2) = ctx->r4;
    after_15:
    // 0x8004E75C: addu        $s2, $s6, $zero
    ctx->r18 = ADD32(ctx->r22, 0);
    // 0x8004E760: lw          $v0, 0x84($s6)
    ctx->r2 = MEM_W(ctx->r22, 0X84);
    // 0x8004E764: lw          $a1, 0x84($s4)
    ctx->r5 = (int32_t)buck_cartridge_u32((uint32_t)ctx->r20 + 0x84u);
    // 0x8004E768: addu        $a0, $s6, $v0
    ctx->r4 = ADD32(ctx->r22, ctx->r2);
    // 0x8004E76C: addu        $a1, $a1, $s4
    ctx->r5 = ADD32(ctx->r5, ctx->r20);
    // 0x8004E770: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E774: jal         0x8004E128
    // 0x8004E778: sw          $a0, 0x934($v0)
    MEM_W(0X934, ctx->r2) = ctx->r4;
    func_8004E128(rdram, ctx);
        goto after_16;
    // 0x8004E778: sw          $a0, 0x934($v0)
    MEM_W(0X934, ctx->r2) = ctx->r4;
    after_16:
    // 0x8004E77C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E780: addiu       $s1, $v0, 0x8B0
    ctx->r17 = ADD32(ctx->r2, 0X8B0);
L_8004E784:
    // 0x8004E784: lw          $a1, 0x0($s3)
    ctx->r5 = (int32_t)buck_cartridge_u32((uint32_t)ctx->r19);
    // 0x8004E788: addiu       $s3, $s3, 0x4
    ctx->r19 = ADD32(ctx->r19, 0X4);
    // 0x8004E78C: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x8004E790: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
    // 0x8004E794: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004E798: addu        $a0, $s6, $v0
    ctx->r4 = ADD32(ctx->r22, ctx->r2);
    // 0x8004E79C: addu        $a1, $a1, $s4
    ctx->r5 = ADD32(ctx->r5, ctx->r20);
    // 0x8004E7A0: jal         0x8004E128
    // 0x8004E7A4: sw          $a0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r4;
    func_8004E128(rdram, ctx);
        goto after_17;
    // 0x8004E7A4: sw          $a0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r4;
    after_17:
    // 0x8004E7A8: slti        $v0, $s0, 0x20
    ctx->r2 = SIGNED(ctx->r16) < 0X20 ? 1 : 0;
    // 0x8004E7AC: bne         $v0, $zero, L_8004E784
    if (ctx->r2 != 0) {
        // 0x8004E7B0: addiu       $s1, $s1, 0x4
        ctx->r17 = ADD32(ctx->r17, 0X4);
            goto L_8004E784;
    }
    // 0x8004E7B0: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
    // 0x8004E7B4: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004E7B8: lui         $v0, 0xB022
    ctx->r2 = S32(0XB022 << 16);
    // 0x8004E7BC: addiu       $v0, $v0, 0x2C28
    ctx->r2 = ADD32(ctx->r2, 0X2C28);
    // 0x8004E7C0: addiu       $s7, $v0, -0x88
    ctx->r23 = ADD32(ctx->r2, -0X88);
    // 0x8004E7C4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E7C8: addiu       $s5, $v1, 0x860
    ctx->r21 = ADD32(ctx->r3, 0X860);
    // 0x8004E7CC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E7D0: addiu       $s4, $v1, 0x810
    ctx->r20 = ADD32(ctx->r3, 0X810);
    // 0x8004E7D4: addu        $s3, $fp, $zero
    ctx->r19 = ADD32(ctx->r30, 0);
    // 0x8004E7D8: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x8004E7DC: addiu       $s1, $zero, 0x88
    ctx->r17 = ADD32(0, 0X88);
L_8004E7E0:
    // 0x8004E7E0: lw          $v1, 0x0($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X0);
    // 0x8004E7E4: addiu       $s3, $s3, 0x4
    ctx->r19 = ADD32(ctx->r19, 0X4);
    // 0x8004E7E8: lw          $a1, 0x0($s2)
    ctx->r5 = (int32_t)buck_cartridge_u32((uint32_t)ctx->r18);
    // 0x8004E7EC: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
    // 0x8004E7F0: addu        $v0, $s6, $s1
    ctx->r2 = ADD32(ctx->r22, ctx->r17);
    // 0x8004E7F4: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
    // 0x8004E7F8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004E7FC: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004E800: addu        $a0, $s6, $v0
    ctx->r4 = ADD32(ctx->r22, ctx->r2);
    // 0x8004E804: addu        $a1, $a1, $s7
    ctx->r5 = ADD32(ctx->r5, ctx->r23);
    // 0x8004E808: addu        $v1, $fp, $v1
    ctx->r3 = ADD32(ctx->r30, ctx->r3);
    // 0x8004E80C: sw          $v1, 0x0($s4)
    MEM_W(0X0, ctx->r20) = ctx->r3;
    // 0x8004E810: jal         0x8004E128
    // 0x8004E814: sw          $a0, 0x0($s5)
    MEM_W(0X0, ctx->r21) = ctx->r4;
    func_8004E128(rdram, ctx);
        goto after_18;
    // 0x8004E814: sw          $a0, 0x0($s5)
    MEM_W(0X0, ctx->r21) = ctx->r4;
    after_18:
    // 0x8004E818: addiu       $s5, $s5, 0x4
    ctx->r21 = ADD32(ctx->r21, 0X4);
    // 0x8004E81C: slti        $v0, $s0, 0x14
    ctx->r2 = SIGNED(ctx->r16) < 0X14 ? 1 : 0;
    // 0x8004E820: bne         $v0, $zero, L_8004E7E0
    if (ctx->r2 != 0) {
        // 0x8004E824: addiu       $s4, $s4, 0x4
        ctx->r20 = ADD32(ctx->r20, 0X4);
            goto L_8004E7E0;
    }
    // 0x8004E824: addiu       $s4, $s4, 0x4
    ctx->r20 = ADD32(ctx->r20, 0X4);
    // 0x8004E828: jal         0x800516C4
    // 0x8004E82C: nop

    func_800516C4(rdram, ctx);
        goto after_19;
    // 0x8004E82C: nop

    after_19:
    // 0x8004E830: lw          $ra, 0x7C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X7C);
    // 0x8004E834: lw          $fp, 0x78($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X78);
    // 0x8004E838: lw          $s7, 0x74($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X74);
    // 0x8004E83C: lw          $s6, 0x70($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X70);
    // 0x8004E840: lw          $s5, 0x6C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X6C);
    // 0x8004E844: lw          $s4, 0x68($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X68);
    // 0x8004E848: lw          $s3, 0x64($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X64);
    // 0x8004E84C: lw          $s2, 0x60($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X60);
    // 0x8004E850: lw          $s1, 0x5C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X5C);
    // 0x8004E854: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x8004E858: jr          $ra
    // 0x8004E85C: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x8004E85C: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
