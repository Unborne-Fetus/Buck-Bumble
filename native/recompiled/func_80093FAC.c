#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093FAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093FAC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093FB0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093FB4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80093FB8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80093FBC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093FC0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093FC4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093FC8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093FCC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093FD0: bne         $v0, $v1, L_80094008
    if (ctx->r2 != ctx->r3) {
        // 0x80093FD4: sltiu       $v0, $a0, 0x2
        ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
            goto L_80094008;
    }
    // 0x80093FD4: sltiu       $v0, $a0, 0x2
    ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
    // 0x80093FD8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093FDC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093FE0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093FE4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093FE8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093FEC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093FF0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093FF4: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80093FF8: bne         $v0, $zero, L_80094010
    if (ctx->r2 != 0) {
        // 0x80093FFC: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094010;
    }
    // 0x80093FFC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094000: j           L_80094190
    // 0x80094004: nop

        goto L_80094190;
    // 0x80094004: nop

L_80094008:
    // 0x80094008: beq         $v0, $zero, L_8009418C
    if (ctx->r2 == 0) {
        // 0x8009400C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009418C;
    }
    // 0x8009400C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094010:
    // 0x80094010: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094014: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094018: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009401C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094020: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094024: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094028: bne         $v0, $v1, L_80094058
    if (ctx->r2 != ctx->r3) {
        // 0x8009402C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094058;
    }
    // 0x8009402C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094030: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094034: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094038: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009403C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094040: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094044: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094048: bne         $v0, $zero, L_80094060
    if (ctx->r2 != 0) {
        // 0x8009404C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094060;
    }
    // 0x8009404C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094050: j           L_80094190
    // 0x80094054: nop

        goto L_80094190;
    // 0x80094054: nop

L_80094058:
    // 0x80094058: beq         $a0, $zero, L_8009418C
    if (ctx->r4 == 0) {
        // 0x8009405C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009418C;
    }
    // 0x8009405C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094060:
    // 0x80094060: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80094064: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094068: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x8009406C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094070: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094074: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094078: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009407C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094080: bnel        $v0, $v1, L_800940A8
    if (ctx->r2 != ctx->r3) {
        // 0x80094084: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_800940A8;
    }
    goto skip_0;
    // 0x80094084: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x80094088: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009408C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094090: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094094: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094098: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009409C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800940A0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800940A4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_800940A8:
    // 0x800940A8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800940AC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800940B0: beq         $v0, $zero, L_8009418C
    if (ctx->r2 == 0) {
        // 0x800940B4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009418C;
    }
    // 0x800940B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800940B8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800940BC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800940C0: addiu       $a0, $v1, 0x5994
    ctx->r4 = ADD32(ctx->r3, 0X5994);
    // 0x800940C4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800940C8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800940CC: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800940D0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800940D4: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800940D8: bnel        $v0, $v1, L_80094100
    if (ctx->r2 != ctx->r3) {
        // 0x800940DC: sll         $v1, $a1, 2
        ctx->r3 = S32(ctx->r5 << 2);
            goto L_80094100;
    }
    goto skip_1;
    // 0x800940DC: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    skip_1:
    // 0x800940E0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800940E4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800940E8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800940EC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800940F0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800940F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800940F8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800940FC: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
L_80094100:
    // 0x80094100: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094104: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094108: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8009410C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094110: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094114: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x80094118: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009411C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094120: bne         $v0, $v1, L_80094148
    if (ctx->r2 != ctx->r3) {
        // 0x80094124: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094148;
    }
    // 0x80094124: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094128: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009412C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094130: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094134: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094138: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8009413C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094140: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094144: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094148:
    // 0x80094148: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009414C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094150: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094154: lw          $a2, 0x8($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X8);
    // 0x80094158: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009415C: and         $v0, $a2, $v0
    ctx->r2 = ctx->r6 & ctx->r2;
    // 0x80094160: bne         $v0, $v1, L_80094180
    if (ctx->r2 != ctx->r3) {
        // 0x80094164: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094180;
    }
    // 0x80094164: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094168: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009416C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094170: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094174: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80094178: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009417C: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
L_80094180:
    // 0x80094180: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80094184: jal         0x800A8D0C
    // 0x80094188: nop

    func_800A8D0C(rdram, ctx);
        goto after_0;
    // 0x80094188: nop

    after_0:
L_8009418C:
    // 0x8009418C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094190:
    // 0x80094190: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80094194: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094198: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x8009419C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800941A0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800941A4: jr          $ra
    // 0x800941A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800941A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
