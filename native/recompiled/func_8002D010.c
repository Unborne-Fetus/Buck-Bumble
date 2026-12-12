#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002D010(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002D010: addu        $t1, $a3, $zero
    ctx->r9 = ADD32(ctx->r7, 0);
    // 0x8002D014: addu        $t0, $a2, $zero
    ctx->r8 = ADD32(ctx->r6, 0);
    // 0x8002D018: bne         $t0, $zero, L_8002D3B4
    if (ctx->r8 != 0) {
        // 0x8002D01C: addu        $t3, $a1, $zero
        ctx->r11 = ADD32(ctx->r5, 0);
            goto L_8002D3B4;
    }
    // 0x8002D01C: addu        $t3, $a1, $zero
    ctx->r11 = ADD32(ctx->r5, 0);
    // 0x8002D020: sltu        $v0, $a0, $t1
    ctx->r2 = ctx->r4 < ctx->r9 ? 1 : 0;
    // 0x8002D024: beq         $v0, $zero, L_8002D168
    if (ctx->r2 == 0) {
        // 0x8002D028: ori         $v0, $zero, 0xFFFF
        ctx->r2 = 0 | 0XFFFF;
            goto L_8002D168;
    }
    // 0x8002D028: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8002D02C: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
    // 0x8002D030: bne         $v0, $zero, L_8002D048
    if (ctx->r2 != 0) {
        // 0x8002D034: addu        $a2, $a3, $zero
        ctx->r6 = ADD32(ctx->r7, 0);
            goto L_8002D048;
    }
    // 0x8002D034: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    // 0x8002D038: sltiu       $v0, $t1, 0x100
    ctx->r2 = ctx->r9 < 0X100 ? 1 : 0;
    // 0x8002D03C: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8002D040: j           L_8002D060
    // 0x8002D044: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
        goto L_8002D060;
    // 0x8002D044: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
L_8002D048:
    // 0x8002D048: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x8002D04C: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002D050: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
    // 0x8002D054: bne         $v0, $zero, L_8002D060
    if (ctx->r2 != 0) {
        // 0x8002D058: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_8002D060;
    }
    // 0x8002D058: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x8002D05C: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
L_8002D060:
    // 0x8002D060: srlv        $v0, $a2, $v1
    ctx->r2 = S32(U32(ctx->r6) >> (ctx->r3 & 31));
    // 0x8002D064: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002D068: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8002D06C: lbu         $v0, 0x5B0($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X5B0);
    // 0x8002D070: addiu       $a1, $zero, 0x20
    ctx->r5 = ADD32(0, 0X20);
    // 0x8002D074: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8002D078: subu        $a2, $a1, $v0
    ctx->r6 = SUB32(ctx->r5, ctx->r2);
    // 0x8002D07C: beq         $a2, $zero, L_8002D098
    if (ctx->r6 == 0) {
        // 0x8002D080: sllv        $v1, $a0, $a2
        ctx->r3 = S32(ctx->r4 << (ctx->r6 & 31));
            goto L_8002D098;
    }
    // 0x8002D080: sllv        $v1, $a0, $a2
    ctx->r3 = S32(ctx->r4 << (ctx->r6 & 31));
    // 0x8002D084: sllv        $t1, $t1, $a2
    ctx->r9 = S32(ctx->r9 << (ctx->r6 & 31));
    // 0x8002D088: subu        $v0, $a1, $a2
    ctx->r2 = SUB32(ctx->r5, ctx->r6);
    // 0x8002D08C: srlv        $v0, $t3, $v0
    ctx->r2 = S32(U32(ctx->r11) >> (ctx->r2 & 31));
    // 0x8002D090: or          $a0, $v1, $v0
    ctx->r4 = ctx->r3 | ctx->r2;
    // 0x8002D094: sllv        $t3, $t3, $a2
    ctx->r11 = S32(ctx->r11 << (ctx->r6 & 31));
L_8002D098:
    // 0x8002D098: srl         $a2, $t1, 16
    ctx->r6 = S32(U32(ctx->r9) >> 16);
    // 0x8002D09C: divu        $zero, $a0, $a2
    lo = S32(U32(ctx->r4) / U32(ctx->r6)); hi = S32(U32(ctx->r4) % U32(ctx->r6));
    // 0x8002D0A0: bne         $a2, $zero, L_8002D0AC
    if (ctx->r6 != 0) {
        // 0x8002D0A4: nop
    
            goto L_8002D0AC;
    }
    // 0x8002D0A4: nop

    // 0x8002D0A8: break       7
    do_break(2147668136);
L_8002D0AC:
    // 0x8002D0AC: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D0B0: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D0B4: andi        $t0, $t1, 0xFFFF
    ctx->r8 = ctx->r9 & 0XFFFF;
    // 0x8002D0B8: nop

    // 0x8002D0BC: mult        $a3, $t0
    result = S64(S32(ctx->r7)) * S64(S32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D0C0: srl         $v0, $t3, 16
    ctx->r2 = S32(U32(ctx->r11) >> 16);
    // 0x8002D0C4: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D0C8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D0CC: mflo        $a1
    ctx->r5 = lo;
    // 0x8002D0D0: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D0D4: beql        $v0, $zero, L_8002D104
    if (ctx->r2 == 0) {
        // 0x8002D0D8: subu        $v1, $v1, $a1
        ctx->r3 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D104;
    }
    goto skip_0;
    // 0x8002D0D8: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    skip_0:
    // 0x8002D0DC: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D0E0: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D0E4: bne         $v0, $zero, L_8002D100
    if (ctx->r2 != 0) {
        // 0x8002D0E8: addiu       $a3, $a3, -0x1
        ctx->r7 = ADD32(ctx->r7, -0X1);
            goto L_8002D100;
    }
    // 0x8002D0E8: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x8002D0EC: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D0F0: beql        $v0, $zero, L_8002D104
    if (ctx->r2 == 0) {
        // 0x8002D0F4: subu        $v1, $v1, $a1
        ctx->r3 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D104;
    }
    goto skip_1;
    // 0x8002D0F4: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    skip_1:
    // 0x8002D0F8: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x8002D0FC: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
L_8002D100:
    // 0x8002D100: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
L_8002D104:
    // 0x8002D104: divu        $zero, $v1, $a2
    lo = S32(U32(ctx->r3) / U32(ctx->r6)); hi = S32(U32(ctx->r3) % U32(ctx->r6));
    // 0x8002D108: bne         $a2, $zero, L_8002D114
    if (ctx->r6 != 0) {
        // 0x8002D10C: nop
    
            goto L_8002D114;
    }
    // 0x8002D10C: nop

    // 0x8002D110: break       7
    do_break(2147668240);
L_8002D114:
    // 0x8002D114: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D118: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D11C: nop

    // 0x8002D120: nop

    // 0x8002D124: mult        $a0, $t0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D128: andi        $v0, $t3, 0xFFFF
    ctx->r2 = ctx->r11 & 0XFFFF;
    // 0x8002D12C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D130: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D134: mflo        $a1
    ctx->r5 = lo;
    // 0x8002D138: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D13C: beq         $v0, $zero, L_8002D15C
    if (ctx->r2 == 0) {
        // 0x8002D140: addu        $v1, $v1, $t1
        ctx->r3 = ADD32(ctx->r3, ctx->r9);
            goto L_8002D15C;
    }
    // 0x8002D140: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D144: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D148: bne         $v0, $zero, L_8002D15C
    if (ctx->r2 != 0) {
        // 0x8002D14C: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_8002D15C;
    }
    // 0x8002D14C: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8002D150: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D154: bnel        $v0, $zero, L_8002D15C
    if (ctx->r2 != 0) {
        // 0x8002D158: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_8002D15C;
    }
    goto skip_2;
    // 0x8002D158: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    skip_2:
L_8002D15C:
    // 0x8002D15C: sll         $v0, $a3, 16
    ctx->r2 = S32(ctx->r7 << 16);
    // 0x8002D160: j           L_8002D570
    // 0x8002D164: or          $a2, $v0, $a0
    ctx->r6 = ctx->r2 | ctx->r4;
        goto L_8002D570;
    // 0x8002D164: or          $a2, $v0, $a0
    ctx->r6 = ctx->r2 | ctx->r4;
L_8002D168:
    // 0x8002D168: bne         $t1, $zero, L_8002D190
    if (ctx->r9 != 0) {
        // 0x8002D16C: sltu        $v0, $v0, $t1
        ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
            goto L_8002D190;
    }
    // 0x8002D16C: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
    // 0x8002D170: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8002D174: divu        $zero, $v0, $t0
    lo = S32(U32(ctx->r2) / U32(ctx->r8)); hi = S32(U32(ctx->r2) % U32(ctx->r8));
    // 0x8002D178: bne         $t0, $zero, L_8002D184
    if (ctx->r8 != 0) {
        // 0x8002D17C: nop
    
            goto L_8002D184;
    }
    // 0x8002D17C: nop

    // 0x8002D180: break       7
    do_break(2147668352);
L_8002D184:
    // 0x8002D184: mflo        $t1
    ctx->r9 = lo;
    // 0x8002D188: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8002D18C: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
L_8002D190:
    // 0x8002D190: bne         $v0, $zero, L_8002D1A8
    if (ctx->r2 != 0) {
        // 0x8002D194: addu        $a1, $t1, $zero
        ctx->r5 = ADD32(ctx->r9, 0);
            goto L_8002D1A8;
    }
    // 0x8002D194: addu        $a1, $t1, $zero
    ctx->r5 = ADD32(ctx->r9, 0);
    // 0x8002D198: sltiu       $v0, $t1, 0x100
    ctx->r2 = ctx->r9 < 0X100 ? 1 : 0;
    // 0x8002D19C: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8002D1A0: j           L_8002D1C0
    // 0x8002D1A4: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
        goto L_8002D1C0;
    // 0x8002D1A4: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
L_8002D1A8:
    // 0x8002D1A8: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x8002D1AC: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002D1B0: sltu        $v0, $v0, $t1
    ctx->r2 = ctx->r2 < ctx->r9 ? 1 : 0;
    // 0x8002D1B4: bne         $v0, $zero, L_8002D1C0
    if (ctx->r2 != 0) {
        // 0x8002D1B8: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_8002D1C0;
    }
    // 0x8002D1B8: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x8002D1BC: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
L_8002D1C0:
    // 0x8002D1C0: srlv        $v0, $a1, $v1
    ctx->r2 = S32(U32(ctx->r5) >> (ctx->r3 & 31));
    // 0x8002D1C4: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002D1C8: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8002D1CC: lbu         $v0, 0x5B0($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X5B0);
    // 0x8002D1D0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8002D1D4: addiu       $v1, $zero, 0x20
    ctx->r3 = ADD32(0, 0X20);
    // 0x8002D1D8: subu        $a2, $v1, $v0
    ctx->r6 = SUB32(ctx->r3, ctx->r2);
    // 0x8002D1DC: bne         $a2, $zero, L_8002D1F0
    if (ctx->r6 != 0) {
        // 0x8002D1E0: subu        $a1, $v1, $a2
        ctx->r5 = SUB32(ctx->r3, ctx->r6);
            goto L_8002D1F0;
    }
    // 0x8002D1E0: subu        $a1, $v1, $a2
    ctx->r5 = SUB32(ctx->r3, ctx->r6);
    // 0x8002D1E4: subu        $a0, $a0, $t1
    ctx->r4 = SUB32(ctx->r4, ctx->r9);
    // 0x8002D1E8: j           L_8002D2E4
    // 0x8002D1EC: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
        goto L_8002D2E4;
    // 0x8002D1EC: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
L_8002D1F0:
    // 0x8002D1F0: sllv        $t1, $t1, $a2
    ctx->r9 = S32(ctx->r9 << (ctx->r6 & 31));
    // 0x8002D1F4: srlv        $a3, $a0, $a1
    ctx->r7 = S32(U32(ctx->r4) >> (ctx->r5 & 31));
    // 0x8002D1F8: sllv        $v1, $a0, $a2
    ctx->r3 = S32(ctx->r4 << (ctx->r6 & 31));
    // 0x8002D1FC: srlv        $v0, $t3, $a1
    ctx->r2 = S32(U32(ctx->r11) >> (ctx->r5 & 31));
    // 0x8002D200: or          $a0, $v1, $v0
    ctx->r4 = ctx->r3 | ctx->r2;
    // 0x8002D204: sllv        $t3, $t3, $a2
    ctx->r11 = S32(ctx->r11 << (ctx->r6 & 31));
    // 0x8002D208: srl         $a2, $t1, 16
    ctx->r6 = S32(U32(ctx->r9) >> 16);
    // 0x8002D20C: divu        $zero, $a3, $a2
    lo = S32(U32(ctx->r7) / U32(ctx->r6)); hi = S32(U32(ctx->r7) % U32(ctx->r6));
    // 0x8002D210: bne         $a2, $zero, L_8002D21C
    if (ctx->r6 != 0) {
        // 0x8002D214: nop
    
            goto L_8002D21C;
    }
    // 0x8002D214: nop

    // 0x8002D218: break       7
    do_break(2147668504);
L_8002D21C:
    // 0x8002D21C: mflo        $t0
    ctx->r8 = lo;
    // 0x8002D220: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D224: andi        $a1, $t1, 0xFFFF
    ctx->r5 = ctx->r9 & 0XFFFF;
    // 0x8002D228: nop

    // 0x8002D22C: mult        $t0, $a1
    result = S64(S32(ctx->r8)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D230: srl         $v0, $a0, 16
    ctx->r2 = S32(U32(ctx->r4) >> 16);
    // 0x8002D234: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D238: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D23C: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D240: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D244: beql        $v0, $zero, L_8002D274
    if (ctx->r2 == 0) {
        // 0x8002D248: subu        $v1, $v1, $a3
        ctx->r3 = SUB32(ctx->r3, ctx->r7);
            goto L_8002D274;
    }
    goto skip_3;
    // 0x8002D248: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    skip_3:
    // 0x8002D24C: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D250: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D254: bne         $v0, $zero, L_8002D270
    if (ctx->r2 != 0) {
        // 0x8002D258: addiu       $t0, $t0, -0x1
        ctx->r8 = ADD32(ctx->r8, -0X1);
            goto L_8002D270;
    }
    // 0x8002D258: addiu       $t0, $t0, -0x1
    ctx->r8 = ADD32(ctx->r8, -0X1);
    // 0x8002D25C: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D260: beql        $v0, $zero, L_8002D274
    if (ctx->r2 == 0) {
        // 0x8002D264: subu        $v1, $v1, $a3
        ctx->r3 = SUB32(ctx->r3, ctx->r7);
            goto L_8002D274;
    }
    goto skip_4;
    // 0x8002D264: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    skip_4:
    // 0x8002D268: addiu       $t0, $t0, -0x1
    ctx->r8 = ADD32(ctx->r8, -0X1);
    // 0x8002D26C: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
L_8002D270:
    // 0x8002D270: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
L_8002D274:
    // 0x8002D274: divu        $zero, $v1, $a2
    lo = S32(U32(ctx->r3) / U32(ctx->r6)); hi = S32(U32(ctx->r3) % U32(ctx->r6));
    // 0x8002D278: bne         $a2, $zero, L_8002D284
    if (ctx->r6 != 0) {
        // 0x8002D27C: nop
    
            goto L_8002D284;
    }
    // 0x8002D27C: nop

    // 0x8002D280: break       7
    do_break(2147668608);
L_8002D284:
    // 0x8002D284: mflo        $a2
    ctx->r6 = lo;
    // 0x8002D288: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D28C: nop

    // 0x8002D290: nop

    // 0x8002D294: mult        $a2, $a1
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D298: andi        $v0, $a0, 0xFFFF
    ctx->r2 = ctx->r4 & 0XFFFF;
    // 0x8002D29C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D2A0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D2A4: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D2A8: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D2AC: beq         $v0, $zero, L_8002D2DC
    if (ctx->r2 == 0) {
        // 0x8002D2B0: sll         $v0, $t0, 16
        ctx->r2 = S32(ctx->r8 << 16);
            goto L_8002D2DC;
    }
    // 0x8002D2B0: sll         $v0, $t0, 16
    ctx->r2 = S32(ctx->r8 << 16);
    // 0x8002D2B4: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D2B8: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D2BC: bne         $v0, $zero, L_8002D2D8
    if (ctx->r2 != 0) {
        // 0x8002D2C0: addiu       $a2, $a2, -0x1
        ctx->r6 = ADD32(ctx->r6, -0X1);
            goto L_8002D2D8;
    }
    // 0x8002D2C0: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x8002D2C4: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D2C8: beq         $v0, $zero, L_8002D2DC
    if (ctx->r2 == 0) {
        // 0x8002D2CC: sll         $v0, $t0, 16
        ctx->r2 = S32(ctx->r8 << 16);
            goto L_8002D2DC;
    }
    // 0x8002D2CC: sll         $v0, $t0, 16
    ctx->r2 = S32(ctx->r8 << 16);
    // 0x8002D2D0: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x8002D2D4: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
L_8002D2D8:
    // 0x8002D2D8: sll         $v0, $t0, 16
    ctx->r2 = S32(ctx->r8 << 16);
L_8002D2DC:
    // 0x8002D2DC: or          $t2, $v0, $a2
    ctx->r10 = ctx->r2 | ctx->r6;
    // 0x8002D2E0: subu        $a0, $v1, $a3
    ctx->r4 = SUB32(ctx->r3, ctx->r7);
L_8002D2E4:
    // 0x8002D2E4: srl         $a2, $t1, 16
    ctx->r6 = S32(U32(ctx->r9) >> 16);
    // 0x8002D2E8: divu        $zero, $a0, $a2
    lo = S32(U32(ctx->r4) / U32(ctx->r6)); hi = S32(U32(ctx->r4) % U32(ctx->r6));
    // 0x8002D2EC: bne         $a2, $zero, L_8002D2F8
    if (ctx->r6 != 0) {
        // 0x8002D2F0: nop
    
            goto L_8002D2F8;
    }
    // 0x8002D2F0: nop

    // 0x8002D2F4: break       7
    do_break(2147668724);
L_8002D2F8:
    // 0x8002D2F8: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D2FC: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D300: andi        $t0, $t1, 0xFFFF
    ctx->r8 = ctx->r9 & 0XFFFF;
    // 0x8002D304: nop

    // 0x8002D308: mult        $a3, $t0
    result = S64(S32(ctx->r7)) * S64(S32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D30C: srl         $v0, $t3, 16
    ctx->r2 = S32(U32(ctx->r11) >> 16);
    // 0x8002D310: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D314: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D318: mflo        $a1
    ctx->r5 = lo;
    // 0x8002D31C: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D320: beql        $v0, $zero, L_8002D350
    if (ctx->r2 == 0) {
        // 0x8002D324: subu        $v1, $v1, $a1
        ctx->r3 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D350;
    }
    goto skip_5;
    // 0x8002D324: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    skip_5:
    // 0x8002D328: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D32C: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D330: bne         $v0, $zero, L_8002D34C
    if (ctx->r2 != 0) {
        // 0x8002D334: addiu       $a3, $a3, -0x1
        ctx->r7 = ADD32(ctx->r7, -0X1);
            goto L_8002D34C;
    }
    // 0x8002D334: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x8002D338: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D33C: beql        $v0, $zero, L_8002D350
    if (ctx->r2 == 0) {
        // 0x8002D340: subu        $v1, $v1, $a1
        ctx->r3 = SUB32(ctx->r3, ctx->r5);
            goto L_8002D350;
    }
    goto skip_6;
    // 0x8002D340: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    skip_6:
    // 0x8002D344: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x8002D348: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
L_8002D34C:
    // 0x8002D34C: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
L_8002D350:
    // 0x8002D350: divu        $zero, $v1, $a2
    lo = S32(U32(ctx->r3) / U32(ctx->r6)); hi = S32(U32(ctx->r3) % U32(ctx->r6));
    // 0x8002D354: bne         $a2, $zero, L_8002D360
    if (ctx->r6 != 0) {
        // 0x8002D358: nop
    
            goto L_8002D360;
    }
    // 0x8002D358: nop

    // 0x8002D35C: break       7
    do_break(2147668828);
L_8002D360:
    // 0x8002D360: mflo        $a0
    ctx->r4 = lo;
    // 0x8002D364: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D368: nop

    // 0x8002D36C: nop

    // 0x8002D370: mult        $a0, $t0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r8)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D374: andi        $v0, $t3, 0xFFFF
    ctx->r2 = ctx->r11 & 0XFFFF;
    // 0x8002D378: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D37C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D380: mflo        $a1
    ctx->r5 = lo;
    // 0x8002D384: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D388: beq         $v0, $zero, L_8002D3A8
    if (ctx->r2 == 0) {
        // 0x8002D38C: addu        $v1, $v1, $t1
        ctx->r3 = ADD32(ctx->r3, ctx->r9);
            goto L_8002D3A8;
    }
    // 0x8002D38C: addu        $v1, $v1, $t1
    ctx->r3 = ADD32(ctx->r3, ctx->r9);
    // 0x8002D390: sltu        $v0, $v1, $t1
    ctx->r2 = ctx->r3 < ctx->r9 ? 1 : 0;
    // 0x8002D394: bne         $v0, $zero, L_8002D3A8
    if (ctx->r2 != 0) {
        // 0x8002D398: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_8002D3A8;
    }
    // 0x8002D398: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8002D39C: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x8002D3A0: bnel        $v0, $zero, L_8002D3A8
    if (ctx->r2 != 0) {
        // 0x8002D3A4: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_8002D3A8;
    }
    goto skip_7;
    // 0x8002D3A4: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    skip_7:
L_8002D3A8:
    // 0x8002D3A8: sll         $v0, $a3, 16
    ctx->r2 = S32(ctx->r7 << 16);
    // 0x8002D3AC: j           L_8002D574
    // 0x8002D3B0: or          $a2, $v0, $a0
    ctx->r6 = ctx->r2 | ctx->r4;
        goto L_8002D574;
    // 0x8002D3B0: or          $a2, $v0, $a0
    ctx->r6 = ctx->r2 | ctx->r4;
L_8002D3B4:
    // 0x8002D3B4: sltu        $v0, $a0, $t0
    ctx->r2 = ctx->r4 < ctx->r8 ? 1 : 0;
    // 0x8002D3B8: beq         $v0, $zero, L_8002D3C8
    if (ctx->r2 == 0) {
        // 0x8002D3BC: ori         $v0, $zero, 0xFFFF
        ctx->r2 = 0 | 0XFFFF;
            goto L_8002D3C8;
    }
    // 0x8002D3BC: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8002D3C0: j           L_8002D570
    // 0x8002D3C4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
        goto L_8002D570;
    // 0x8002D3C4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_8002D3C8:
    // 0x8002D3C8: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
    // 0x8002D3CC: bne         $v0, $zero, L_8002D3E4
    if (ctx->r2 != 0) {
        // 0x8002D3D0: addu        $a1, $t0, $zero
        ctx->r5 = ADD32(ctx->r8, 0);
            goto L_8002D3E4;
    }
    // 0x8002D3D0: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x8002D3D4: sltiu       $v0, $t0, 0x100
    ctx->r2 = ctx->r8 < 0X100 ? 1 : 0;
    // 0x8002D3D8: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8002D3DC: j           L_8002D3FC
    // 0x8002D3E0: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
        goto L_8002D3FC;
    // 0x8002D3E0: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
L_8002D3E4:
    // 0x8002D3E4: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x8002D3E8: ori         $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 | 0XFFFF;
    // 0x8002D3EC: sltu        $v0, $v0, $t0
    ctx->r2 = ctx->r2 < ctx->r8 ? 1 : 0;
    // 0x8002D3F0: bne         $v0, $zero, L_8002D3FC
    if (ctx->r2 != 0) {
        // 0x8002D3F4: addiu       $v1, $zero, 0x18
        ctx->r3 = ADD32(0, 0X18);
            goto L_8002D3FC;
    }
    // 0x8002D3F4: addiu       $v1, $zero, 0x18
    ctx->r3 = ADD32(0, 0X18);
    // 0x8002D3F8: addiu       $v1, $zero, 0x10
    ctx->r3 = ADD32(0, 0X10);
L_8002D3FC:
    // 0x8002D3FC: srlv        $v0, $a1, $v1
    ctx->r2 = S32(U32(ctx->r5) >> (ctx->r3 & 31));
    // 0x8002D400: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x8002D404: addu        $at, $at, $v0
    ctx->r1 = ADD32(ctx->r1, ctx->r2);
    // 0x8002D408: lbu         $v0, 0x5B0($at)
    ctx->r2 = MEM_BU(ctx->r1, 0X5B0);
    // 0x8002D40C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8002D410: addiu       $v1, $zero, 0x20
    ctx->r3 = ADD32(0, 0X20);
    // 0x8002D414: subu        $a2, $v1, $v0
    ctx->r6 = SUB32(ctx->r3, ctx->r2);
    // 0x8002D418: bnel        $a2, $zero, L_8002D440
    if (ctx->r6 != 0) {
        // 0x8002D41C: subu        $a1, $v1, $a2
        ctx->r5 = SUB32(ctx->r3, ctx->r6);
            goto L_8002D440;
    }
    goto skip_8;
    // 0x8002D41C: subu        $a1, $v1, $a2
    ctx->r5 = SUB32(ctx->r3, ctx->r6);
    skip_8:
    // 0x8002D420: sltu        $v0, $t0, $a0
    ctx->r2 = ctx->r8 < ctx->r4 ? 1 : 0;
    // 0x8002D424: bne         $v0, $zero, L_8002D570
    if (ctx->r2 != 0) {
        // 0x8002D428: addiu       $a2, $zero, 0x1
        ctx->r6 = ADD32(0, 0X1);
            goto L_8002D570;
    }
    // 0x8002D428: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8002D42C: sltu        $v0, $t3, $t1
    ctx->r2 = ctx->r11 < ctx->r9 ? 1 : 0;
    // 0x8002D430: bne         $v0, $zero, L_8002D570
    if (ctx->r2 != 0) {
        // 0x8002D434: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_8002D570;
    }
    // 0x8002D434: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8002D438: j           L_8002D570
    // 0x8002D43C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
        goto L_8002D570;
    // 0x8002D43C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8002D440:
    // 0x8002D440: sllv        $v1, $t0, $a2
    ctx->r3 = S32(ctx->r8 << (ctx->r6 & 31));
    // 0x8002D444: srlv        $v0, $t1, $a1
    ctx->r2 = S32(U32(ctx->r9) >> (ctx->r5 & 31));
    // 0x8002D448: or          $t0, $v1, $v0
    ctx->r8 = ctx->r3 | ctx->r2;
    // 0x8002D44C: sllv        $t1, $t1, $a2
    ctx->r9 = S32(ctx->r9 << (ctx->r6 & 31));
    // 0x8002D450: srlv        $a3, $a0, $a1
    ctx->r7 = S32(U32(ctx->r4) >> (ctx->r5 & 31));
    // 0x8002D454: sllv        $v1, $a0, $a2
    ctx->r3 = S32(ctx->r4 << (ctx->r6 & 31));
    // 0x8002D458: srlv        $v0, $t3, $a1
    ctx->r2 = S32(U32(ctx->r11) >> (ctx->r5 & 31));
    // 0x8002D45C: or          $a0, $v1, $v0
    ctx->r4 = ctx->r3 | ctx->r2;
    // 0x8002D460: sllv        $t3, $t3, $a2
    ctx->r11 = S32(ctx->r11 << (ctx->r6 & 31));
    // 0x8002D464: srl         $a2, $t0, 16
    ctx->r6 = S32(U32(ctx->r8) >> 16);
    // 0x8002D468: divu        $zero, $a3, $a2
    lo = S32(U32(ctx->r7) / U32(ctx->r6)); hi = S32(U32(ctx->r7) % U32(ctx->r6));
    // 0x8002D46C: bne         $a2, $zero, L_8002D478
    if (ctx->r6 != 0) {
        // 0x8002D470: nop
    
            goto L_8002D478;
    }
    // 0x8002D470: nop

    // 0x8002D474: break       7
    do_break(2147669108);
L_8002D478:
    // 0x8002D478: mflo        $t2
    ctx->r10 = lo;
    // 0x8002D47C: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D480: andi        $a1, $t0, 0xFFFF
    ctx->r5 = ctx->r8 & 0XFFFF;
    // 0x8002D484: nop

    // 0x8002D488: mult        $t2, $a1
    result = S64(S32(ctx->r10)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D48C: srl         $v0, $a0, 16
    ctx->r2 = S32(U32(ctx->r4) >> 16);
    // 0x8002D490: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D494: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D498: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D49C: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D4A0: beql        $v0, $zero, L_8002D4D0
    if (ctx->r2 == 0) {
        // 0x8002D4A4: subu        $v1, $v1, $a3
        ctx->r3 = SUB32(ctx->r3, ctx->r7);
            goto L_8002D4D0;
    }
    goto skip_9;
    // 0x8002D4A4: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    skip_9:
    // 0x8002D4A8: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x8002D4AC: sltu        $v0, $v1, $t0
    ctx->r2 = ctx->r3 < ctx->r8 ? 1 : 0;
    // 0x8002D4B0: bne         $v0, $zero, L_8002D4CC
    if (ctx->r2 != 0) {
        // 0x8002D4B4: addiu       $t2, $t2, -0x1
        ctx->r10 = ADD32(ctx->r10, -0X1);
            goto L_8002D4CC;
    }
    // 0x8002D4B4: addiu       $t2, $t2, -0x1
    ctx->r10 = ADD32(ctx->r10, -0X1);
    // 0x8002D4B8: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D4BC: beql        $v0, $zero, L_8002D4D0
    if (ctx->r2 == 0) {
        // 0x8002D4C0: subu        $v1, $v1, $a3
        ctx->r3 = SUB32(ctx->r3, ctx->r7);
            goto L_8002D4D0;
    }
    goto skip_10;
    // 0x8002D4C0: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    skip_10:
    // 0x8002D4C4: addiu       $t2, $t2, -0x1
    ctx->r10 = ADD32(ctx->r10, -0X1);
    // 0x8002D4C8: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
L_8002D4CC:
    // 0x8002D4CC: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
L_8002D4D0:
    // 0x8002D4D0: divu        $zero, $v1, $a2
    lo = S32(U32(ctx->r3) / U32(ctx->r6)); hi = S32(U32(ctx->r3) % U32(ctx->r6));
    // 0x8002D4D4: bne         $a2, $zero, L_8002D4E0
    if (ctx->r6 != 0) {
        // 0x8002D4D8: nop
    
            goto L_8002D4E0;
    }
    // 0x8002D4D8: nop

    // 0x8002D4DC: break       7
    do_break(2147669212);
L_8002D4E0:
    // 0x8002D4E0: mflo        $a2
    ctx->r6 = lo;
    // 0x8002D4E4: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D4E8: nop

    // 0x8002D4EC: nop

    // 0x8002D4F0: mult        $a2, $a1
    result = S64(S32(ctx->r6)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D4F4: andi        $v0, $a0, 0xFFFF
    ctx->r2 = ctx->r4 & 0XFFFF;
    // 0x8002D4F8: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8002D4FC: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8002D500: mflo        $a3
    ctx->r7 = lo;
    // 0x8002D504: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D508: beq         $v0, $zero, L_8002D538
    if (ctx->r2 == 0) {
        // 0x8002D50C: sll         $v0, $t2, 16
        ctx->r2 = S32(ctx->r10 << 16);
            goto L_8002D538;
    }
    // 0x8002D50C: sll         $v0, $t2, 16
    ctx->r2 = S32(ctx->r10 << 16);
    // 0x8002D510: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x8002D514: sltu        $v0, $v1, $t0
    ctx->r2 = ctx->r3 < ctx->r8 ? 1 : 0;
    // 0x8002D518: bne         $v0, $zero, L_8002D534
    if (ctx->r2 != 0) {
        // 0x8002D51C: addiu       $a2, $a2, -0x1
        ctx->r6 = ADD32(ctx->r6, -0X1);
            goto L_8002D534;
    }
    // 0x8002D51C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x8002D520: sltu        $v0, $v1, $a3
    ctx->r2 = ctx->r3 < ctx->r7 ? 1 : 0;
    // 0x8002D524: beq         $v0, $zero, L_8002D538
    if (ctx->r2 == 0) {
        // 0x8002D528: sll         $v0, $t2, 16
        ctx->r2 = S32(ctx->r10 << 16);
            goto L_8002D538;
    }
    // 0x8002D528: sll         $v0, $t2, 16
    ctx->r2 = S32(ctx->r10 << 16);
    // 0x8002D52C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x8002D530: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
L_8002D534:
    // 0x8002D534: sll         $v0, $t2, 16
    ctx->r2 = S32(ctx->r10 << 16);
L_8002D538:
    // 0x8002D538: or          $a2, $v0, $a2
    ctx->r6 = ctx->r2 | ctx->r6;
    // 0x8002D53C: subu        $a0, $v1, $a3
    ctx->r4 = SUB32(ctx->r3, ctx->r7);
    // 0x8002D540: multu       $a2, $t1
    result = U64(U32(ctx->r6)) * U64(U32(ctx->r9)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002D544: mfhi        $v1
    ctx->r3 = hi;
    // 0x8002D548: sltu        $v0, $a0, $v1
    ctx->r2 = ctx->r4 < ctx->r3 ? 1 : 0;
    // 0x8002D54C: mflo        $t0
    ctx->r8 = lo;
    // 0x8002D550: bnel        $v0, $zero, L_8002D570
    if (ctx->r2 != 0) {
        // 0x8002D554: addiu       $a2, $a2, -0x1
        ctx->r6 = ADD32(ctx->r6, -0X1);
            goto L_8002D570;
    }
    goto skip_11;
    // 0x8002D554: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    skip_11:
    // 0x8002D558: bne         $v1, $a0, L_8002D574
    if (ctx->r3 != ctx->r4) {
        // 0x8002D55C: addu        $t2, $zero, $zero
        ctx->r10 = ADD32(0, 0);
            goto L_8002D574;
    }
    // 0x8002D55C: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
    // 0x8002D560: sltu        $v0, $t3, $t0
    ctx->r2 = ctx->r11 < ctx->r8 ? 1 : 0;
    // 0x8002D564: beq         $v0, $zero, L_8002D578
    if (ctx->r2 == 0) {
        // 0x8002D568: addu        $t5, $a2, $zero
        ctx->r13 = ADD32(ctx->r6, 0);
            goto L_8002D578;
    }
    // 0x8002D568: addu        $t5, $a2, $zero
    ctx->r13 = ADD32(ctx->r6, 0);
    // 0x8002D56C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
L_8002D570:
    // 0x8002D570: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
L_8002D574:
    // 0x8002D574: addu        $t5, $a2, $zero
    ctx->r13 = ADD32(ctx->r6, 0);
L_8002D578:
    // 0x8002D578: addu        $t4, $t2, $zero
    ctx->r12 = ADD32(ctx->r10, 0);
    // 0x8002D57C: addu        $v0, $t4, $zero
    ctx->r2 = ADD32(ctx->r12, 0);
    // 0x8002D580: jr          $ra
    // 0x8002D584: addu        $v1, $t5, $zero
    ctx->r3 = ADD32(ctx->r13, 0);
    return;
    // 0x8002D584: addu        $v1, $t5, $zero
    ctx->r3 = ADD32(ctx->r13, 0);
;}
