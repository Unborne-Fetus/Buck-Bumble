#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007606C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007606C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80076070: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80076074: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80076078: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8007607C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80076080: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80076084: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80076088: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x8007608C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80076090: beq         $v0, $zero, L_80076164
    if (ctx->r2 == 0) {
        // 0x80076094: addu        $s3, $a1, $zero
        ctx->r19 = ADD32(ctx->r5, 0);
            goto L_80076164;
    }
    // 0x80076094: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x80076098: lw          $v1, 0x4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4);
    // 0x8007609C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800760A0: bne         $v1, $v0, L_80076164
    if (ctx->r3 != ctx->r2) {
        // 0x800760A4: nop
    
            goto L_80076164;
    }
    // 0x800760A4: nop

    // 0x800760A8: lhu         $v1, 0x0($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0X0);
    // 0x800760AC: lhu         $v0, 0x7E($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X7E);
    // 0x800760B0: bne         $v1, $v0, L_80076164
    if (ctx->r3 != ctx->r2) {
        // 0x800760B4: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_80076164;
    }
    // 0x800760B4: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800760B8: lhu         $a1, 0xC($s3)
    ctx->r5 = MEM_HU(ctx->r19, 0XC);
    // 0x800760BC: jal         0x8009F9EC
    // 0x800760C0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800760C0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800760C4: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800760C8: beq         $s1, $zero, L_80076164
    if (ctx->r17 == 0) {
        // 0x800760CC: addiu       $a0, $s1, 0x40
        ctx->r4 = ADD32(ctx->r17, 0X40);
            goto L_80076164;
    }
    // 0x800760CC: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x800760D0: addiu       $a1, $s2, 0x10
    ctx->r5 = ADD32(ctx->r18, 0X10);
    // 0x800760D4: jal         0x80086FFC
    // 0x800760D8: addiu       $a2, $zero, 0x5BE
    ctx->r6 = ADD32(0, 0X5BE);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800760D8: addiu       $a2, $zero, 0x5BE
    ctx->r6 = ADD32(0, 0X5BE);
    after_1:
    // 0x800760DC: beq         $v0, $zero, L_80076164
    if (ctx->r2 == 0) {
        // 0x800760E0: lui         $s0, 0x800D
        ctx->r16 = S32(0X800D << 16);
            goto L_80076164;
    }
    // 0x800760E0: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800760E4: addiu       $s0, $s0, 0x7460
    ctx->r16 = ADD32(ctx->r16, 0X7460);
    // 0x800760E8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800760EC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800760F0: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800760F4: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800760F8: lw          $a3, 0x10($s3)
    ctx->r7 = MEM_W(ctx->r19, 0X10);
    // 0x800760FC: jal         0x8009FB70
    // 0x80076100: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x80076100: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_2:
    // 0x80076104: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80076108: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8007610C: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x80076110: lw          $v0, 0x1D74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D74);
    // 0x80076114: lhu         $v1, 0xC($s3)
    ctx->r3 = MEM_HU(ctx->r19, 0XC);
    // 0x80076118: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x8007611C: beq         $v1, $v0, L_80076164
    if (ctx->r3 == ctx->r2) {
        // 0x80076120: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_80076164;
    }
    // 0x80076120: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80076124: jal         0x80053404
    // 0x80076128: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_80053404(rdram, ctx);
        goto after_3;
    // 0x80076128: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_3:
    // 0x8007612C: lh          $a0, 0x7C($s2)
    ctx->r4 = MEM_H(ctx->r18, 0X7C);
    // 0x80076130: blez        $a0, L_80076160
    if (SIGNED(ctx->r4) <= 0) {
        // 0x80076134: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80076160;
    }
    // 0x80076134: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80076138: lw          $v0, 0x9C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X9C);
    // 0x8007613C: srl         $v1, $v0, 31
    ctx->r3 = S32(U32(ctx->r2) >> 31);
    // 0x80076140: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80076144: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x80076148: slt         $v0, $a0, $v0
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8007614C: beq         $v0, $zero, L_80076164
    if (ctx->r2 == 0) {
        // 0x80076150: nop
    
            goto L_80076164;
    }
    // 0x80076150: nop

    // 0x80076154: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x80076158: bne         $v0, $zero, L_80076164
    if (ctx->r2 != 0) {
        // 0x8007615C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80076164;
    }
    // 0x8007615C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80076160:
    // 0x80076160: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_80076164:
    // 0x80076164: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x80076168: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8007616C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80076170: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80076174: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80076178: jr          $ra
    // 0x8007617C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8007617C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
