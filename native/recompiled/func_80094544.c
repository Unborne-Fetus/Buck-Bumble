#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80094544(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80094544: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094548: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009454C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094550: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094554: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094558: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009455C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094560: bne         $v0, $v1, L_80094598
    if (ctx->r2 != ctx->r3) {
        // 0x80094564: sltiu       $v0, $a0, 0x2
        ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
            goto L_80094598;
    }
    // 0x80094564: sltiu       $v0, $a0, 0x2
    ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
    // 0x80094568: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009456C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094570: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094574: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094578: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009457C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094580: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094584: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80094588: bne         $v0, $zero, L_800945A0
    if (ctx->r2 != 0) {
        // 0x8009458C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800945A0;
    }
    // 0x8009458C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094590: j           L_80094698
    // 0x80094594: nop

        goto L_80094698;
    // 0x80094594: nop

L_80094598:
    // 0x80094598: beq         $v0, $zero, L_80094694
    if (ctx->r2 == 0) {
        // 0x8009459C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094694;
    }
    // 0x8009459C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800945A0:
    // 0x800945A0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800945A4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800945A8: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x800945AC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800945B0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800945B4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800945B8: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800945BC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800945C0: bnel        $v0, $v1, L_800945E8
    if (ctx->r2 != ctx->r3) {
        // 0x800945C4: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_800945E8;
    }
    goto skip_0;
    // 0x800945C4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x800945C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800945CC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800945D0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800945D4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800945D8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800945DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800945E0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800945E4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_800945E8:
    // 0x800945E8: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800945EC: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800945F0: beq         $v0, $zero, L_80094694
    if (ctx->r2 == 0) {
        // 0x800945F4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094694;
    }
    // 0x800945F4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800945F8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800945FC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094600: addiu       $a0, $v1, 0x5994
    ctx->r4 = ADD32(ctx->r3, 0X5994);
    // 0x80094604: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094608: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009460C: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80094610: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094614: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094618: bnel        $v0, $v1, L_80094640
    if (ctx->r2 != ctx->r3) {
        // 0x8009461C: sll         $v1, $a1, 2
        ctx->r3 = S32(ctx->r5 << 2);
            goto L_80094640;
    }
    goto skip_1;
    // 0x8009461C: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    skip_1:
    // 0x80094620: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094624: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094628: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009462C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094630: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094634: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094638: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009463C: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
L_80094640:
    // 0x80094640: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094644: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80094648: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009464C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094650: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094654: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80094658: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x8009465C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094660: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80094664: bne         $v0, $v1, L_80094690
    if (ctx->r2 != ctx->r3) {
        // 0x80094668: addu        $v0, $a1, $zero
        ctx->r2 = ADD32(ctx->r5, 0);
            goto L_80094690;
    }
    // 0x80094668: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x8009466C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094670: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094674: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094678: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009467C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80094680: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094684: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094688: j           L_80094694
    // 0x8009468C: sw          $v0, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r2;
        goto L_80094694;
    // 0x8009468C: sw          $v0, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r2;
L_80094690:
    // 0x80094690: sw          $v0, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r2;
L_80094694:
    // 0x80094694: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094698:
    // 0x80094698: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x8009469C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800946A0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800946A4: jr          $ra
    // 0x800946A8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800946A8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
