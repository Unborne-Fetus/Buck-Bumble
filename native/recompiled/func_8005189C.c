#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005189C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005189C: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800518A0: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800518A4: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800518A8: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800518AC: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800518B0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800518B4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800518B8: jal         0x80051CA8
    // 0x800518BC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    func_80051CA8(rdram, ctx);
        goto after_0;
    // 0x800518BC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    after_0:
    // 0x800518C0: lw          $a0, 0x0($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X0);
    // 0x800518C4: jal         0x8002AAB0
    // 0x800518C8: nop

    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_1;
    // 0x800518C8: nop

    after_1:
    // 0x800518CC: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x800518D0: lui         $v0, 0xA450
    ctx->r2 = S32(0XA450 << 16);
    // 0x800518D4: ori         $v0, $v0, 0x4
    ctx->r2 = ctx->r2 | 0X4;
    // 0x800518D8: lw          $v0, 0x0($v0)
    osAiGetLength_recomp(rdram, ctx); /* Native replacement for the direct AI length-register read. */
    // 0x800518DC: beq         $s0, $zero, L_800518F4
    if (ctx->r16 == 0) {
        // 0x800518E0: srl         $s1, $v0, 2
        ctx->r17 = S32(U32(ctx->r2) >> 2);
            goto L_800518F4;
    }
    // 0x800518E0: srl         $s1, $v0, 2
    ctx->r17 = S32(U32(ctx->r2) >> 2);
    // 0x800518E4: lh          $a1, 0x4($s0)
    ctx->r5 = MEM_H(ctx->r16, 0X4);
    // 0x800518E8: lw          $a0, 0x0($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X0);
    // 0x800518EC: jal         0x80016CD0
    // 0x800518F0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    osAiSetNextBuffer_recomp(rdram, ctx);
        goto after_2;
    // 0x800518F0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_2:
L_800518F4:
    // 0x800518F4: slti        $v0, $s1, 0x1A9
    ctx->r2 = SIGNED(ctx->r17) < 0X1A9 ? 1 : 0;
    // 0x800518F8: bne         $v0, $zero, L_80051928
    if (ctx->r2 != 0) {
        // 0x800518FC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80051928;
    }
    // 0x800518FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051900: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80051904: lw          $v0, -0x389C($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X389C);
    // 0x80051908: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8005190C: beq         $v0, $zero, L_80051924
    if (ctx->r2 == 0) {
        // 0x80051910: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80051924;
    }
    // 0x80051910: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051914: lhu         $v0, 0x2962($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2962);
    // 0x80051918: sh          $v0, 0x4($s2)
    MEM_H(0X4, ctx->r18) = ctx->r2;
    // 0x8005191C: j           L_8005193C
    // 0x80051920: sw          $zero, -0x389C($v1)
    MEM_W(-0X389C, ctx->r3) = 0;
        goto L_8005193C;
    // 0x80051920: sw          $zero, -0x389C($v1)
    MEM_W(-0X389C, ctx->r3) = 0;
L_80051924:
    // 0x80051924: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_80051928:
    // 0x80051928: lhu         $v0, 0x2966($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2966);
    // 0x8005192C: sh          $v0, 0x4($s2)
    MEM_H(0X4, ctx->r18) = ctx->r2;
    // 0x80051930: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80051934: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80051938: sw          $v0, -0x389C($v1)
    MEM_W(-0X389C, ctx->r3) = ctx->r2;
L_8005193C:
    // 0x8005193C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80051940: addiu       $v1, $v1, 0x2998
    ctx->r3 = ADD32(ctx->r3, 0X2998);
    // 0x80051944: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051948: lw          $v0, -0x38A4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38A4);
    // 0x8005194C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80051950: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80051954: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80051958: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x8005195C: lh          $a3, 0x4($s2)
    ctx->r7 = MEM_H(ctx->r18, 0X4);
    // 0x80051960: jal         0x80016224
    // 0x80051964: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    func_80016224(rdram, ctx);
        goto after_3;
    // 0x80051964: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_3:
    // 0x80051968: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x8005196C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051970: lw          $v1, 0x10($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X10);
    // 0x80051974: lw          $v0, 0x296C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X296C);
    // 0x80051978: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8005197C: beq         $v0, $zero, L_80051998
    if (ctx->r2 == 0) {
        // 0x80051980: lui         $a0, 0x8004
        ctx->r4 = S32(0X8004 << 16);
            goto L_80051998;
    }
    // 0x80051980: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80051984: addiu       $a0, $a0, 0x3B28
    ctx->r4 = ADD32(ctx->r4, 0X3B28);
    // 0x80051988: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8005198C: addiu       $a1, $a1, 0x3B2C
    ctx->r5 = ADD32(ctx->r5, 0X3B2C);
    // 0x80051990: jal         0x800A0BB0
    // 0x80051994: addiu       $a2, $zero, 0x149
    ctx->r6 = ADD32(0, 0X149);
    func_800A0BB0(rdram, ctx);
        goto after_4;
    // 0x80051994: addiu       $a2, $zero, 0x149
    ctx->r6 = ADD32(0, 0X149);
    after_4:
L_80051998:
    // 0x80051998: lw          $v0, 0x10($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X10);
    // 0x8005199C: beq         $v0, $zero, L_80051A74
    if (ctx->r2 == 0) {
        // 0x800519A0: addiu       $a1, $s2, 0x8
        ctx->r5 = ADD32(ctx->r18, 0X8);
            goto L_80051A74;
    }
    // 0x800519A0: addiu       $a1, $s2, 0x8
    ctx->r5 = ADD32(ctx->r18, 0X8);
    // 0x800519A4: sw          $zero, 0x8($s2)
    MEM_W(0X8, ctx->r18) = 0;
    // 0x800519A8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800519AC: addiu       $a0, $a0, 0x2BA0
    ctx->r4 = ADD32(ctx->r4, 0X2BA0);
    // 0x800519B0: sw          $a0, 0x50($a1)
    MEM_W(0X50, ctx->r5) = ctx->r4;
    // 0x800519B4: addiu       $v0, $s2, 0x70
    ctx->r2 = ADD32(ctx->r18, 0X70);
    // 0x800519B8: sw          $v0, 0x54($a1)
    MEM_W(0X54, ctx->r5) = ctx->r2;
    // 0x800519BC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800519C0: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x800519C4: sw          $v0, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r2;
    // 0x800519C8: sw          $zero, 0x14($a1)
    MEM_W(0X14, ctx->r5) = 0;
    // 0x800519CC: lui         $v1, 0x8001
    ctx->r3 = S32(0X8001 << 16);
    // 0x800519D0: addiu       $v1, $v1, 0x18C0
    ctx->r3 = ADD32(ctx->r3, 0X18C0);
    // 0x800519D4: sw          $v1, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r3;
    // 0x800519D8: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x800519DC: addiu       $v0, $v0, 0x1990
    ctx->r2 = ADD32(ctx->r2, 0X1990);
    // 0x800519E0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800519E4: sw          $v0, 0x1C($a1)
    MEM_W(0X1C, ctx->r5) = ctx->r2;
    // 0x800519E8: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x800519EC: addiu       $v0, $v0, 0x2D20
    ctx->r2 = ADD32(ctx->r2, 0X2D20);
    // 0x800519F0: sw          $v0, 0x20($a1)
    MEM_W(0X20, ctx->r5) = ctx->r2;
    // 0x800519F4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800519F8: addiu       $v1, $v1, -0x2030
    ctx->r3 = ADD32(ctx->r3, -0X2030);
    // 0x800519FC: sw          $v1, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r3;
    // 0x80051A00: addiu       $v0, $zero, 0x1000
    ctx->r2 = ADD32(0, 0X1000);
    // 0x80051A04: sw          $v0, 0x24($a1)
    MEM_W(0X24, ctx->r5) = ctx->r2;
    // 0x80051A08: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80051A0C: addiu       $v0, $v0, -0x1D80
    ctx->r2 = ADD32(ctx->r2, -0X1D80);
    // 0x80051A10: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80051A14: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x80051A18: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80051A1C: sw          $v0, 0x2C($a1)
    MEM_W(0X2C, ctx->r5) = ctx->r2;
    // 0x80051A20: addiu       $a0, $a0, -0x208
    ctx->r4 = ADD32(ctx->r4, -0X208);
    // 0x80051A24: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80051A28: lw          $v0, -0x38A4($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X38A4);
    // 0x80051A2C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80051A30: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80051A34: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80051A38: sw          $v1, 0x40($a1)
    MEM_W(0X40, ctx->r5) = ctx->r3;
    // 0x80051A3C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80051A40: subu        $v0, $s1, $v0
    ctx->r2 = SUB32(ctx->r17, ctx->r2);
    // 0x80051A44: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x80051A48: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80051A4C: sw          $v0, 0x44($a1)
    MEM_W(0X44, ctx->r5) = ctx->r2;
    // 0x80051A50: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80051A54: lw          $a0, -0x5C78($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X5C78);
    // 0x80051A58: jal         0x80028370
    // 0x80051A5C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osSendMesg_recomp(rdram, ctx);
        goto after_5;
    // 0x80051A5C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_5:
    // 0x80051A60: lw          $v0, -0x38A4($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X38A4);
    // 0x80051A64: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x80051A68: sw          $v0, -0x38A4($s0)
    MEM_W(-0X38A4, ctx->r16) = ctx->r2;
    // 0x80051A6C: j           L_80051A78
    // 0x80051A70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80051A78;
    // 0x80051A70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80051A74:
    // 0x80051A74: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_80051A78:
    // 0x80051A78: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80051A7C: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x80051A80: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80051A84: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80051A88: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80051A8C: jr          $ra
    // 0x80051A90: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80051A90: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
