#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800941AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800941AC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800941B0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800941B4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800941B8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800941BC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800941C0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800941C4: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800941C8: bne         $v0, $v1, L_80094200
    if (ctx->r2 != ctx->r3) {
        // 0x800941CC: sltiu       $v0, $a0, 0x2
        ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
            goto L_80094200;
    }
    // 0x800941CC: sltiu       $v0, $a0, 0x2
    ctx->r2 = ctx->r4 < 0X2 ? 1 : 0;
    // 0x800941D0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800941D4: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800941D8: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800941DC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800941E0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800941E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800941E8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800941EC: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800941F0: bne         $v0, $zero, L_80094208
    if (ctx->r2 != 0) {
        // 0x800941F4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094208;
    }
    // 0x800941F4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800941F8: j           L_80094328
    // 0x800941FC: nop

        goto L_80094328;
    // 0x800941FC: nop

L_80094200:
    // 0x80094200: beq         $v0, $zero, L_80094324
    if (ctx->r2 == 0) {
        // 0x80094204: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094324;
    }
    // 0x80094204: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094208:
    // 0x80094208: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009420C: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094210: addiu       $a1, $v1, 0x5994
    ctx->r5 = ADD32(ctx->r3, 0X5994);
    // 0x80094214: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094218: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009421C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80094220: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094224: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094228: bnel        $v0, $v1, L_80094250
    if (ctx->r2 != ctx->r3) {
        // 0x8009422C: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80094250;
    }
    goto skip_0;
    // 0x8009422C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_0:
    // 0x80094230: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094234: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80094238: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009423C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80094240: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80094244: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80094248: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009424C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80094250:
    // 0x80094250: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80094254: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094258: beq         $v0, $zero, L_80094324
    if (ctx->r2 == 0) {
        // 0x8009425C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80094324;
    }
    // 0x8009425C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80094260: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80094264: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80094268: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8009426C: lw          $v0, 0x7360($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7360);
    // 0x80094270: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
    // 0x80094274: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80094278: addiu       $a3, $v0, 0x5994
    ctx->r7 = ADD32(ctx->r2, 0X5994);
    // 0x8009427C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80094280: lw          $v1, 0x4($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X4);
    // 0x80094284: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80094288: addu        $a2, $a1, $v1
    ctx->r6 = ADD32(ctx->r5, ctx->r3);
    // 0x8009428C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80094290: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80094294: bnel        $v0, $v1, L_800942B0
    if (ctx->r2 != ctx->r3) {
        // 0x80094298: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_800942B0;
    }
    goto skip_1;
    // 0x80094298: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_1:
    // 0x8009429C: addu        $v0, $a1, $a0
    ctx->r2 = ADD32(ctx->r5, ctx->r4);
    // 0x800942A0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800942A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800942A8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800942AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_800942B0:
    // 0x800942B0: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x800942B4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800942B8: lw          $v0, 0x28($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X28);
    // 0x800942BC: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800942C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800942C4: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800942C8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800942CC: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800942D0: lw          $v0, 0x7360($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7360);
    // 0x800942D4: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
    // 0x800942D8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800942DC: addiu       $a3, $v0, 0x5994
    ctx->r7 = ADD32(ctx->r2, 0X5994);
    // 0x800942E0: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800942E4: lw          $v1, 0x8($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8);
    // 0x800942E8: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x800942EC: addu        $a2, $a1, $v1
    ctx->r6 = ADD32(ctx->r5, ctx->r3);
    // 0x800942F0: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800942F4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800942F8: bnel        $v0, $v1, L_80094314
    if (ctx->r2 != ctx->r3) {
        // 0x800942FC: sll         $v0, $a0, 2
        ctx->r2 = S32(ctx->r4 << 2);
            goto L_80094314;
    }
    goto skip_2;
    // 0x800942FC: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    skip_2:
    // 0x80094300: addu        $v0, $a1, $a0
    ctx->r2 = ADD32(ctx->r5, ctx->r4);
    // 0x80094304: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80094308: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009430C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80094310: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
L_80094314:
    // 0x80094314: addu        $v0, $a3, $v0
    ctx->r2 = ADD32(ctx->r7, ctx->r2);
    // 0x80094318: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009431C: lw          $v0, 0x2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X2C);
    // 0x80094320: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
L_80094324:
    // 0x80094324: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80094328:
    // 0x80094328: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x8009432C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80094330: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80094334: jr          $ra
    // 0x80094338: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80094338: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
