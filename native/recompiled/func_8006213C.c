#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006213C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006213C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80062140: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80062144: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80062148: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8006214C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80062150: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80062154: lbu         $v0, 0xF4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XF4);
    // 0x80062158: addiu       $s1, $v1, -0x6D40
    ctx->r17 = ADD32(ctx->r3, -0X6D40);
    // 0x8006215C: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80062160: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80062164: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80062168: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006216C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80062170: addu        $a0, $v1, $s1
    ctx->r4 = ADD32(ctx->r3, ctx->r17);
    // 0x80062174: lw          $v0, 0x58($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X58);
    // 0x80062178: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8006217C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80062180: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80062184: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80062188: blez        $v0, L_80062248
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8006218C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80062248;
    }
    // 0x8006218C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80062190: lw          $v0, 0x50($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X50);
    // 0x80062194: bne         $v0, $zero, L_80062248
    if (ctx->r2 != 0) {
        // 0x80062198: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80062248;
    }
    // 0x80062198: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8006219C: lhu         $v0, 0xB8($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XB8);
    // 0x800621A0: bne         $v0, $zero, L_80062248
    if (ctx->r2 != 0) {
        // 0x800621A4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80062248;
    }
    // 0x800621A4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800621A8: jal         0x800A1014
    // 0x800621AC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800621AC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_0:
    // 0x800621B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800621B4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800621B8: jal         0x80060AE4
    // 0x800621BC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80060AE4(rdram, ctx);
        goto after_1;
    // 0x800621BC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x800621C0: beq         $v0, $zero, L_80062248
    if (ctx->r2 == 0) {
        // 0x800621C4: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80062248;
    }
    // 0x800621C4: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800621C8: lbu         $v0, 0xF4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XF4);
    // 0x800621CC: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x800621D0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800621D4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800621D8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800621DC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800621E0: addu        $v0, $v1, $s1
    ctx->r2 = ADD32(ctx->r3, ctx->r17);
    // 0x800621E4: lw          $v0, 0x58($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X58);
    // 0x800621E8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800621EC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800621F0: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800621F4: lw          $v1, 0x24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X24);
    // 0x800621F8: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800621FC: sw          $v1, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r3;
    // 0x80062200: lbu         $v1, 0xF4($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XF4);
    // 0x80062204: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80062208: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006220C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80062210: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80062214: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80062218: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8006221C: addiu       $v1, $zero, 0x78
    ctx->r3 = ADD32(0, 0X78);
    // 0x80062220: sw          $v1, 0x50($v0)
    MEM_W(0X50, ctx->r2) = ctx->r3;
    // 0x80062224: lbu         $a0, 0xF4($s0)
    ctx->r4 = MEM_BU(ctx->r16, 0XF4);
    // 0x80062228: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006222C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80062230: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80062234: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80062238: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006223C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80062240: addu        $v1, $v1, $s1
    ctx->r3 = ADD32(ctx->r3, ctx->r17);
    // 0x80062244: sw          $zero, 0x54($v1)
    MEM_W(0X54, ctx->r3) = 0;
L_80062248:
    // 0x80062248: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8006224C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80062250: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80062254: jr          $ra
    // 0x80062258: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80062258: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
