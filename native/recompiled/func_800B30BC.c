#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B30BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B30BC: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x800B30C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B30C4: addiu       $a2, $v0, -0x6934
    ctx->r6 = ADD32(ctx->r2, -0X6934);
    // 0x800B30C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B30CC: lw          $a1, -0x6D34($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X6D34);
    // 0x800B30D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B30D4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B30D8: sw          $zero, 0x7BEC($a0)
    MEM_W(0X7BEC, ctx->r4) = 0;
L_800B30DC:
    // 0x800B30DC: lw          $v1, 0x7BEC($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X7BEC);
    // 0x800B30E0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B30E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B30E8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B30EC: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800B30F0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800B30F4: sltu        $v0, $v0, $a1
    ctx->r2 = ctx->r2 < ctx->r5 ? 1 : 0;
    // 0x800B30F8: bne         $v0, $zero, L_800B3110
    if (ctx->r2 != 0) {
        // 0x800B30FC: addiu       $v0, $v1, 0x1
        ctx->r2 = ADD32(ctx->r3, 0X1);
            goto L_800B3110;
    }
    // 0x800B30FC: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x800B3100: sw          $v0, 0x7BEC($a0)
    MEM_W(0X7BEC, ctx->r4) = ctx->r2;
    // 0x800B3104: sltiu       $v0, $v0, 0x8
    ctx->r2 = ctx->r2 < 0X8 ? 1 : 0;
    // 0x800B3108: bne         $v0, $zero, L_800B30DC
    if (ctx->r2 != 0) {
        // 0x800B310C: nop
    
            goto L_800B30DC;
    }
    // 0x800B310C: nop

L_800B3110:
    // 0x800B3110: lw          $v0, 0x7BEC($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7BEC);
    // 0x800B3114: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    // 0x800B3118: sltu        $v0, $v0, $a1
    ctx->r2 = ctx->r2 < ctx->r5 ? 1 : 0;
    // 0x800B311C: beq         $v0, $zero, L_800B3188
    if (ctx->r2 == 0) {
        // 0x800B3120: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B3188;
    }
    // 0x800B3120: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B3124: addiu       $a2, $v0, -0x6934
    ctx->r6 = ADD32(ctx->r2, -0X6934);
    // 0x800B3128: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
L_800B312C:
    // 0x800B312C: sll         $a0, $a1, 2
    ctx->r4 = S32(ctx->r5 << 2);
    // 0x800B3130: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x800B3134: addiu       $v0, $a1, -0x1
    ctx->r2 = ADD32(ctx->r5, -0X1);
    // 0x800B3138: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800B313C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B3140: addu        $a0, $a0, $a2
    ctx->r4 = ADD32(ctx->r4, ctx->r6);
    // 0x800B3144: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800B3148: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800B314C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3150: lw          $v1, 0x7BEC($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X7BEC);
    // 0x800B3154: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800B3158: lw          $t1, 0x0($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X0);
    // 0x800B315C: lw          $t2, 0x4($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X4);
    // 0x800B3160: lw          $t3, 0x8($v0)
    ctx->r11 = MEM_W(ctx->r2, 0X8);
    // 0x800B3164: lw          $t4, 0xC($v0)
    ctx->r12 = MEM_W(ctx->r2, 0XC);
    // 0x800B3168: sw          $t1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r9;
    // 0x800B316C: sw          $t2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r10;
    // 0x800B3170: sw          $t3, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r11;
    // 0x800B3174: sw          $t4, 0xC($a0)
    MEM_W(0XC, ctx->r4) = ctx->r12;
    // 0x800B3178: lw          $t1, 0x10($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X10);
    // 0x800B317C: sltu        $v1, $v1, $a1
    ctx->r3 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800B3180: bne         $v1, $zero, L_800B312C
    if (ctx->r3 != 0) {
        // 0x800B3184: sw          $t1, 0x10($a0)
        MEM_W(0X10, ctx->r4) = ctx->r9;
            goto L_800B312C;
    }
    // 0x800B3184: sw          $t1, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r9;
L_800B3188:
    // 0x800B3188: lw          $v1, 0x80($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X80);
    // 0x800B318C: addiu       $v0, $zero, 0x22
    ctx->r2 = ADD32(0, 0X22);
    // 0x800B3190: bnel        $v1, $v0, L_800B31A0
    if (ctx->r3 != ctx->r2) {
        // 0x800B3194: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B31A0;
    }
    goto skip_0;
    // 0x800B3194: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    skip_0:
    // 0x800B3198: j           L_800B3204
    // 0x800B319C: addiu       $a3, $zero, 0x63
    ctx->r7 = ADD32(0, 0X63);
        goto L_800B3204;
    // 0x800B319C: addiu       $a3, $zero, 0x63
    ctx->r7 = ADD32(0, 0X63);
L_800B31A0:
    // 0x800B31A0: lw          $v1, 0x10($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X10);
    // 0x800B31A4: addiu       $a1, $v0, -0x6020
    ctx->r5 = ADD32(ctx->r2, -0X6020);
    // 0x800B31A8: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800B31AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B31B0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B31B4: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800B31B8: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x800B31BC: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x800B31C0: beq         $v0, $zero, L_800B31D0
    if (ctx->r2 == 0) {
        // 0x800B31C4: nop
    
            goto L_800B31D0;
    }
    // 0x800B31C4: nop

    // 0x800B31C8: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x800B31CC: sw          $v0, 0x10($t0)
    MEM_W(0X10, ctx->r8) = ctx->r2;
L_800B31D0:
    // 0x800B31D0: lw          $v0, 0x10($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X10);
    // 0x800B31D4: sll         $a0, $v0, 3
    ctx->r4 = S32(ctx->r2 << 3);
    // 0x800B31D8: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800B31DC: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B31E0: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x800B31E4: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B31E8: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B31EC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B31F0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B31F4: sll         $a3, $v0, 1
    ctx->r7 = S32(ctx->r2 << 1);
    // 0x800B31F8: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    // 0x800B31FC: addiu       $v0, $a3, -0x30
    ctx->r2 = ADD32(ctx->r7, -0X30);
    // 0x800B3200: addu        $a3, $v0, $v1
    ctx->r7 = ADD32(ctx->r2, ctx->r3);
L_800B3204:
    // 0x800B3204: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B3208: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800B320C: lw          $v1, 0x7BEC($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X7BEC);
    // 0x800B3210: addiu       $a0, $a0, -0x6934
    ctx->r4 = ADD32(ctx->r4, -0X6934);
    // 0x800B3214: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B3218: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B321C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B3220: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B3224: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B3228: lw          $a1, -0x6D34($v1)
    ctx->r5 = MEM_W(ctx->r3, -0X6D34);
    // 0x800B322C: addiu       $v1, $zero, 0x41
    ctx->r3 = ADD32(0, 0X41);
    // 0x800B3230: sb          $v1, 0x8($v0)
    MEM_B(0X8, ctx->r2) = ctx->r3;
    // 0x800B3234: lw          $v1, 0x7BEC($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X7BEC);
    // 0x800B3238: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x800B323C: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x800B3240: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B3244: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B3248: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B324C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B3250: sb          $zero, 0x9($v0)
    MEM_B(0X9, ctx->r2) = 0;
    // 0x800B3254: jr          $ra
    // 0x800B3258: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    return;
    // 0x800B3258: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
;}
