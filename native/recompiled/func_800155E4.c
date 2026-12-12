#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800155E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800155E4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800155E8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800155EC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800155F0: beq         $a1, $v0, L_80015708
    if (ctx->r5 == ctx->r2) {
        // 0x800155F4: addu        $a3, $a0, $zero
        ctx->r7 = ADD32(ctx->r4, 0);
            goto L_80015708;
    }
    // 0x800155F4: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x800155F8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800155FC: bne         $a1, $v0, L_80015754
    if (ctx->r5 != ctx->r2) {
        // 0x80015600: addu        $a0, $a2, $zero
        ctx->r4 = ADD32(ctx->r6, 0);
            goto L_80015754;
    }
    // 0x80015600: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x80015604: sw          $a2, 0x20($a3)
    MEM_W(0X20, ctx->r7) = ctx->r6;
    // 0x80015608: lw          $v0, 0x0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X0);
    // 0x8001560C: sw          $zero, 0x30($a3)
    MEM_W(0X30, ctx->r7) = 0;
    // 0x80015610: sw          $v0, 0x3C($a3)
    MEM_W(0X3C, ctx->r7) = ctx->r2;
    // 0x80015614: lbu         $v1, 0x8($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X8);
    // 0x80015618: beq         $v1, $zero, L_80015630
    if (ctx->r3 == 0) {
        // 0x8001561C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80015630;
    }
    // 0x8001561C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80015620: beq         $v1, $v0, L_800156C8
    if (ctx->r3 == ctx->r2) {
        // 0x80015624: nop
    
            goto L_800156C8;
    }
    // 0x80015624: nop

    // 0x80015628: j           L_80015754
    // 0x8001562C: nop

        goto L_80015754;
    // 0x8001562C: nop

L_80015630:
    // 0x80015630: lui         $v1, 0x38E3
    ctx->r3 = S32(0X38E3 << 16);
    // 0x80015634: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x80015638: ori         $v1, $v1, 0x8E39
    ctx->r3 = ctx->r3 | 0X8E39;
    // 0x8001563C: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80015640: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80015644: mfhi        $v1
    ctx->r3 = hi;
    // 0x80015648: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x8001564C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80015650: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80015654: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80015658: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x8001565C: lw          $v0, 0x20($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X20);
    // 0x80015660: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x80015664: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80015668: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x8001566C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80015670: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80015674: lw          $v1, 0x20($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X20);
    // 0x80015678: mflo        $v0
    ctx->r2 = lo;
    // 0x8001567C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80015680: sw          $v0, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r2;
    // 0x80015684: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x80015688: beq         $v0, $zero, L_800156F8
    if (ctx->r2 == 0) {
        // 0x8001568C: addiu       $a2, $zero, 0x20
        ctx->r6 = ADD32(0, 0X20);
            goto L_800156F8;
    }
    // 0x8001568C: addiu       $a2, $zero, 0x20
    ctx->r6 = ADD32(0, 0X20);
    // 0x80015690: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80015694: sw          $v0, 0x14($a3)
    MEM_W(0X14, ctx->r7) = ctx->r2;
    // 0x80015698: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x8001569C: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800156A0: sw          $v0, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r2;
    // 0x800156A4: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x800156A8: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x800156AC: sw          $v0, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = ctx->r2;
    // 0x800156B0: lw          $a0, 0xC($v1)
    ctx->r4 = MEM_W(ctx->r3, 0XC);
    // 0x800156B4: lw          $a1, 0x10($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X10);
    // 0x800156B8: jal         0x80017730
    // 0x800156BC: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    func_80017730(rdram, ctx);
        goto after_0;
    // 0x800156BC: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    after_0:
    // 0x800156C0: j           L_80015754
    // 0x800156C4: nop

        goto L_80015754;
    // 0x800156C4: nop

L_800156C8:
    // 0x800156C8: lw          $v0, 0xC($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XC);
    // 0x800156CC: beql        $v0, $zero, L_800156FC
    if (ctx->r2 == 0) {
        // 0x800156D0: sw          $zero, 0x1C($a3)
        MEM_W(0X1C, ctx->r7) = 0;
            goto L_800156FC;
    }
    goto skip_0;
    // 0x800156D0: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
    skip_0:
    // 0x800156D4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800156D8: lw          $v1, 0x20($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X20);
    // 0x800156DC: sw          $v0, 0x14($a3)
    MEM_W(0X14, ctx->r7) = ctx->r2;
    // 0x800156E0: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x800156E4: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800156E8: sw          $v0, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r2;
    // 0x800156EC: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x800156F0: j           L_8001574C
    // 0x800156F4: nop

        goto L_8001574C;
    // 0x800156F4: nop

L_800156F8:
    // 0x800156F8: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
L_800156FC:
    // 0x800156FC: sw          $zero, 0x18($a3)
    MEM_W(0X18, ctx->r7) = 0;
    // 0x80015700: j           L_80015754
    // 0x80015704: sw          $zero, 0x14($a3)
    MEM_W(0X14, ctx->r7) = 0;
        goto L_80015754;
    // 0x80015704: sw          $zero, 0x14($a3)
    MEM_W(0X14, ctx->r7) = 0;
L_80015708:
    // 0x80015708: lw          $v0, 0x20($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X20);
    // 0x8001570C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x80015710: sw          $zero, 0x34($a3)
    MEM_W(0X34, ctx->r7) = 0;
    // 0x80015714: sw          $a0, 0x38($a3)
    MEM_W(0X38, ctx->r7) = ctx->r4;
    // 0x80015718: beq         $v0, $zero, L_80015754
    if (ctx->r2 == 0) {
        // 0x8001571C: sw          $zero, 0x30($a3)
        MEM_W(0X30, ctx->r7) = 0;
            goto L_80015754;
    }
    // 0x8001571C: sw          $zero, 0x30($a3)
    MEM_W(0X30, ctx->r7) = 0;
    // 0x80015720: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80015724: lw          $v1, 0x20($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X20);
    // 0x80015728: sw          $v0, 0x3C($a3)
    MEM_W(0X3C, ctx->r7) = ctx->r2;
    // 0x8001572C: lbu         $v0, 0x8($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X8);
    // 0x80015730: beq         $v0, $zero, L_80015740
    if (ctx->r2 == 0) {
        // 0x80015734: nop
    
            goto L_80015740;
    }
    // 0x80015734: nop

    // 0x80015738: bne         $v0, $a0, L_80015754
    if (ctx->r2 != ctx->r4) {
        // 0x8001573C: nop
    
            goto L_80015754;
    }
    // 0x8001573C: nop

L_80015740:
    // 0x80015740: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x80015744: beq         $v0, $zero, L_80015754
    if (ctx->r2 == 0) {
        // 0x80015748: nop
    
            goto L_80015754;
    }
    // 0x80015748: nop

L_8001574C:
    // 0x8001574C: lw          $v0, 0x8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8);
    // 0x80015750: sw          $v0, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = ctx->r2;
L_80015754:
    // 0x80015754: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80015758: jr          $ra
    // 0x8001575C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8001575C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
