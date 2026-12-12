#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800115B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800115B0: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x800115B4: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x800115B8: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x800115BC: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x800115C0: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x800115C4: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x800115C8: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800115CC: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800115D0: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800115D4: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x800115D8: beq         $s1, $zero, L_80011648
    if (ctx->r17 == 0) {
        // 0x800115DC: addu        $s2, $a1, $zero
        ctx->r18 = ADD32(ctx->r5, 0);
            goto L_80011648;
    }
    // 0x800115DC: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800115E0: lui         $s5, 0x8003
    ctx->r21 = S32(0X8003 << 16);
    // 0x800115E4: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800115E8: addiu       $s4, $v0, 0x5F10
    ctx->r20 = ADD32(ctx->r2, 0X5F10);
L_800115EC:
    // 0x800115EC: sltiu       $v0, $s1, 0x4001
    ctx->r2 = ctx->r17 < 0X4001 ? 1 : 0;
    // 0x800115F0: beq         $v0, $zero, L_800115FC
    if (ctx->r2 == 0) {
        // 0x800115F4: addiu       $s0, $zero, 0x4000
        ctx->r16 = ADD32(0, 0X4000);
            goto L_800115FC;
    }
    // 0x800115F4: addiu       $s0, $zero, 0x4000
    ctx->r16 = ADD32(0, 0X4000);
    // 0x800115F8: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
L_800115FC:
    // 0x800115FC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80011600: jal         0x8001A5C0
    // 0x80011604: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    osInvalDCache_recomp(rdram, ctx);
        goto after_0;
    // 0x80011604: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x80011608: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    // 0x8001160C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80011610: sw          $s4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r20;
    // 0x80011614: addiu       $a0, $s5, -0x630
    ctx->r4 = ADD32(ctx->r21, -0X630);
    // 0x80011618: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8001161C: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80011620: jal         0x80021D10
    // 0x80011624: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    osPiStartDma_recomp(rdram, ctx);
        goto after_1;
    // 0x80011624: addu        $a3, $s3, $zero
    ctx->r7 = ADD32(ctx->r19, 0);
    after_1:
    // 0x80011628: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8001162C: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x80011630: jal         0x80023320
    // 0x80011634: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x80011634: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_2:
    // 0x80011638: addu        $s3, $s3, $s0
    ctx->r19 = ADD32(ctx->r19, ctx->r16);
    // 0x8001163C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x80011640: bne         $s1, $zero, L_800115EC
    if (ctx->r17 != 0) {
        // 0x80011644: addu        $s2, $s2, $s0
        ctx->r18 = ADD32(ctx->r18, ctx->r16);
            goto L_800115EC;
    }
    // 0x80011644: addu        $s2, $s2, $s0
    ctx->r18 = ADD32(ctx->r18, ctx->r16);
L_80011648:
    // 0x80011648: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x8001164C: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x80011650: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x80011654: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x80011658: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x8001165C: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x80011660: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x80011664: jr          $ra
    // 0x80011668: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80011668: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
