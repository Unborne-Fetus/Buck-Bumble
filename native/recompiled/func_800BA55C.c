#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA55C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA55C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BA560: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BA564: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800BA568: jal         0x800A035C
    // 0x800BA56C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    func_800A035C(rdram, ctx);
        goto after_0;
    // 0x800BA56C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    after_0:
    // 0x800BA570: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x800BA574: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800BA578: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA57C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800BA580: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BA584: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x800BA588: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA58C: sw          $v1, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r3;
    // 0x800BA590: sw          $v1, -0x69B4($v0)
    MEM_W(-0X69B4, ctx->r2) = ctx->r3;
    // 0x800BA594: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BA598: addu        $v1, $s0, $zero
    ctx->r3 = ADD32(ctx->r16, 0);
    // 0x800BA59C: swc1        $f0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->f0.u32l;
L_800BA5A0:
    // 0x800BA5A0: lhu         $v0, 0x8($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X8);
    // 0x800BA5A4: and         $v0, $v0, $a2
    ctx->r2 = ctx->r2 & ctx->r6;
    // 0x800BA5A8: beql        $v0, $zero, L_800BA5B8
    if (ctx->r2 == 0) {
        // 0x800BA5AC: sw          $zero, 0x24($a0)
        MEM_W(0X24, ctx->r4) = 0;
            goto L_800BA5B8;
    }
    goto skip_0;
    // 0x800BA5AC: sw          $zero, 0x24($a0)
    MEM_W(0X24, ctx->r4) = 0;
    skip_0:
    // 0x800BA5B0: lhu         $v0, 0xA($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0XA);
    // 0x800BA5B4: sw          $v0, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r2;
L_800BA5B8:
    // 0x800BA5B8: sll         $a2, $a2, 1
    ctx->r6 = S32(ctx->r6 << 1);
    // 0x800BA5BC: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800BA5C0: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BA5C4: sltiu       $v0, $a1, 0xB
    ctx->r2 = ctx->r5 < 0XB ? 1 : 0;
    // 0x800BA5C8: bne         $v0, $zero, L_800BA5A0
    if (ctx->r2 != 0) {
        // 0x800BA5CC: addiu       $v1, $v1, 0x2
        ctx->r3 = ADD32(ctx->r3, 0X2);
            goto L_800BA5A0;
    }
    // 0x800BA5CC: addiu       $v1, $v1, 0x2
    ctx->r3 = ADD32(ctx->r3, 0X2);
    // 0x800BA5D0: lbu         $v1, 0x20($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X20);
    // 0x800BA5D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA5D8: sw          $v1, -0x70($v0)
    MEM_W(-0X70, ctx->r2) = ctx->r3;
    // 0x800BA5DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA5E0: lbu         $v1, 0x21($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X21);
    // 0x800BA5E4: addiu       $v0, $v0, -0x69C0
    ctx->r2 = ADD32(ctx->r2, -0X69C0);
    // 0x800BA5E8: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x800BA5EC: lbu         $v1, 0x22($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X22);
    // 0x800BA5F0: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800BA5F4: lbu         $v1, 0x23($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X23);
    // 0x800BA5F8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800BA5FC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA600: sw          $v1, -0x6CE8($v0)
    MEM_W(-0X6CE8, ctx->r2) = ctx->r3;
    // 0x800BA604: lhu         $v1, 0x26($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X26);
    // 0x800BA608: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA60C: sw          $v1, 0x11C($v0)
    MEM_W(0X11C, ctx->r2) = ctx->r3;
    // 0x800BA610: lhu         $v1, 0x28($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X28);
    // 0x800BA614: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA618: sw          $v1, 0x120($v0)
    MEM_W(0X120, ctx->r2) = ctx->r3;
    // 0x800BA61C: lbu         $v1, 0x2A($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X2A);
    // 0x800BA620: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA624: sw          $v1, 0x130($v0)
    MEM_W(0X130, ctx->r2) = ctx->r3;
    // 0x800BA628: lbu         $v1, 0x2B($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X2B);
    // 0x800BA62C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800BA630: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA634: sw          $v1, 0x128($v0)
    MEM_W(0X128, ctx->r2) = ctx->r3;
    // 0x800BA638: jr          $ra
    // 0x800BA63C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BA63C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
