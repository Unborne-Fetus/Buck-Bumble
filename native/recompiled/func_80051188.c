#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051188(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051188: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
    // 0x8005118C: lui         $a0, 0x8888
    ctx->r4 = S32(0X8888 << 16);
    // 0x80051190: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x80051194: ori         $a0, $a0, 0x8889
    ctx->r4 = ctx->r4 | 0X8889;
    // 0x80051198: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8005119C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800511A0: sll         $v0, $v0, 13
    ctx->r2 = S32(ctx->r2 << 13);
    // 0x800511A4: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800511A8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800511AC: lw          $a0, -0x38B4($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X38B4);
    // 0x800511B0: mfhi        $v1
    ctx->r3 = hi;
    // 0x800511B4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800511B8: sra         $v1, $v1, 6
    ctx->r3 = S32(SIGNED(ctx->r3) >> 6);
    // 0x800511BC: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800511C0: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800511C4: div         $zero, $v1, $a0
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r4)));
    // 0x800511C8: bne         $a0, $zero, L_800511D4
    if (ctx->r4 != 0) {
        // 0x800511CC: nop
    
            goto L_800511D4;
    }
    // 0x800511CC: nop

    // 0x800511D0: break       7
    do_break(2147815888);
L_800511D4:
    // 0x800511D4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800511D8: bne         $a0, $at, L_800511EC
    if (ctx->r4 != ctx->r1) {
        // 0x800511DC: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800511EC;
    }
    // 0x800511DC: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800511E0: bne         $v1, $at, L_800511EC
    if (ctx->r3 != ctx->r1) {
        // 0x800511E4: nop
    
            goto L_800511EC;
    }
    // 0x800511E4: nop

    // 0x800511E8: break       6
    do_break(2147815912);
L_800511EC:
    // 0x800511EC: mflo        $a3
    ctx->r7 = lo;
    // 0x800511F0: lh          $v0, 0xBC($t1)
    ctx->r2 = MEM_H(ctx->r9, 0XBC);
    // 0x800511F4: nop

    // 0x800511F8: mult        $a3, $v0
    result = S64(S32(ctx->r7)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800511FC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80051200: lhu         $v0, 0xB4($t1)
    ctx->r2 = MEM_HU(ctx->r9, 0XB4);
    // 0x80051204: mflo        $v1
    ctx->r3 = lo;
    // 0x80051208: beq         $v0, $zero, L_80051218
    if (ctx->r2 == 0) {
        // 0x8005120C: sra         $t0, $v1, 7
        ctx->r8 = S32(SIGNED(ctx->r3) >> 7);
            goto L_80051218;
    }
    // 0x8005120C: sra         $t0, $v1, 7
    ctx->r8 = S32(SIGNED(ctx->r3) >> 7);
    // 0x80051210: j           L_8005124C
    // 0x80051214: sh          $a3, 0xAA($t1)
    MEM_H(0XAA, ctx->r9) = ctx->r7;
        goto L_8005124C;
    // 0x80051214: sh          $a3, 0xAA($t1)
    MEM_H(0XAA, ctx->r9) = ctx->r7;
L_80051218:
    // 0x80051218: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005121C: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x80051220: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80051224: addiu       $a0, $v0, 0xAA
    ctx->r4 = ADD32(ctx->r2, 0XAA);
L_80051228:
    // 0x80051228: lw          $v1, -0xA2($a0)
    ctx->r3 = MEM_W(ctx->r4, -0XA2);
    // 0x8005122C: lw          $v0, 0x8($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X8);
    // 0x80051230: bne         $v1, $v0, L_80051240
    if (ctx->r3 != ctx->r2) {
        // 0x80051234: addiu       $a2, $a2, 0x1
        ctx->r6 = ADD32(ctx->r6, 0X1);
            goto L_80051240;
    }
    // 0x80051234: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x80051238: sh          $a3, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r7;
    // 0x8005123C: sh          $t0, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r8;
L_80051240:
    // 0x80051240: slti        $v0, $a2, 0x14
    ctx->r2 = SIGNED(ctx->r6) < 0X14 ? 1 : 0;
    // 0x80051244: bne         $v0, $zero, L_80051228
    if (ctx->r2 != 0) {
        // 0x80051248: addiu       $a0, $a0, 0x100
        ctx->r4 = ADD32(ctx->r4, 0X100);
            goto L_80051228;
    }
    // 0x80051248: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
L_8005124C:
    // 0x8005124C: jr          $ra
    // 0x80051250: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80051250: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
