#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F360(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F360: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009F364: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009F368: lbu         $v1, 0x90($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X90);
    // 0x8009F36C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F370: beql        $v1, $v0, L_8009F3CC
    if (ctx->r3 == ctx->r2) {
        // 0x8009F374: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_8009F3CC;
    }
    goto skip_0;
    // 0x8009F374: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    skip_0:
    // 0x8009F378: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8009F37C: beql        $v0, $zero, L_8009F394
    if (ctx->r2 == 0) {
        // 0x8009F380: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8009F394;
    }
    goto skip_1;
    // 0x8009F380: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_1:
    // 0x8009F384: beq         $v1, $zero, L_8009F3A4
    if (ctx->r3 == 0) {
        // 0x8009F388: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8009F3A4;
    }
    // 0x8009F388: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009F38C: j           L_8009F420
    // 0x8009F390: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
        goto L_8009F420;
    // 0x8009F390: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
L_8009F394:
    // 0x8009F394: beq         $v1, $v0, L_8009F3F0
    if (ctx->r3 == ctx->r2) {
        // 0x8009F398: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8009F3F0;
    }
    // 0x8009F398: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009F39C: j           L_8009F420
    // 0x8009F3A0: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
        goto L_8009F420;
    // 0x8009F3A0: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
L_8009F3A4:
    // 0x8009F3A4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8009F3A8: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x8009F3AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009F3B0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009F3B4: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8009F3B8: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8009F3BC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x8009F3C0: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8009F3C4: j           L_8009F414
    // 0x8009F3C8: addiu       $v0, $v0, 0x2AE8
    ctx->r2 = ADD32(ctx->r2, 0X2AE8);
        goto L_8009F414;
    // 0x8009F3C8: addiu       $v0, $v0, 0x2AE8
    ctx->r2 = ADD32(ctx->r2, 0X2AE8);
L_8009F3CC:
    // 0x8009F3CC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x8009F3D0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009F3D4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009F3D8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8009F3DC: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8009F3E0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x8009F3E4: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8009F3E8: j           L_8009F414
    // 0x8009F3EC: addiu       $v0, $v0, 0x24D8
    ctx->r2 = ADD32(ctx->r2, 0X24D8);
        goto L_8009F414;
    // 0x8009F3EC: addiu       $v0, $v0, 0x24D8
    ctx->r2 = ADD32(ctx->r2, 0X24D8);
L_8009F3F0:
    // 0x8009F3F0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8009F3F4: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x8009F3F8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009F3FC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009F400: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8009F404: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8009F408: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x8009F40C: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8009F410: addiu       $v0, $v0, 0x3478
    ctx->r2 = ADD32(ctx->r2, 0X3478);
L_8009F414:
    // 0x8009F414: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x8009F418: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009F41C: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
L_8009F420:
    // 0x8009F420: addiu       $a0, $a0, -0x6C08
    ctx->r4 = ADD32(ctx->r4, -0X6C08);
    // 0x8009F424: addiu       $a1, $a1, -0x5F98
    ctx->r5 = ADD32(ctx->r5, -0X5F98);
    // 0x8009F428: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8009F42C: jal         0x80055C50
    // 0x8009F430: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8009F430: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x8009F434: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8009F438: jr          $ra
    // 0x8009F43C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009F43C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
