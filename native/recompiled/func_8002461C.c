#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002461C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002461C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80024620: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x80024624: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80024628: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002462C: lbu         $t7, 0x4($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X4);
    // 0x80024630: slti        $at, $t7, 0x35
    ctx->r1 = SIGNED(ctx->r15) < 0X35 ? 1 : 0;
    // 0x80024634: bne         $at, $zero, L_80024644
    if (ctx->r1 != 0) {
        // 0x80024638: nop
    
            goto L_80024644;
    }
    // 0x80024638: nop

    // 0x8002463C: b           L_8002469C
    // 0x80024640: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_8002469C;
    // 0x80024640: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80024644:
    // 0x80024644: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80024648: lbu         $t9, 0x4($t8)
    ctx->r25 = MEM_BU(ctx->r24, 0X4);
    // 0x8002464C: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    // 0x80024650: sll         $t0, $t9, 2
    ctx->r8 = S32(ctx->r25 << 2);
    // 0x80024654: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x80024658: addu        $t9, $t9, $t0
    ctx->r25 = ADD32(ctx->r25, ctx->r8);
    // 0x8002465C: lw          $t9, -0x16F0($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X16F0);
    // 0x80024660: jalr        $t9
    // 0x80024664: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_0;
    // 0x80024664: nop

    after_0:
    // 0x80024668: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    // 0x8002466C: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x80024670: bgez        $t1, L_80024698
    if (SIGNED(ctx->r9) >= 0) {
        // 0x80024674: nop
    
            goto L_80024698;
    }
    // 0x80024674: nop

    // 0x80024678: lw          $t2, 0x28($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X28);
    // 0x8002467C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80024680: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x80024684: lbu         $t3, 0x4($t2)
    ctx->r11 = MEM_BU(ctx->r10, 0X4);
    // 0x80024688: sh          $t1, 0x1E($sp)
    MEM_H(0X1E, ctx->r29) = ctx->r9;
    // 0x8002468C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80024690: jal         0x80025238
    // 0x80024694: sb          $t3, 0x1C($sp)
    MEM_B(0X1C, ctx->r29) = ctx->r11;
    func_80025238(rdram, ctx);
        goto after_1;
    // 0x80024694: sb          $t3, 0x1C($sp)
    MEM_B(0X1C, ctx->r29) = ctx->r11;
    after_1:
L_80024698:
    // 0x80024698: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
L_8002469C:
    // 0x8002469C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800246A0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x800246A4: jr          $ra
    // 0x800246A8: nop

    return;
    // 0x800246A8: nop

;}
