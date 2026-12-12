#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C4214(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C4214: lbu         $v1, 0xA0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0XA0);
    // 0x800C4218: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C421C: bne         $v1, $v0, L_800C4250
    if (ctx->r3 != ctx->r2) {
        // 0x800C4220: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_800C4250;
    }
    // 0x800C4220: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800C4224: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800C4228: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800C422C: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800C4230: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800C4234: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800C4238: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C423C: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800C4240: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C4244: lw          $v0, 0xC70($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC70);
    // 0x800C4248: j           L_800C4278
    // 0x800C424C: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
        goto L_800C4278;
    // 0x800C424C: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800C4250:
    // 0x800C4250: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800C4254: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800C4258: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800C425C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800C4260: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800C4264: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C4268: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800C426C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C4270: lw          $v0, 0xC8C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC8C);
    // 0x800C4274: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800C4278:
    // 0x800C4278: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800C427C: jr          $ra
    // 0x800C4280: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800C4280: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
