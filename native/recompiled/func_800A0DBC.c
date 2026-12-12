#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0DBC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0DBC: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800A0DC0: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800A0DC4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800A0DC8: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800A0DCC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800A0DD0: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x800A0DD4: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800A0DD8: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x800A0DDC: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x800A0DE0: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x800A0DE4: bne         $s1, $zero, L_800A0E08
    if (ctx->r17 != 0) {
        // 0x800A0DE8: sw          $s2, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r18;
            goto L_800A0E08;
    }
    // 0x800A0DE8: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x800A0DEC: mult        $s0, $s3
    result = S64(S32(ctx->r16)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0DF0: mflo        $a0
    ctx->r4 = lo;
    // 0x800A0DF4: jal         0x8002DB80
    // 0x800A0DF8: nop

    func_8002DB80(rdram, ctx);
        goto after_0;
    // 0x800A0DF8: nop

    after_0:
    // 0x800A0DFC: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800A0E00: beq         $s1, $zero, L_800A0E64
    if (ctx->r17 == 0) {
        // 0x800A0E04: addu        $v0, $s1, $zero
        ctx->r2 = ADD32(ctx->r17, 0);
            goto L_800A0E64;
    }
    // 0x800A0E04: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
L_800A0E08:
    // 0x800A0E08: mult        $s0, $s3
    result = S64(S32(ctx->r16)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A0E0C: beq         $s4, $zero, L_800A0E60
    if (ctx->r20 == 0) {
        // 0x800A0E10: nop
    
            goto L_800A0E60;
    }
    // 0x800A0E10: nop

    // 0x800A0E14: mflo        $v1
    ctx->r3 = lo;
    // 0x800A0E18: addu        $s2, $s1, $v1
    ctx->r18 = ADD32(ctx->r17, ctx->r3);
    // 0x800A0E1C: sltu        $v0, $s1, $s2
    ctx->r2 = ctx->r17 < ctx->r18 ? 1 : 0;
    // 0x800A0E20: beq         $v0, $zero, L_800A0E60
    if (ctx->r2 == 0) {
        // 0x800A0E24: addu        $s0, $s1, $zero
        ctx->r16 = ADD32(ctx->r17, 0);
            goto L_800A0E60;
    }
    // 0x800A0E24: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x800A0E28: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_800A0E2C:
    // 0x800A0E2C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A0E30: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800A0E34: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A0E38: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A0E3C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800A0E40: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800A0E44: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800A0E48: jalr        $s4
    // 0x800A0E4C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_1;
    // 0x800A0E4C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    after_1:
    // 0x800A0E50: addu        $s0, $s0, $s3
    ctx->r16 = ADD32(ctx->r16, ctx->r19);
    // 0x800A0E54: sltu        $v0, $s0, $s2
    ctx->r2 = ctx->r16 < ctx->r18 ? 1 : 0;
    // 0x800A0E58: bne         $v0, $zero, L_800A0E2C
    if (ctx->r2 != 0) {
        // 0x800A0E5C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800A0E2C;
    }
    // 0x800A0E5C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_800A0E60:
    // 0x800A0E60: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
L_800A0E64:
    // 0x800A0E64: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x800A0E68: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x800A0E6C: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x800A0E70: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x800A0E74: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800A0E78: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800A0E7C: jr          $ra
    // 0x800A0E80: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800A0E80: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
