#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001A7BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001A7BC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8001A7C0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001A7C4: jal         0x8001AA00
    // 0x8001A7C8: nop

    func_8001AA00(rdram, ctx);
        goto after_0;
    // 0x8001A7C8: nop

    after_0:
    // 0x8001A7CC: andi        $t6, $v0, 0x2000
    ctx->r14 = ctx->r2 & 0X2000;
    // 0x8001A7D0: bne         $t6, $zero, L_8001A7EC
    if (ctx->r14 != 0) {
        // 0x8001A7D4: nop
    
            goto L_8001A7EC;
    }
    // 0x8001A7D4: nop

L_8001A7D8:
    // 0x8001A7D8: jal         0x8001AA00
    // 0x8001A7DC: nop

    func_8001AA00(rdram, ctx);
        goto after_1;
    // 0x8001A7DC: nop

    after_1:
    // 0x8001A7E0: andi        $t7, $v0, 0x2000
    ctx->r15 = ctx->r2 & 0X2000;
    // 0x8001A7E4: beq         $t7, $zero, L_8001A7D8
    if (ctx->r15 == 0) {
        // 0x8001A7E8: nop
    
            goto L_8001A7D8;
    }
    // 0x8001A7E8: nop

L_8001A7EC:
    // 0x8001A7EC: lui         $t8, 0xC000
    ctx->r24 = S32(0XC000 << 16);
    // 0x8001A7F0: jal         0x8001AA00
    // 0x8001A7F4: sw          $zero, 0xC($t8)
    MEM_W(0XC, ctx->r24) = 0;
    func_8001AA00(rdram, ctx);
        goto after_2;
    // 0x8001A7F4: sw          $zero, 0xC($t8)
    MEM_W(0XC, ctx->r24) = 0;
    after_2:
    // 0x8001A7F8: andi        $t9, $v0, 0x2000
    ctx->r25 = ctx->r2 & 0X2000;
    // 0x8001A7FC: beq         $t9, $zero, L_8001A818
    if (ctx->r25 == 0) {
        // 0x8001A800: nop
    
            goto L_8001A818;
    }
    // 0x8001A800: nop

L_8001A804:
    // 0x8001A804: jal         0x8001AA00
    // 0x8001A808: nop

    func_8001AA00(rdram, ctx);
        goto after_3;
    // 0x8001A808: nop

    after_3:
    // 0x8001A80C: andi        $t0, $v0, 0x2000
    ctx->r8 = ctx->r2 & 0X2000;
    // 0x8001A810: bne         $t0, $zero, L_8001A804
    if (ctx->r8 != 0) {
        // 0x8001A814: nop
    
            goto L_8001A804;
    }
    // 0x8001A814: nop

L_8001A818:
    // 0x8001A818: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001A81C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x8001A820: jr          $ra
    // 0x8001A824: nop

    return;
    // 0x8001A824: nop

;}
