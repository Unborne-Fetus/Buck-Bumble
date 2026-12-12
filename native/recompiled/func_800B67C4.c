#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B67C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B67C4: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B67C8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B67CC: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800B67D0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B67D4: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800B67D8: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800B67DC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B67E0: jal         0x80019E80
    // 0x800B67E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B67E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x800B67E8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800B67EC: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    // 0x800B67F0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B67F4: beq         $s2, $v1, L_800B680C
    if (ctx->r18 == ctx->r3) {
        // 0x800B67F8: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800B680C;
    }
    // 0x800B67F8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B67FC: beq         $s2, $v0, L_800B6968
    if (ctx->r18 == ctx->r2) {
        // 0x800B6800: addiu       $v0, $zero, 0xC
        ctx->r2 = ADD32(0, 0XC);
            goto L_800B6968;
    }
    // 0x800B6800: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B6804: j           L_800B6984
    // 0x800B6808: nop

        goto L_800B6984;
    // 0x800B6808: nop

L_800B680C:
    // 0x800B680C: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
    // 0x800B6810: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    // 0x800B6814: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6818: sw          $v1, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r3;
    // 0x800B681C: sw          $s0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r16;
    // 0x800B6820: sw          $s1, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->r17;
    // 0x800B6824: sw          $s0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r16;
    // 0x800B6828: sw          $s1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r17;
    // 0x800B682C: jal         0x800A035C
    // 0x800B6830: sw          $v0, 0xC($s3)
    MEM_W(0XC, ctx->r19) = ctx->r2;
    func_800A035C(rdram, ctx);
        goto after_1;
    // 0x800B6830: sw          $v0, 0xC($s3)
    MEM_W(0XC, ctx->r19) = ctx->r2;
    after_1:
    // 0x800B6834: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6838: lw          $v0, -0x69AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69AC);
    // 0x800B683C: bne         $v0, $zero, L_800B690C
    if (ctx->r2 != 0) {
        // 0x800B6840: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B690C;
    }
    // 0x800B6840: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B6844: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6848: lw          $v0, -0x2140($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X2140);
    // 0x800B684C: bne         $v0, $zero, L_800B6874
    if (ctx->r2 != 0) {
        // 0x800B6850: lui         $a0, 0x6666
        ctx->r4 = S32(0X6666 << 16);
            goto L_800B6874;
    }
    // 0x800B6850: lui         $a0, 0x6666
    ctx->r4 = S32(0X6666 << 16);
    // 0x800B6854: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B6858: lw          $v0, -0x134C($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X134C);
    // 0x800B685C: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800B6860: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B6864: bne         $v0, $v1, L_800B6870
    if (ctx->r2 != ctx->r3) {
        // 0x800B6868: sw          $v0, -0x134C($a0)
        MEM_W(-0X134C, ctx->r4) = ctx->r2;
            goto L_800B6870;
    }
    // 0x800B6868: sw          $v0, -0x134C($a0)
    MEM_W(-0X134C, ctx->r4) = ctx->r2;
    // 0x800B686C: sw          $zero, -0x134C($a0)
    MEM_W(-0X134C, ctx->r4) = 0;
L_800B6870:
    // 0x800B6870: lui         $a0, 0x6666
    ctx->r4 = S32(0X6666 << 16);
L_800B6874:
    // 0x800B6874: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6878: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B687C: addiu       $v1, $v1, -0x1348
    ctx->r3 = ADD32(ctx->r3, -0X1348);
    // 0x800B6880: ori         $a0, $a0, 0x6667
    ctx->r4 = ctx->r4 | 0X6667;
    // 0x800B6884: lw          $v0, -0x134C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X134C);
    // 0x800B6888: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B688C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6890: lw          $t0, 0x0($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X0);
    // 0x800B6894: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6898: mult        $t0, $a0
    result = S64(S32(ctx->r8)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B689C: addiu       $a2, $v0, -0x6020
    ctx->r6 = ADD32(ctx->r2, -0X6020);
    // 0x800B68A0: lbu         $v0, -0x6020($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6020);
    // 0x800B68A4: sra         $v1, $t0, 31
    ctx->r3 = S32(SIGNED(ctx->r8) >> 31);
    // 0x800B68A8: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B68AC: mfhi        $t1
    ctx->r9 = hi;
    // 0x800B68B0: sra         $a0, $t1, 2
    ctx->r4 = S32(SIGNED(ctx->r9) >> 2);
    // 0x800B68B4: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800B68B8: bne         $v0, $a0, L_800B68D0
    if (ctx->r2 != ctx->r4) {
        // 0x800B68BC: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_800B68D0;
    }
    // 0x800B68BC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B68C0: lbu         $v1, 0x1($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X1);
    // 0x800B68C4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B68C8: j           L_800B68F0
    // 0x800B68CC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
        goto L_800B68F0;
    // 0x800B68CC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800B68D0:
    // 0x800B68D0: addiu       $a2, $a2, 0x24
    ctx->r6 = ADD32(ctx->r6, 0X24);
L_800B68D4:
    // 0x800B68D4: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800B68D8: addiu       $a1, $v0, -0x30
    ctx->r5 = ADD32(ctx->r2, -0X30);
    // 0x800B68DC: bne         $a1, $a0, L_800B68D0
    if (ctx->r5 != ctx->r4) {
        // 0x800B68E0: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800B68D0;
    }
    // 0x800B68E0: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800B68E4: lbu         $v1, 0x1($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X1);
    // 0x800B68E8: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800B68EC: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
L_800B68F0:
    // 0x800B68F0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B68F4: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x800B68F8: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B68FC: bne         $v1, $v0, L_800B68D4
    if (ctx->r3 != ctx->r2) {
        // 0x800B6900: addiu       $a2, $a2, 0x24
        ctx->r6 = ADD32(ctx->r6, 0X24);
            goto L_800B68D4;
    }
    // 0x800B6900: addiu       $a2, $a2, 0x24
    ctx->r6 = ADD32(ctx->r6, 0X24);
    // 0x800B6904: j           L_800B694C
    // 0x800B6908: sw          $a3, 0x10($s3)
    MEM_W(0X10, ctx->r19) = ctx->r7;
        goto L_800B694C;
    // 0x800B6908: sw          $a3, 0x10($s3)
    MEM_W(0X10, ctx->r19) = ctx->r7;
L_800B690C:
    // 0x800B690C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6910: addiu       $v1, $v0, -0x6020
    ctx->r3 = ADD32(ctx->r2, -0X6020);
    // 0x800B6914: addiu       $a2, $zero, 0x5
    ctx->r6 = ADD32(0, 0X5);
    // 0x800B6918: lbu         $v0, -0x6020($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6020);
    // 0x800B691C: j           L_800B692C
    // 0x800B6920: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
        goto L_800B692C;
    // 0x800B6920: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
L_800B6924:
    // 0x800B6924: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B6928: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800B692C:
    // 0x800B692C: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B6930: bnel        $v0, $a2, L_800B6924
    if (ctx->r2 != ctx->r6) {
        // 0x800B6934: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B6924;
    }
    goto skip_0;
    // 0x800B6934: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    skip_0:
    // 0x800B6938: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B693C: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B6940: bne         $v0, $a1, L_800B6924
    if (ctx->r2 != ctx->r5) {
        // 0x800B6944: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B6924;
    }
    // 0x800B6944: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    // 0x800B6948: sw          $a0, 0x10($s3)
    MEM_W(0X10, ctx->r19) = ctx->r4;
L_800B694C:
    // 0x800B694C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B6950: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800B6954: sw          $zero, 0xB8($v0)
    MEM_W(0XB8, ctx->r2) = 0;
    // 0x800B6958: sw          $zero, 0x64($v0)
    MEM_W(0X64, ctx->r2) = 0;
    // 0x800B695C: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
    // 0x800B6960: j           L_800B6984
    // 0x800B6964: sw          $zero, 0x60($v0)
    MEM_W(0X60, ctx->r2) = 0;
        goto L_800B6984;
    // 0x800B6964: sw          $zero, 0x60($v0)
    MEM_W(0X60, ctx->r2) = 0;
L_800B6968:
    // 0x800B6968: sw          $v1, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r3;
    // 0x800B696C: jal         0x80019E80
    // 0x800B6970: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800B6970: sw          $v0, 0x84($s3)
    MEM_W(0X84, ctx->r19) = ctx->r2;
    after_2:
    // 0x800B6974: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x800B6978: sw          $v1, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->r3;
    // 0x800B697C: sw          $s0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r16;
    // 0x800B6980: sw          $s1, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->r17;
L_800B6984:
    // 0x800B6984: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800B6988: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B698C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B6990: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B6994: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B6998: jr          $ra
    // 0x800B699C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B699C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
