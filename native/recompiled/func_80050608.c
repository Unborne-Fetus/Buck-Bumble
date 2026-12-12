#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050608(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050608: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005060C: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x80050610: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80050614: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80050618: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8005061C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80050620: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80050624: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80050628: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8005062C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80050630: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x80050634: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80050638: bne         $v0, $zero, L_80050710
    if (ctx->r2 != 0) {
        // 0x8005063C: sw          $s4, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r20;
            goto L_80050710;
    }
    // 0x8005063C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80050640: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050644: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x80050648: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005064C: bne         $v1, $v0, L_80050710
    if (ctx->r3 != ctx->r2) {
        // 0x80050650: nop
    
            goto L_80050710;
    }
    // 0x80050650: nop

    // 0x80050654: lw          $v0, 0x5BC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5BC);
    // 0x80050658: lw          $v1, 0x5C0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5C0);
    // 0x8005065C: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x80050660: beq         $v0, $zero, L_80050710
    if (ctx->r2 == 0) {
        // 0x80050664: nop
    
            goto L_80050710;
    }
    // 0x80050664: nop

    // 0x80050668: jal         0x80019E60
    // 0x8005066C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    osGetThreadPri_recomp(rdram, ctx);
        goto after_0;
    // 0x8005066C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_0:
    // 0x80050670: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80050674: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x80050678: jal         0x80028640
    // 0x8005067C: addu        $s4, $v0, $zero
    ctx->r20 = ADD32(ctx->r2, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_1;
    // 0x8005067C: addu        $s4, $v0, $zero
    ctx->r20 = ADD32(ctx->r2, 0);
    after_1:
    // 0x80050680: lw          $v0, 0x864($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X864);
    // 0x80050684: sb          $zero, 0x0($v0)
    MEM_B(0X0, ctx->r2) = 0;
    // 0x80050688: lw          $v1, 0x864($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X864);
    // 0x8005068C: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x80050690: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    // 0x80050694: lw          $v1, 0x864($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X864);
    // 0x80050698: lw          $v0, 0x74($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X74);
    // 0x8005069C: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800506A0: lw          $v1, 0x864($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X864);
    // 0x800506A4: lw          $v0, 0x78($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X78);
    // 0x800506A8: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800506AC: lw          $v0, 0x864($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X864);
    // 0x800506B0: sb          $s2, 0xD($v0)
    MEM_B(0XD, ctx->r2) = ctx->r18;
    // 0x800506B4: lw          $v0, 0x864($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X864);
    // 0x800506B8: sh          $s3, 0xE($v0)
    MEM_H(0XE, ctx->r2) = ctx->r19;
    // 0x800506BC: lw          $v0, 0x864($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X864);
    // 0x800506C0: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800506C4: swc1        $f0, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f0.u32l;
    // 0x800506C8: lw          $v1, 0x864($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X864);
    // 0x800506CC: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x800506D0: sw          $v0, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r2;
    // 0x800506D4: lw          $v0, 0x864($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X864);
    // 0x800506D8: lw          $a0, 0x870($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X870);
    // 0x800506DC: addiu       $v0, $v0, 0x18
    ctx->r2 = ADD32(ctx->r2, 0X18);
    // 0x800506E0: sw          $v0, 0x864($s0)
    MEM_W(0X864, ctx->r16) = ctx->r2;
    // 0x800506E4: lw          $v0, 0x5BC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X5BC);
    // 0x800506E8: lw          $v1, 0x864($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X864);
    // 0x800506EC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800506F0: sltu        $v1, $v1, $a0
    ctx->r3 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x800506F4: bne         $v1, $zero, L_80050704
    if (ctx->r3 != 0) {
        // 0x800506F8: sw          $v0, 0x5BC($s0)
        MEM_W(0X5BC, ctx->r16) = ctx->r2;
            goto L_80050704;
    }
    // 0x800506F8: sw          $v0, 0x5BC($s0)
    MEM_W(0X5BC, ctx->r16) = ctx->r2;
    // 0x800506FC: lw          $v0, 0x86C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X86C);
    // 0x80050700: sw          $v0, 0x864($s0)
    MEM_W(0X864, ctx->r16) = ctx->r2;
L_80050704:
    // 0x80050704: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80050708: jal         0x80028640
    // 0x8005070C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    osSetThreadPri_recomp(rdram, ctx);
        goto after_2;
    // 0x8005070C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    after_2:
L_80050710:
    // 0x80050710: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80050714: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80050718: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8005071C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80050720: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80050724: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050728: jr          $ra
    // 0x8005072C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8005072C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
