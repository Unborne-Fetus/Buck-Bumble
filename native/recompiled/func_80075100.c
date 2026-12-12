#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075100(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075100: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80075104: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80075108: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8007510C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80075110: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80075114: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80075118: jal         0x800527C8
    // 0x8007511C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8007511C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80075120: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80075124: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075128: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8007512C: addiu       $v0, $v0, 0x67B8
    ctx->r2 = ADD32(ctx->r2, 0X67B8);
    // 0x80075130: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80075134: lw          $a2, 0x0($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X0);
    // 0x80075138: lw          $a3, 0x4($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X4);
    // 0x8007513C: lw          $t0, 0x8($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X8);
    // 0x80075140: sw          $a2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r6;
    // 0x80075144: sw          $a3, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r7;
    // 0x80075148: sw          $t0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r8;
    // 0x8007514C: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x80075150: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x80075154: jal         0x80052C28
    // 0x80075158: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80075158: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    after_1:
    // 0x8007515C: addiu       $a0, $zero, 0x635
    ctx->r4 = ADD32(0, 0X635);
    // 0x80075160: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80075164: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80075168: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x8007516C: jal         0x80083780
    // 0x80075170: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x80075170: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    after_2:
    // 0x80075174: jal         0x80083780
    // 0x80075178: addiu       $a0, $zero, 0x636
    ctx->r4 = ADD32(0, 0X636);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80075178: addiu       $a0, $zero, 0x636
    ctx->r4 = ADD32(0, 0X636);
    after_3:
    // 0x8007517C: jal         0x80083780
    // 0x80075180: addiu       $a0, $zero, 0x637
    ctx->r4 = ADD32(0, 0X637);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x80075180: addiu       $a0, $zero, 0x637
    ctx->r4 = ADD32(0, 0X637);
    after_4:
    // 0x80075184: jal         0x80083780
    // 0x80075188: addiu       $a0, $zero, 0x638
    ctx->r4 = ADD32(0, 0X638);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x80075188: addiu       $a0, $zero, 0x638
    ctx->r4 = ADD32(0, 0X638);
    after_5:
    // 0x8007518C: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80075190: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x80075194: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x80075198: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8007519C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800751A0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800751A4: jr          $ra
    // 0x800751A8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800751A8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
