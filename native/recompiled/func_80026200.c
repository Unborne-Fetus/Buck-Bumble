#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026200(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026200: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80026204: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80026208: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002620C: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80026210: addiu       $t6, $t6, 0x25B8
    ctx->r14 = ADD32(ctx->r14, 0X25B8);
    // 0x80026214: lw          $a1, 0x0($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X0);
    // 0x80026218: jal         0x800255A0
    // 0x8002621C: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    func_800255A0(rdram, ctx);
        goto after_0;
    // 0x8002621C: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    after_0:
    // 0x80026220: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x80026224: beq         $t7, $zero, L_80026274
    if (ctx->r15 == 0) {
        // 0x80026228: nop
    
            goto L_80026274;
    }
    // 0x80026228: nop

    // 0x8002622C: lui         $t8, 0x8004
    ctx->r24 = S32(0X8004 << 16);
    // 0x80026230: addiu       $t8, $t8, 0x25B8
    ctx->r24 = ADD32(ctx->r24, 0X25B8);
    // 0x80026234: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x80026238: ori         $a0, $a0, 0x4
    ctx->r4 = ctx->r4 | 0X4;
    // 0x8002623C: jal         0x800255A0
    // 0x80026240: lw          $a1, 0x4($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X4);
    func_800255A0(rdram, ctx);
        goto after_1;
    // 0x80026240: lw          $a1, 0x4($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X4);
    after_1:
    // 0x80026244: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x80026248: addiu       $t9, $t9, 0x25B8
    ctx->r25 = ADD32(ctx->r25, 0X25B8);
    // 0x8002624C: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x80026250: ori         $a0, $a0, 0x8
    ctx->r4 = ctx->r4 | 0X8;
    // 0x80026254: jal         0x800255A0
    // 0x80026258: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    func_800255A0(rdram, ctx);
        goto after_2;
    // 0x80026258: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    after_2:
    // 0x8002625C: lui         $t0, 0x8004
    ctx->r8 = S32(0X8004 << 16);
    // 0x80026260: addiu       $t0, $t0, 0x25B8
    ctx->r8 = ADD32(ctx->r8, 0X25B8);
    // 0x80026264: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x80026268: ori         $a0, $a0, 0xC
    ctx->r4 = ctx->r4 | 0XC;
    // 0x8002626C: jal         0x800255A0
    // 0x80026270: lw          $a1, 0x8($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X8);
    func_800255A0(rdram, ctx);
        goto after_3;
    // 0x80026270: lw          $a1, 0x8($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X8);
    after_3:
L_80026274:
    // 0x80026274: lui         $a0, 0x400
    ctx->r4 = S32(0X400 << 16);
    // 0x80026278: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8002627C: lw          $a1, 0x25B4($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X25B4);
    // 0x80026280: jal         0x800255A0
    // 0x80026284: ori         $a0, $a0, 0x1000
    ctx->r4 = ctx->r4 | 0X1000;
    func_800255A0(rdram, ctx);
        goto after_4;
    // 0x80026284: ori         $a0, $a0, 0x1000
    ctx->r4 = ctx->r4 | 0X1000;
    after_4:
    // 0x80026288: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8002628C: lw          $a1, 0x25B0($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X25B0);
    // 0x80026290: jal         0x800255A0
    // 0x80026294: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    func_800255A0(rdram, ctx);
        goto after_5;
    // 0x80026294: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    after_5:
    // 0x80026298: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002629C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800262A0: jr          $ra
    // 0x800262A4: nop

    return;
    // 0x800262A4: nop

;}
