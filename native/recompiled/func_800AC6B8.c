#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AC6B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AC6B8: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800AC6BC: addu        $t0, $a1, $zero
    ctx->r8 = ADD32(ctx->r5, 0);
    // 0x800AC6C0: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800AC6C4: lw          $v1, 0xC($t0)
    ctx->r3 = MEM_W(ctx->r8, 0XC);
    // 0x800AC6C8: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800AC6CC: beq         $v0, $zero, L_800AC714
    if (ctx->r2 == 0) {
        // 0x800AC6D0: addu        $t3, $a0, $zero
        ctx->r11 = ADD32(ctx->r4, 0);
            goto L_800AC714;
    }
    // 0x800AC6D0: addu        $t3, $a0, $zero
    ctx->r11 = ADD32(ctx->r4, 0);
    // 0x800AC6D4: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AC6D8: lhu         $v1, 0x4($t0)
    ctx->r3 = MEM_HU(ctx->r8, 0X4);
    // 0x800AC6DC: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AC6E0: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800AC6E4: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800AC6E8: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800AC6EC: mult        $a0, $a1
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC6F0: lhu         $v0, 0x8($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0X8);
    // 0x800AC6F4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AC6F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800AC6FC: mfhi        $a2
    ctx->r6 = hi;
    // 0x800AC700: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AC704: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x800AC708: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC70C: j           L_800AC760
    // 0x800AC710: addu        $v1, $a2, $a0
    ctx->r3 = ADD32(ctx->r6, ctx->r4);
        goto L_800AC760;
    // 0x800AC710: addu        $v1, $a2, $a0
    ctx->r3 = ADD32(ctx->r6, ctx->r4);
L_800AC714:
    // 0x800AC714: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AC718: beq         $v0, $zero, L_800AC784
    if (ctx->r2 == 0) {
        // 0x800AC71C: lui         $a2, 0x8000
        ctx->r6 = S32(0X8000 << 16);
            goto L_800AC784;
    }
    // 0x800AC71C: lui         $a2, 0x8000
    ctx->r6 = S32(0X8000 << 16);
    // 0x800AC720: ori         $a2, $a2, 0x8001
    ctx->r6 = ctx->r6 | 0X8001;
    // 0x800AC724: lhu         $a1, 0x8($t0)
    ctx->r5 = MEM_HU(ctx->r8, 0X8);
    // 0x800AC728: lhu         $v1, 0x4($t0)
    ctx->r3 = MEM_HU(ctx->r8, 0X4);
    // 0x800AC72C: srl         $a1, $a1, 1
    ctx->r5 = S32(U32(ctx->r5) >> 1);
    // 0x800AC730: subu        $v0, $v1, $a1
    ctx->r2 = SUB32(ctx->r3, ctx->r5);
    // 0x800AC734: sll         $a0, $v0, 2
    ctx->r4 = S32(ctx->r2 << 2);
    // 0x800AC738: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800AC73C: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800AC740: mult        $a0, $a2
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC744: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800AC748: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800AC74C: mfhi        $a3
    ctx->r7 = hi;
    // 0x800AC750: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AC754: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x800AC758: mult        $v0, $a2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC75C: addu        $v1, $a3, $a0
    ctx->r3 = ADD32(ctx->r7, ctx->r4);
L_800AC760:
    // 0x800AC760: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AC764: sra         $a0, $a0, 31
    ctx->r4 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800AC768: subu        $t2, $v1, $a0
    ctx->r10 = SUB32(ctx->r3, ctx->r4);
    // 0x800AC76C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800AC770: addu        $v1, $t1, $v0
    ctx->r3 = ADD32(ctx->r9, ctx->r2);
    // 0x800AC774: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AC778: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AC77C: j           L_800AC7E0
    // 0x800AC780: subu        $t1, $v1, $v0
    ctx->r9 = SUB32(ctx->r3, ctx->r2);
        goto L_800AC7E0;
    // 0x800AC780: subu        $t1, $v1, $v0
    ctx->r9 = SUB32(ctx->r3, ctx->r2);
L_800AC784:
    // 0x800AC784: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AC788: lhu         $a0, 0x4($t0)
    ctx->r4 = MEM_HU(ctx->r8, 0X4);
    // 0x800AC78C: lhu         $v1, 0x8($t0)
    ctx->r3 = MEM_HU(ctx->r8, 0X8);
    // 0x800AC790: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AC794: subu        $v1, $a0, $v1
    ctx->r3 = SUB32(ctx->r4, ctx->r3);
    // 0x800AC798: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800AC79C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AC7A0: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x800AC7A4: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC7A8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AC7AC: mfhi        $t1
    ctx->r9 = hi;
    // 0x800AC7B0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AC7B4: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x800AC7B8: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC7BC: addu        $a0, $t1, $v0
    ctx->r4 = ADD32(ctx->r9, ctx->r2);
    // 0x800AC7C0: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AC7C4: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AC7C8: subu        $t2, $a0, $v0
    ctx->r10 = SUB32(ctx->r4, ctx->r2);
    // 0x800AC7CC: mfhi        $a1
    ctx->r5 = hi;
    // 0x800AC7D0: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
    // 0x800AC7D4: sra         $v0, $v0, 15
    ctx->r2 = S32(SIGNED(ctx->r2) >> 15);
    // 0x800AC7D8: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AC7DC: subu        $t1, $v0, $v1
    ctx->r9 = SUB32(ctx->r2, ctx->r3);
L_800AC7E0:
    // 0x800AC7E0: lw          $v1, 0xC($t0)
    ctx->r3 = MEM_W(ctx->r8, 0XC);
    // 0x800AC7E4: andi        $v0, $v1, 0x8
    ctx->r2 = ctx->r3 & 0X8;
    // 0x800AC7E8: beq         $v0, $zero, L_800AC82C
    if (ctx->r2 == 0) {
        // 0x800AC7EC: lui         $a1, 0x8000
        ctx->r5 = S32(0X8000 << 16);
            goto L_800AC82C;
    }
    // 0x800AC7EC: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AC7F0: lhu         $v1, 0x6($t0)
    ctx->r3 = MEM_HU(ctx->r8, 0X6);
    // 0x800AC7F4: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AC7F8: sll         $a0, $v1, 4
    ctx->r4 = S32(ctx->r3 << 4);
    // 0x800AC7FC: subu        $a0, $a0, $v1
    ctx->r4 = SUB32(ctx->r4, ctx->r3);
    // 0x800AC800: sll         $a0, $a0, 4
    ctx->r4 = S32(ctx->r4 << 4);
    // 0x800AC804: mult        $a0, $a1
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC808: lhu         $v0, 0xA($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0XA);
    // 0x800AC80C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AC810: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AC814: mfhi        $a2
    ctx->r6 = hi;
    // 0x800AC818: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AC81C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AC820: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC824: j           L_800AC878
    // 0x800AC828: addu        $v1, $a2, $a0
    ctx->r3 = ADD32(ctx->r6, ctx->r4);
        goto L_800AC878;
    // 0x800AC828: addu        $v1, $a2, $a0
    ctx->r3 = ADD32(ctx->r6, ctx->r4);
L_800AC82C:
    // 0x800AC82C: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800AC830: beq         $v0, $zero, L_800AC89C
    if (ctx->r2 == 0) {
        // 0x800AC834: lui         $a2, 0x8000
        ctx->r6 = S32(0X8000 << 16);
            goto L_800AC89C;
    }
    // 0x800AC834: lui         $a2, 0x8000
    ctx->r6 = S32(0X8000 << 16);
    // 0x800AC838: ori         $a2, $a2, 0x8001
    ctx->r6 = ctx->r6 | 0X8001;
    // 0x800AC83C: lhu         $a1, 0xA($t0)
    ctx->r5 = MEM_HU(ctx->r8, 0XA);
    // 0x800AC840: lhu         $v1, 0x6($t0)
    ctx->r3 = MEM_HU(ctx->r8, 0X6);
    // 0x800AC844: srl         $a1, $a1, 1
    ctx->r5 = S32(U32(ctx->r5) >> 1);
    // 0x800AC848: subu        $v0, $v1, $a1
    ctx->r2 = SUB32(ctx->r3, ctx->r5);
    // 0x800AC84C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800AC850: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800AC854: sll         $a0, $a0, 4
    ctx->r4 = S32(ctx->r4 << 4);
    // 0x800AC858: mult        $a0, $a2
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC85C: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800AC860: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AC864: mfhi        $a3
    ctx->r7 = hi;
    // 0x800AC868: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AC86C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AC870: mult        $v0, $a2
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r6)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC874: addu        $v1, $a3, $a0
    ctx->r3 = ADD32(ctx->r7, ctx->r4);
L_800AC878:
    // 0x800AC878: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AC87C: sra         $a0, $a0, 31
    ctx->r4 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800AC880: subu        $a3, $v1, $a0
    ctx->r7 = SUB32(ctx->r3, ctx->r4);
    // 0x800AC884: mfhi        $t5
    ctx->r13 = hi;
    // 0x800AC888: addu        $v1, $t5, $v0
    ctx->r3 = ADD32(ctx->r13, ctx->r2);
    // 0x800AC88C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AC890: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AC894: j           L_800AC8F8
    // 0x800AC898: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
        goto L_800AC8F8;
    // 0x800AC898: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
L_800AC89C:
    // 0x800AC89C: lui         $a1, 0x8000
    ctx->r5 = S32(0X8000 << 16);
    // 0x800AC8A0: lhu         $a0, 0x6($t0)
    ctx->r4 = MEM_HU(ctx->r8, 0X6);
    // 0x800AC8A4: lhu         $v1, 0xA($t0)
    ctx->r3 = MEM_HU(ctx->r8, 0XA);
    // 0x800AC8A8: ori         $a1, $a1, 0x8001
    ctx->r5 = ctx->r5 | 0X8001;
    // 0x800AC8AC: subu        $v1, $a0, $v1
    ctx->r3 = SUB32(ctx->r4, ctx->r3);
    // 0x800AC8B0: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AC8B4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AC8B8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AC8BC: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC8C0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800AC8C4: mfhi        $t5
    ctx->r13 = hi;
    // 0x800AC8C8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800AC8CC: sll         $v1, $v1, 4
    ctx->r3 = S32(ctx->r3 << 4);
    // 0x800AC8D0: mult        $v1, $a1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AC8D4: addu        $a0, $t5, $v0
    ctx->r4 = ADD32(ctx->r13, ctx->r2);
    // 0x800AC8D8: sra         $a0, $a0, 15
    ctx->r4 = S32(SIGNED(ctx->r4) >> 15);
    // 0x800AC8DC: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AC8E0: subu        $a3, $a0, $v0
    ctx->r7 = SUB32(ctx->r4, ctx->r2);
    // 0x800AC8E4: mfhi        $a1
    ctx->r5 = hi;
    // 0x800AC8E8: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
    // 0x800AC8EC: sra         $v0, $v0, 15
    ctx->r2 = S32(SIGNED(ctx->r2) >> 15);
    // 0x800AC8F0: sra         $v1, $v1, 31
    ctx->r3 = S32(SIGNED(ctx->r3) >> 31);
    // 0x800AC8F4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
L_800AC8F8:
    // 0x800AC8F8: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x800AC8FC: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800AC900: lw          $v0, 0x10($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X10);
    // 0x800AC904: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x800AC908: lbu         $v0, 0x18($t0)
    ctx->r2 = MEM_BU(ctx->r8, 0X18);
    // 0x800AC90C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800AC910: lbu         $v0, 0x19($t0)
    ctx->r2 = MEM_BU(ctx->r8, 0X19);
    // 0x800AC914: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x800AC918: lbu         $v0, 0x1A($t0)
    ctx->r2 = MEM_BU(ctx->r8, 0X1A);
    // 0x800AC91C: addu        $a0, $t3, $zero
    ctx->r4 = ADD32(ctx->r11, 0);
    // 0x800AC920: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    // 0x800AC924: lw          $a1, 0x14($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X14);
    // 0x800AC928: jal         0x800AC93C
    // 0x800AC92C: addu        $a2, $t2, $zero
    ctx->r6 = ADD32(ctx->r10, 0);
    func_800AC93C(rdram, ctx);
        goto after_0;
    // 0x800AC92C: addu        $a2, $t2, $zero
    ctx->r6 = ADD32(ctx->r10, 0);
    after_0:
    // 0x800AC930: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800AC934: jr          $ra
    // 0x800AC938: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800AC938: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
