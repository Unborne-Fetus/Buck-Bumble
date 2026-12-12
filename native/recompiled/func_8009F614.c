#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F614(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F614: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009F618: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009F61C: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009F620: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009F624: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F628: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009F62C: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x8009F630: beq         $v0, $zero, L_8009F684
    if (ctx->r2 == 0) {
        // 0x8009F634: nop
    
            goto L_8009F684;
    }
    // 0x8009F634: nop

    // 0x8009F638: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x8009F63C: beq         $v1, $zero, L_8009F64C
    if (ctx->r3 == 0) {
        // 0x8009F640: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8009F64C;
    }
    // 0x8009F640: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009F644: bne         $v1, $v0, L_8009F684
    if (ctx->r3 != ctx->r2) {
        // 0x8009F648: nop
    
            goto L_8009F684;
    }
    // 0x8009F648: nop

L_8009F64C:
    // 0x8009F64C: lw          $v1, 0x98($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X98);
    // 0x8009F650: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F654: bne         $v1, $v0, L_8009F664
    if (ctx->r3 != ctx->r2) {
        // 0x8009F658: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8009F664;
    }
    // 0x8009F658: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F65C: j           L_8009F684
    // 0x8009F660: sw          $v1, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r3;
        goto L_8009F684;
    // 0x8009F660: sw          $v1, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r3;
L_8009F664:
    // 0x8009F664: bne         $v1, $v0, L_8009F684
    if (ctx->r3 != ctx->r2) {
        // 0x8009F668: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8009F684;
    }
    // 0x8009F668: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009F66C: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x8009F670: addiu       $a0, $a0, -0x6C08
    ctx->r4 = ADD32(ctx->r4, -0X6C08);
    // 0x8009F674: addiu       $a1, $a1, -0x5F98
    ctx->r5 = ADD32(ctx->r5, -0X5F98);
    // 0x8009F678: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8009F67C: jal         0x80055C50
    // 0x8009F680: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8009F680: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
L_8009F684:
    // 0x8009F684: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8009F688: jr          $ra
    // 0x8009F68C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009F68C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
