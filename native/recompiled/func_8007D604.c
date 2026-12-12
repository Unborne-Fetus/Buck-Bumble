#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007D604(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007D604: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8007D608: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8007D60C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8007D610: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8007D614: jal         0x800A1014
    // 0x8007D618: addiu       $a0, $zero, 0xBC
    ctx->r4 = ADD32(0, 0XBC);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8007D618: addiu       $a0, $zero, 0xBC
    ctx->r4 = ADD32(0, 0XBC);
    after_0:
    // 0x8007D61C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007D620: lw          $v1, 0x98($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X98);
    // 0x8007D624: addiu       $a1, $s0, 0x40
    ctx->r5 = ADD32(ctx->r16, 0X40);
    // 0x8007D628: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8007D62C: lw          $a3, 0x90($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X90);
    // 0x8007D630: jal         0x8007850C
    // 0x8007D634: addiu       $a2, $s0, 0x50
    ctx->r6 = ADD32(ctx->r16, 0X50);
    func_8007850C(rdram, ctx);
        goto after_1;
    // 0x8007D634: addiu       $a2, $s0, 0x50
    ctx->r6 = ADD32(ctx->r16, 0X50);
    after_1:
    // 0x8007D638: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8007D63C: beq         $v1, $zero, L_8007D64C
    if (ctx->r3 == 0) {
        // 0x8007D640: nop
    
            goto L_8007D64C;
    }
    // 0x8007D640: nop

    // 0x8007D644: lw          $v0, 0x70($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X70);
    // 0x8007D648: sw          $v0, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r2;
L_8007D64C:
    // 0x8007D64C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8007D650: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8007D654: jr          $ra
    // 0x8007D658: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8007D658: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
