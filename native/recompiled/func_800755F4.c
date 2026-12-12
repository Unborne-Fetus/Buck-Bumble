#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800755F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800755F4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800755F8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800755FC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80075600: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80075604: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80075608: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007560C: jal         0x800527C8
    // 0x80075610: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80075610: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80075614: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80075618: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007561C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80075620: addiu       $v0, $v0, 0x67F0
    ctx->r2 = ADD32(ctx->r2, 0X67F0);
    // 0x80075624: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80075628: lw          $a2, 0x0($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X0);
    // 0x8007562C: lw          $a3, 0x4($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X4);
    // 0x80075630: lw          $t0, 0x8($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8);
    // 0x80075634: sw          $a2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r6;
    // 0x80075638: sw          $a3, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r7;
    // 0x8007563C: sw          $t0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r8;
    // 0x80075640: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80075644: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80075648: jal         0x80052C28
    // 0x8007564C: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8007564C: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    after_1:
    // 0x80075650: addiu       $a0, $zero, 0x5FD
    ctx->r4 = ADD32(0, 0X5FD);
    // 0x80075654: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80075658: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x8007565C: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80075660: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80075664: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x80075668: jal         0x80083780
    // 0x8007566C: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8007566C: sw          $v0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r2;
    after_2:
    // 0x80075670: jal         0x80083780
    // 0x80075674: addiu       $a0, $zero, 0x5FE
    ctx->r4 = ADD32(0, 0X5FE);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80075674: addiu       $a0, $zero, 0x5FE
    ctx->r4 = ADD32(0, 0X5FE);
    after_3:
    // 0x80075678: jal         0x80083780
    // 0x8007567C: addiu       $a0, $zero, 0x5FF
    ctx->r4 = ADD32(0, 0X5FF);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x8007567C: addiu       $a0, $zero, 0x5FF
    ctx->r4 = ADD32(0, 0X5FF);
    after_4:
    // 0x80075680: jal         0x80083780
    // 0x80075684: addiu       $a0, $zero, 0x600
    ctx->r4 = ADD32(0, 0X600);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x80075684: addiu       $a0, $zero, 0x600
    ctx->r4 = ADD32(0, 0X600);
    after_5:
    // 0x80075688: jal         0x80083780
    // 0x8007568C: addiu       $a0, $zero, 0x601
    ctx->r4 = ADD32(0, 0X601);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x8007568C: addiu       $a0, $zero, 0x601
    ctx->r4 = ADD32(0, 0X601);
    after_6:
    // 0x80075690: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80075694: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80075698: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x8007569C: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800756A0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800756A4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800756A8: jr          $ra
    // 0x800756AC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800756AC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
