#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A9098(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A9098: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A909C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A90A0: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800A90A4: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800A90A8: lw          $v0, 0x75EC($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X75EC);
    // 0x800A90AC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A90B0: lw          $s1, 0x30($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X30);
    // 0x800A90B4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800A90B8: beq         $v0, $zero, L_800A9128
    if (ctx->r2 == 0) {
        // 0x800A90BC: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_800A9128;
    }
    // 0x800A90BC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A90C0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90C4: sw          $zero, 0x7A28($v0)
    MEM_W(0X7A28, ctx->r2) = 0;
    // 0x800A90C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90CC: sw          $zero, 0x761C($v0)
    MEM_W(0X761C, ctx->r2) = 0;
    // 0x800A90D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90D4: sw          $zero, 0x7618($v0)
    MEM_W(0X7618, ctx->r2) = 0;
    // 0x800A90D8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90DC: sw          $zero, 0x7614($v0)
    MEM_W(0X7614, ctx->r2) = 0;
    // 0x800A90E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90E4: sw          $zero, 0x7620($v0)
    MEM_W(0X7620, ctx->r2) = 0;
    // 0x800A90E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90EC: sw          $zero, 0x75F0($v0)
    MEM_W(0X75F0, ctx->r2) = 0;
    // 0x800A90F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90F4: sw          $zero, 0x7604($v0)
    MEM_W(0X7604, ctx->r2) = 0;
    // 0x800A90F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A90FC: sw          $zero, 0x7A20($v0)
    MEM_W(0X7A20, ctx->r2) = 0;
    // 0x800A9100: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9104: sw          $zero, 0x7A24($v0)
    MEM_W(0X7A24, ctx->r2) = 0;
    // 0x800A9108: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A910C: sw          $zero, 0x7A30($v0)
    MEM_W(0X7A30, ctx->r2) = 0;
    // 0x800A9110: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9114: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9118: sw          $zero, 0x7A38($v0)
    MEM_W(0X7A38, ctx->r2) = 0;
    // 0x800A911C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9120: sw          $zero, 0x75EC($a2)
    MEM_W(0X75EC, ctx->r6) = 0;
    // 0x800A9124: sw          $v0, 0x7A48($v1)
    MEM_W(0X7A48, ctx->r3) = ctx->r2;
L_800A9128:
    // 0x800A9128: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A912C: sw          $a0, 0x75F0($v0)
    MEM_W(0X75F0, ctx->r2) = ctx->r4;
    // 0x800A9130: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9134: sw          $a1, 0x75F4($v0)
    MEM_W(0X75F4, ctx->r2) = ctx->r5;
    // 0x800A9138: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A913C: sw          $s2, 0x75F8($v0)
    MEM_W(0X75F8, ctx->r2) = ctx->r18;
    // 0x800A9140: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9144: sw          $a3, 0x75FC($v0)
    MEM_W(0X75FC, ctx->r2) = ctx->r7;
    // 0x800A9148: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A914C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x800A9150: sw          $s1, 0x7600($v0)
    MEM_W(0X7600, ctx->r2) = ctx->r17;
    // 0x800A9154: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9158: sw          $zero, 0x7608($v0)
    MEM_W(0X7608, ctx->r2) = 0;
    // 0x800A915C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9160: sw          $s0, 0x75EC($a2)
    MEM_W(0X75EC, ctx->r6) = ctx->r16;
    // 0x800A9164: jal         0x80022F60
    // 0x800A9168: sw          $zero, 0x760C($v0)
    MEM_W(0X760C, ctx->r2) = 0;
    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x800A9168: sw          $zero, 0x760C($v0)
    MEM_W(0X760C, ctx->r2) = 0;
    after_0:
    // 0x800A916C: lui         $v1, 0x2AAA
    ctx->r3 = S32(0X2AAA << 16);
    // 0x800A9170: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800A9174: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A9178: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A917C: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800A9180: sw          $s0, 0x7A2C($v1)
    MEM_W(0X7A2C, ctx->r3) = ctx->r16;
    // 0x800A9184: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800A9188: lui         $a0, 0xAAAA
    ctx->r4 = S32(0XAAAA << 16);
    // 0x800A918C: ori         $a0, $a0, 0xAAAB
    ctx->r4 = ctx->r4 | 0XAAAB;
    // 0x800A9190: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A9194: subu        $v1, $t0, $v1
    ctx->r3 = SUB32(ctx->r8, ctx->r3);
    // 0x800A9198: sllv        $a1, $v1, $s0
    ctx->r5 = S32(ctx->r3 << (ctx->r16 & 31));
    // 0x800A919C: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    // 0x800A91A0: sllv        $a1, $a1, $s0
    ctx->r5 = S32(ctx->r5 << (ctx->r16 & 31));
    // 0x800A91A4: subu        $v1, $s1, $s2
    ctx->r3 = SUB32(ctx->r17, ctx->r18);
    // 0x800A91A8: addiu       $v1, $v1, -0x8
    ctx->r3 = ADD32(ctx->r3, -0X8);
    // 0x800A91AC: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A91B0: subu        $v0, $v0, $a1
    ctx->r2 = SUB32(ctx->r2, ctx->r5);
    // 0x800A91B4: addiu       $v0, $v0, 0x3
    ctx->r2 = ADD32(ctx->r2, 0X3);
    // 0x800A91B8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A91BC: sw          $v0, 0x7610($a2)
    MEM_W(0X7610, ctx->r6) = ctx->r2;
    // 0x800A91C0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A91C4: srl         $v0, $t0, 3
    ctx->r2 = S32(U32(ctx->r8) >> 3);
    // 0x800A91C8: bne         $v0, $zero, L_800A91D4
    if (ctx->r2 != 0) {
        // 0x800A91CC: sw          $v0, 0x7604($v1)
        MEM_W(0X7604, ctx->r3) = ctx->r2;
            goto L_800A91D4;
    }
    // 0x800A91CC: sw          $v0, 0x7604($v1)
    MEM_W(0X7604, ctx->r3) = ctx->r2;
    // 0x800A91D0: sw          $s0, 0x7604($v1)
    MEM_W(0X7604, ctx->r3) = ctx->r16;
L_800A91D4:
    // 0x800A91D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A91D8: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x800A91DC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A91E0: bne         $v1, $v0, L_800A91FC
    if (ctx->r3 != ctx->r2) {
        // 0x800A91E4: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800A91FC;
    }
    // 0x800A91E4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800A91E8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800A91EC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A91F0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x800A91F4: jal         0x800503E8
    // 0x800A91F8: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_1;
    // 0x800A91F8: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_1:
L_800A91FC:
    // 0x800A91FC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800A9200: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A9204: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A9208: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A920C: jr          $ra
    // 0x800A9210: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A9210: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
