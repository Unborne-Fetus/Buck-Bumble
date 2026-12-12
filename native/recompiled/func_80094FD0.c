#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80094FD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80094FD0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094FD4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094FD8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80094FDC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80094FE0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80094FE4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094FE8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094FEC: lw          $a0, 0x4($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X4);
    // 0x80094FF0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094FF4: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094FF8: bne         $v0, $v1, L_8009501C
    if (ctx->r2 != ctx->r3) {
        // 0x80094FFC: addu        $s0, $a0, $zero
        ctx->r16 = ADD32(ctx->r4, 0);
            goto L_8009501C;
    }
    // 0x80094FFC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80095000: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095004: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095008: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009500C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095010: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80095014: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095018: lw          $s0, 0x0($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X0);
L_8009501C:
    // 0x8009501C: jal         0x80022F60
    // 0x80095020: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x80095020: nop

    after_0:
    // 0x80095024: lui         $v1, 0x1062
    ctx->r3 = S32(0X1062 << 16);
    // 0x80095028: ori         $v1, $v1, 0x4DD3
    ctx->r3 = ctx->r3 | 0X4DD3;
    // 0x8009502C: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80095030: lui         $a1, 0x94F
    ctx->r5 = S32(0X94F << 16);
    // 0x80095034: ori         $a1, $a1, 0x2095
    ctx->r5 = ctx->r5 | 0X2095;
    // 0x80095038: mfhi        $v1
    ctx->r3 = hi;
    // 0x8009503C: sra         $a0, $v1, 7
    ctx->r4 = S32(SIGNED(ctx->r3) >> 7);
    // 0x80095040: sra         $v1, $v0, 31
    ctx->r3 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80095044: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x80095048: sll         $v1, $a0, 5
    ctx->r3 = S32(ctx->r4 << 5);
    // 0x8009504C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80095050: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80095054: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80095058: sll         $v1, $v1, 4
    ctx->r3 = S32(ctx->r3 << 4);
    // 0x8009505C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80095060: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80095064: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80095068: mfhi        $v1
    ctx->r3 = hi;
    // 0x8009506C: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x80095070: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80095074: div         $zero, $v1, $s0
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r16))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r16)));
    // 0x80095078: bne         $s0, $zero, L_80095084
    if (ctx->r16 != 0) {
        // 0x8009507C: nop
    
            goto L_80095084;
    }
    // 0x8009507C: nop

    // 0x80095080: break       7
    do_break(2148094080);
L_80095084:
    // 0x80095084: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80095088: bne         $s0, $at, L_8009509C
    if (ctx->r16 != ctx->r1) {
        // 0x8009508C: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8009509C;
    }
    // 0x8009508C: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80095090: bne         $v1, $at, L_8009509C
    if (ctx->r3 != ctx->r1) {
        // 0x80095094: nop
    
            goto L_8009509C;
    }
    // 0x80095094: nop

    // 0x80095098: break       6
    do_break(2148094104);
L_8009509C:
    // 0x8009509C: mfhi        $a1
    ctx->r5 = hi;
    // 0x800950A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800950A4: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x800950A8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800950AC: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800950B0: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800950B4: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800950B8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800950BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800950C0: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x800950C4: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800950C8: sw          $a1, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r5;
    // 0x800950CC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800950D0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800950D4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800950D8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800950DC: jr          $ra
    // 0x800950E0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800950E0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
