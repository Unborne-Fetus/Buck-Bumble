#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80023460(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80023460: addiu       $t6, $a1, -0x1
    ctx->r14 = ADD32(ctx->r5, -0X1);
    // 0x80023464: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80023468: sltiu       $at, $t6, 0x9
    ctx->r1 = ctx->r14 < 0X9 ? 1 : 0;
    // 0x8002346C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80023470: beq         $at, $zero, L_80023520
    if (ctx->r1 == 0) {
        // 0x80023474: or          $a3, $a0, $zero
        ctx->r7 = ctx->r4 | 0;
            goto L_80023520;
    }
    // 0x80023474: or          $a3, $a0, $zero
    ctx->r7 = ctx->r4 | 0;
    // 0x80023478: sll         $t6, $t6, 2
    ctx->r14 = S32(ctx->r14 << 2);
    // 0x8002347C: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80023480: addu        $at, $at, $t6
    gpr jr_addend_80023488 = ctx->r14;
    ctx->r1 = ADD32(ctx->r1, ctx->r14);
    // 0x80023484: lw          $t6, 0x970($at)
    ctx->r14 = ADD32(ctx->r1, 0X970);
    // 0x80023488: jr          $t6
    // 0x8002348C: nop

    switch (jr_addend_80023488 >> 2) {
        case 0: goto L_80023490; break;
        case 1: goto L_80023520; break;
        case 2: goto L_80023520; break;
        case 3: goto L_80023498; break;
        case 4: goto L_80023520; break;
        case 5: goto L_80023520; break;
        case 6: goto L_80023504; break;
        case 7: goto L_80023514; break;
        case 8: goto L_800234D4; break;
        default: switch_error(__func__, 0x80023488, 0x80010970);
    }
    // 0x8002348C: nop

L_80023490:
    // 0x80023490: b           L_80023538
    // 0x80023494: sw          $a2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r6;
        goto L_80023538;
    // 0x80023494: sw          $a2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r6;
L_80023498:
    // 0x80023498: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
    // 0x8002349C: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x800234A0: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x800234A4: sw          $t7, 0x24($a3)
    MEM_W(0X24, ctx->r7) = ctx->r15;
    // 0x800234A8: sw          $zero, 0x30($a3)
    MEM_W(0X30, ctx->r7) = 0;
    // 0x800234AC: sw          $zero, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = 0;
    // 0x800234B0: beq         $a0, $zero, L_80023538
    if (ctx->r4 == 0) {
        // 0x800234B4: swc1        $f4, 0x20($a3)
        MEM_W(0X20, ctx->r7) = ctx->f4.u32l;
            goto L_80023538;
    }
    // 0x800234B4: swc1        $f4, 0x20($a3)
    MEM_W(0X20, ctx->r7) = ctx->f4.u32l;
    // 0x800234B8: lw          $t9, 0x8($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X8);
    // 0x800234BC: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800234C0: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x800234C4: jalr        $t9
    // 0x800234C8: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_0;
    // 0x800234C8: nop

    after_0:
    // 0x800234CC: b           L_8002353C
    // 0x800234D0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_8002353C;
    // 0x800234D0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_800234D4:
    // 0x800234D4: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
    // 0x800234D8: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x800234DC: sw          $t8, 0x30($a3)
    MEM_W(0X30, ctx->r7) = ctx->r24;
    // 0x800234E0: beql        $a0, $zero, L_8002353C
    if (ctx->r4 == 0) {
        // 0x800234E4: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8002353C;
    }
    goto skip_0;
    // 0x800234E4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_0:
    // 0x800234E8: lw          $t9, 0x8($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X8);
    // 0x800234EC: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x800234F0: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x800234F4: jalr        $t9
    // 0x800234F8: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_1;
    // 0x800234F8: nop

    after_1:
    // 0x800234FC: b           L_8002353C
    // 0x80023500: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
        goto L_8002353C;
    // 0x80023500: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_80023504:
    // 0x80023504: sw          $a2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r6;
    // 0x80023508: lwc1        $f6, 0x1C($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X1C);
    // 0x8002350C: b           L_80023538
    // 0x80023510: swc1        $f6, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->f6.u32l;
        goto L_80023538;
    // 0x80023510: swc1        $f6, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->f6.u32l;
L_80023514:
    // 0x80023514: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x80023518: b           L_80023538
    // 0x8002351C: sw          $t0, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = ctx->r8;
        goto L_80023538;
    // 0x8002351C: sw          $t0, 0x1C($a3)
    MEM_W(0X1C, ctx->r7) = ctx->r8;
L_80023520:
    // 0x80023520: lw          $a0, 0x0($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X0);
    // 0x80023524: beql        $a0, $zero, L_8002353C
    if (ctx->r4 == 0) {
        // 0x80023528: lw          $ra, 0x14($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X14);
            goto L_8002353C;
    }
    goto skip_1;
    // 0x80023528: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    skip_1:
    // 0x8002352C: lw          $t9, 0x8($a0)
    ctx->r25 = MEM_W(ctx->r4, 0X8);
    // 0x80023530: jalr        $t9
    // 0x80023534: nop

    LOOKUP_FUNC(ctx->r25)(rdram, ctx);
        goto after_2;
    // 0x80023534: nop

    after_2:
L_80023538:
    // 0x80023538: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
L_8002353C:
    // 0x8002353C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80023540: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80023544: jr          $ra
    // 0x80023548: nop

    return;
    // 0x80023548: nop

;}
