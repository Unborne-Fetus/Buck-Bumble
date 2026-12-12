#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B80F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B80F0: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B80F4: beq         $v1, $zero, L_800B8178
    if (ctx->r3 == 0) {
        // 0x800B80F8: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_800B8178;
    }
    // 0x800B80F8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B80FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8100: addiu       $t0, $v0, -0x1208
    ctx->r8 = ADD32(ctx->r2, -0X1208);
    // 0x800B8104: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8108: addiu       $a3, $v0, -0x1320
    ctx->r7 = ADD32(ctx->r2, -0X1320);
    // 0x800B810C: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
L_800B8110:
    // 0x800B8110: bne         $v0, $zero, L_800B815C
    if (ctx->r2 != 0) {
        // 0x800B8114: addiu       $a1, $zero, 0x1
        ctx->r5 = ADD32(0, 0X1);
            goto L_800B815C;
    }
    // 0x800B8114: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800B8118: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800B811C: addiu       $v0, $v0, -0x21
    ctx->r2 = ADD32(ctx->r2, -0X21);
    // 0x800B8120: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800B8124: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B8128: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B812C: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800B8130: lbu         $v0, 0x10($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X10);
    // 0x800B8134: lhu         $a1, 0x6($v1)
    ctx->r5 = MEM_HU(ctx->r3, 0X6);
    // 0x800B8138: beq         $v0, $zero, L_800B815C
    if (ctx->r2 == 0) {
        // 0x800B813C: addu        $v1, $v0, $zero
        ctx->r3 = ADD32(ctx->r2, 0);
            goto L_800B815C;
    }
    // 0x800B813C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B8140: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B8144: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8148: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B814C: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x800B8150: lhu         $v1, 0x6($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X6);
    // 0x800B8154: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    // 0x800B8158: addu        $a1, $v0, $v1
    ctx->r5 = ADD32(ctx->r2, ctx->r3);
L_800B815C:
    // 0x800B815C: sltu        $v0, $a2, $a1
    ctx->r2 = ctx->r6 < ctx->r5 ? 1 : 0;
    // 0x800B8160: bnel        $v0, $zero, L_800B8168
    if (ctx->r2 != 0) {
        // 0x800B8164: addu        $a2, $a1, $zero
        ctx->r6 = ADD32(ctx->r5, 0);
            goto L_800B8168;
    }
    goto skip_0;
    // 0x800B8164: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    skip_0:
L_800B8168:
    // 0x800B8168: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800B816C: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B8170: bne         $v1, $zero, L_800B8110
    if (ctx->r3 != 0) {
        // 0x800B8174: sltiu       $v0, $v1, 0x21
        ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
            goto L_800B8110;
    }
    // 0x800B8174: sltiu       $v0, $v1, 0x21
    ctx->r2 = ctx->r3 < 0X21 ? 1 : 0;
L_800B8178:
    // 0x800B8178: jr          $ra
    // 0x800B817C: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    return;
    // 0x800B817C: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
;}
