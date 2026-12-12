#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80092F88(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80092F88: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x80092F8C: addiu       $a0, $sp, 0x38
    ctx->r4 = ADD32(ctx->r29, 0X38);
    // 0x80092F90: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80092F94: sw          $ra, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r31;
    // 0x80092F98: jal         0x800A0B90
    // 0x80092F9C: addiu       $a2, $zero, 0x28
    ctx->r6 = ADD32(0, 0X28);
    func_800A0B90(rdram, ctx);
        goto after_0;
    // 0x80092F9C: addiu       $a2, $zero, 0x28
    ctx->r6 = ADD32(0, 0X28);
    after_0:
    // 0x80092FA0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092FA4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092FA8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092FAC: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092FB0: lw          $a1, 0x0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X0);
    // 0x80092FB4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092FB8: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092FBC: bne         $v0, $v1, L_80092FE8
    if (ctx->r2 != ctx->r3) {
        // 0x80092FC0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092FE8;
    }
    // 0x80092FC0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092FC4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092FC8: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092FCC: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092FD0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092FD4: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092FD8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092FDC: lbu         $v1, 0x3($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X3);
    // 0x80092FE0: j           L_80092FEC
    // 0x80092FE4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_80092FEC;
    // 0x80092FE4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80092FE8:
    // 0x80092FE8: lbu         $v1, 0x3($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X3);
L_80092FEC:
    // 0x80092FEC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092FF0: sb          $v1, 0x38($sp)
    MEM_B(0X38, ctx->r29) = ctx->r3;
    // 0x80092FF4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092FF8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092FFC: lw          $a1, 0x4($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X4);
    // 0x80093000: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093004: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80093008: bne         $v0, $v1, L_80093034
    if (ctx->r2 != ctx->r3) {
        // 0x8009300C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093034;
    }
    // 0x8009300C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093010: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093014: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093018: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009301C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093020: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80093024: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093028: lbu         $v1, 0x3($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X3);
    // 0x8009302C: j           L_80093038
    // 0x80093030: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_80093038;
    // 0x80093030: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093034:
    // 0x80093034: lbu         $v1, 0x7($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X7);
L_80093038:
    // 0x80093038: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009303C: sb          $v1, 0x39($sp)
    MEM_B(0X39, ctx->r29) = ctx->r3;
    // 0x80093040: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093044: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093048: lw          $a1, 0x8($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X8);
    // 0x8009304C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093050: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80093054: bne         $v0, $v1, L_80093080
    if (ctx->r2 != ctx->r3) {
        // 0x80093058: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093080;
    }
    // 0x80093058: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009305C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093060: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093064: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093068: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009306C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80093070: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093074: lbu         $v1, 0x3($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X3);
    // 0x80093078: j           L_80093084
    // 0x8009307C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_80093084;
    // 0x8009307C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093080:
    // 0x80093080: lbu         $v1, 0xB($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0XB);
L_80093084:
    // 0x80093084: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093088: sb          $v1, 0x3A($sp)
    MEM_B(0X3A, ctx->r29) = ctx->r3;
    // 0x8009308C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093090: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093094: lw          $a1, 0x0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X0);
    // 0x80093098: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009309C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800930A0: bne         $v0, $v1, L_800930CC
    if (ctx->r2 != ctx->r3) {
        // 0x800930A4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800930CC;
    }
    // 0x800930A4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800930A8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800930AC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800930B0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800930B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800930B8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800930BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800930C0: lbu         $v1, 0x3($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X3);
    // 0x800930C4: j           L_800930D0
    // 0x800930C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_800930D0;
    // 0x800930C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800930CC:
    // 0x800930CC: lbu         $v1, 0x3($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X3);
L_800930D0:
    // 0x800930D0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800930D4: sb          $v1, 0x3C($sp)
    MEM_B(0X3C, ctx->r29) = ctx->r3;
    // 0x800930D8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800930DC: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800930E0: lw          $a1, 0x4($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X4);
    // 0x800930E4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800930E8: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x800930EC: bne         $v0, $v1, L_80093118
    if (ctx->r2 != ctx->r3) {
        // 0x800930F0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093118;
    }
    // 0x800930F0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800930F4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800930F8: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800930FC: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093100: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093104: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80093108: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009310C: lbu         $v1, 0x3($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X3);
    // 0x80093110: j           L_8009311C
    // 0x80093114: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_8009311C;
    // 0x80093114: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093118:
    // 0x80093118: lbu         $v1, 0x7($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X7);
L_8009311C:
    // 0x8009311C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093120: sb          $v1, 0x3D($sp)
    MEM_B(0X3D, ctx->r29) = ctx->r3;
    // 0x80093124: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80093128: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009312C: lw          $a1, 0x8($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X8);
    // 0x80093130: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093134: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80093138: bne         $v0, $v1, L_80093160
    if (ctx->r2 != ctx->r3) {
        // 0x8009313C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80093160;
    }
    // 0x8009313C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093140: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093144: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093148: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009314C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80093150: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093154: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80093158: j           L_80093168
    // 0x8009315C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_80093168;
    // 0x8009315C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80093160:
    // 0x80093160: lbu         $v0, 0xB($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XB);
    // 0x80093164: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80093168:
    // 0x80093168: lw          $v1, 0x735C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X735C);
    // 0x8009316C: sb          $v0, 0x3E($sp)
    MEM_B(0X3E, ctx->r29) = ctx->r2;
    // 0x80093170: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093174: lbu         $v0, 0xF($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XF);
    // 0x80093178: sb          $v0, 0x40($sp)
    MEM_B(0X40, ctx->r29) = ctx->r2;
    // 0x8009317C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093180: lbu         $v0, 0x13($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X13);
    // 0x80093184: sb          $v0, 0x41($sp)
    MEM_B(0X41, ctx->r29) = ctx->r2;
    // 0x80093188: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009318C: lbu         $v0, 0x17($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X17);
    // 0x80093190: sb          $v0, 0x42($sp)
    MEM_B(0X42, ctx->r29) = ctx->r2;
    // 0x80093194: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093198: lbu         $v0, 0xF($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XF);
    // 0x8009319C: sb          $v0, 0x44($sp)
    MEM_B(0X44, ctx->r29) = ctx->r2;
    // 0x800931A0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931A4: lbu         $v0, 0x13($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X13);
    // 0x800931A8: sb          $v0, 0x45($sp)
    MEM_B(0X45, ctx->r29) = ctx->r2;
    // 0x800931AC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931B0: lbu         $v0, 0x17($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X17);
    // 0x800931B4: sb          $v0, 0x46($sp)
    MEM_B(0X46, ctx->r29) = ctx->r2;
    // 0x800931B8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931BC: lbu         $v0, 0x1B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X1B);
    // 0x800931C0: sb          $v0, 0x48($sp)
    MEM_B(0X48, ctx->r29) = ctx->r2;
    // 0x800931C4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931C8: lbu         $v0, 0x1F($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X1F);
    // 0x800931CC: sb          $v0, 0x49($sp)
    MEM_B(0X49, ctx->r29) = ctx->r2;
    // 0x800931D0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931D4: lw          $v1, 0x735C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X735C);
    // 0x800931D8: lbu         $v0, 0x23($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X23);
    // 0x800931DC: sb          $v0, 0x4A($sp)
    MEM_B(0X4A, ctx->r29) = ctx->r2;
    // 0x800931E0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931E4: lbu         $v0, 0x27($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X27);
    // 0x800931E8: sb          $v0, 0x50($sp)
    MEM_B(0X50, ctx->r29) = ctx->r2;
    // 0x800931EC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931F0: lbu         $v0, 0x2B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2B);
    // 0x800931F4: sb          $v0, 0x51($sp)
    MEM_B(0X51, ctx->r29) = ctx->r2;
    // 0x800931F8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800931FC: lbu         $v0, 0x2F($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2F);
    // 0x80093200: sb          $v0, 0x52($sp)
    MEM_B(0X52, ctx->r29) = ctx->r2;
    // 0x80093204: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093208: lbu         $v0, 0x27($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X27);
    // 0x8009320C: sb          $v0, 0x54($sp)
    MEM_B(0X54, ctx->r29) = ctx->r2;
    // 0x80093210: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093214: lbu         $v0, 0x2B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2B);
    // 0x80093218: sb          $v0, 0x55($sp)
    MEM_B(0X55, ctx->r29) = ctx->r2;
    // 0x8009321C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093220: lbu         $v0, 0x2F($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2F);
    // 0x80093224: sb          $v0, 0x56($sp)
    MEM_B(0X56, ctx->r29) = ctx->r2;
    // 0x80093228: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009322C: lbu         $v0, 0x33($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X33);
    // 0x80093230: sb          $v0, 0x58($sp)
    MEM_B(0X58, ctx->r29) = ctx->r2;
    // 0x80093234: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093238: lbu         $v0, 0x37($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X37);
    // 0x8009323C: addiu       $a1, $sp, 0x58
    ctx->r5 = ADD32(ctx->r29, 0X58);
    // 0x80093240: sb          $v0, 0x59($sp)
    MEM_B(0X59, ctx->r29) = ctx->r2;
    // 0x80093244: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80093248: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x8009324C: lbu         $v0, 0x3B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3B);
    // 0x80093250: addiu       $v1, $sp, 0x38
    ctx->r3 = ADD32(ctx->r29, 0X38);
    // 0x80093254: sb          $v0, 0x5A($sp)
    MEM_B(0X5A, ctx->r29) = ctx->r2;
L_80093258:
    // 0x80093258: lw          $a3, 0x0($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X0);
    // 0x8009325C: lw          $t0, 0x4($v1)
    ctx->r8 = MEM_W(ctx->r3, 0X4);
    // 0x80093260: lw          $t1, 0x8($v1)
    ctx->r9 = MEM_W(ctx->r3, 0X8);
    // 0x80093264: lw          $t2, 0xC($v1)
    ctx->r10 = MEM_W(ctx->r3, 0XC);
    // 0x80093268: sw          $a3, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r7;
    // 0x8009326C: sw          $t0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r8;
    // 0x80093270: sw          $t1, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r9;
    // 0x80093274: sw          $t2, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r10;
    // 0x80093278: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x8009327C: bne         $v1, $a1, L_80093258
    if (ctx->r3 != ctx->r5) {
        // 0x80093280: addiu       $a0, $a0, 0x10
        ctx->r4 = ADD32(ctx->r4, 0X10);
            goto L_80093258;
    }
    // 0x80093280: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x80093284: lw          $a3, 0x0($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X0);
    // 0x80093288: lw          $t0, 0x4($v1)
    ctx->r8 = MEM_W(ctx->r3, 0X4);
    // 0x8009328C: sw          $a3, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r7;
    // 0x80093290: sw          $t0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r8;
    // 0x80093294: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80093298: addiu       $a1, $v0, -0x69F0
    ctx->r5 = ADD32(ctx->r2, -0X69F0);
    // 0x8009329C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800932A0: addiu       $v0, $sp, 0x30
    ctx->r2 = ADD32(ctx->r29, 0X30);
L_800932A4:
    // 0x800932A4: lw          $a3, 0x0($a0)
    ctx->r7 = MEM_W(ctx->r4, 0X0);
    // 0x800932A8: lw          $t0, 0x4($a0)
    ctx->r8 = MEM_W(ctx->r4, 0X4);
    // 0x800932AC: lw          $t1, 0x8($a0)
    ctx->r9 = MEM_W(ctx->r4, 0X8);
    // 0x800932B0: lw          $t2, 0xC($a0)
    ctx->r10 = MEM_W(ctx->r4, 0XC);
    // 0x800932B4: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x800932B8: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x800932BC: sw          $t1, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r9;
    // 0x800932C0: sw          $t2, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r10;
    // 0x800932C4: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800932C8: bne         $a0, $v0, L_800932A4
    if (ctx->r4 != ctx->r2) {
        // 0x800932CC: addiu       $a1, $a1, 0x10
        ctx->r5 = ADD32(ctx->r5, 0X10);
            goto L_800932A4;
    }
    // 0x800932CC: addiu       $a1, $a1, 0x10
    ctx->r5 = ADD32(ctx->r5, 0X10);
    // 0x800932D0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800932D4: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800932D8: lw          $a3, 0x0($a0)
    ctx->r7 = MEM_W(ctx->r4, 0X0);
    // 0x800932DC: lw          $t0, 0x4($a0)
    ctx->r8 = MEM_W(ctx->r4, 0X4);
    // 0x800932E0: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x800932E4: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x800932E8: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800932EC: addiu       $v0, $v0, 0x3C
    ctx->r2 = ADD32(ctx->r2, 0X3C);
    // 0x800932F0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800932F4: lw          $ra, 0x60($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X60);
    // 0x800932F8: jr          $ra
    // 0x800932FC: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    return;
    // 0x800932FC: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
;}
