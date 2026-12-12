#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80091018(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80091018: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8009101C: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x80091020: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80091024: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x80091028: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x8009102C: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x80091030: addu        $s4, $a2, $zero
    ctx->r20 = ADD32(ctx->r6, 0);
    // 0x80091034: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x80091038: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x8009103C: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x80091040: lw          $s5, 0x58($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X58);
    // 0x80091044: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x80091048: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x8009104C: beq         $s0, $v0, L_8009105C
    if (ctx->r16 == ctx->r2) {
        // 0x80091050: sw          $s2, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r18;
            goto L_8009105C;
    }
    // 0x80091050: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x80091054: beql        $s1, $zero, L_8009105C
    if (ctx->r17 == 0) {
        // 0x80091058: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_8009105C;
    }
    goto skip_0;
    // 0x80091058: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_0:
L_8009105C:
    // 0x8009105C: lui         $s2, 0x800D
    ctx->r18 = S32(0X800D << 16);
    // 0x80091060: lw          $v0, 0x735C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X735C);
    // 0x80091064: sw          $zero, 0xA0($v0)
    MEM_W(0XA0, ctx->r2) = 0;
    // 0x80091068: ori         $v0, $zero, 0x8002
    ctx->r2 = 0 | 0X8002;
    // 0x8009106C: beq         $s0, $v0, L_80091C1C
    if (ctx->r16 == ctx->r2) {
        // 0x80091070: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091C1C;
    }
    // 0x80091070: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x80091074: bne         $v0, $zero, L_80091180
    if (ctx->r2 != 0) {
        // 0x80091078: lui         $v0, 0x10
        ctx->r2 = S32(0X10 << 16);
            goto L_80091180;
    }
    // 0x80091078: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x8009107C: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80091080: beq         $s0, $v0, L_800919E0
    if (ctx->r16 == ctx->r2) {
        // 0x80091084: sltiu       $v0, $s0, 0x41
        ctx->r2 = ctx->r16 < 0X41 ? 1 : 0;
            goto L_800919E0;
    }
    // 0x80091084: sltiu       $v0, $s0, 0x41
    ctx->r2 = ctx->r16 < 0X41 ? 1 : 0;
    // 0x80091088: beq         $v0, $zero, L_800910F8
    if (ctx->r2 == 0) {
        // 0x8009108C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800910F8;
    }
    // 0x8009108C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80091090: beq         $s0, $v0, L_8009168C
    if (ctx->r16 == ctx->r2) {
        // 0x80091094: sltiu       $v0, $s0, 0x5
        ctx->r2 = ctx->r16 < 0X5 ? 1 : 0;
            goto L_8009168C;
    }
    // 0x80091094: sltiu       $v0, $s0, 0x5
    ctx->r2 = ctx->r16 < 0X5 ? 1 : 0;
    // 0x80091098: beq         $v0, $zero, L_800910C0
    if (ctx->r2 == 0) {
        // 0x8009109C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800910C0;
    }
    // 0x8009109C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800910A0: beq         $s0, $v0, L_80091294
    if (ctx->r16 == ctx->r2) {
        // 0x800910A4: nop
    
            goto L_80091294;
    }
    // 0x800910A4: nop

    // 0x800910A8: beq         $s0, $zero, L_800920EC
    if (ctx->r16 == 0) {
        // 0x800910AC: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800920EC;
    }
    // 0x800910AC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800910B0: beq         $s0, $v0, L_800916E0
    if (ctx->r16 == ctx->r2) {
        // 0x800910B4: addiu       $v1, $s1, -0x1
        ctx->r3 = ADD32(ctx->r17, -0X1);
            goto L_800916E0;
    }
    // 0x800910B4: addiu       $v1, $s1, -0x1
    ctx->r3 = ADD32(ctx->r17, -0X1);
    // 0x800910B8: j           L_80092120
    // 0x800910BC: nop

        goto L_80092120;
    // 0x800910BC: nop

L_800910C0:
    // 0x800910C0: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x800910C4: beq         $s0, $v0, L_8009147C
    if (ctx->r16 == ctx->r2) {
        // 0x800910C8: sltiu       $v0, $s0, 0x11
        ctx->r2 = ctx->r16 < 0X11 ? 1 : 0;
            goto L_8009147C;
    }
    // 0x800910C8: sltiu       $v0, $s0, 0x11
    ctx->r2 = ctx->r16 < 0X11 ? 1 : 0;
    // 0x800910CC: beq         $v0, $zero, L_800910E4
    if (ctx->r2 == 0) {
        // 0x800910D0: addiu       $v0, $zero, 0x8
        ctx->r2 = ADD32(0, 0X8);
            goto L_800910E4;
    }
    // 0x800910D0: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800910D4: beq         $s0, $v0, L_800913C8
    if (ctx->r16 == ctx->r2) {
        // 0x800910D8: andi        $v0, $s4, 0x80
        ctx->r2 = ctx->r20 & 0X80;
            goto L_800913C8;
    }
    // 0x800910D8: andi        $v0, $s4, 0x80
    ctx->r2 = ctx->r20 & 0X80;
    // 0x800910DC: j           L_80092120
    // 0x800910E0: nop

        goto L_80092120;
    // 0x800910E0: nop

L_800910E4:
    // 0x800910E4: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800910E8: beq         $s0, $v0, L_80091620
    if (ctx->r16 == ctx->r2) {
        // 0x800910EC: andi        $v0, $s4, 0x20
        ctx->r2 = ctx->r20 & 0X20;
            goto L_80091620;
    }
    // 0x800910EC: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x800910F0: j           L_80092120
    // 0x800910F4: nop

        goto L_80092120;
    // 0x800910F4: nop

L_800910F8:
    // 0x800910F8: addiu       $v0, $zero, 0x400
    ctx->r2 = ADD32(0, 0X400);
    // 0x800910FC: beq         $s0, $v0, L_800915B4
    if (ctx->r16 == ctx->r2) {
        // 0x80091100: sltiu       $v0, $s0, 0x401
        ctx->r2 = ctx->r16 < 0X401 ? 1 : 0;
            goto L_800915B4;
    }
    // 0x80091100: sltiu       $v0, $s0, 0x401
    ctx->r2 = ctx->r16 < 0X401 ? 1 : 0;
    // 0x80091104: beq         $v0, $zero, L_80091140
    if (ctx->r2 == 0) {
        // 0x80091108: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_80091140;
    }
    // 0x80091108: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8009110C: beq         $s0, $v0, L_80091BE8
    if (ctx->r16 == ctx->r2) {
        // 0x80091110: sltiu       $v0, $s0, 0x101
        ctx->r2 = ctx->r16 < 0X101 ? 1 : 0;
            goto L_80091BE8;
    }
    // 0x80091110: sltiu       $v0, $s0, 0x101
    ctx->r2 = ctx->r16 < 0X101 ? 1 : 0;
    // 0x80091114: beq         $v0, $zero, L_8009112C
    if (ctx->r2 == 0) {
        // 0x80091118: addiu       $v0, $zero, 0x80
        ctx->r2 = ADD32(0, 0X80);
            goto L_8009112C;
    }
    // 0x80091118: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x8009111C: beq         $s0, $v0, L_80091560
    if (ctx->r16 == ctx->r2) {
        // 0x80091120: nop
    
            goto L_80091560;
    }
    // 0x80091120: nop

    // 0x80091124: j           L_80092120
    // 0x80091128: nop

        goto L_80092120;
    // 0x80091128: nop

L_8009112C:
    // 0x8009112C: addiu       $v0, $zero, 0x200
    ctx->r2 = ADD32(0, 0X200);
    // 0x80091130: beq         $s0, $v0, L_80091538
    if (ctx->r16 == ctx->r2) {
        // 0x80091134: nop
    
            goto L_80091538;
    }
    // 0x80091134: nop

    // 0x80091138: j           L_80092120
    // 0x8009113C: nop

        goto L_80092120;
    // 0x8009113C: nop

L_80091140:
    // 0x80091140: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x80091144: beq         $s0, $v0, L_800918B0
    if (ctx->r16 == ctx->r2) {
        // 0x80091148: sltiu       $v0, $s0, 0x1001
        ctx->r2 = ctx->r16 < 0X1001 ? 1 : 0;
            goto L_800918B0;
    }
    // 0x80091148: sltiu       $v0, $s0, 0x1001
    ctx->r2 = ctx->r16 < 0X1001 ? 1 : 0;
    // 0x8009114C: beq         $v0, $zero, L_80091164
    if (ctx->r2 == 0) {
        // 0x80091150: addiu       $v0, $zero, 0x800
        ctx->r2 = ADD32(0, 0X800);
            goto L_80091164;
    }
    // 0x80091150: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x80091154: beq         $s0, $v0, L_800914D8
    if (ctx->r16 == ctx->r2) {
        // 0x80091158: nop
    
            goto L_800914D8;
    }
    // 0x80091158: nop

    // 0x8009115C: j           L_80092120
    // 0x80091160: nop

        goto L_80092120;
    // 0x80091160: nop

L_80091164:
    // 0x80091164: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x80091168: beq         $s0, $v0, L_80091588
    if (ctx->r16 == ctx->r2) {
        // 0x8009116C: addiu       $v0, $zero, 0x4000
        ctx->r2 = ADD32(0, 0X4000);
            goto L_80091588;
    }
    // 0x8009116C: addiu       $v0, $zero, 0x4000
    ctx->r2 = ADD32(0, 0X4000);
    // 0x80091170: beq         $s0, $v0, L_80091394
    if (ctx->r16 == ctx->r2) {
        // 0x80091174: nop
    
            goto L_80091394;
    }
    // 0x80091174: nop

    // 0x80091178: j           L_80092120
    // 0x8009117C: nop

        goto L_80092120;
    // 0x8009117C: nop

L_80091180:
    // 0x80091180: beq         $s0, $v0, L_80091C74
    if (ctx->r16 == ctx->r2) {
        // 0x80091184: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091C74;
    }
    // 0x80091184: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x80091188: bne         $v0, $zero, L_80091210
    if (ctx->r2 != 0) {
        // 0x8009118C: lui         $v0, 0x400
        ctx->r2 = S32(0X400 << 16);
            goto L_80091210;
    }
    // 0x8009118C: lui         $v0, 0x400
    ctx->r2 = S32(0X400 << 16);
    // 0x80091190: ori         $v0, $zero, 0x8800
    ctx->r2 = 0 | 0X8800;
    // 0x80091194: beq         $s0, $v0, L_80091504
    if (ctx->r16 == ctx->r2) {
        // 0x80091198: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091504;
    }
    // 0x80091198: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x8009119C: bne         $v0, $zero, L_800911DC
    if (ctx->r2 != 0) {
        // 0x800911A0: lui         $v0, 0x4
        ctx->r2 = S32(0X4 << 16);
            goto L_800911DC;
    }
    // 0x800911A0: lui         $v0, 0x4
    ctx->r2 = S32(0X4 << 16);
    // 0x800911A4: ori         $v0, $zero, 0x8040
    ctx->r2 = 0 | 0X8040;
    // 0x800911A8: beq         $s0, $v0, L_80091B70
    if (ctx->r16 == ctx->r2) {
        // 0x800911AC: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091B70;
    }
    // 0x800911AC: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x800911B0: bne         $v0, $zero, L_800911CC
    if (ctx->r2 != 0) {
        // 0x800911B4: ori         $v0, $zero, 0x8200
        ctx->r2 = 0 | 0X8200;
            goto L_800911CC;
    }
    // 0x800911B4: ori         $v0, $zero, 0x8200
    ctx->r2 = 0 | 0X8200;
    // 0x800911B8: ori         $v0, $zero, 0x8008
    ctx->r2 = 0 | 0X8008;
    // 0x800911BC: beq         $s0, $v0, L_800914A4
    if (ctx->r16 == ctx->r2) {
        // 0x800911C0: nop
    
            goto L_800914A4;
    }
    // 0x800911C0: nop

    // 0x800911C4: j           L_80092120
    // 0x800911C8: nop

        goto L_80092120;
    // 0x800911C8: nop

L_800911CC:
    // 0x800911CC: beq         $s0, $v0, L_80091880
    if (ctx->r16 == ctx->r2) {
        // 0x800911D0: nop
    
            goto L_80091880;
    }
    // 0x800911D0: nop

    // 0x800911D4: j           L_80092120
    // 0x800911D8: nop

        goto L_80092120;
    // 0x800911D8: nop

L_800911DC:
    // 0x800911DC: beq         $s0, $v0, L_80091C4C
    if (ctx->r16 == ctx->r2) {
        // 0x800911E0: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091C4C;
    }
    // 0x800911E0: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x800911E4: bne         $v0, $zero, L_80091200
    if (ctx->r2 != 0) {
        // 0x800911E8: lui         $v0, 0x8
        ctx->r2 = S32(0X8 << 16);
            goto L_80091200;
    }
    // 0x800911E8: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800911EC: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x800911F0: beq         $s0, $v0, L_80091CC4
    if (ctx->r16 == ctx->r2) {
        // 0x800911F4: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_80091CC4;
    }
    // 0x800911F4: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800911F8: j           L_80092120
    // 0x800911FC: nop

        goto L_80092120;
    // 0x800911FC: nop

L_80091200:
    // 0x80091200: beq         $s0, $v0, L_800916B8
    if (ctx->r16 == ctx->r2) {
        // 0x80091204: nop
    
            goto L_800916B8;
    }
    // 0x80091204: nop

    // 0x80091208: j           L_80092120
    // 0x8009120C: nop

        goto L_80092120;
    // 0x8009120C: nop

L_80091210:
    // 0x80091210: beq         $s0, $v0, L_80091F08
    if (ctx->r16 == ctx->r2) {
        // 0x80091214: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091F08;
    }
    // 0x80091214: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x80091218: bne         $v0, $zero, L_80091258
    if (ctx->r2 != 0) {
        // 0x8009121C: lui         $v0, 0x4000
        ctx->r2 = S32(0X4000 << 16);
            goto L_80091258;
    }
    // 0x8009121C: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x80091220: lui         $v0, 0x40
    ctx->r2 = S32(0X40 << 16);
    // 0x80091224: beq         $s0, $v0, L_80091DDC
    if (ctx->r16 == ctx->r2) {
        // 0x80091228: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091DDC;
    }
    // 0x80091228: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x8009122C: bne         $v0, $zero, L_80091248
    if (ctx->r2 != 0) {
        // 0x80091230: lui         $v0, 0x80
        ctx->r2 = S32(0X80 << 16);
            goto L_80091248;
    }
    // 0x80091230: lui         $v0, 0x80
    ctx->r2 = S32(0X80 << 16);
    // 0x80091234: lui         $v0, 0x20
    ctx->r2 = S32(0X20 << 16);
    // 0x80091238: beq         $s0, $v0, L_80091CA0
    if (ctx->r16 == ctx->r2) {
        // 0x8009123C: nop
    
            goto L_80091CA0;
    }
    // 0x8009123C: nop

    // 0x80091240: j           L_80092120
    // 0x80091244: nop

        goto L_80092120;
    // 0x80091244: nop

L_80091248:
    // 0x80091248: beq         $s0, $v0, L_80091EE0
    if (ctx->r16 == ctx->r2) {
        // 0x8009124C: nop
    
            goto L_80091EE0;
    }
    // 0x8009124C: nop

    // 0x80091250: j           L_80092120
    // 0x80091254: nop

        goto L_80092120;
    // 0x80091254: nop

L_80091258:
    // 0x80091258: beq         $s0, $v0, L_80091F34
    if (ctx->r16 == ctx->r2) {
        // 0x8009125C: sltu        $v0, $v0, $s0
        ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
            goto L_80091F34;
    }
    // 0x8009125C: sltu        $v0, $v0, $s0
    ctx->r2 = ctx->r2 < ctx->r16 ? 1 : 0;
    // 0x80091260: bne         $v0, $zero, L_8009127C
    if (ctx->r2 != 0) {
        // 0x80091264: lui         $v0, 0x8000
        ctx->r2 = S32(0X8000 << 16);
            goto L_8009127C;
    }
    // 0x80091264: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x80091268: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x8009126C: beq         $s0, $v0, L_800920C4
    if (ctx->r16 == ctx->r2) {
        // 0x80091270: nop
    
            goto L_800920C4;
    }
    // 0x80091270: nop

    // 0x80091274: j           L_80092120
    // 0x80091278: nop

        goto L_80092120;
    // 0x80091278: nop

L_8009127C:
    // 0x8009127C: beq         $s0, $v0, L_80091804
    if (ctx->r16 == ctx->r2) {
        // 0x80091280: ori         $v0, $v0, 0x8000
        ctx->r2 = ctx->r2 | 0X8000;
            goto L_80091804;
    }
    // 0x80091280: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80091284: beq         $s0, $v0, L_80091998
    if (ctx->r16 == ctx->r2) {
        // 0x80091288: addiu       $s1, $s1, -0x2
        ctx->r17 = ADD32(ctx->r17, -0X2);
            goto L_80091998;
    }
    // 0x80091288: addiu       $s1, $s1, -0x2
    ctx->r17 = ADD32(ctx->r17, -0X2);
    // 0x8009128C: j           L_80092120
    // 0x80091290: nop

        goto L_80092120;
    // 0x80091290: nop

L_80091294:
    // 0x80091294: bne         $s1, $s0, L_80091300
    if (ctx->r17 != ctx->r16) {
        // 0x80091298: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80091300;
    }
    // 0x80091298: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009129C: jal         0x800A1014
    // 0x800912A0: addiu       $a0, $zero, 0x108
    ctx->r4 = ADD32(0, 0X108);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800912A0: addiu       $a0, $zero, 0x108
    ctx->r4 = ADD32(0, 0X108);
    after_0:
    // 0x800912A4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800912A8: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800912AC: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x800912B0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800912B4: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800912B8: jal         0x800574C0
    // 0x800912BC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800574C0(rdram, ctx);
        goto after_1;
    // 0x800912BC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_1:
    // 0x800912C0: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x800912C4: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800912C8: addiu       $s0, $s0, 0x7460
    ctx->r16 = ADD32(ctx->r16, 0X7460);
    // 0x800912CC: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800912D0: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x800912D4: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x800912D8: sw          $v0, 0x1D74($s0)
    MEM_W(0X1D74, ctx->r16) = ctx->r2;
    // 0x800912DC: jal         0x800A1014
    // 0x800912E0: sw          $v0, 0xA0($a1)
    MEM_W(0XA0, ctx->r5) = ctx->r2;
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x800912E0: sw          $v0, 0xA0($a1)
    MEM_W(0XA0, ctx->r5) = ctx->r2;
    after_2:
    // 0x800912E4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800912E8: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800912EC: lw          $a1, 0x1D74($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X1D74);
    // 0x800912F0: jal         0x80065778
    // 0x800912F4: addiu       $a2, $a2, -0x6DAC
    ctx->r6 = ADD32(ctx->r6, -0X6DAC);
    func_80065778(rdram, ctx);
        goto after_3;
    // 0x800912F4: addiu       $a2, $a2, -0x6DAC
    ctx->r6 = ADD32(ctx->r6, -0X6DAC);
    after_3:
    // 0x800912F8: j           L_80092120
    // 0x800912FC: nop

        goto L_80092120;
    // 0x800912FC: nop

L_80091300:
    // 0x80091300: bne         $s1, $v0, L_8009136C
    if (ctx->r17 != ctx->r2) {
        // 0x80091304: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8009136C;
    }
    // 0x80091304: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80091308: jal         0x800A1014
    // 0x8009130C: addiu       $a0, $zero, 0x108
    ctx->r4 = ADD32(0, 0X108);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x8009130C: addiu       $a0, $zero, 0x108
    ctx->r4 = ADD32(0, 0X108);
    after_4:
    // 0x80091310: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091314: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091318: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x8009131C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80091320: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091324: jal         0x800574C0
    // 0x80091328: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800574C0(rdram, ctx);
        goto after_5;
    // 0x80091328: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_5:
    // 0x8009132C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x80091330: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091334: addiu       $s0, $s0, 0x7460
    ctx->r16 = ADD32(ctx->r16, 0X7460);
    // 0x80091338: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009133C: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x80091340: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x80091344: sw          $v0, 0x1D78($s0)
    MEM_W(0X1D78, ctx->r16) = ctx->r2;
    // 0x80091348: jal         0x800A1014
    // 0x8009134C: sw          $v0, 0xA0($a1)
    MEM_W(0XA0, ctx->r5) = ctx->r2;
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x8009134C: sw          $v0, 0xA0($a1)
    MEM_W(0XA0, ctx->r5) = ctx->r2;
    after_6:
    // 0x80091350: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091354: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x80091358: lw          $a1, 0x1D78($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X1D78);
    // 0x8009135C: jal         0x80065778
    // 0x80091360: addiu       $a2, $a2, -0x6D78
    ctx->r6 = ADD32(ctx->r6, -0X6D78);
    func_80065778(rdram, ctx);
        goto after_7;
    // 0x80091360: addiu       $a2, $a2, -0x6D78
    ctx->r6 = ADD32(ctx->r6, -0X6D78);
    after_7:
    // 0x80091364: j           L_80092120
    // 0x80091368: nop

        goto L_80092120;
    // 0x80091368: nop

L_8009136C:
    // 0x8009136C: bne         $s1, $v0, L_80092120
    if (ctx->r17 != ctx->r2) {
        // 0x80091370: nop
    
            goto L_80092120;
    }
    // 0x80091370: nop

    // 0x80091374: jal         0x800A1014
    // 0x80091378: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x80091378: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_8:
    // 0x8009137C: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x80091380: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091384: jal         0x80063AC8
    // 0x80091388: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_80063AC8(rdram, ctx);
        goto after_9;
    // 0x80091388: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_9:
    // 0x8009138C: j           L_80092118
    // 0x80091390: nop

        goto L_80092118;
    // 0x80091390: nop

L_80091394:
    // 0x80091394: jal         0x800A1014
    // 0x80091398: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x80091398: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_10:
    // 0x8009139C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800913A0: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800913A4: addiu       $a3, $zero, -0x3
    ctx->r7 = ADD32(0, -0X3);
    // 0x800913A8: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x800913AC: and         $a3, $s4, $a3
    ctx->r7 = ctx->r20 & ctx->r7;
    // 0x800913B0: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800913B4: jal         0x80078020
    // 0x800913B8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80078020(rdram, ctx);
        goto after_11;
    // 0x800913B8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_11:
    // 0x800913BC: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x800913C0: j           L_80092120
    // 0x800913C4: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x800913C4: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_800913C8:
    // 0x800913C8: beq         $v0, $zero, L_80091404
    if (ctx->r2 == 0) {
        // 0x800913CC: andi        $v0, $s4, 0x20
        ctx->r2 = ctx->r20 & 0X20;
            goto L_80091404;
    }
    // 0x800913CC: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x800913D0: jal         0x800A1014
    // 0x800913D4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_12;
    // 0x800913D4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_12:
    // 0x800913D8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800913DC: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800913E0: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x800913E4: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800913E8: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x800913EC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x800913F0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800913F4: jal         0x8007DE24
    // 0x800913F8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007DE24(rdram, ctx);
        goto after_13;
    // 0x800913F8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_13:
    // 0x800913FC: j           L_80092118
    // 0x80091400: nop

        goto L_80092118;
    // 0x80091400: nop

L_80091404:
    // 0x80091404: beq         $v0, $zero, L_80091448
    if (ctx->r2 == 0) {
        // 0x80091408: nop
    
            goto L_80091448;
    }
    // 0x80091408: nop

    // 0x8009140C: jal         0x800A1014
    // 0x80091410: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x80091410: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_14:
    // 0x80091414: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091418: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x8009141C: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x80091420: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091424: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091428: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x8009142C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091430: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80091434: jal         0x8007DCA4
    // 0x80091438: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007DCA4(rdram, ctx);
        goto after_15;
    // 0x80091438: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_15:
    // 0x8009143C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091440: j           L_80092120
    // 0x80091444: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091444: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091448:
    // 0x80091448: jal         0x800A1014
    // 0x8009144C: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x8009144C: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_16:
    // 0x80091450: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091454: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x80091458: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009145C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x80091460: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091464: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091468: jal         0x8007E2D8
    // 0x8009146C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_8007E2D8(rdram, ctx);
        goto after_17;
    // 0x8009146C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_17:
    // 0x80091470: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091474: j           L_80092120
    // 0x80091478: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091478: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_8009147C:
    // 0x8009147C: jal         0x800A1014
    // 0x80091480: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x80091480: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    after_18:
    // 0x80091484: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091488: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009148C: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091490: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091494: jal         0x800A21AC
    // 0x80091498: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800A21AC(rdram, ctx);
        goto after_19;
    // 0x80091498: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_19:
    // 0x8009149C: j           L_80092118
    // 0x800914A0: nop

        goto L_80092118;
    // 0x800914A0: nop

L_800914A4:
    // 0x800914A4: jal         0x800A1014
    // 0x800914A8: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_20;
    // 0x800914A8: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_20:
    // 0x800914AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800914B0: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800914B4: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x800914B8: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800914BC: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x800914C0: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x800914C4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800914C8: jal         0x8007C77C
    // 0x800914CC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007C77C(rdram, ctx);
        goto after_21;
    // 0x800914CC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_21:
    // 0x800914D0: j           L_80092118
    // 0x800914D4: nop

        goto L_80092118;
    // 0x800914D4: nop

L_800914D8:
    // 0x800914D8: jal         0x800A1014
    // 0x800914DC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_22;
    // 0x800914DC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_22:
    // 0x800914E0: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800914E4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800914E8: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800914EC: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800914F0: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800914F4: jal         0x80057288
    // 0x800914F8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80057288(rdram, ctx);
        goto after_23;
    // 0x800914F8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_23:
    // 0x800914FC: j           L_80092118
    // 0x80091500: nop

        goto L_80092118;
    // 0x80091500: nop

L_80091504:
    // 0x80091504: jal         0x800A1014
    // 0x80091508: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_24;
    // 0x80091508: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_24:
    // 0x8009150C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091510: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091514: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091518: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x8009151C: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091520: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091524: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80091528: jal         0x800570BC
    // 0x8009152C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_800570BC(rdram, ctx);
        goto after_25;
    // 0x8009152C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_25:
    // 0x80091530: j           L_80092118
    // 0x80091534: nop

        goto L_80092118;
    // 0x80091534: nop

L_80091538:
    // 0x80091538: jal         0x800A1014
    // 0x8009153C: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_26;
    // 0x8009153C: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_26:
    // 0x80091540: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091544: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091548: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x8009154C: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091550: jal         0x8006778C
    // 0x80091554: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_8006778C(rdram, ctx);
        goto after_27;
    // 0x80091554: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_27:
    // 0x80091558: j           L_80092118
    // 0x8009155C: nop

        goto L_80092118;
    // 0x8009155C: nop

L_80091560:
    // 0x80091560: jal         0x800A1014
    // 0x80091564: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_28;
    // 0x80091564: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_28:
    // 0x80091568: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x8009156C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091570: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091574: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091578: jal         0x8009B6A0
    // 0x8009157C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_8009B6A0(rdram, ctx);
        goto after_29;
    // 0x8009157C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_29:
    // 0x80091580: j           L_80092118
    // 0x80091584: nop

        goto L_80092118;
    // 0x80091584: nop

L_80091588:
    // 0x80091588: jal         0x800A1014
    // 0x8009158C: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_30;
    // 0x8009158C: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_30:
    // 0x80091590: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091594: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091598: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x8009159C: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800915A0: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800915A4: jal         0x80098C80
    // 0x800915A8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80098C80(rdram, ctx);
        goto after_31;
    // 0x800915A8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_31:
    // 0x800915AC: j           L_80092118
    // 0x800915B0: nop

        goto L_80092118;
    // 0x800915B0: nop

L_800915B4:
    // 0x800915B4: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x800915B8: beq         $v0, $zero, L_800915F4
    if (ctx->r2 == 0) {
        // 0x800915BC: nop
    
            goto L_800915F4;
    }
    // 0x800915BC: nop

    // 0x800915C0: jal         0x800A1014
    // 0x800915C4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_32;
    // 0x800915C4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_32:
    // 0x800915C8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800915CC: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800915D0: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x800915D4: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800915D8: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x800915DC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x800915E0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800915E4: jal         0x8007D65C
    // 0x800915E8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007D65C(rdram, ctx);
        goto after_33;
    // 0x800915E8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_33:
    // 0x800915EC: j           L_80092118
    // 0x800915F0: nop

        goto L_80092118;
    // 0x800915F0: nop

L_800915F4:
    // 0x800915F4: jal         0x800A1014
    // 0x800915F8: addiu       $a0, $zero, 0xBC
    ctx->r4 = ADD32(0, 0XBC);
    func_800A1014(rdram, ctx);
        goto after_34;
    // 0x800915F8: addiu       $a0, $zero, 0xBC
    ctx->r4 = ADD32(0, 0XBC);
    after_34:
    // 0x800915FC: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091600: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091604: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x80091608: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x8009160C: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091610: jal         0x8007850C
    // 0x80091614: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_8007850C(rdram, ctx);
        goto after_35;
    // 0x80091614: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_35:
    // 0x80091618: j           L_80092118
    // 0x8009161C: nop

        goto L_80092118;
    // 0x8009161C: nop

L_80091620:
    // 0x80091620: beq         $v0, $zero, L_8009165C
    if (ctx->r2 == 0) {
        // 0x80091624: nop
    
            goto L_8009165C;
    }
    // 0x80091624: nop

    // 0x80091628: jal         0x800A1014
    // 0x8009162C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x8009162C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_36:
    // 0x80091630: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091634: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091638: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x8009163C: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091640: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091644: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091648: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009164C: jal         0x8007D7F4
    // 0x80091650: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007D7F4(rdram, ctx);
        goto after_37;
    // 0x80091650: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_37:
    // 0x80091654: j           L_80092118
    // 0x80091658: nop

        goto L_80092118;
    // 0x80091658: nop

L_8009165C:
    // 0x8009165C: jal         0x800A1014
    // 0x80091660: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x80091660: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_38:
    // 0x80091664: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091668: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x8009166C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091670: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091674: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091678: jal         0x8007B014
    // 0x8009167C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_8007B014(rdram, ctx);
        goto after_39;
    // 0x8009167C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_39:
    // 0x80091680: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091684: j           L_80092120
    // 0x80091688: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091688: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_8009168C:
    // 0x8009168C: jal         0x800A1014
    // 0x80091690: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_40;
    // 0x80091690: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_40:
    // 0x80091694: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091698: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009169C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800916A0: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800916A4: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800916A8: jal         0x800BC240
    // 0x800916AC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800BC240(rdram, ctx);
        goto after_41;
    // 0x800916AC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_41:
    // 0x800916B0: j           L_80092118
    // 0x800916B4: nop

        goto L_80092118;
    // 0x800916B4: nop

L_800916B8:
    // 0x800916B8: jal         0x800A1014
    // 0x800916BC: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    func_800A1014(rdram, ctx);
        goto after_42;
    // 0x800916BC: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    after_42:
    // 0x800916C0: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800916C4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800916C8: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800916CC: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800916D0: jal         0x800C0EF8
    // 0x800916D4: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800C0EF8(rdram, ctx);
        goto after_43;
    // 0x800916D4: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_43:
    // 0x800916D8: j           L_80092118
    // 0x800916DC: nop

        goto L_80092118;
    // 0x800916DC: nop

L_800916E0:
    // 0x800916E0: sltiu       $v0, $v1, 0x5
    ctx->r2 = ctx->r3 < 0X5 ? 1 : 0;
    // 0x800916E4: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x800916E8: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_80092120;
    }
    // 0x800916E8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800916EC: addiu       $v0, $v0, -0x6CB0
    ctx->r2 = ADD32(ctx->r2, -0X6CB0);
    // 0x800916F0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800916F4: addu        $v1, $v1, $v0
    gpr jr_addend_800916FC = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800916F8: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800916FC: jr          $v0
    // 0x80091700: nop

    switch (jr_addend_800916FC >> 2) {
        case 0: goto L_80091704; break;
        case 1: goto L_8009173C; break;
        case 2: goto L_8009176C; break;
        case 3: goto L_8009179C; break;
        case 4: goto L_800917CC; break;
        default: switch_error(__func__, 0x800916FC, 0x80049350);
    }
    // 0x80091700: nop

L_80091704:
    // 0x80091704: jal         0x800A1014
    // 0x80091708: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_44;
    // 0x80091708: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_44:
    // 0x8009170C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091710: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091714: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x80091718: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009171C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80091720: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091724: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091728: jal         0x800BF82C
    // 0x8009172C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800BF82C(rdram, ctx);
        goto after_45;
    // 0x8009172C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_45:
    // 0x80091730: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091734: j           L_80092120
    // 0x80091738: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091738: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_8009173C:
    // 0x8009173C: jal         0x800A1014
    // 0x80091740: addiu       $a0, $zero, 0xDC
    ctx->r4 = ADD32(0, 0XDC);
    func_800A1014(rdram, ctx);
        goto after_46;
    // 0x80091740: addiu       $a0, $zero, 0xDC
    ctx->r4 = ADD32(0, 0XDC);
    after_46:
    // 0x80091744: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091748: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x8009174C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091750: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091754: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091758: jal         0x800C1010
    // 0x8009175C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800C1010(rdram, ctx);
        goto after_47;
    // 0x8009175C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_47:
    // 0x80091760: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091764: j           L_80092120
    // 0x80091768: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091768: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_8009176C:
    // 0x8009176C: jal         0x800A1014
    // 0x80091770: addiu       $a0, $zero, 0xD0
    ctx->r4 = ADD32(0, 0XD0);
    func_800A1014(rdram, ctx);
        goto after_48;
    // 0x80091770: addiu       $a0, $zero, 0xD0
    ctx->r4 = ADD32(0, 0XD0);
    after_48:
    // 0x80091774: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091778: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x8009177C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091780: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091784: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091788: jal         0x800C63C0
    // 0x8009178C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800C63C0(rdram, ctx);
        goto after_49;
    // 0x8009178C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_49:
    // 0x80091790: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091794: j           L_80092120
    // 0x80091798: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091798: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_8009179C:
    // 0x8009179C: jal         0x800A1014
    // 0x800917A0: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_50;
    // 0x800917A0: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_50:
    // 0x800917A4: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800917A8: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x800917AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800917B0: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800917B4: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800917B8: jal         0x800CB20C
    // 0x800917BC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800CB20C(rdram, ctx);
        goto after_51;
    // 0x800917BC: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_51:
    // 0x800917C0: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x800917C4: j           L_80092120
    // 0x800917C8: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x800917C8: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_800917CC:
    // 0x800917CC: jal         0x800A1014
    // 0x800917D0: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    func_800A1014(rdram, ctx);
        goto after_52;
    // 0x800917D0: addiu       $a0, $zero, 0xB8
    ctx->r4 = ADD32(0, 0XB8);
    after_52:
    // 0x800917D4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800917D8: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800917DC: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x800917E0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800917E4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800917E8: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800917EC: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800917F0: jal         0x800BF82C
    // 0x800917F4: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800BF82C(rdram, ctx);
        goto after_53;
    // 0x800917F4: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_53:
    // 0x800917F8: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x800917FC: j           L_80092120
    // 0x80091800: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091800: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091804:
    // 0x80091804: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80091808: bne         $s1, $v0, L_80091838
    if (ctx->r17 != ctx->r2) {
        // 0x8009180C: nop
    
            goto L_80091838;
    }
    // 0x8009180C: nop

    // 0x80091810: jal         0x800A1014
    // 0x80091814: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_54;
    // 0x80091814: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_54:
    // 0x80091818: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x8009181C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091820: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091824: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091828: jal         0x8008003C
    // 0x8009182C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_8008003C(rdram, ctx);
        goto after_55;
    // 0x8009182C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_55:
    // 0x80091830: j           L_80092118
    // 0x80091834: nop

        goto L_80092118;
    // 0x80091834: nop

L_80091838:
    // 0x80091838: blez        $s1, L_80092120
    if (SIGNED(ctx->r17) <= 0) {
        // 0x8009183C: slti        $v0, $s1, 0x6
        ctx->r2 = SIGNED(ctx->r17) < 0X6 ? 1 : 0;
            goto L_80092120;
    }
    // 0x8009183C: slti        $v0, $s1, 0x6
    ctx->r2 = SIGNED(ctx->r17) < 0X6 ? 1 : 0;
    // 0x80091840: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x80091844: nop
    
            goto L_80092120;
    }
    // 0x80091844: nop

    // 0x80091848: jal         0x800A1014
    // 0x8009184C: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_56;
    // 0x8009184C: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_56:
    // 0x80091850: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091854: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091858: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x8009185C: addiu       $a3, $s1, -0x2
    ctx->r7 = ADD32(ctx->r17, -0X2);
    // 0x80091860: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091864: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091868: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x8009186C: jal         0x80098568
    // 0x80091870: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80098568(rdram, ctx);
        goto after_57;
    // 0x80091870: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_57:
    // 0x80091874: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091878: j           L_80092120
    // 0x8009187C: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x8009187C: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091880:
    // 0x80091880: jal         0x800A1014
    // 0x80091884: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_58;
    // 0x80091884: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_58:
    // 0x80091888: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009188C: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091890: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091894: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091898: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x8009189C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x800918A0: jal         0x80066BB0
    // 0x800918A4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80066BB0(rdram, ctx);
        goto after_59;
    // 0x800918A4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_59:
    // 0x800918A8: j           L_80092118
    // 0x800918AC: nop

        goto L_80092118;
    // 0x800918AC: nop

L_800918B0:
    // 0x800918B0: addiu       $v1, $s1, -0x1
    ctx->r3 = ADD32(ctx->r17, -0X1);
    // 0x800918B4: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x800918B8: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x800918BC: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_80092120;
    }
    // 0x800918BC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800918C0: addiu       $v0, $v0, -0x6C98
    ctx->r2 = ADD32(ctx->r2, -0X6C98);
    // 0x800918C4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800918C8: addu        $v1, $v1, $v0
    gpr jr_addend_800918D0 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800918CC: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800918D0: jr          $v0
    // 0x800918D4: nop

    switch (jr_addend_800918D0 >> 2) {
        case 0: goto L_800918D8; break;
        case 1: goto L_80091908; break;
        case 2: goto L_80091938; break;
        case 3: goto L_80091960; break;
        case 4: goto L_80091960; break;
        case 5: goto L_80091960; break;
        default: switch_error(__func__, 0x800918D0, 0x80049368);
    }
    // 0x800918D4: nop

L_800918D8:
    // 0x800918D8: jal         0x800A1014
    // 0x800918DC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_60;
    // 0x800918DC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_60:
    // 0x800918E0: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800918E4: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x800918E8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800918EC: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800918F0: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x800918F4: jal         0x80098ADC
    // 0x800918F8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80098ADC(rdram, ctx);
        goto after_61;
    // 0x800918F8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_61:
    // 0x800918FC: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091900: j           L_80092120
    // 0x80091904: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091904: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091908:
    // 0x80091908: jal         0x800A1014
    // 0x8009190C: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    func_800A1014(rdram, ctx);
        goto after_62;
    // 0x8009190C: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    after_62:
    // 0x80091910: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091914: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x80091918: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009191C: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091920: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091924: jal         0x80098874
    // 0x80091928: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80098874(rdram, ctx);
        goto after_63;
    // 0x80091928: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_63:
    // 0x8009192C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091930: j           L_80092120
    // 0x80091934: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091934: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091938:
    // 0x80091938: jal         0x800A1014
    // 0x8009193C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_64;
    // 0x8009193C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_64:
    // 0x80091940: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091944: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091948: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009194C: jal         0x80076234
    // 0x80091950: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_80076234(rdram, ctx);
        goto after_65;
    // 0x80091950: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_65:
    // 0x80091954: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091958: j           L_80092120
    // 0x8009195C: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x8009195C: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091960:
    // 0x80091960: jal         0x800A1014
    // 0x80091964: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    func_800A1014(rdram, ctx);
        goto after_66;
    // 0x80091964: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    after_66:
    // 0x80091968: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009196C: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091970: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x80091974: addiu       $a3, $s1, -0x4
    ctx->r7 = ADD32(ctx->r17, -0X4);
    // 0x80091978: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x8009197C: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091980: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091984: jal         0x800644FC
    // 0x80091988: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_800644FC(rdram, ctx);
        goto after_67;
    // 0x80091988: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_67:
    // 0x8009198C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091990: j           L_80092120
    // 0x80091994: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091994: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091998:
    // 0x80091998: sltiu       $v0, $s1, 0x4
    ctx->r2 = ctx->r17 < 0X4 ? 1 : 0;
    // 0x8009199C: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x800919A0: nop
    
            goto L_80092120;
    }
    // 0x800919A0: nop

    // 0x800919A4: jal         0x800A1014
    // 0x800919A8: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_68;
    // 0x800919A8: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_68:
    // 0x800919AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800919B0: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800919B4: lw          $a2, 0x735C($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X735C);
    // 0x800919B8: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800919BC: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x800919C0: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x800919C4: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x800919C8: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x800919CC: jal         0x80097ED0
    // 0x800919D0: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    func_80097ED0(rdram, ctx);
        goto after_69;
    // 0x800919D0: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    after_69:
    // 0x800919D4: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x800919D8: j           L_80092120
    // 0x800919DC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x800919DC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_800919E0:
    // 0x800919E0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800919E4: bne         $s1, $v0, L_80091A90
    if (ctx->r17 != ctx->r2) {
        // 0x800919E8: slti        $v0, $s1, 0x4
        ctx->r2 = SIGNED(ctx->r17) < 0X4 ? 1 : 0;
            goto L_80091A90;
    }
    // 0x800919E8: slti        $v0, $s1, 0x4
    ctx->r2 = SIGNED(ctx->r17) < 0X4 ? 1 : 0;
    // 0x800919EC: andi        $v0, $s4, 0x80
    ctx->r2 = ctx->r20 & 0X80;
    // 0x800919F0: beq         $v0, $zero, L_80091A2C
    if (ctx->r2 == 0) {
        // 0x800919F4: andi        $v0, $s4, 0x20
        ctx->r2 = ctx->r20 & 0X20;
            goto L_80091A2C;
    }
    // 0x800919F4: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x800919F8: jal         0x800A1014
    // 0x800919FC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_70;
    // 0x800919FC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_70:
    // 0x80091A00: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091A04: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091A08: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091A0C: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091A10: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091A14: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091A18: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80091A1C: jal         0x800819C0
    // 0x80091A20: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_800819C0(rdram, ctx);
        goto after_71;
    // 0x80091A20: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_71:
    // 0x80091A24: j           L_80092118
    // 0x80091A28: nop

        goto L_80092118;
    // 0x80091A28: nop

L_80091A2C:
    // 0x80091A2C: beq         $v0, $zero, L_80091A68
    if (ctx->r2 == 0) {
        // 0x80091A30: nop
    
            goto L_80091A68;
    }
    // 0x80091A30: nop

    // 0x80091A34: jal         0x800A1014
    // 0x80091A38: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_72;
    // 0x80091A38: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_72:
    // 0x80091A3C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091A40: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091A44: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091A48: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091A4C: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091A50: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091A54: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80091A58: jal         0x8007D98C
    // 0x80091A5C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007D98C(rdram, ctx);
        goto after_73;
    // 0x80091A5C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_73:
    // 0x80091A60: j           L_80092118
    // 0x80091A64: nop

        goto L_80092118;
    // 0x80091A64: nop

L_80091A68:
    // 0x80091A68: jal         0x800A1014
    // 0x80091A6C: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_74;
    // 0x80091A6C: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_74:
    // 0x80091A70: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091A74: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091A78: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091A7C: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091A80: jal         0x80081F28
    // 0x80091A84: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80081F28(rdram, ctx);
        goto after_75;
    // 0x80091A84: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_75:
    // 0x80091A88: j           L_80092118
    // 0x80091A8C: nop

        goto L_80092118;
    // 0x80091A8C: nop

L_80091A90:
    // 0x80091A90: beq         $v0, $zero, L_80091B48
    if (ctx->r2 == 0) {
        // 0x80091A94: andi        $v0, $s4, 0x80
        ctx->r2 = ctx->r20 & 0X80;
            goto L_80091B48;
    }
    // 0x80091A94: andi        $v0, $s4, 0x80
    ctx->r2 = ctx->r20 & 0X80;
    // 0x80091A98: beq         $v0, $zero, L_80091AD8
    if (ctx->r2 == 0) {
        // 0x80091A9C: andi        $v0, $s4, 0x20
        ctx->r2 = ctx->r20 & 0X20;
            goto L_80091AD8;
    }
    // 0x80091A9C: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x80091AA0: jal         0x800A1014
    // 0x80091AA4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_76;
    // 0x80091AA4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_76:
    // 0x80091AA8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091AAC: lw          $v0, 0x735C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X735C);
    // 0x80091AB0: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091AB4: addiu       $a1, $v0, 0x88
    ctx->r5 = ADD32(ctx->r2, 0X88);
    // 0x80091AB8: addiu       $a2, $v0, 0x94
    ctx->r6 = ADD32(ctx->r2, 0X94);
    // 0x80091ABC: lw          $v1, 0xA8($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XA8);
    // 0x80091AC0: addiu       $v0, $s1, -0x1
    ctx->r2 = ADD32(ctx->r17, -0X1);
    // 0x80091AC4: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80091AC8: jal         0x800C5FA8
    // 0x80091ACC: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    func_800C5FA8(rdram, ctx);
        goto after_77;
    // 0x80091ACC: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    after_77:
    // 0x80091AD0: j           L_80092118
    // 0x80091AD4: nop

        goto L_80092118;
    // 0x80091AD4: nop

L_80091AD8:
    // 0x80091AD8: beq         $v0, $zero, L_80091B18
    if (ctx->r2 == 0) {
        // 0x80091ADC: nop
    
            goto L_80091B18;
    }
    // 0x80091ADC: nop

    // 0x80091AE0: jal         0x800A1014
    // 0x80091AE4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_78;
    // 0x80091AE4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_78:
    // 0x80091AE8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091AEC: lw          $v0, 0x735C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X735C);
    // 0x80091AF0: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091AF4: addiu       $a1, $v0, 0x88
    ctx->r5 = ADD32(ctx->r2, 0X88);
    // 0x80091AF8: addiu       $a2, $v0, 0x94
    ctx->r6 = ADD32(ctx->r2, 0X94);
    // 0x80091AFC: lw          $v1, 0xA8($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XA8);
    // 0x80091B00: addiu       $v0, $s1, -0x1
    ctx->r2 = ADD32(ctx->r17, -0X1);
    // 0x80091B04: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80091B08: jal         0x8007D4BC
    // 0x80091B0C: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    func_8007D4BC(rdram, ctx);
        goto after_79;
    // 0x80091B0C: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    after_79:
    // 0x80091B10: j           L_80092118
    // 0x80091B14: nop

        goto L_80092118;
    // 0x80091B14: nop

L_80091B18:
    // 0x80091B18: jal         0x800A1014
    // 0x80091B1C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_80;
    // 0x80091B1C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_80:
    // 0x80091B20: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091B24: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091B28: addiu       $v0, $s1, -0x1
    ctx->r2 = ADD32(ctx->r17, -0X1);
    // 0x80091B2C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80091B30: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091B34: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091B38: jal         0x800C6248
    // 0x80091B3C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800C6248(rdram, ctx);
        goto after_81;
    // 0x80091B3C: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_81:
    // 0x80091B40: j           L_80092118
    // 0x80091B44: nop

        goto L_80092118;
    // 0x80091B44: nop

L_80091B48:
    // 0x80091B48: jal         0x800A1014
    // 0x80091B4C: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    func_800A1014(rdram, ctx);
        goto after_82;
    // 0x80091B4C: addiu       $a0, $zero, 0xB4
    ctx->r4 = ADD32(0, 0XB4);
    after_82:
    // 0x80091B50: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091B54: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091B58: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091B5C: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091B60: jal         0x80080980
    // 0x80091B64: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_80080980(rdram, ctx);
        goto after_83;
    // 0x80091B64: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_83:
    // 0x80091B68: j           L_80092118
    // 0x80091B6C: nop

        goto L_80092118;
    // 0x80091B6C: nop

L_80091B70:
    // 0x80091B70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80091B74: bne         $s1, $v0, L_80091BB0
    if (ctx->r17 != ctx->r2) {
        // 0x80091B78: nop
    
            goto L_80091BB0;
    }
    // 0x80091B78: nop

    // 0x80091B7C: jal         0x800A1014
    // 0x80091B80: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_84;
    // 0x80091B80: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_84:
    // 0x80091B84: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091B88: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091B8C: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091B90: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091B94: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091B98: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091B9C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80091BA0: jal         0x8008186C
    // 0x80091BA4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008186C(rdram, ctx);
        goto after_85;
    // 0x80091BA4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_85:
    // 0x80091BA8: j           L_80092118
    // 0x80091BAC: nop

        goto L_80092118;
    // 0x80091BAC: nop

L_80091BB0:
    // 0x80091BB0: jal         0x800A1014
    // 0x80091BB4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_86;
    // 0x80091BB4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_86:
    // 0x80091BB8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091BBC: lw          $v0, 0x735C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X735C);
    // 0x80091BC0: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091BC4: addiu       $a1, $v0, 0x88
    ctx->r5 = ADD32(ctx->r2, 0X88);
    // 0x80091BC8: addiu       $a2, $v0, 0x94
    ctx->r6 = ADD32(ctx->r2, 0X94);
    // 0x80091BCC: lw          $v1, 0xA8($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XA8);
    // 0x80091BD0: addiu       $v0, $s1, -0x1
    ctx->r2 = ADD32(ctx->r17, -0X1);
    // 0x80091BD4: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x80091BD8: jal         0x800C54D4
    // 0x80091BDC: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    func_800C54D4(rdram, ctx);
        goto after_87;
    // 0x80091BDC: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    after_87:
    // 0x80091BE0: j           L_80092118
    // 0x80091BE4: nop

        goto L_80092118;
    // 0x80091BE4: nop

L_80091BE8:
    // 0x80091BE8: jal         0x800A1014
    // 0x80091BEC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_88;
    // 0x80091BEC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_88:
    // 0x80091BF0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091BF4: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091BF8: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091BFC: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091C00: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091C04: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091C08: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80091C0C: jal         0x80083580
    // 0x80091C10: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80083580(rdram, ctx);
        goto after_89;
    // 0x80091C10: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_89:
    // 0x80091C14: j           L_80092118
    // 0x80091C18: nop

        goto L_80092118;
    // 0x80091C18: nop

L_80091C1C:
    // 0x80091C1C: jal         0x800A1014
    // 0x80091C20: addiu       $a0, $zero, 0x8C
    ctx->r4 = ADD32(0, 0X8C);
    func_800A1014(rdram, ctx);
        goto after_90;
    // 0x80091C20: addiu       $a0, $zero, 0x8C
    ctx->r4 = ADD32(0, 0X8C);
    after_90:
    // 0x80091C24: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091C28: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091C2C: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091C30: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091C34: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80091C38: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x80091C3C: jal         0x80067890
    // 0x80091C40: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80067890(rdram, ctx);
        goto after_91;
    // 0x80091C40: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_91:
    // 0x80091C44: j           L_80092118
    // 0x80091C48: nop

        goto L_80092118;
    // 0x80091C48: nop

L_80091C4C:
    // 0x80091C4C: jal         0x800A1014
    // 0x80091C50: addiu       $a0, $zero, 0xBC
    ctx->r4 = ADD32(0, 0XBC);
    func_800A1014(rdram, ctx);
        goto after_92;
    // 0x80091C50: addiu       $a0, $zero, 0xBC
    ctx->r4 = ADD32(0, 0XBC);
    after_92:
    // 0x80091C54: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091C58: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091C5C: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091C60: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091C64: jal         0x800A2F58
    // 0x80091C68: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800A2F58(rdram, ctx);
        goto after_93;
    // 0x80091C68: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_93:
    // 0x80091C6C: j           L_80092118
    // 0x80091C70: nop

        goto L_80092118;
    // 0x80091C70: nop

L_80091C74:
    // 0x80091C74: jal         0x800A1014
    // 0x80091C78: addiu       $a0, $zero, 0x158
    ctx->r4 = ADD32(0, 0X158);
    func_800A1014(rdram, ctx);
        goto after_94;
    // 0x80091C78: addiu       $a0, $zero, 0x158
    ctx->r4 = ADD32(0, 0X158);
    after_94:
    // 0x80091C7C: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x80091C80: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091C84: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x80091C88: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80091C8C: lw          $a3, 0xA8($a2)
    ctx->r7 = MEM_W(ctx->r6, 0XA8);
    // 0x80091C90: jal         0x800A3200
    // 0x80091C94: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    func_800A3200(rdram, ctx);
        goto after_95;
    // 0x80091C94: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    after_95:
    // 0x80091C98: j           L_80092118
    // 0x80091C9C: nop

        goto L_80092118;
    // 0x80091C9C: nop

L_80091CA0:
    // 0x80091CA0: jal         0x800A1014
    // 0x80091CA4: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_96;
    // 0x80091CA4: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_96:
    // 0x80091CA8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091CAC: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x80091CB0: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80091CB4: jal         0x8008E698
    // 0x80091CB8: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8008E698(rdram, ctx);
        goto after_97;
    // 0x80091CB8: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_97:
    // 0x80091CBC: j           L_80092118
    // 0x80091CC0: nop

        goto L_80092118;
    // 0x80091CC0: nop

L_80091CC4:
    // 0x80091CC4: beq         $s3, $v0, L_80091D58
    if (ctx->r19 == ctx->r2) {
        // 0x80091CC8: slti        $v0, $s3, 0x15
        ctx->r2 = SIGNED(ctx->r19) < 0X15 ? 1 : 0;
            goto L_80091D58;
    }
    // 0x80091CC8: slti        $v0, $s3, 0x15
    ctx->r2 = SIGNED(ctx->r19) < 0X15 ? 1 : 0;
    // 0x80091CCC: bne         $v0, $zero, L_80091CE8
    if (ctx->r2 != 0) {
        // 0x80091CD0: slti        $v0, $s3, 0x11
        ctx->r2 = SIGNED(ctx->r19) < 0X11 ? 1 : 0;
            goto L_80091CE8;
    }
    // 0x80091CD0: slti        $v0, $s3, 0x11
    ctx->r2 = SIGNED(ctx->r19) < 0X11 ? 1 : 0;
    // 0x80091CD4: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
    // 0x80091CD8: beq         $s3, $v0, L_80091D88
    if (ctx->r19 == ctx->r2) {
        // 0x80091CDC: nop
    
            goto L_80091D88;
    }
    // 0x80091CDC: nop

    // 0x80091CE0: j           L_80091DB0
    // 0x80091CE4: nop

        goto L_80091DB0;
    // 0x80091CE4: nop

L_80091CE8:
    // 0x80091CE8: bne         $v0, $zero, L_80091DB0
    if (ctx->r2 != 0) {
        // 0x80091CEC: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80091DB0;
    }
    // 0x80091CEC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80091CF0: bne         $s1, $v0, L_80091D24
    if (ctx->r17 != ctx->r2) {
        // 0x80091CF4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80091D24;
    }
    // 0x80091CF4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80091CF8: jal         0x800A1014
    // 0x80091CFC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_98;
    // 0x80091CFC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_98:
    // 0x80091D00: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091D04: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80091D08: addiu       $a1, $a1, 0x733C
    ctx->r5 = ADD32(ctx->r5, 0X733C);
    // 0x80091D0C: jal         0x8009E980
    // 0x80091D10: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    func_8009E980(rdram, ctx);
        goto after_99;
    // 0x80091D10: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_99:
    // 0x80091D14: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80091D18: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x80091D1C: j           L_80092120
    // 0x80091D20: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091D20: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091D24:
    // 0x80091D24: bne         $s1, $v0, L_80092120
    if (ctx->r17 != ctx->r2) {
        // 0x80091D28: nop
    
            goto L_80092120;
    }
    // 0x80091D28: nop

    // 0x80091D2C: jal         0x800A1014
    // 0x80091D30: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_100;
    // 0x80091D30: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_100:
    // 0x80091D34: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091D38: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091D3C: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091D40: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x80091D44: jal         0x8009E980
    // 0x80091D48: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8009E980(rdram, ctx);
        goto after_101;
    // 0x80091D48: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_101:
    // 0x80091D4C: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091D50: j           L_80092120
    // 0x80091D54: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091D54: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091D58:
    // 0x80091D58: jal         0x800A1014
    // 0x80091D5C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_102;
    // 0x80091D5C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_102:
    // 0x80091D60: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091D64: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091D68: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091D6C: jal         0x80090190
    // 0x80091D70: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_80090190(rdram, ctx);
        goto after_103;
    // 0x80091D70: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_103:
    // 0x80091D74: lw          $a0, 0x735C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X735C);
    // 0x80091D78: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80091D7C: sw          $v0, 0x6E68($v1)
    MEM_W(0X6E68, ctx->r3) = ctx->r2;
    // 0x80091D80: j           L_80092120
    // 0x80091D84: sw          $v0, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r2;
        goto L_80092120;
    // 0x80091D84: sw          $v0, 0xA0($a0)
    MEM_W(0XA0, ctx->r4) = ctx->r2;
L_80091D88:
    // 0x80091D88: jal         0x800A1014
    // 0x80091D8C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_104;
    // 0x80091D8C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_104:
    // 0x80091D90: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091D94: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091D98: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091D9C: jal         0x80072BF4
    // 0x80091DA0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_80072BF4(rdram, ctx);
        goto after_105;
    // 0x80091DA0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_105:
    // 0x80091DA4: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091DA8: j           L_80092120
    // 0x80091DAC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091DAC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091DB0:
    // 0x80091DB0: jal         0x800A1014
    // 0x80091DB4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_106;
    // 0x80091DB4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_106:
    // 0x80091DB8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091DBC: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091DC0: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091DC4: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x80091DC8: jal         0x8008DC9C
    // 0x80091DCC: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8008DC9C(rdram, ctx);
        goto after_107;
    // 0x80091DCC: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_107:
    // 0x80091DD0: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091DD4: j           L_80092120
    // 0x80091DD8: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091DD8: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091DDC:
    // 0x80091DDC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80091DE0: beq         $s1, $v0, L_80091E4C
    if (ctx->r17 == ctx->r2) {
        // 0x80091DE4: slti        $v0, $s1, 0x3
        ctx->r2 = SIGNED(ctx->r17) < 0X3 ? 1 : 0;
            goto L_80091E4C;
    }
    // 0x80091DE4: slti        $v0, $s1, 0x3
    ctx->r2 = SIGNED(ctx->r17) < 0X3 ? 1 : 0;
    // 0x80091DE8: beq         $v0, $zero, L_80091E00
    if (ctx->r2 == 0) {
        // 0x80091DEC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80091E00;
    }
    // 0x80091DEC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80091DF0: beq         $s1, $v0, L_80091E1C
    if (ctx->r17 == ctx->r2) {
        // 0x80091DF4: nop
    
            goto L_80091E1C;
    }
    // 0x80091DF4: nop

    // 0x80091DF8: j           L_80092120
    // 0x80091DFC: nop

        goto L_80092120;
    // 0x80091DFC: nop

L_80091E00:
    // 0x80091E00: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80091E04: beq         $s1, $v0, L_80091E78
    if (ctx->r17 == ctx->r2) {
        // 0x80091E08: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_80091E78;
    }
    // 0x80091E08: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80091E0C: beq         $s1, $v0, L_80091EB0
    if (ctx->r17 == ctx->r2) {
        // 0x80091E10: nop
    
            goto L_80091EB0;
    }
    // 0x80091E10: nop

    // 0x80091E14: j           L_80092120
    // 0x80091E18: nop

        goto L_80092120;
    // 0x80091E18: nop

L_80091E1C:
    // 0x80091E1C: jal         0x800A1014
    // 0x80091E20: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_108;
    // 0x80091E20: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_108:
    // 0x80091E24: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091E28: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091E2C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091E30: lw          $a2, 0x98($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X98);
    // 0x80091E34: lw          $a3, 0xA8($a1)
    ctx->r7 = MEM_W(ctx->r5, 0XA8);
    // 0x80091E38: jal         0x8006B6E4
    // 0x80091E3C: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8006B6E4(rdram, ctx);
        goto after_109;
    // 0x80091E3C: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_109:
    // 0x80091E40: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091E44: j           L_80092120
    // 0x80091E48: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091E48: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091E4C:
    // 0x80091E4C: jal         0x800A1014
    // 0x80091E50: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_110;
    // 0x80091E50: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_110:
    // 0x80091E54: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x80091E58: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091E5C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80091E60: lw          $a2, 0x98($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X98);
    // 0x80091E64: lw          $a3, 0xA8($a1)
    ctx->r7 = MEM_W(ctx->r5, 0XA8);
    // 0x80091E68: jal         0x8006BB24
    // 0x80091E6C: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8006BB24(rdram, ctx);
        goto after_111;
    // 0x80091E6C: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_111:
    // 0x80091E70: j           L_80092118
    // 0x80091E74: nop

        goto L_80092118;
    // 0x80091E74: nop

L_80091E78:
    // 0x80091E78: jal         0x800A1014
    // 0x80091E7C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_112;
    // 0x80091E7C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_112:
    // 0x80091E80: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091E84: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091E88: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091E8C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80091E90: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80091E94: lw          $a2, 0x98($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X98);
    // 0x80091E98: lw          $a3, 0xA8($a1)
    ctx->r7 = MEM_W(ctx->r5, 0XA8);
    // 0x80091E9C: jal         0x8006BB24
    // 0x80091EA0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8006BB24(rdram, ctx);
        goto after_113;
    // 0x80091EA0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_113:
    // 0x80091EA4: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091EA8: j           L_80092120
    // 0x80091EAC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091EAC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091EB0:
    // 0x80091EB0: jal         0x800A1014
    // 0x80091EB4: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    func_800A1014(rdram, ctx);
        goto after_114;
    // 0x80091EB4: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    after_114:
    // 0x80091EB8: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80091EBC: lw          $a1, 0x735C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X735C);
    // 0x80091EC0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091EC4: lw          $a2, 0x98($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X98);
    // 0x80091EC8: lw          $a3, 0xA8($a1)
    ctx->r7 = MEM_W(ctx->r5, 0XA8);
    // 0x80091ECC: jal         0x8006FB80
    // 0x80091ED0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8006FB80(rdram, ctx);
        goto after_115;
    // 0x80091ED0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_115:
    // 0x80091ED4: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80091ED8: j           L_80092120
    // 0x80091EDC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
        goto L_80092120;
    // 0x80091EDC: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80091EE0:
    // 0x80091EE0: jal         0x800A1014
    // 0x80091EE4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_116;
    // 0x80091EE4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_116:
    // 0x80091EE8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091EEC: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x80091EF0: addu        $a3, $s5, $zero
    ctx->r7 = ADD32(ctx->r21, 0);
    // 0x80091EF4: lw          $a2, 0x98($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X98);
    // 0x80091EF8: jal         0x80077154
    // 0x80091EFC: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_80077154(rdram, ctx);
        goto after_117;
    // 0x80091EFC: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_117:
    // 0x80091F00: j           L_80092118
    // 0x80091F04: nop

        goto L_80092118;
    // 0x80091F04: nop

L_80091F08:
    // 0x80091F08: jal         0x800A1014
    // 0x80091F0C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_118;
    // 0x80091F0C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_118:
    // 0x80091F10: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091F14: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x80091F18: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80091F1C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x80091F20: lw          $a2, 0x98($a1)
    ctx->r6 = MEM_W(ctx->r5, 0X98);
    // 0x80091F24: jal         0x8009060C
    // 0x80091F28: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8009060C(rdram, ctx);
        goto after_119;
    // 0x80091F28: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_119:
    // 0x80091F2C: j           L_80092120
    // 0x80091F30: nop

        goto L_80092120;
    // 0x80091F30: nop

L_80091F34:
    // 0x80091F34: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80091F38: addiu       $v0, $v0, -0x6AB4
    ctx->r2 = ADD32(ctx->r2, -0X6AB4);
    // 0x80091F3C: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x80091F40: addu        $s0, $v1, $v0
    ctx->r16 = ADD32(ctx->r3, ctx->r2);
    // 0x80091F44: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80091F48: bne         $v0, $zero, L_80091F7C
    if (ctx->r2 != 0) {
        // 0x80091F4C: andi        $v0, $s5, 0x1
        ctx->r2 = ctx->r21 & 0X1;
            goto L_80091F7C;
    }
    // 0x80091F4C: andi        $v0, $s5, 0x1
    ctx->r2 = ctx->r21 & 0X1;
    // 0x80091F50: sltiu       $v0, $s3, 0x20
    ctx->r2 = ctx->r19 < 0X20 ? 1 : 0;
    // 0x80091F54: beq         $v0, $zero, L_80091F7C
    if (ctx->r2 == 0) {
        // 0x80091F58: andi        $v0, $s5, 0x1
        ctx->r2 = ctx->r21 & 0X1;
            goto L_80091F7C;
    }
    // 0x80091F58: andi        $v0, $s5, 0x1
    ctx->r2 = ctx->r21 & 0X1;
    // 0x80091F5C: jal         0x800A1014
    // 0x80091F60: addiu       $a0, $zero, 0x88
    ctx->r4 = ADD32(0, 0X88);
    func_800A1014(rdram, ctx);
        goto after_120;
    // 0x80091F60: addiu       $a0, $zero, 0x88
    ctx->r4 = ADD32(0, 0X88);
    after_120:
    // 0x80091F64: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80091F68: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80091F6C: jal         0x8009FE64
    // 0x80091F70: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FE64(rdram, ctx);
        goto after_121;
    // 0x80091F70: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_121:
    // 0x80091F74: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80091F78: andi        $v0, $s5, 0x1
    ctx->r2 = ctx->r21 & 0X1;
L_80091F7C:
    // 0x80091F7C: beq         $v0, $zero, L_80091FE4
    if (ctx->r2 == 0) {
        // 0x80091F80: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80091FE4;
    }
    // 0x80091F80: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80091F84: addiu       $v0, $v0, -0x6AB4
    ctx->r2 = ADD32(ctx->r2, -0X6AB4);
    // 0x80091F88: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x80091F8C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80091F90: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80091F94: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x80091F98: nop
    
            goto L_80092120;
    }
    // 0x80091F98: nop

    // 0x80091F9C: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80091FA0: bne         $v0, $zero, L_80092120
    if (ctx->r2 != 0) {
        // 0x80091FA4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092120;
    }
    // 0x80091FA4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80091FA8: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80091FAC: lw          $t0, 0x88($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X88);
    // 0x80091FB0: lw          $t1, 0x8C($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X8C);
    // 0x80091FB4: lw          $t2, 0x90($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X90);
    // 0x80091FB8: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x80091FBC: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x80091FC0: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x80091FC4: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80091FC8: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    // 0x80091FCC: lw          $a2, 0x1C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X1C);
    // 0x80091FD0: lw          $a3, 0x20($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X20);
    // 0x80091FD4: jal         0x8009FD70
    // 0x80091FD8: nop

    func_8009FD70(rdram, ctx);
        goto after_122;
    // 0x80091FD8: nop

    after_122:
    // 0x80091FDC: j           L_80092120
    // 0x80091FE0: nop

        goto L_80092120;
    // 0x80091FE0: nop

L_80091FE4:
    // 0x80091FE4: andi        $v0, $s5, 0x2
    ctx->r2 = ctx->r21 & 0X2;
    // 0x80091FE8: beq         $v0, $zero, L_80092050
    if (ctx->r2 == 0) {
        // 0x80091FEC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80092050;
    }
    // 0x80091FEC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80091FF0: addiu       $v0, $v0, -0x6AB4
    ctx->r2 = ADD32(ctx->r2, -0X6AB4);
    // 0x80091FF4: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x80091FF8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80091FFC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092000: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x80092004: nop
    
            goto L_80092120;
    }
    // 0x80092004: nop

    // 0x80092008: lw          $v0, 0xC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC);
    // 0x8009200C: bne         $v0, $zero, L_80092120
    if (ctx->r2 != 0) {
        // 0x80092010: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092120;
    }
    // 0x80092010: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092014: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092018: lw          $t0, 0x88($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X88);
    // 0x8009201C: lw          $t1, 0x8C($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X8C);
    // 0x80092020: lw          $t2, 0x90($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X90);
    // 0x80092024: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x80092028: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8009202C: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x80092030: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80092034: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    // 0x80092038: lw          $a2, 0x1C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X1C);
    // 0x8009203C: lw          $a3, 0x20($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X20);
    // 0x80092040: jal         0x8009FDB8
    // 0x80092044: nop

    func_8009FDB8(rdram, ctx);
        goto after_123;
    // 0x80092044: nop

    after_123:
    // 0x80092048: j           L_80092120
    // 0x8009204C: nop

        goto L_80092120;
    // 0x8009204C: nop

L_80092050:
    // 0x80092050: andi        $v0, $s5, 0x4
    ctx->r2 = ctx->r21 & 0X4;
    // 0x80092054: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x80092058: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80092120;
    }
    // 0x80092058: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009205C: addiu       $v0, $v0, -0x6AB4
    ctx->r2 = ADD32(ctx->r2, -0X6AB4);
    // 0x80092060: sll         $v1, $s3, 2
    ctx->r3 = S32(ctx->r19 << 2);
    // 0x80092064: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80092068: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009206C: beq         $v0, $zero, L_80092120
    if (ctx->r2 == 0) {
        // 0x80092070: nop
    
            goto L_80092120;
    }
    // 0x80092070: nop

    // 0x80092074: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x80092078: bne         $v0, $zero, L_80092120
    if (ctx->r2 != 0) {
        // 0x8009207C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_80092120;
    }
    // 0x8009207C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80092080: bne         $s1, $v0, L_80092120
    if (ctx->r17 != ctx->r2) {
        // 0x80092084: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092120;
    }
    // 0x80092084: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092088: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009208C: lw          $t0, 0x88($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X88);
    // 0x80092090: lw          $t1, 0x8C($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X8C);
    // 0x80092094: lw          $t2, 0x90($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X90);
    // 0x80092098: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8009209C: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x800920A0: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800920A4: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x800920A8: lw          $a1, 0x18($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X18);
    // 0x800920AC: lw          $a2, 0x1C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X1C);
    // 0x800920B0: lw          $a3, 0x20($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X20);
    // 0x800920B4: jal         0x8009FD10
    // 0x800920B8: nop

    func_8009FD10(rdram, ctx);
        goto after_124;
    // 0x800920B8: nop

    after_124:
    // 0x800920BC: j           L_80092120
    // 0x800920C0: nop

        goto L_80092120;
    // 0x800920C0: nop

L_800920C4:
    // 0x800920C4: jal         0x800A1014
    // 0x800920C8: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_125;
    // 0x800920C8: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_125:
    // 0x800920CC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800920D0: andi        $a2, $s3, 0xFF
    ctx->r6 = ctx->r19 & 0XFF;
    // 0x800920D4: lw          $a1, 0x735C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X735C);
    // 0x800920D8: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800920DC: jal         0x8008B3F4
    // 0x800920E0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    func_8008B3F4(rdram, ctx);
        goto after_126;
    // 0x800920E0: addiu       $a1, $a1, 0x88
    ctx->r5 = ADD32(ctx->r5, 0X88);
    after_126:
    // 0x800920E4: j           L_80092118
    // 0x800920E8: nop

        goto L_80092118;
    // 0x800920E8: nop

L_800920EC:
    // 0x800920EC: jal         0x800A1014
    // 0x800920F0: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_127;
    // 0x800920F0: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_127:
    // 0x800920F4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800920F8: lw          $a2, 0x735C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X735C);
    // 0x800920FC: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    // 0x80092100: addiu       $a1, $a2, 0x88
    ctx->r5 = ADD32(ctx->r6, 0X88);
    // 0x80092104: lw          $v0, 0xA8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XA8);
    // 0x80092108: addiu       $a2, $a2, 0x94
    ctx->r6 = ADD32(ctx->r6, 0X94);
    // 0x8009210C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80092110: jal         0x8009F6F4
    // 0x80092114: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8009F6F4(rdram, ctx);
        goto after_128;
    // 0x80092114: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_128:
L_80092118:
    // 0x80092118: lw          $v1, 0x735C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X735C);
    // 0x8009211C: sw          $v0, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r2;
L_80092120:
    // 0x80092120: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x80092124: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80092128: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x8009212C: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80092130: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x80092134: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80092138: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8009213C: jr          $ra
    // 0x80092140: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80092140: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
