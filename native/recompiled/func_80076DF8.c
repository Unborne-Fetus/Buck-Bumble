#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076DF8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076DF8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80076DFC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80076E00: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80076E04: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80076E08: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80076E0C: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80076E10: beq         $v0, $zero, L_80076EB4
    if (ctx->r2 == 0) {
        // 0x80076E14: nop
    
            goto L_80076EB4;
    }
    // 0x80076E14: nop

    // 0x80076E18: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80076E1C: beq         $v0, $zero, L_80076EB4
    if (ctx->r2 == 0) {
        // 0x80076E20: addiu       $s1, $s0, 0x40
        ctx->r17 = ADD32(ctx->r16, 0X40);
            goto L_80076EB4;
    }
    // 0x80076E20: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    // 0x80076E24: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80076E28: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80076E2C: jal         0x8006A72C
    // 0x80076E30: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x80076E30: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    after_0:
    // 0x80076E34: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x80076E38: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x80076E3C: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80076E40: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80076E44: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80076E48: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80076E4C: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x80076E50: bgez        $a0, L_80076EC0
    if (SIGNED(ctx->r4) >= 0) {
        // 0x80076E54: sw          $v1, 0x94($s0)
        MEM_W(0X94, ctx->r16) = ctx->r3;
            goto L_80076EC0;
    }
    // 0x80076E54: sw          $v1, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r3;
    // 0x80076E58: jal         0x800A1014
    // 0x80076E5C: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x80076E5C: addiu       $a0, $zero, 0x90
    ctx->r4 = ADD32(0, 0X90);
    after_1:
    // 0x80076E60: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80076E64: lw          $a2, 0x98($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X98);
    // 0x80076E68: lw          $a3, 0x9C($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X9C);
    // 0x80076E6C: jal         0x80076CC8
    // 0x80076E70: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80076CC8(rdram, ctx);
        goto after_2;
    // 0x80076E70: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x80076E74: jal         0x80013C20
    // 0x80076E78: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x80076E78: nop

    after_3:
    // 0x80076E7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80076E80: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x80076E84: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x80076E88: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80076E8C: mfhi        $t0
    ctx->r8 = hi;
    // 0x80076E90: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x80076E94: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80076E98: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80076E9C: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80076EA0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80076EA4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80076EA8: addiu       $v0, $v0, 0x6
    ctx->r2 = ADD32(ctx->r2, 0X6);
    // 0x80076EAC: j           L_80076EC0
    // 0x80076EB0: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
        goto L_80076EC0;
    // 0x80076EB0: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
L_80076EB4:
    // 0x80076EB4: lhu         $v0, 0x82($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X82);
    // 0x80076EB8: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x80076EBC: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
L_80076EC0:
    // 0x80076EC0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80076EC4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80076EC8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80076ECC: jr          $ra
    // 0x80076ED0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80076ED0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
