#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9440(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9440: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B9444: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B9448: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B944C: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x800B9450: addiu       $a1, $a1, -0x41
    ctx->r5 = ADD32(ctx->r5, -0X41);
    // 0x800B9454: andi        $a1, $a1, 0xFF
    ctx->r5 = ctx->r5 & 0XFF;
    // 0x800B9458: sltiu       $a1, $a1, 0x1A
    ctx->r5 = ctx->r5 < 0X1A ? 1 : 0;
    // 0x800B945C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B9460: beq         $a1, $zero, L_800B9474
    if (ctx->r5 == 0) {
        // 0x800B9464: sw          $s0, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r16;
            goto L_800B9474;
    }
    // 0x800B9464: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B9468: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800B946C: j           L_800B94C8
    // 0x800B9470: addiu       $v0, $v0, -0x41
    ctx->r2 = ADD32(ctx->r2, -0X41);
        goto L_800B94C8;
    // 0x800B9470: addiu       $v0, $v0, -0x41
    ctx->r2 = ADD32(ctx->r2, -0X41);
L_800B9474:
    // 0x800B9474: andi        $a1, $v0, 0xFF
    ctx->r5 = ctx->r2 & 0XFF;
    // 0x800B9478: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
    // 0x800B947C: bne         $a1, $v0, L_800B948C
    if (ctx->r5 != ctx->r2) {
        // 0x800B9480: addiu       $v0, $zero, 0x3F
        ctx->r2 = ADD32(0, 0X3F);
            goto L_800B948C;
    }
    // 0x800B9480: addiu       $v0, $zero, 0x3F
    ctx->r2 = ADD32(0, 0X3F);
    // 0x800B9484: j           L_800B94C8
    // 0x800B9488: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
        goto L_800B94C8;
    // 0x800B9488: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
L_800B948C:
    // 0x800B948C: bne         $a1, $v0, L_800B949C
    if (ctx->r5 != ctx->r2) {
        // 0x800B9490: addiu       $v0, $zero, 0x20
        ctx->r2 = ADD32(0, 0X20);
            goto L_800B949C;
    }
    // 0x800B9490: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800B9494: j           L_800B94C8
    // 0x800B9498: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
        goto L_800B94C8;
    // 0x800B9498: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
L_800B949C:
    // 0x800B949C: bne         $a1, $v0, L_800B94AC
    if (ctx->r5 != ctx->r2) {
        // 0x800B94A0: addiu       $v0, $zero, 0x34
        ctx->r2 = ADD32(0, 0X34);
            goto L_800B94AC;
    }
    // 0x800B94A0: addiu       $v0, $zero, 0x34
    ctx->r2 = ADD32(0, 0X34);
    // 0x800B94A4: j           L_800B94C8
    // 0x800B94A8: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
        goto L_800B94C8;
    // 0x800B94A8: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
L_800B94AC:
    // 0x800B94AC: bne         $a1, $v0, L_800B94BC
    if (ctx->r5 != ctx->r2) {
        // 0x800B94B0: addiu       $v0, $zero, 0x36
        ctx->r2 = ADD32(0, 0X36);
            goto L_800B94BC;
    }
    // 0x800B94B0: addiu       $v0, $zero, 0x36
    ctx->r2 = ADD32(0, 0X36);
    // 0x800B94B4: j           L_800B94C8
    // 0x800B94B8: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
        goto L_800B94C8;
    // 0x800B94B8: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
L_800B94BC:
    // 0x800B94BC: bne         $a1, $v0, L_800B94C8
    if (ctx->r5 != ctx->r2) {
        // 0x800B94C0: addiu       $v0, $zero, 0x1C
        ctx->r2 = ADD32(0, 0X1C);
            goto L_800B94C8;
    }
    // 0x800B94C0: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    // 0x800B94C4: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
L_800B94C8:
    // 0x800B94C8: andi        $v1, $v0, 0xFF
    ctx->r3 = ctx->r2 & 0XFF;
    // 0x800B94CC: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
    // 0x800B94D0: beq         $v1, $v0, L_800B9524
    if (ctx->r3 == ctx->r2) {
        // 0x800B94D4: sll         $v0, $v1, 2
        ctx->r2 = S32(ctx->r3 << 2);
            goto L_800B9524;
    }
    // 0x800B94D4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B94D8: addu        $s0, $s1, $v0
    ctx->r16 = ADD32(ctx->r17, ctx->r2);
    // 0x800B94DC: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x800B94E0: bne         $v0, $zero, L_800B9524
    if (ctx->r2 != 0) {
        // 0x800B94E4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B9524;
    }
    // 0x800B94E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B94E8: addiu       $v0, $v0, -0x1998
    ctx->r2 = ADD32(ctx->r2, -0X1998);
    // 0x800B94EC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800B94F0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B94F4: lui         $a0, 0xB080
    ctx->r4 = S32(0XB080 << 16);
    // 0x800B94F8: addiu       $a0, $a0, -0xB40
    ctx->r4 = ADD32(ctx->r4, -0XB40);
    // 0x800B94FC: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x800B9500: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800B9504: lw          $a1, 0x48($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X48);
    // 0x800B9508: jal         0x800115B0
    // 0x800B950C: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_800115B0(rdram, ctx);
        goto after_0;
    // 0x800B950C: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_0:
    // 0x800B9510: lw          $v0, 0x48($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X48);
    // 0x800B9514: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x800B9518: lw          $v0, 0x48($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X48);
    // 0x800B951C: addiu       $v0, $v0, 0x800
    ctx->r2 = ADD32(ctx->r2, 0X800);
    // 0x800B9520: sw          $v0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r2;
L_800B9524:
    // 0x800B9524: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B9528: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B952C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B9530: jr          $ra
    // 0x800B9534: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B9534: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
